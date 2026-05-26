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

// Function Addon.AddonBlueprintFunctionLibrary.ShowDebugTips
struct UAddonBlueprintFunctionLibrary_ShowDebugTips_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TipsString;                                               // (Parm, ZeroConstructor)
	bool                                               Reliable;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.SetIntParameterValue
struct UAddonBlueprintFunctionLibrary_SetIntParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.SetFloatParameterValue
struct UAddonBlueprintFunctionLibrary_SetFloatParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.SetBoolParameterValue
struct UAddonBlueprintFunctionLibrary_SetBoolParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetIntParameterValue
struct UAddonBlueprintFunctionLibrary_GetIntParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetFloatParameterValue
struct UAddonBlueprintFunctionLibrary_GetFloatParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetFloatGetterValue
struct UAddonBlueprintFunctionLibrary_GetFloatGetterValue_Params
{
	class UObject*                                     FloatGetterBindObject;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FFloatGetter                                InFloatGetter;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetBoolParameterValue
struct UAddonBlueprintFunctionLibrary_GetBoolParameterValue_Params
{
	class UObject*                                     OwnerContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ParameterCollection;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetAddonPath
struct UAddonBlueprintFunctionLibrary_GetAddonPath_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetAddonMode
struct UAddonBlueprintFunctionLibrary_GetAddonMode_Params
{
	class UObject*                                     WorldContextObject;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UAddonModeComponent*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetAddonManagerComponent
struct UAddonBlueprintFunctionLibrary_GetAddonManagerComponent_Params
{
	class AActor*                                      AddonOwner;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UAddonsManagerComponent*                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Addon.AddonBlueprintFunctionLibrary.GetActorOwnedAllAddons
struct UAddonBlueprintFunctionLibrary_GetActorOwnedAllAddons_Params
{
	class AActor*                                      AddonOwner;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UObject*>                             AddonObjects;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function Addon.AddonsInterface.HasAuthority
struct UAddonsInterface_HasAuthority_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsInterface.GetPlayerController
struct UAddonsInterface_GetPlayerController_Params
{
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsInterface.GetPawn
struct UAddonsInterface_GetPawn_Params
{
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsInterface.GetController
struct UAddonsInterface_GetController_Params
{
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsInterface.GetBaseCharacter
struct UAddonsInterface_GetBaseCharacter_Params
{
	class ASTExtraBaseCharacter*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsInterface.GetAIController
struct UAddonsInterface_GetAIController_Params
{
	class AAIController*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.IsTemplate
struct UAddonModeComponent_IsTemplate_Params
{
	struct FString                                     AddonPath;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.HasAddonByPath
struct UAddonModeComponent_HasAddonByPath_Params
{
	struct FString                                     AddonPath;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.HasAddon
struct UAddonModeComponent_HasAddon_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonPath
struct UAddonModeComponent_GetAddonPath_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Path;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonName
struct UAddonModeComponent_GetAddonName_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Name;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonGameplayDT
struct UAddonModeComponent_GetAddonGameplayDT_Params
{
	class UUAEDataTable*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonDT
struct UAddonModeComponent_GetAddonDT_Params
{
	class UUAEDataTable*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonDesc
struct UAddonModeComponent_GetAddonDesc_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Desc;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonCustomParamConfigValue
struct UAddonModeComponent_GetAddonCustomParamConfigValue_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EPEAddonCustomParamType                            ParamType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.GetAddonControlCharacterPolicyOnDeath
struct UAddonModeComponent_GetAddonControlCharacterPolicyOnDeath_Params
{
	EAddonControlCharacterPolicyOnDeath                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonModeComponent.ExtractAddonTable
struct UAddonModeComponent_ExtractAddonTable_Params
{
	struct FString                                     GameModeId;                                               // (Parm, ZeroConstructor)
	TArray<struct FGameModeAddonInfo>                  AddonList;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function Addon.AddonParameterCollection.SetIntParameter
struct UAddonParameterCollection_SetIntParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParameterValue;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonParameterCollection.SetFloatParameter
struct UAddonParameterCollection_SetFloatParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ParameterValue;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonParameterCollection.SetBoolParameter
struct UAddonParameterCollection_SetBoolParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ParameterValue;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonParameterCollection.GetIntParameter
struct UAddonParameterCollection_GetIntParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonParameterCollection.GetFloatParameter
struct UAddonParameterCollection_GetFloatParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonParameterCollection.GetBoolParameter
struct UAddonParameterCollection_GetBoolParameter_Params
{
	struct FName                                       ParameterName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               DefaultValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.SetAddonTickInterval
struct UAddonObjectItemHandle_SetAddonTickInterval_Params
{
	float                                              NewInterval;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.SetAddonTickEnabled
struct UAddonObjectItemHandle_SetAddonTickEnabled_Params
{
	bool                                               bNewEnabled;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.ProcessPawnEvent
struct UAddonObjectItemHandle_ProcessPawnEvent_Params
{
	struct FName                                       FunctionName;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       DelegateName;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.ProcessControllerEvent
struct UAddonObjectItemHandle_ProcessControllerEvent_Params
{
	struct FName                                       FunctionName;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       DelegateName;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.HasAuthority
struct UAddonObjectItemHandle_HasAuthority_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.GetSubObjects
struct UAddonObjectItemHandle_GetSubObjects_Params
{
	TArray<class UObject*>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Addon.AddonObjectItemHandle.GetOwnerRole
struct UAddonObjectItemHandle_GetOwnerRole_Params
{
	TEnumAsByte<ENetRole>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.BlueprintTick
struct UAddonObjectItemHandle_BlueprintTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnTakeAnyDamage
struct UAddonObjectItemHandle_BlueprintOnTakeAnyDamage_Params
{
	class AActor*                                      Victim;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageTypeCDO;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EDamageModifyPhase                                 Phase;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnRemoved
struct UAddonObjectItemHandle_BlueprintOnRemoved_Params
{
};

// Function Addon.AddonObjectItemHandle.BlueprintOnPawnStateChanged
struct UAddonObjectItemHandle_BlueprintOnPawnStateChanged_Params
{
};

// Function Addon.AddonObjectItemHandle.BlueprintOnPawnRevived
struct UAddonObjectItemHandle_BlueprintOnPawnRevived_Params
{
};

// Function Addon.AddonObjectItemHandle.BlueprintOnPawnRespawned
struct UAddonObjectItemHandle_BlueprintOnPawnRespawned_Params
{
};

// Function Addon.AddonObjectItemHandle.BlueprintOnPawnDead
struct UAddonObjectItemHandle_BlueprintOnPawnDead_Params
{
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDying;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnItemUpdated
struct UAddonObjectItemHandle_BlueprintOnItemUpdated_Params
{
	struct FItemDefineID                               ItemID;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnItemRemoved
struct UAddonObjectItemHandle_BlueprintOnItemRemoved_Params
{
	struct FItemDefineID                               ItemID;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnInstigateAnyDamage
struct UAddonObjectItemHandle_BlueprintOnInstigateAnyDamage_Params
{
	class AActor*                                      Victim;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageTypeCDO;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EDamageModifyPhase                                 Phase;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonObjectItemHandle.BlueprintOnAdded
struct UAddonObjectItemHandle_BlueprintOnAdded_Params
{
};

// Function Addon.AddonsManagerComponent.SetAddonTickInterval
struct UAddonsManagerComponent_SetAddonTickInterval_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              NewInterval;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.SetAddonTickEnabled
struct UAddonsManagerComponent_SetAddonTickEnabled_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNewEnabled;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.RemoveAllAddons
struct UAddonsManagerComponent_RemoveAllAddons_Params
{
};

// Function Addon.AddonsManagerComponent.RemoveAddon
struct UAddonsManagerComponent_RemoveAddon_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnTakeAnyDamage
struct UAddonsManagerComponent_OnTakeAnyDamage_Params
{
	class AActor*                                      Victim;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageTypeCDO;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EDamageModifyPhase                                 Phase;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnRep_ReplicatedAddons
struct UAddonsManagerComponent_OnRep_ReplicatedAddons_Params
{
};

// Function Addon.AddonsManagerComponent.OnRep_AddonDebuggerInfo
struct UAddonsManagerComponent_OnRep_AddonDebuggerInfo_Params
{
};

// Function Addon.AddonsManagerComponent.OnPEAddonUnApply
struct UAddonsManagerComponent_OnPEAddonUnApply_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UPEAddonPassiveSkill*                        AddonPassiveSkill;                                        // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnPawnStateLeft
struct UAddonsManagerComponent_OnPawnStateLeft_Params
{
	EPawnState                                         State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnPawnStateInterrupted
struct UAddonsManagerComponent_OnPawnStateInterrupted_Params
{
	EPawnState                                         State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EPawnState                                         InteruptedBy;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnPawnStateEntered
struct UAddonsManagerComponent_OnPawnStateEntered_Params
{
	EPawnState                                         State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnPawnRevived
struct UAddonsManagerComponent_OnPawnRevived_Params
{
};

// Function Addon.AddonsManagerComponent.OnPawnHealthStatusChanged
struct UAddonsManagerComponent_OnPawnHealthStatusChanged_Params
{
	TEnumAsByte<ECharacterHealthStatus>                Prev;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterHealthStatus>                New;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnPawnDead
struct UAddonsManagerComponent_OnPawnDead_Params
{
	class ASTExtraCharacter*                           DeadCharacter;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 Killer;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  KillingHitInfo;                                           // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     KillingHitImpulseDir;                                     // (Parm, IsPlainOldData)
	int                                                KillingHitDamageTypeID;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class USTExtraDamageType*                          DamageTypeClass;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsHeadShotDamage;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnInstigateAnyDamage
struct UAddonsManagerComponent_OnInstigateAnyDamage_Params
{
	class AActor*                                      Victim;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UDamageType*                                 DamageTypeCDO;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      DamageTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EDamageModifyPhase                                 Phase;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnControllerUnPossessedPawn
struct UAddonsManagerComponent_OnControllerUnPossessedPawn_Params
{
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnControllerPossessedPawn
struct UAddonsManagerComponent_OnControllerPossessedPawn_Params
{
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.OnCharacterDead
struct UAddonsManagerComponent_OnCharacterDead_Params
{
	class ASTExtraBaseCharacter*                       DeadCharacter;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.HasAddon
struct UAddonsManagerComponent_HasAddon_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GM_AddAddonWithContext
struct UAddonsManagerComponent_GM_AddAddonWithContext_Params
{
	struct FGMReqAddAddonContext                       AddonContext;                                             // (ConstParm, Parm, ReferenceParm)
};

// Function Addon.AddonsManagerComponent.GetPlayerController
struct UAddonsManagerComponent_GetPlayerController_Params
{
	class ASTExtraPlayerController*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetPlayerCharacter
struct UAddonsManagerComponent_GetPlayerCharacter_Params
{
	class ASTExtraPlayerCharacter*                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetPawn
struct UAddonsManagerComponent_GetPawn_Params
{
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetItemContainerInterface
struct UAddonsManagerComponent_GetItemContainerInterface_Params
{
	TScriptInterface<class UItemContainerInterface>    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetExtraCharacter
struct UAddonsManagerComponent_GetExtraCharacter_Params
{
	class ASTExtraCharacter*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetController
struct UAddonsManagerComponent_GetController_Params
{
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetCharacter
struct UAddonsManagerComponent_GetCharacter_Params
{
	class ACharacter*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetBaseCharacter
struct UAddonsManagerComponent_GetBaseCharacter_Params
{
	class ASTExtraBaseCharacter*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetAllAddonObjects
struct UAddonsManagerComponent_GetAllAddonObjects_Params
{
	TArray<class UObject*>                             AddonObjects;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function Addon.AddonsManagerComponent.GetAIController
struct UAddonsManagerComponent_GetAIController_Params
{
	class AAIController*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.AddonsManagerComponent.GetAddonOwnerDebugName
struct UAddonsManagerComponent_GetAddonOwnerDebugName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Addon.AddonsManagerComponent.CustomHandleCharaterDeath_BP
struct UAddonsManagerComponent_CustomHandleCharaterDeath_BP_Params
{
};

// Function Addon.AddonsManagerComponent.AddAddonWithContext
struct UAddonsManagerComponent_AddAddonWithContext_Params
{
	struct FReqAddAddonContext                         AddAddonContext;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Addon.AddonsManagerComponent.AddAddon
struct UAddonsManagerComponent_AddAddon_Params
{
	int                                                AddonID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Addon.PEAddonPassiveSkill.InitAddonCustomParamGetter
struct UPEAddonPassiveSkill_InitAddonCustomParamGetter_Params
{
};

// Function Addon.PEAddonPassiveSkill.GetCustomParamGetterValue
struct UPEAddonPassiveSkill_GetCustomParamGetterValue_Params
{
	struct FFloatGetter                                InFloatGetter;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.PEAddonPassiveSkill.GetCustomParamConfigValue
struct UPEAddonPassiveSkill_GetCustomParamConfigValue_Params
{
	EPEAddonCustomParamType                            InParamKey;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.PEAddonPassiveSkill.GetAddonOwnerDebugName
struct UPEAddonPassiveSkill_GetAddonOwnerDebugName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Addon.PEAddonPassiveSkill.CheckCustomParamsConfigValid
struct UPEAddonPassiveSkill_CheckCustomParamsConfigValid_Params
{
	class UStructProperty*                             StructProperty;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FFloatGetter                                FloatGetter;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ShowLog;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ShowTips;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Addon.PEAddonPassiveSkill.BlueprintOnRemoved
struct UPEAddonPassiveSkill_BlueprintOnRemoved_Params
{
};

// Function Addon.PEAddonPassiveSkill.BlueprintOnPreAdd
struct UPEAddonPassiveSkill_BlueprintOnPreAdd_Params
{
};

// Function Addon.PEAddonPassiveSkill.BlueprintOnClientRemoved
struct UPEAddonPassiveSkill_BlueprintOnClientRemoved_Params
{
};

// Function Addon.PEAddonPassiveSkill.BlueprintOnClientAdded
struct UPEAddonPassiveSkill_BlueprintOnClientAdded_Params
{
};

// Function Addon.PEAddonPassiveSkill.BlueprintOnAdded
struct UPEAddonPassiveSkill_BlueprintOnAdded_Params
{
};

}

