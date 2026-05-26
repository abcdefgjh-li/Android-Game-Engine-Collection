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

// Function Basic.UAENetActor.AddToMRegionBasedNetConsideration
struct AUAENetActor_AddToMRegionBasedNetConsideration_Params
{
};

// Function Basic.OnlyActorComponent.SetComponentTickEnabled
struct UOnlyActorComponent_SetComponentTickEnabled_Params
{
	bool                                               bEnabled;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemHandleBase.SetAssociation
struct UItemHandleBase_SetAssociation_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemAssociation                            Association;                                              // (Parm)
};

// Function Basic.ItemHandleBase.RemoveWeakAssociation
struct UItemHandleBase_RemoveWeakAssociation_Params
{
	struct FItemAssociation                            ItemAss;                                                  // (Parm)
};

// Function Basic.ItemHandleBase.RemoveAssociation
struct UItemHandleBase_RemoveAssociation_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemHandleBase.OnItemRecycle
struct UItemHandleBase_OnItemRecycle_Params
{
};

// Function Basic.ItemHandleBase.Init
struct UItemHandleBase_Init_Params
{
	struct FItemDefineID                               InDefineID;                                               // (Parm)
};

// Function Basic.ItemHandleBase.GetWeakAssociationList
struct UItemHandleBase_GetWeakAssociationList_Params
{
	TArray<struct FItemAssociation>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemHandleBase.GetWeakAssociation
struct UItemHandleBase_GetWeakAssociation_Params
{
	int                                                AssIdx;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemAssociation                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemHandleBase.GetDefineIDTypeSpecificID
struct UItemHandleBase_GetDefineIDTypeSpecificID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemHandleBase.GetDefineID
struct UItemHandleBase_GetDefineID_Params
{
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemHandleBase.GetContainer
struct UItemHandleBase_GetContainer_Params
{
	TScriptInterface<class UItemContainerInterface>    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemHandleBase.GetAssociationMap
struct UItemHandleBase_GetAssociationMap_Params
{
	TMap<struct FName, struct FItemAssociation>        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemHandleBase.GetAssociationListByTargetType
struct UItemHandleBase_GetAssociationListByTargetType_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemAssociation>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemHandleBase.GetAssociationByTargetDefineID
struct UItemHandleBase_GetAssociationByTargetDefineID_Params
{
	struct FItemDefineID                               TargetDefineID;                                           // (Parm)
	struct FItemAssociation                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemHandleBase.GetAssociation
struct UItemHandleBase_GetAssociation_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemAssociation                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemHandleBase.AddWeakAssociation
struct UItemHandleBase_AddWeakAssociation_Params
{
	struct FItemAssociation                            Association;                                              // (Parm)
};

// Function Basic.ItemHandleBase.AddAssociation
struct UItemHandleBase_AddAssociation_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemAssociation                            Association;                                              // (Parm)
};

// Function Basic.BattleItemHandleBase.UpdateItemSkillActivities
struct UBattleItemHandleBase_UpdateItemSkillActivities_Params
{
	EItemOperationType                                 InOperType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.UpdateItemFeatureActivities
struct UBattleItemHandleBase_UpdateItemFeatureActivities_Params
{
	EItemOperationType                                 InOperType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.UpdateItemAttrModifyActivities
struct UBattleItemHandleBase_UpdateItemAttrModifyActivities_Params
{
	EItemOperationType                                 InOperType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.UnmountGenericAbilitiesFromCarrier
struct UBattleItemHandleBase_UnmountGenericAbilitiesFromCarrier_Params
{
};

// Function Basic.BattleItemHandleBase.ToString
struct UBattleItemHandleBase_ToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.BattleItemHandleBase.ShouldBuildGenericAbilities
struct UBattleItemHandleBase_ShouldBuildGenericAbilities_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.SetClientItemContainer
struct UBattleItemHandleBase_SetClientItemContainer_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.PreGroupHandleDisuse
struct UBattleItemHandleBase_PreGroupHandleDisuse_Params
{
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.MountGenericAbilitiesToCarrier
struct UBattleItemHandleBase_MountGenericAbilitiesToCarrier_Params
{
};

// Function Basic.BattleItemHandleBase.MarkItemHandleEnabled
struct UBattleItemHandleBase_MarkItemHandleEnabled_Params
{
	bool                                               bNewEnable;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.IsUseOnServer
struct UBattleItemHandleBase_IsUseOnServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.IsUGCAvatarHandle
struct UBattleItemHandleBase_IsUGCAvatarHandle_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.IsRestoreEquippingOnSwitchDS
struct UBattleItemHandleBase_IsRestoreEquippingOnSwitchDS_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.IsNeedRepDefinedID
struct UBattleItemHandleBase_IsNeedRepDefinedID_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HanldeCleared
struct UBattleItemHandleBase_HanldeCleared_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleUse
struct UBattleItemHandleBase_HandleUse_Params
{
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleTryDisuse
struct UBattleItemHandleBase_HandleTryDisuse_Params
{
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleTake
struct UBattleItemHandleBase_HandleTake_Params
{
	int                                                TakeCount;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TotalCount;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandlePreDrop
struct UBattleItemHandleBase_HandlePreDrop_Params
{
	int                                                InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBattleItemDropInfo                         DropInfo;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandlePostPickup
struct UBattleItemHandleBase_HandlePostPickup_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandlePickup
struct UBattleItemHandleBase_HandlePickup_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleFinishPickup
struct UBattleItemHandleBase_HandleFinishPickup_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleEnable
struct UBattleItemHandleBase_HandleEnable_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleDrop
struct UBattleItemHandleBase_HandleDrop_Params
{
	int                                                InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleDisuse
struct UBattleItemHandleBase_HandleDisuse_Params
{
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleCommonBackpackInit
struct UBattleItemHandleBase_HandleCommonBackpackInit_Params
{
	struct FCommonBackpackInfo                         InInitInfo;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.BattleItemHandleBase.HandleClearGenericAbilities
struct UBattleItemHandleBase_HandleClearGenericAbilities_Params
{
};

// Function Basic.BattleItemHandleBase.HandleChangeItemStoreArea
struct UBattleItemHandleBase_HandleChangeItemStoreArea_Params
{
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.HandleBuildGenericAbilities
struct UBattleItemHandleBase_HandleBuildGenericAbilities_Params
{
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.BattleItemHandleBase.HandleAddAssociation
struct UBattleItemHandleBase_HandleAddAssociation_Params
{
	struct FBattleItemAssociationTarget                Target;                                                   // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetWorldInternal
struct UBattleItemHandleBase_GetWorldInternal_Params
{
	class UWorld*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetWeaponAttrModifyComp
struct UBattleItemHandleBase_GetWeaponAttrModifyComp_Params
{
	class UAttrModifyComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetTargetCarrier
struct UBattleItemHandleBase_GetTargetCarrier_Params
{
	TScriptInterface<class UGenericAbilityCarrierInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetReloadDefineID
struct UBattleItemHandleBase_GetReloadDefineID_Params
{
	class UObject*                                     WorldContextObj;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetReadyPakItemDefineID
struct UBattleItemHandleBase_GetReadyPakItemDefineID_Params
{
	class UObject*                                     WorldContextObj;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.BattleItemHandleBase.GetItemStoreArea
struct UBattleItemHandleBase_GetItemStoreArea_Params
{
	EItemStoreArea                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetItemDetailInfo
struct UBattleItemHandleBase_GetItemDetailInfo_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.BattleItemHandleBase.GetInBackpackVersion
struct UBattleItemHandleBase_GetInBackpackVersion_Params
{
	EItemInBackpackVersion                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetGenericAbilityTypesFilter
struct UBattleItemHandleBase_GetGenericAbilityTypesFilter_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.BattleItemHandleBase.GetCustomizeTargetAttrModifyComp
struct UBattleItemHandleBase_GetCustomizeTargetAttrModifyComp_Params
{
	class UAttrModifyComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetCommonBackpackInterface
struct UBattleItemHandleBase_GetCommonBackpackInterface_Params
{
	TScriptInterface<class UCommonBackpackInterface>   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetCharacterAttrModifyComp
struct UBattleItemHandleBase_GetCharacterAttrModifyComp_Params
{
	class UAttrModifyComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetAdditionalDataAsString
struct UBattleItemHandleBase_GetAdditionalDataAsString_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetAdditionalDataAsInt
struct UBattleItemHandleBase_GetAdditionalDataAsInt_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.GetAdditionalDataAsFloat
struct UBattleItemHandleBase_GetAdditionalDataAsFloat_Params
{
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.ExtractItemDataOpt
struct UBattleItemHandleBase_ExtractItemDataOpt_Params
{
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.BattleItemHandleBase.ExtractItemData
struct UBattleItemHandleBase_ExtractItemData_Params
{
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.BattleItemHandleBase.DoSomethingBeforeDrop
struct UBattleItemHandleBase_DoSomethingBeforeDrop_Params
{
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.DoSomethingAfterPickup
struct UBattleItemHandleBase_DoSomethingAfterPickup_Params
{
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ToBackpack;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.ConstructBattleItemDataByDefineID
struct UBattleItemHandleBase_ConstructBattleItemDataByDefineID_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.BattleItemHandleBase.ConditionDropCheck
struct UBattleItemHandleBase_ConditionDropCheck_Params
{
	int                                                InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.ClientHandleUse
struct UBattleItemHandleBase_ClientHandleUse_Params
{
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.ClientHandleUpdated
struct UBattleItemHandleBase_ClientHandleUpdated_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (Parm)
};

// Function Basic.BattleItemHandleBase.ClientHandleDeleted
struct UBattleItemHandleBase_ClientHandleDeleted_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (Parm)
};

// Function Basic.BattleItemHandleBase.ClientHandleCreated
struct UBattleItemHandleBase_ClientHandleCreated_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (Parm)
};

// Function Basic.BattleItemHandleBase.CheckIsUnique
struct UBattleItemHandleBase_CheckIsUnique_Params
{
	class UObject*                                     WorldContextObj;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.CanPickUpHandle
struct UBattleItemHandleBase_CanPickUpHandle_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.CanDealyUse
struct UBattleItemHandleBase_CanDealyUse_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.AddOrSetAdditionalStringData
struct UBattleItemHandleBase_AddOrSetAdditionalStringData_Params
{
	struct FName                                       InName;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InValue;                                                  // (Parm, ZeroConstructor)
};

// Function Basic.BattleItemHandleBase.AddOrSetAdditionalIntData
struct UBattleItemHandleBase_AddOrSetAdditionalIntData_Params
{
	struct FName                                       InName;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.AddOrSetAdditionalFloatData
struct UBattleItemHandleBase_AddOrSetAdditionalFloatData_Params
{
	struct FName                                       InName;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemHandleBase.AddOrSetAdditionalData
struct UBattleItemHandleBase_AddOrSetAdditionalData_Params
{
	struct FBattleItemAdditionalData                   InData;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.UAEAnimListComponentBase.RequestAddChildComponent
struct UUAEAnimListComponentBase_RequestAddChildComponent_Params
{
	class UUAEAnimListComponentBase*                   ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEAnimListComponentBase.MarkAssetUpdateTime
struct UUAEAnimListComponentBase_MarkAssetUpdateTime_Params
{
};

// Function Basic.UAEAnimListComponentBase.GetLastAssetUpdateTime
struct UUAEAnimListComponentBase_GetLastAssetUpdateTime_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEAnimListComponentBase.AddChildComponent
struct UUAEAnimListComponentBase_AddChildComponent_Params
{
	class UUAEAnimListComponentBase*                   ChildComponent;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                Layer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BasicGameMode.IsGameModeEnableGenericAbility
struct ABasicGameMode_IsGameModeEnableGenericAbility_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BasicGameMode.GetGameModeGenericAbilityTypes
struct ABasicGameMode_GetGameModeGenericAbilityTypes_Params
{
	TArray<int>                                        ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Basic.ItemBlueprintUtils.RemoveComponentByClass
struct UItemBlueprintUtils_RemoveComponentByClass_Params
{
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      TemplateClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.IsVirtualItemType
struct UItemBlueprintUtils_IsVirtualItemType_Params
{
	int                                                ItemType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.IsVirtualItemID
struct UItemBlueprintUtils_IsVirtualItemID_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.InitItemTag
struct UItemBlueprintUtils_InitItemTag_Params
{
};

// Function Basic.ItemBlueprintUtils.HasTagSub
struct UItemBlueprintUtils_HasTagSub_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.HasTagMain
struct UItemBlueprintUtils_HasTagMain_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.HasTag
struct UItemBlueprintUtils_HasTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.GetItemTag
struct UItemBlueprintUtils_GetItemTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FTagOneItem                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemBlueprintUtils.GetItemMaxQuality
struct UItemBlueprintUtils_GetItemMaxQuality_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.GetBPTableNameByItemID
struct UItemBlueprintUtils_GetBPTableNameByItemID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemBlueprintUtils.CommonHasTag
struct UItemBlueprintUtils_CommonHasTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemBlueprintUtils.AddComponentByClass
struct UItemBlueprintUtils_AddComponentByClass_Params
{
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      TemplateClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.UAEBaseSkillCondition.GetOwnerBuffSystem
struct UUAEBaseSkillCondition_GetOwnerBuffSystem_Params
{
	class USTBaseBuffSystemComponent*                  ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.UAEBaseSkillCondition.GetOwnerBuff
struct UUAEBaseSkillCondition_GetOwnerBuff_Params
{
	class USTBaseBuff*                                 ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.UAEBaseSkillCondition.GetBuffInstancedItem
struct UUAEBaseSkillCondition_GetBuffInstancedItem_Params
{
	struct FBuffInstancedItem                          BuffInstance;                                             // (Parm, OutParm)
};

// Function Basic.GenericAbilityBase.ShouldWorkOnGivenSide
struct UGenericAbilityBase_ShouldWorkOnGivenSide_Params
{
	unsigned char                                      InWorkSide;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ENetRole>                              InNetRole;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.IsWorkOnServerSide
struct UGenericAbilityBase_IsWorkOnServerSide_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.IsWorkOnClientSide
struct UGenericAbilityBase_IsWorkOnClientSide_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.IsMountedToCarrier
struct UGenericAbilityBase_IsMountedToCarrier_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.IsActiveOnCarrier
struct UGenericAbilityBase_IsActiveOnCarrier_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.GetGAOuter
struct UGenericAbilityBase_GetGAOuter_Params
{
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.GetGAInstanceID
struct UGenericAbilityBase_GetGAInstanceID_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GenericAbilityBase.GetCarrierActor
struct UGenericAbilityBase_GetCarrierActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.GenericAbilityUnmountFromCarrier
struct UGenericAbilityBase_GenericAbilityUnmountFromCarrier_Params
{
};

// Function Basic.GenericAbilityBase.GenericAbilityMountToCarrier
struct UGenericAbilityBase_GenericAbilityMountToCarrier_Params
{
	TScriptInterface<class UGenericAbilityCarrierInterface> InCarrier;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.GenericAbilityInit
struct UGenericAbilityBase_GenericAbilityInit_Params
{
	struct FGenericAbilityKey                          GAID;                                                     // (Parm)
	int                                                GAType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       InHandleGiver;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.GenericAbilityDeactivate
struct UGenericAbilityBase_GenericAbilityDeactivate_Params
{
};

// Function Basic.GenericAbilityBase.GenericAbilityActivate
struct UGenericAbilityBase_GenericAbilityActivate_Params
{
};

// Function Basic.GenericAbilityBase.CanDeactivateGenericAbility
struct UGenericAbilityBase_CanDeactivateGenericAbility_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityBase.CanActivateGenericAbility
struct UGenericAbilityBase_CanActivateGenericAbility_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.UpdateCameraAnimData
struct UCameraPossessManager_UpdateCameraAnimData_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.SetCurrentSpringArmLength
struct UCameraPossessManager_SetCurrentSpringArmLength_Params
{
	float                                              newSpringLength;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.SetCameraPossessActive
struct UCameraPossessManager_SetCameraPossessActive_Params
{
	struct FName                                       InPossessName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InIsActive;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             InAttachParentComp;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               Force;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.SetCameraModifyEnable
struct UCameraPossessManager_SetCameraModifyEnable_Params
{
	struct FName                                       InCameraPossessName;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       InCameraModifyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InEnable;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               AutoRecalculateCameraModify;                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.SetCameraActive
struct UCameraPossessManager_SetCameraActive_Params
{
	bool                                               InIsActive;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.RemoveDynamicCameraPossess
struct UCameraPossessManager_RemoveDynamicCameraPossess_Params
{
	struct FName                                       InPossessName;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.RemoveDynamicCameraModify
struct UCameraPossessManager_RemoveDynamicCameraModify_Params
{
	struct FName                                       InCameraPossessName;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       InCameraModifyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ApplyImmediately;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.RefreshCameraModify
struct UCameraPossessManager_RefreshCameraModify_Params
{
	bool                                               ApplyImmediately;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.RecalculateCameraModify
struct UCameraPossessManager_RecalculateCameraModify_Params
{
	bool                                               ApplyImmediately;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.PlayCameraCurveAnim
struct UCameraPossessManager_PlayCameraCurveAnim_Params
{
	TEnumAsByte<ECameraCurveAnimType>                  CameraAnimType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UCurveVector*                                CurveVec;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.IsEnableCameraPossessAllFeatureActive
struct UCameraPossessManager_IsEnableCameraPossessAllFeatureActive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.IsEnableCameraPossess
struct UCameraPossessManager_IsEnableCameraPossess_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.GetCurrentSpringArmLength
struct UCameraPossessManager_GetCurrentSpringArmLength_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.GetCurrentSpring
struct UCameraPossessManager_GetCurrentSpring_Params
{
	class USpringArmComponent*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.CameraPossessManager.GetCurrentCamera
struct UCameraPossessManager_GetCurrentCamera_Params
{
	class UCameraComponent*                            ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.CameraPossessManager.GetCurrentActiveModifyNameList
struct UCameraPossessManager_GetCurrentActiveModifyNameList_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessName
struct UCameraPossessManager_GetCurrentActiveCameraPossessName_Params
{
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessList
struct UCameraPossessManager_GetCurrentActiveCameraPossessList_Params
{
	TArray<struct FCameraPossessData>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessData
struct UCameraPossessManager_GetCurrentActiveCameraPossessData_Params
{
	struct FCameraPossessData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.CameraPossessManager.GetCameraPossessDataByName
struct UCameraPossessManager_GetCameraPossessDataByName_Params
{
	struct FName                                       InPossessName;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FCameraPossessData                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.CameraPossessManager.FindCameraPossess
struct UCameraPossessManager_FindCameraPossess_Params
{
	struct FName                                       InCameraPossessName;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCameraPossessData                          OutCameraPossessData;                                     // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.FindCameraModify
struct UCameraPossessManager_FindCameraModify_Params
{
	struct FCameraPossessData                          InPossessData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       InCameraModifyName;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCameraModifyData                           OutCameraModifyData;                                      // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.ApplyCameraModifyData
struct UCameraPossessManager_ApplyCameraModifyData_Params
{
	struct FCameraModifyData                           InData;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.AddOrRemoveModifyDataFromCurrentActiveList
struct UCameraPossessManager_AddOrRemoveModifyDataFromCurrentActiveList_Params
{
	struct FCameraModifyData                           InModifyData;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               IsAdd;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               AutoRecalculateCameraModify;                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ApplyImmediately;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CameraPossessManager.AddDynamicCameraPossess
struct UCameraPossessManager_AddDynamicCameraPossess_Params
{
	struct FCameraPossessData                          InCameraPossessData;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               IsAutoPossess;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CameraPossessManager.AddDynamicCameraModify
struct UCameraPossessManager_AddDynamicCameraModify_Params
{
	struct FName                                       InCameraPossessName;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCameraModifyData                           InModifyData;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               IsAutoActive;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ApplyImmediately;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.STBaseBuffEventType.GetBuffInstance
struct USTBaseBuffEventType_GetBuffInstance_Params
{
	struct FBuffInstancedItem                          OutOwnerBuffInstance;                                     // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffEventType.Equals
struct USTBaseBuffEventType_Equals_Params
{
	struct FSTBaseBuffEventContext                     Context;                                                  // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffEventType.DoAction
struct USTBaseBuffEventType_DoAction_Params
{
	struct FSTBaseBuffEventContext                     Context;                                                  // (Parm, OutParm, ReferenceParm)
	class UUTSkillAction*                              SkillAction;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.StopRecordingReplayByType
struct UUAEGameInstance_StopRecordingReplayByType_Params
{
	EPlaybackType                                      ReplayType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.StartRecordingReplayByType
struct UUAEGameInstance_StartRecordingReplayByType_Params
{
	EPlaybackType                                      ReplayType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSkipConditionCheck;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	EPBRecordCond                                      RecordCondition;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TargetName;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.StartLocalReplayContex
struct UUAEGameInstance_StartLocalReplayContex_Params
{
};

// Function Basic.UAEGameInstance.PostFileToTGPA
struct UUAEGameInstance_PostFileToTGPA_Params
{
	struct FString                                     ExtraStr;                                                 // (Parm, ZeroConstructor)
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// DelegateFunction Basic.UAEGameInstance.OnPlayerBeginOrEnd__DelegateSignature
struct UUAEGameInstance_OnPlayerBeginOrEnd__DelegateSignature_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEGameInstance.LocalReplayRecordingStop
struct UUAEGameInstance_LocalReplayRecordingStop_Params
{
};

// Function Basic.UAEGameInstance.LocalReplayRecording
struct UUAEGameInstance_LocalReplayRecording_Params
{
	struct FString                                     ReplayFile;                                               // (Parm, ZeroConstructor)
};

// Function Basic.UAEGameInstance.LocalReplayPlaying
struct UUAEGameInstance_LocalReplayPlaying_Params
{
	struct FString                                     ReplayFile;                                               // (Parm, ZeroConstructor)
};

// Function Basic.UAEGameInstance.GetWeatherTime
struct UUAEGameInstance_GetWeatherTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.GetWeatherID
struct UUAEGameInstance_GetWeatherID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.GetGameID
struct UUAEGameInstance_GetGameID_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAEGameInstance.GetDeviceLevel
struct UUAEGameInstance_GetDeviceLevel_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.GetAssociatedFrontendHUD
struct UUAEGameInstance_GetAssociatedFrontendHUD_Params
{
	class UFrontendHUD*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEGameInstance.AkEvents
struct UUAEGameInstance_AkEvents_Params
{
};

// Function Basic.UAEGameInstance.AkBanks
struct UUAEGameInstance_AkBanks_Params
{
};

// Function Basic.UAEGameInstance.AddCmd
struct UUAEGameInstance_AddCmd_Params
{
	struct FString                                     InCmd;                                                    // (Parm, ZeroConstructor)
};

// Function Basic.BasicPCReleasePure.ResetPCReleasePure
struct UBasicPCReleasePure_ResetPCReleasePure_Params
{
};

// Function Basic.BasicPCReleasePure.Reset_BP
struct UBasicPCReleasePure_Reset_BP_Params
{
};

// Function Basic.BasicPCReleasePure.Init_BP
struct UBasicPCReleasePure_Init_BP_Params
{
};

// Function Basic.AcrobaticsMovementComponent.SetVelocityInLocalSpace
struct UAcrobaticsMovementComponent_SetVelocityInLocalSpace_Params
{
	struct FVector                                     NewVelocity;                                              // (Parm, IsPlainOldData)
};

// Function Basic.AcrobaticsMovementComponent.Reset
struct UAcrobaticsMovementComponent_Reset_Params
{
};

// Function Basic.AcrobaticsMovementComponentPlus.OnRep_MovementTransform
struct UAcrobaticsMovementComponentPlus_OnRep_MovementTransform_Params
{
};

// Function Basic.ASyncLoadFileLoader.OnLoadCompleted
struct UASyncLoadFileLoader_OnLoadCompleted_Params
{
	bool                                               InResult;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ASyncLoadFileLoader.LoadFileToByteFromDisk
struct UASyncLoadFileLoader_LoadFileToByteFromDisk_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ASyncLoadFileLoader.LoadFileAsync
struct UASyncLoadFileLoader_LoadFileAsync_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyComponent.UpdateRegisteredModifyAbleAttr
struct UAttrModifyComponent_UpdateRegisteredModifyAbleAttr_Params
{
	struct FAttrRegisterItem                           AttrRegistItem;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.UpdateModifyAbleAttrMaxValue
struct UAttrModifyComponent_UpdateModifyAbleAttrMaxValue_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.UpdateCurClientModifierResValue
struct UAttrModifyComponent_UpdateCurClientModifierResValue_Params
{
	struct FAttrModifyItem                             ConfigAttrModifier;                                       // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.UnregisterModifyAbleAttr
struct UAttrModifyComponent_UnregisterModifyAbleAttr_Params
{
	TArray<struct FString>                             AttrRegists;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.UnregisterLocalCalculationVariableExecutor
struct UAttrModifyComponent_UnregisterLocalCalculationVariableExecutor_Params
{
	int                                                ExecutorUniqueID;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.UnRegisterAllModifyAbleAttr
struct UAttrModifyComponent_UnRegisterAllModifyAbleAttr_Params
{
};

// Function Basic.AttrModifyComponent.SetValueToAttributeSafety
struct UAttrModifyComponent_SetValueToAttributeSafety_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.SetAttributeValueRange
struct UAttrModifyComponent_SetAttributeValueRange_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	float                                              InMinValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InMaxValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.SetAttributeInitialValue
struct UAttrModifyComponent_SetAttributeInitialValue_Params
{
	struct FString                                     AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              NewValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.SetAttributeGroup
struct UAttrModifyComponent_SetAttributeGroup_Params
{
	int                                                InGroup;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InRegister;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.ServerSetAttributeInitialValueSimple
struct UAttrModifyComponent_ServerSetAttributeInitialValueSimple_Params
{
	struct FString                                     AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              NewValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.ServerRemoveModifierListAndCache
struct UAttrModifyComponent_ServerRemoveModifierListAndCache_Params
{
};

// Function Basic.AttrModifyComponent.ServerAddCacheModifierList
struct UAttrModifyComponent_ServerAddCacheModifierList_Params
{
};

// Function Basic.AttrModifyComponent.ReplaceModifyAbleAttr
struct UAttrModifyComponent_ReplaceModifyAbleAttr_Params
{
	struct FAttrRegisterItem                           AttrRegist;                                               // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RemoveNewGameAttributeGroupByClass
struct UAttrModifyComponent_RemoveNewGameAttributeGroupByClass_Params
{
	class UClass*                                      InClass;                                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RemoveDynamicModifier
struct UAttrModifyComponent_RemoveDynamicModifier_Params
{
	struct FString                                     AttrModifyId;                                             // (Parm, ZeroConstructor)
	int                                                IntAttrModifyID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RemoveAttrValueChangedDelegate
struct UAttrModifyComponent_RemoveAttrValueChangedDelegate_Params
{
	struct FName                                       AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyComponent.RemoveAllDynamicClientSimulateModifier
struct UAttrModifyComponent_RemoveAllDynamicClientSimulateModifier_Params
{
};

// Function Basic.AttrModifyComponent.RegisterModifyAbleAttr
struct UAttrModifyComponent_RegisterModifyAbleAttr_Params
{
	TArray<struct FAttrRegisterItem>                   AttrRegists;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bSetAttrByOrigin;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByObject
struct UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByObject_Params
{
	class UClass*                                      CalculationClass;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     InterfaceObj;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByDelegate
struct UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByDelegate_Params
{
	class UClass*                                      CalculationClass;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByClass
struct UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByClass_Params
{
	class UClass*                                      CalculationClass;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ExecutorClass;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RegisterBPModifyAbleAttr
struct UAttrModifyComponent_RegisterBPModifyAbleAttr_Params
{
	class UObject*                                     InOwner;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     RegistName;                                               // (Parm, ZeroConstructor)
	struct FName                                       ValueName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EAttrVariableType                                  ValueType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InHasReplicatedTag;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InMaxValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InMinValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.RegisterAttributesFromTable
struct UAttrModifyComponent_RegisterAttributesFromTable_Params
{
	int                                                InGroup;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.OnSwitchingDS
struct UAttrModifyComponent_OnSwitchingDS_Params
{
	class APlayerController*                           InPC;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.OnRep_DynamicModifierList_IDs
struct UAttrModifyComponent_OnRep_DynamicModifierList_IDs_Params
{
};

// Function Basic.AttrModifyComponent.OnRep_DynamicModifierList
struct UAttrModifyComponent_OnRep_DynamicModifierList_Params
{
};

// Function Basic.AttrModifyComponent.OnRep_AttrModifyStateList
struct UAttrModifyComponent_OnRep_AttrModifyStateList_Params
{
	TArray<unsigned char>                              PrevStateList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.AttrModifyComponent.OnRep_AttrModifyStateBitList
struct UAttrModifyComponent_OnRep_AttrModifyStateBitList_Params
{
};

// Function Basic.AttrModifyComponent.OnRep_AttrModifyGroupStateList
struct UAttrModifyComponent_OnRep_AttrModifyGroupStateList_Params
{
};

// Function Basic.AttrModifyComponent.OnOwnerPreRecycled
struct UAttrModifyComponent_OnOwnerPreRecycled_Params
{
	class AActor*                                      InRecycledActor;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bPersistentPool;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.OnMaxAttributeValueChanged
struct UAttrModifyComponent_OnMaxAttributeValueChanged_Params
{
	struct FName                                       InAttrName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              CurValue;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction Basic.AttrModifyComponent.OnBatchResLoaded__DelegateSignature
struct UAttrModifyComponent_OnBatchResLoaded__DelegateSignature_Params
{
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
};

// DelegateFunction Basic.AttrModifyComponent.OnAttrModifiedEvent__DelegateSignature
struct UAttrModifyComponent_OnAttrModifiedEvent__DelegateSignature_Params
{
	TArray<struct FAttrAffected>                       AffectedAttrS;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.AttrModifyComponent.HasRegisterAttr
struct UAttrModifyComponent_HasRegisterAttr_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.HasNewGameAttributeGroupByClass
struct UAttrModifyComponent_HasNewGameAttributeGroupByClass_Params
{
	class UClass*                                      InClass;                                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.HasDynamicModifier
struct UAttrModifyComponent_HasDynamicModifier_Params
{
	struct FString                                     AttrModifyId;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetNewGameAttributeGroupInstances
struct UAttrModifyComponent_GetNewGameAttributeGroupInstances_Params
{
	TArray<class UGameAttributeGroup*>                 ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Basic.AttrModifyComponent.GetLocalCalculationVariableExecutor
struct UAttrModifyComponent_GetLocalCalculationVariableExecutor_Params
{
	int                                                ExecutorUniqueID;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class ULocalCalculationVariableExecutor*           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetDynamicModifierRepList
struct UAttrModifyComponent_GetDynamicModifierRepList_Params
{
	TArray<struct FAttrModifyItem>                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Basic.AttrModifyComponent.GetConfigAttrModifyGroupList
struct UAttrModifyComponent_GetConfigAttrModifyGroupList_Params
{
	TArray<struct FAttrModifyGroupItem>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyComponent.GetAttrModifyItemByItemName
struct UAttrModifyComponent_GetAttrModifyItemByItemName_Params
{
	struct FString                                     AttrModifyItemName;                                       // (Parm, ZeroConstructor)
	struct FAttrModifyItem                             OutItem;                                                  // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeValueMin
struct UAttrModifyComponent_GetAttributeValueMin_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeValueMax
struct UAttrModifyComponent_GetAttributeValueMax_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeValueByContainerRef
struct UAttrModifyComponent_GetAttributeValueByContainerRef_Params
{
	struct FGameAttributeContainer                     AttrContainer;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeValue
struct UAttrModifyComponent_GetAttributeValue_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeOriginValue
struct UAttrModifyComponent_GetAttributeOriginValue_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAttributeInitialValue
struct UAttrModifyComponent_GetAttributeInitialValue_Params
{
	struct FString                                     AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.GetAffectedInfosByAttrName
struct UAttrModifyComponent_GetAffectedInfosByAttrName_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	TMap<struct FName, float>                          ModifyItemNameToAddedValue;                               // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.AttrModifyComponent.EnableAttrModifiers
struct UAttrModifyComponent_EnableAttrModifiers_Params
{
	TArray<struct FString>                             AttrModifyItemNames;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ModifierSuffix;                                           // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyComponent.EnableAttrModifierGroupByIndex
struct UAttrModifyComponent_EnableAttrModifierGroupByIndex_Params
{
	int                                                GroupIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.EnableAttrModifierByIndex
struct UAttrModifyComponent_EnableAttrModifierByIndex_Params
{
	int                                                ModifyConfigIndex;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.EnableAttrModifier
struct UAttrModifyComponent_EnableAttrModifier_Params
{
	struct FString                                     AttrModifyItemName;                                       // (Parm, ZeroConstructor)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.EnableAllAttrModifier
struct UAttrModifyComponent_EnableAllAttrModifier_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.DisableModifierToActor
struct UAttrModifyComponent_DisableModifierToActor_Params
{
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.DisableAttrModifiers
struct UAttrModifyComponent_DisableAttrModifiers_Params
{
	TArray<struct FString>                             AttrModifyItemNames;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ModifierSuffix;                                           // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyComponent.DisableAttrModifierGroupByIndex
struct UAttrModifyComponent_DisableAttrModifierGroupByIndex_Params
{
	int                                                GroupIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.DisableAttrModifierByIndex
struct UAttrModifyComponent_DisableAttrModifierByIndex_Params
{
	int                                                ModifyConfigIndex;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bRecycled;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.DisableAttrModifier
struct UAttrModifyComponent_DisableAttrModifier_Params
{
	struct FString                                     AttrModifyItemName;                                       // (Parm, ZeroConstructor)
	bool                                               bForceNetUpdate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.DisableAllClientSimulateAttrModifier
struct UAttrModifyComponent_DisableAllClientSimulateAttrModifier_Params
{
};

// Function Basic.AttrModifyComponent.DisableAllAttrModifier
struct UAttrModifyComponent_DisableAllAttrModifier_Params
{
	bool                                               bRecycled;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.ClientLocalRemoveModifierListAndCache
struct UAttrModifyComponent_ClientLocalRemoveModifierListAndCache_Params
{
};

// Function Basic.AttrModifyComponent.ClientLocalAddCacheModifierList
struct UAttrModifyComponent_ClientLocalAddCacheModifierList_Params
{
};

// Function Basic.AttrModifyComponent.ClientDisableDynimacModifierToActor
struct UAttrModifyComponent_ClientDisableDynimacModifierToActor_Params
{
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.AttributeHasReplicated
struct UAttrModifyComponent_AttributeHasReplicated_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.AddValueToAttribute
struct UAttrModifyComponent_AddValueToAttribute_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.AddNewGameAttributeGroupByClass
struct UAttrModifyComponent_AddNewGameAttributeGroupByClass_Params
{
	class UClass*                                      InClass;                                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleData
struct UAttrModifyComponent_AddDynamicModifierBySimpleData_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	EAttrOperator                                      ModifierOp;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              ModifierValue;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OptionalModifyItemNameID;                                 // (ConstParm, Parm, ZeroConstructor)
	bool                                               bRepAttrModify;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleConfig
struct UAttrModifyComponent_AddDynamicModifierBySimpleConfig_Params
{
	struct FAttrModifyItemSimple                       ModifyConfig;                                             // (Parm)
	struct FString                                     OptionalModifyItemNameID;                                 // (ConstParm, Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyComponent.AddDynamicModifier
struct UAttrModifyComponent_AddDynamicModifier_Params
{
	struct FAttrModifyItem                             AttrModifyItem;                                           // (Parm)
};

// Function Basic.AttrModifyComponent.AddConfigAttrModifyItem
struct UAttrModifyComponent_AddConfigAttrModifyItem_Params
{
	struct FAttrModifyItem                             NewItem;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.AttrModifyComponent.AddAttrValueChangedDelegate
struct UAttrModifyComponent_AddAttrValueChangedDelegate_Params
{
	struct FName                                       AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.UseBlueprintImplementationInsteadOfNativeImplementation
struct UAttrModifyFunctionLibrary_UseBlueprintImplementationInsteadOfNativeImplementation_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.SetupAttrContainerNameCache
struct UAttrModifyFunctionLibrary_SetupAttrContainerNameCache_Params
{
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm, OutParm, ReferenceParm)
};

// Function Basic.AttrModifyFunctionLibrary.SetAttrValueByContainer
struct UAttrModifyFunctionLibrary_SetAttrValueByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	float                                              NewVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.SetAttrValue
struct UAttrModifyFunctionLibrary_SetAttrValue_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              NewVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.SetAttributeGroup
struct UAttrModifyFunctionLibrary_SetAttributeGroup_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Group;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bRegister;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegateByContainer
struct UAttrModifyFunctionLibrary_RemoveAttrValueChangedDelegateByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegate
struct UAttrModifyFunctionLibrary_RemoveAttrValueChangedDelegate_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.RegisterModifiedAttribute
struct UAttrModifyFunctionLibrary_RegisterModifiedAttribute_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAttrRegisterItem                           NewAttribute;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyData
struct UAttrModifyFunctionLibrary_MakeWeaponAttrModifyData_Params
{
	struct FString                                     ModifyAttr;                                               // (Parm, ZeroConstructor)
	struct FString                                     ComponentClassName;                                       // (Parm, ZeroConstructor)
	EAttrOperator                                      Operator;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ModifyValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FWeaponAttrModifyData                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyConfig
struct UAttrModifyFunctionLibrary_MakeWeaponAttrModifyConfig_Params
{
	struct FString                                     ModifyConfigID;                                           // (Parm, ZeroConstructor)
	TArray<struct FWeaponAttrModifyData>               WeaponAttrModifiers;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FWeaponAttrModifyConfig                     ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItemFromPropertyPath
struct UAttrModifyFunctionLibrary_MakeAttrRegisterItemFromPropertyPath_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PropertyPath;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FAttrRegisterItem                           OutAttrRegisterItem;                                      // (Parm, OutParm)
	struct FString                                     AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItem
struct UAttrModifyFunctionLibrary_MakeAttrRegisterItem_Params
{
	class UObject*                                     InOwner;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	EAttrVariableType                                  AttrVariableType;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasReplicatedTag;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              MaxValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              MinValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              OriginValue;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAttrRegisterItem                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.MakeAttrModifyItem
struct UAttrModifyFunctionLibrary_MakeAttrModifyItem_Params
{
	struct FString                                     ModifyItemName;                                           // (Parm, ZeroConstructor)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	struct FString                                     ComponentClassName;                                       // (Parm, ZeroConstructor)
	struct FString                                     ComponentTag;                                             // (Parm, ZeroConstructor)
	EAttrOperator                                      ModifyOperator;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ModifierValue;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLocalModify;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EAttrIntConvertType                                IntConvertType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAttrModifyItem                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.IsGameAttributeValid
struct UAttrModifyFunctionLibrary_IsGameAttributeValid_Params
{
	struct FGameAttributeContainer                     GameAttribute;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttrModifyRelevantActors
struct UAttrModifyFunctionLibrary_GetAttrModifyRelevantActors_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              RelevantActors;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttrModifyComponent
struct UAttrModifyFunctionLibrary_GetAttrModifyComponent_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UAttrModifyComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValuePercentage
struct UAttrModifyFunctionLibrary_GetAttributeValuePercentage_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMin
struct UAttrModifyFunctionLibrary_GetAttributeValueMin_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMaxByContainer
struct UAttrModifyFunctionLibrary_GetAttributeValueMaxByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMax
struct UAttrModifyFunctionLibrary_GetAttributeValueMax_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByName
struct UAttrModifyFunctionLibrary_GetAttributeValueByName_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainerRef
struct UAttrModifyFunctionLibrary_GetAttributeValueByContainerRef_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainer
struct UAttrModifyFunctionLibrary_GetAttributeValueByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.GetAttributeValue
struct UAttrModifyFunctionLibrary_GetAttributeValue_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_ToString
struct UAttrModifyFunctionLibrary_AttrModifyItem_ToString_Params
{
	struct FAttrModifyItem                             AttrModifyItem;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_RemoveModify
struct UAttrModifyFunctionLibrary_AttrModifyItem_RemoveModify_Params
{
	struct FAttrModifyItem                             AttrModifyItem;                                           // (Parm, OutParm, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetOperatorName
struct UAttrModifyFunctionLibrary_AttrModifyItem_GetOperatorName_Params
{
	struct FAttrModifyItem                             AttrModifyItem;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetAffectTargetCachIndex
struct UAttrModifyFunctionLibrary_AttrModifyItem_GetAffectTargetCachIndex_Params
{
	struct FAttrModifyItem                             AttrModifyItem;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      Target;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutIndex;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_Equals
struct UAttrModifyFunctionLibrary_AttrModifyItem_Equals_Params
{
	struct FAttrModifyItem                             A;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FAttrModifyItem                             B;                                                        // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegateByContainer
struct UAttrModifyFunctionLibrary_AddAttrValueChangedDelegateByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegate
struct UAttrModifyFunctionLibrary_AddAttrValueChangedDelegate_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       AttrName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.AttrModifyFunctionLibrary.AddAttrValueByContainer
struct UAttrModifyFunctionLibrary_AddAttrValueByContainer_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeContainer                     AttrContainer;                                            // (Parm)
	float                                              NewVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyFunctionLibrary.AddAttrValue
struct UAttrModifyFunctionLibrary_AddAttrValue_Params
{
	class UObject*                                     ModifiedTarget;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              AddVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.SetAttrValue
struct UAttrModifyInterface_SetAttrValue_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              NewVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.SetAttributeGroup
struct UAttrModifyInterface_SetAttributeGroup_Params
{
	int                                                InGroup;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InRegister;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.GetAttrModifyRelevantActors
struct UAttrModifyInterface_GetAttrModifyRelevantActors_Params
{
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.AttrModifyInterface.GetAttrModifyComponent
struct UAttrModifyInterface_GetAttrModifyComponent_Params
{
	class UAttrModifyComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.GetAttributeValuePercentage
struct UAttrModifyInterface_GetAttributeValuePercentage_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.GetAttributeValueMin
struct UAttrModifyInterface_GetAttributeValueMin_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.GetAttributeValueMax
struct UAttrModifyInterface_GetAttributeValueMax_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.GetAttributeValue
struct UAttrModifyInterface_GetAttributeValue_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.AttrModifyInterface.AddAttrValue
struct UAttrModifyInterface_AddAttrValue_Params
{
	struct FString                                     AttrName;                                                 // (Parm, ZeroConstructor)
	float                                              AddVal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.LocalCalculationVariableExecutor.GetValidModifiers
struct ULocalCalculationVariableExecutor_GetValidModifiers_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FAttrModifyItemSimple>               RetModifiers;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BarrageHUDDrawObject.OnDrawHUD
struct UBarrageHUDDrawObject_OnDrawHUD_Params
{
	class AHUD*                                        HUD;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UCanvas*                                     Canvas;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.SetVisable
struct UBarrageMgrComponent_SetVisable_Params
{
	bool                                               IsVisable;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.SetPause
struct UBarrageMgrComponent_SetPause_Params
{
	bool                                               IsPause;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.SetNeedDecodeMsg
struct UBarrageMgrComponent_SetNeedDecodeMsg_Params
{
	bool                                               NeedDecodeMsg;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.OnLoadFontDone
struct UBarrageMgrComponent_OnLoadFontDone_Params
{
};

// Function Basic.BarrageMgrComponent.OnEmojiCompleted
struct UBarrageMgrComponent_OnEmojiCompleted_Params
{
	int                                                InEmojiIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.GetTestBarrageInterval
struct UBarrageMgrComponent_GetTestBarrageInterval_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.GetTestBarrageCount
struct UBarrageMgrComponent_GetTestBarrageCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BarrageMgrComponent.AddCommentRecord
struct UBarrageMgrComponent_AddCommentRecord_Params
{
	struct FString                                     InRecord;                                                 // (Parm, ZeroConstructor)
	int                                                RunSpeed;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InPositionH;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InScale;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InTexScale;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InDepth;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                InColor;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function Basic.BasicBlueprintFunctionLibrary.ExceptionReport
struct UBasicBlueprintFunctionLibrary_ExceptionReport_Params
{
	struct FString                                     Type;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ExtraStr;                                                 // (Parm, ZeroConstructor)
	struct FString                                     StackStr;                                                 // (Parm, ZeroConstructor)
	bool                                               bForceReport;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReportToBugly;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bUpStackInfo;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BattleItemWrapper.SetItemData
struct UBattleItemWrapper_SetItemData_Params
{
	struct FBattleItemData                             ItemData;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.BattleItemWrapper.MarkItemNewFlagRemoved
struct UBattleItemWrapper_MarkItemNewFlagRemoved_Params
{
};

// Function Basic.BattleItemWrapper.GetItemRes
struct UBattleItemWrapper_GetItemRes_Params
{
	struct FBattleItem_TabRes                          ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.BattleItemWrapper.GetItemData
struct UBattleItemWrapper_GetItemData_Params
{
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.BattleItemProxyBase.InitLua
struct UBattleItemProxyBase_InitLua_Params
{
};

// Function Basic.BattleItemProxyBase.Init
struct UBattleItemProxyBase_Init_Params
{
	struct FItemClient_TabRes                          ItemClientData;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.BattleItemProxyBase.GetWorldInternal
struct UBattleItemProxyBase_GetWorldInternal_Params
{
	class UWorld*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemProxyBase.FindAssociateObject
struct UBattleItemProxyBase_FindAssociateObject_Params
{
	int                                                InD;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UObject>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemProxyBase.Destory
struct UBattleItemProxyBase_Destory_Params
{
};

// Function Basic.BattleItemProxyBase.ClientProxyUpdated
struct UBattleItemProxyBase_ClientProxyUpdated_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleItemProxyBase.BackpackItemWidgetUpdate
struct UBattleItemProxyBase_BackpackItemWidgetUpdate_Params
{
};

// Function Basic.BattleItemProxyBase.AddAssociateObject
struct UBattleItemProxyBase_AddAssociateObject_Params
{
	int                                                InD;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleLuaOverrider.TryToGetOptionalLuaExtend
struct UBattleLuaOverrider_TryToGetOptionalLuaExtend_Params
{
	struct FString                                     ClassName;                                                // (Parm, ZeroConstructor)
	struct FString                                     OutLuaTemplate;                                           // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BattleLuaOverrider.Init
struct UBattleLuaOverrider_Init_Params
{
};

// Function Basic.BigWorldUtils.IsUsingNewDSProcess
struct UBigWorldUtils_IsUsingNewDSProcess_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.ModifyClass
struct UBPClassManager_ModifyClass_Params
{
	class UClass*                                      InNativeClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.BPClassManager.HasOptionalUIFilter
struct UBPClassManager_HasOptionalUIFilter_Params
{
	struct FString                                     UILuaName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.GetUClass
struct UBPClassManager_GetUClass_Params
{
	int                                                KeyIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.GetOptionalUIFilter
struct UBPClassManager_GetOptionalUIFilter_Params
{
	struct FString                                     UILuaName;                                                // (Parm, ZeroConstructor)
	bool                                               InIsForce;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UOptionalUIFilterInterface*                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.GetBPClassOverrideByName
struct UBPClassManager_GetBPClassOverrideByName_Params
{
	struct FString                                     ClassTagName;                                             // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.GetBPClassOverride
struct UBPClassManager_GetBPClassOverride_Params
{
	class UClass*                                      InNativeClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPClassManager.Get
struct UBPClassManager_Get_Params
{
	class UBPClassManager*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ClusterActor.OnAnimationHasPlayCompleted
struct AClusterActor_OnAnimationHasPlayCompleted_Params
{
};

// Function Basic.ClusterActor.AttachToFrameEnd
struct AClusterActor_AttachToFrameEnd_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ClusterActor.AttachToFrame
struct AClusterActor_AttachToFrame_Params
{
	int                                                PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV2
struct UCommonBackpackInterface_ItemAddOrRemoveSkillV2_Params
{
	struct FSkillV2Config                              InSkillV2Config;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UBasicPersistEffect*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV1
struct UCommonBackpackInterface_ItemAddOrRemoveSkillV1_Params
{
	struct FSkillV1Config                              InSkillV1Config;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.GetItemSkillV2Recevier
struct UCommonBackpackInterface_GetItemSkillV2Recevier_Params
{
	TScriptInterface<class UItemSkillV2RecevierInterface> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.GetCommonItemUpdateDelegate
struct UCommonBackpackInterface_GetCommonItemUpdateDelegate_Params
{
	struct FScriptMulticastDelegate                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference)
};

// Function Basic.CommonBackpackInterface.GetCommonItemDeleteDelegate
struct UCommonBackpackInterface_GetCommonItemDeleteDelegate_Params
{
	struct FScriptMulticastDelegate                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference)
};

// Function Basic.CommonBackpackInterface.CommonUseItem
struct UCommonBackpackInterface_CommonUseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonIsItemExpired
struct UCommonBackpackInterface_CommonIsItemExpired_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonIsItemCanUse
struct UCommonBackpackInterface_CommonIsItemCanUse_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonGetItemsByItemID
struct UCommonBackpackInterface_CommonGetItemsByItemID_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.CommonBackpackInterface.CommonGetItemCountByDefineID
struct UCommonBackpackInterface_CommonGetItemCountByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonGetItemCount
struct UCommonBackpackInterface_CommonGetItemCount_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonGetItem
struct UCommonBackpackInterface_CommonGetItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	TScriptInterface<class UItemInterface>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonGetAllItems
struct UCommonBackpackInterface_CommonGetAllItems_Params
{
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.CommonBackpackInterface.CommonDisUseItem
struct UCommonBackpackInterface_CommonDisUseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonDeleteItemByDefineID
struct UCommonBackpackInterface_CommonDeleteItemByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonDeleteItem
struct UCommonBackpackInterface_CommonDeleteItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonContainsItem
struct UCommonBackpackInterface_CommonContainsItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonConsumeItemByDefineID
struct UCommonBackpackInterface_CommonConsumeItemByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.CommonConsumeItem
struct UCommonBackpackInterface_CommonConsumeItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CommonBackpackInterface.BroadcastCommonItemUpdate
struct UCommonBackpackInterface_BroadcastCommonItemUpdate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.CommonBackpackInterface.BroadcastCommonItemDelete
struct UCommonBackpackInterface_BroadcastCommonItemDelete_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.GetCommonBackpackInterface.GetCommonBackpackOwnerName
struct UGetCommonBackpackInterface_GetCommonBackpackOwnerName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GetCommonBackpackInterface.GetCommonBackpackInterface
struct UGetCommonBackpackInterface_GetCommonBackpackInterface_Params
{
	TScriptInterface<class UCommonBackpackInterface>   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GetCommonBackpackInterface.GetBattleBackpackInterface
struct UGetCommonBackpackInterface_GetBattleBackpackInterface_Params
{
	TScriptInterface<class UCommonBackpackInterface>   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CompressionLibrary.UncompressMemory
struct UCompressionLibrary_UncompressMemory_Params
{
	ECompressionLibraryFlags                           Flags;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              UncompressedBuffer;                                       // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<unsigned char>                              CompressedBuffer;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                BitWindow;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UncompressedSize;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsSourcePadded;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CompressionLibrary.GetDefaultZlibBitWindow
struct UCompressionLibrary_GetDefaultZlibBitWindow_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CompressionLibrary.CompressMemoryBound
struct UCompressionLibrary_CompressMemoryBound_Params
{
	ECompressionLibraryFlags                           Flags;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                UncompressedSize;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BitWindow;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CompressionLibrary.CompressMemory
struct UCompressionLibrary_CompressMemory_Params
{
	ECompressionLibraryFlags                           Flags;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              CompressedBuffer;                                         // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<unsigned char>                              UncompressedBuffer;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                BitWindow;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CustomTickTaskComponent.RemoveFromTickComponentList
struct UCustomTickTaskComponent_RemoveFromTickComponentList_Params
{
	class UActorComponent*                             TickItem;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.CustomTickTaskComponent.IsExistTickComponent
struct UCustomTickTaskComponent_IsExistTickComponent_Params
{
	class UActorComponent*                             Comp;                                                     // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.CustomTickTaskComponent.AddToTickComponentList
struct UCustomTickTaskComponent_AddToTickComponentList_Params
{
	class UActorComponent*                             TickItem;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityRepProcessor_EffectModifierGroup.DoInitGroupAssetPathMap_BP
struct UGenericAbilityRepProcessor_EffectModifierGroup_DoInitGroupAssetPathMap_BP_Params
{
	TMap<int, struct FSoftObjectPath>                  OutScriptPathMap;                                         // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.EffectModifierDebugComponent.RequestDebugDisplayDataServer
struct UEffectModifierDebugComponent_RequestDebugDisplayDataServer_Params
{
	int64_t                                            RequestID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierDebugComponent.QueryDebugDisplayDataAsync
struct UEffectModifierDebugComponent_QueryDebugDisplayDataAsync_Params
{
	bool                                               bQueryServerData;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.EffectModifierDebugComponent.NotifyClientRequestData
struct UEffectModifierDebugComponent_NotifyClientRequestData_Params
{
	TArray<struct FEffectModifierDebugDisplayData>     DataList;                                                 // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	int64_t                                            RequestID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierDebugComponent.NotifyClientEffectModifierOperation
struct UEffectModifierDebugComponent_NotifyClientEffectModifierOperation_Params
{
	EGenericAbilityOperationType                       OPType;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FEffectModifierDebugDisplayData             DebugData;                                                // (ConstParm, Parm, ReferenceParm)
};

// Function Basic.EffectModifierFunctionLibrary.UnApplyEffectModifiersByAsset
struct UEffectModifierFunctionLibrary_UnApplyEffectModifiersByAsset_Params
{
	class UClass*                                      RepProcessor;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                AssetKey;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.InitializeEffectModifierRepProcessor
struct UEffectModifierFunctionLibrary_InitializeEffectModifierRepProcessor_Params
{
	class UClass*                                      RepProcessor;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetLatestEffectModifierByTag
struct UEffectModifierFunctionLibrary_GetLatestEffectModifierByTag_Params
{
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	class UGenericAbilityBase*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParamByTag
struct UEffectModifierFunctionLibrary_GetEffectModifierStructParamByTag_Params
{
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParam
struct UEffectModifierFunctionLibrary_GetEffectModifierStructParam_Params
{
	class UGenericAbilityBase*                         InEffectModifier;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32ParamByTag
struct UEffectModifierFunctionLibrary_GetEffectModifierInt32ParamByTag_Params
{
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32Param
struct UEffectModifierFunctionLibrary_GetEffectModifierInt32Param_Params
{
	class UGenericAbilityBase*                         InEffectModifier;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParamByTag
struct UEffectModifierFunctionLibrary_GetEffectModifierFloatParamByTag_Params
{
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParam
struct UEffectModifierFunctionLibrary_GetEffectModifierFloatParam_Params
{
	class UGenericAbilityBase*                         InEffectModifier;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParamByTag
struct UEffectModifierFunctionLibrary_GetEffectModifierBoolParamByTag_Params
{
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameplayTag                                InTag;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParam
struct UEffectModifierFunctionLibrary_GetEffectModifierBoolParam_Params
{
	class UGenericAbilityBase*                         InEffectModifier;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       ParamName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bHasParam;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.EffectModifierFunctionLibrary.DoApplyEffectModifiersByAsset
struct UEffectModifierFunctionLibrary_DoApplyEffectModifiersByAsset_Params
{
	class UClass*                                      RepProcessor;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                AssetKey;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     InCarrier;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UGenericAbilityBase*>                 OutModifiers;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.GameMsgRouter.UnRegistMsgListener
struct UGameMsgRouter_UnRegistMsgListener_Params
{
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	class UObject*                                     InMsgLisenter;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.GameMsgRouter.RouteMsg
struct UGameMsgRouter_RouteMsg_Params
{
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GameMsgRouter.RegistMsgListener
struct UGameMsgRouter_RegistMsgListener_Params
{
	struct FString                                     InMsgName;                                                // (ConstParm, Parm, ZeroConstructor)
	class UObject*                                     InMsgLisenter;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgCallbackFuncName;                                    // (ConstParm, Parm, ZeroConstructor)
	bool                                               bInLogMsgCall;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.PushGenericAbilityToRepData
struct UGenericAbilityCarrierInterface_PushGenericAbilityToRepData_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UClass*                                      RepProcessor;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.PostCarrierUnmountGenericAbilities
struct UGenericAbilityCarrierInterface_PostCarrierUnmountGenericAbilities_Params
{
};

// Function Basic.GenericAbilityCarrierInterface.PostCarrierMountGenericAbilities
struct UGenericAbilityCarrierInterface_PostCarrierMountGenericAbilities_Params
{
};

// Function Basic.GenericAbilityCarrierInterface.PopGenericAbilityFromRepData
struct UGenericAbilityCarrierInterface_PopGenericAbilityFromRepData_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierRepData
struct UGenericAbilityCarrierInterface_GetCarrierRepData_Params
{
	struct FGenericAbilityRepData                      ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierNetRole
struct UGenericAbilityCarrierInterface_GetCarrierNetRole_Params
{
	TEnumAsByte<ENetRole>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstancesByGivenClass
struct UGenericAbilityCarrierInterface_GetCarrierGAInstancesByGivenClass_Params
{
	class UClass*                                      InTargetClass;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UGenericAbilityBase*>                 ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstances
struct UGenericAbilityCarrierInterface_GetCarrierGAInstances_Params
{
	TMap<struct FGenericAbilityKey, class UGenericAbilityBase*> ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstanceByGivenKey
struct UGenericAbilityCarrierInterface_GetCarrierGAInstanceByGivenKey_Params
{
	struct FGenericAbilityKey                          InGAKey;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class UGenericAbilityBase*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.GetCarrierActor
struct UGenericAbilityCarrierInterface_GetCarrierActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.GenericAbilityDeactiveOnCarrier
struct UGenericAbilityCarrierInterface_GenericAbilityDeactiveOnCarrier_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.GenericAbilityActiveOnCarrier
struct UGenericAbilityCarrierInterface_GenericAbilityActiveOnCarrier_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.ConditionalDeactivateGenericAbilities
struct UGenericAbilityCarrierInterface_ConditionalDeactivateGenericAbilities_Params
{
	TArray<class UGenericAbilityBase*>                 InGenericAbilities;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.GenericAbilityCarrierInterface.ConditionalActivateGenericAbilities
struct UGenericAbilityCarrierInterface_ConditionalActivateGenericAbilities_Params
{
	TArray<class UGenericAbilityBase*>                 InGenericAbilities;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.GenericAbilityCarrierInterface.ClientClearAndUnmountGenericAbilities
struct UGenericAbilityCarrierInterface_ClientClearAndUnmountGenericAbilities_Params
{
	TArray<class UGenericAbilityBase*>                 InGenericAbilities;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.GenericAbilityCarrierInterface.ClientBuildAndMountGenericAbilities
struct UGenericAbilityCarrierInterface_ClientBuildAndMountGenericAbilities_Params
{
	TArray<struct FGenericAbilityRepItem>              InRequestGAList;                                          // (Parm, ZeroConstructor)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARole
struct UGenericAbilityCarrierInterface_CarrierUpdateGARole_Params
{
	TArray<struct FGenericAbilityRepItem>              OutPendingAddItems;                                       // (Parm, OutParm, ZeroConstructor)
	TArray<struct FSoftObjectPath>                     OutPendAsyncPaths;                                        // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARepData
struct UGenericAbilityCarrierInterface_CarrierUpdateGARepData_Params
{
	TArray<struct FGenericAbilityRepItem>              OutPendingAddItems;                                       // (Parm, OutParm, ZeroConstructor)
	TArray<struct FSoftObjectPath>                     OutPendAsyncPaths;                                        // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierUnmountGenericAbility
struct UGenericAbilityCarrierInterface_CarrierUnmountGenericAbility_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierMountGenericAbility
struct UGenericAbilityCarrierInterface_CarrierMountGenericAbility_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierCanDeactivateGenericAbility
struct UGenericAbilityCarrierInterface_CarrierCanDeactivateGenericAbility_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GenericAbilityCarrierInterface.CarrierCanActivateGenericAbility
struct UGenericAbilityCarrierInterface_CarrierCanActivateGenericAbility_Params
{
	class UGenericAbilityBase*                         InGenericAbility;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.UGC_DoCheckTableSwitcher
struct UItemUtils_UGC_DoCheckTableSwitcher_Params
{
};

// Function Basic.ItemUtils.SetItemHandleAvatar
struct UItemUtils_SetItemHandleAvatar_Params
{
	class UBattleItemHandleBase*                       Handle;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AvatarResID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.ResetItemTag
struct UItemUtils_ResetItemTag_Params
{
};

// Function Basic.ItemUtils.RemoveModifiers
struct UItemUtils_RemoveModifiers_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Basic.ItemUtils.RemoveLuaUtils
struct UItemUtils_RemoveLuaUtils_Params
{
};

// Function Basic.ItemUtils.RemoveItemTag
struct UItemUtils_RemoveItemTag_Params
{
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.NeedRepItemModifiers
struct UItemUtils_NeedRepItemModifiers_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.ItemMenuStatus
struct UItemUtils_ItemMenuStatus_Params
{
	int                                                itemSpecialID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.IsUGCItem
struct UItemUtils_IsUGCItem_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.IsSpecialAbilityItem
struct UItemUtils_IsSpecialAbilityItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.IsModifiersItem
struct UItemUtils_IsModifiersItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.IsDynamicSocketItem
struct UItemUtils_IsDynamicSocketItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.IsCanUseInBackpack
struct UItemUtils_IsCanUseInBackpack_Params
{
	int                                                itemSpecialID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasTagSub
struct UItemUtils_HasTagSub_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasTagMain
struct UItemUtils_HasTagMain_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasTag
struct UItemUtils_HasTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasSpecialAndBaseProperties
struct UItemUtils_HasSpecialAndBaseProperties_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasModifiers
struct UItemUtils_HasModifiers_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasItemTagProperties
struct UItemUtils_HasItemTagProperties_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.HasConstantProperties
struct UItemUtils_HasConstantProperties_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetSpecialAndBaseProperties
struct UItemUtils_GetSpecialAndBaseProperties_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<struct FItemBaseProperty>                   RandomBaseProperties;                                     // (Parm, OutParm, ZeroConstructor)
	TArray<int>                                        SepecialModifiersID;                                      // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.ItemUtils.GetPickupUsefulOptimise
struct UItemUtils_GetPickupUsefulOptimise_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetModifiersInfo
struct UItemUtils_GetModifiersInfo_Params
{
	int                                                ModifierssID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FEscapeModifiers_TabRes                     ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.GetModifiersByInstanceID
struct UItemUtils_GetModifiersByInstanceID_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetModifiers
struct UItemUtils_GetModifiers_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetLuaUtils
struct UItemUtils_GetLuaUtils_Params
{
	class UItemLuaUtils*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetLTRandomBaseProperties
struct UItemUtils_GetLTRandomBaseProperties_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<struct FItemBaseProperty>                   RandomBaseProperties;                                     // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.ItemUtils.GetItemWeightForOrder
struct UItemUtils_GetItemWeightForOrder_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetItemType
struct UItemUtils_GetItemType_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetItemTagProperties
struct UItemUtils_GetItemTagProperties_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemTagProperty>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetItemTag
struct UItemUtils_GetItemTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FTagOneItem                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.GetItemSubType
struct UItemUtils_GetItemSubType_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetItemResLua
struct UItemUtils_GetItemResLua_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBattleItem_TabRes                          ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.ItemUtils.GetItemQuality
struct UItemUtils_GetItemQuality_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetDynamicSockets
struct UItemUtils_GetDynamicSockets_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetDynamicGropIDs
struct UItemUtils_GetDynamicGropIDs_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetConstantProperties
struct UItemUtils_GetConstantProperties_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<struct FItemConstantProperty>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetBPUtils
struct UItemUtils_GetBPUtils_Params
{
	class UItemBlueprintUtils*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetBPTableNameByItemRes
struct UItemUtils_GetBPTableNameByItemRes_Params
{
	int                                                ItemType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GetBattleItemIconPathFromTab
struct UItemUtils_GetBattleItemIconPathFromTab_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemIconType                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Out;                                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.GetBattleItemIconPathFromStr
struct UItemUtils_GetBattleItemIconPathFromStr_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemIconType                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SmallIconPath;                                            // (Parm, ZeroConstructor)
	struct FString                                     BigIconPath;                                              // (Parm, ZeroConstructor)
	struct FString                                     WhiteIconPath;                                            // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.GenerateItemDefineIDWithRandomInstanceID
struct UItemUtils_GenerateItemDefineIDWithRandomInstanceID_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.GenerateItemDefineIDByItemTableIDWithRandomInstanceID
struct UItemUtils_GenerateItemDefineIDByItemTableIDWithRandomInstanceID_Params
{
	int                                                ItemTableID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.GenerateItemDefineIDByItemNameWithRandomInstanceID
struct UItemUtils_GenerateItemDefineIDByItemNameWithRandomInstanceID_Params
{
	struct FString                                     ItemName;                                                 // (Parm, ZeroConstructor)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.GenerateItemDefineIDByItemName
struct UItemUtils_GenerateItemDefineIDByItemName_Params
{
	struct FString                                     ItemName;                                                 // (Parm, ZeroConstructor)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.ItemUtils.FindItemTagList
struct UItemUtils_FindItemTagList_Params
{
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FTagItemList                                ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.ItemUtils.FindItemTagIDList
struct UItemUtils_FindItemTagIDList_Params
{
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemUtils.FindItemTableType
struct UItemUtils_FindItemTableType_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemType;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                SubItemType;                                              // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.CommonHasTag
struct UItemUtils_CommonHasTag_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.ClearBattleItemIconPathChach
struct UItemUtils_ClearBattleItemIconPathChach_Params
{
};

// Function Basic.ItemUtils.ClampModifiersRareLevel
struct UItemUtils_ClampModifiersRareLevel_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                MaxRareLevel;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.CheckAndAddDefaultItem
struct UItemUtils_CheckAndAddDefaultItem_Params
{
	TArray<struct FItemDefineID>                       ItemList;                                                 // (Parm, OutParm, ZeroConstructor)
	struct FName                                       SubTypeTag;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       DefaultItemTag;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.CanGenrateItemDefinIDWithRandomInstanceID
struct UItemUtils_CanGenrateItemDefinIDWithRandomInstanceID_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemUtils.AddSpecialModifiers
struct UItemUtils_AddSpecialModifiers_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        Modifiers;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.ItemUtils.AddRandomBaseProperty
struct UItemUtils_AddRandomBaseProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FItemBaseProperty                           RamdomBaseProperty;                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function Basic.ItemUtils.AddModifiers
struct UItemUtils_AddModifiers_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        Modifiers;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.ItemUtils.AddLTRandomBaseProperty
struct UItemUtils_AddLTRandomBaseProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FItemBaseProperty                           RamdomBaseProperty;                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function Basic.ItemUtils.AddItemTagProperties
struct UItemUtils_AddItemTagProperties_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemTagProperty                            ItemTagProperty;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.ItemUtils.AddItemTag
struct UItemUtils_AddItemTag_Params
{
	struct FName                                       TagName;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemUtils.AddDynamicSockets
struct UItemUtils_AddDynamicSockets_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        Sockets;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.ItemUtils.AddDynamicGropIDs
struct UItemUtils_AddDynamicGropIDs_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<int>                                        GropIDs;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.ItemUtils.AddConstantProperty
struct UItemUtils_AddConstantProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FItemConstantProperty                       ConstantProperty;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.ItemContainerInterface.GetOwningObject
struct UItemContainerInterface_GetOwningObject_Params
{
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemContainerInterface.GetItemProxyByDefineID
struct UItemContainerInterface_GetItemProxyByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	class UItemProxyBase*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemContainerInterface.GetItemHandleListByTag
struct UItemContainerInterface_GetItemHandleListByTag_Params
{
	struct FName                                       Tag;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UItemHandleBase*>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemContainerInterface.GetItemHandleListByDefineID
struct UItemContainerInterface_GetItemHandleListByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<class UItemHandleBase*>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemContainerInterface.GetItemHandleByDefineID
struct UItemContainerInterface_GetItemHandleByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	class UItemHandleBase*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemContainerInterface.GetItemDefineIDList
struct UItemContainerInterface_GetItemDefineIDList_Params
{
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemFuncInterface.IsUseOnServer
struct UItemFuncInterface_IsUseOnServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemFuncInterface.HandleUse
struct UItemFuncInterface_HandleUse_Params
{
	TScriptInterface<class UItemInterface>             ItemWrapper;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.SetReference
struct UItemInterface_SetReference_Params
{
	bool                                               Op;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemInterface.HasItemAdditionFloatProperty
struct UItemInterface_HasItemAdditionFloatProperty_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetReferenceCount
struct UItemInterface_GetReferenceCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemType
struct UItemInterface_GetItemType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemSubType
struct UItemInterface_GetItemSubType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemSortWeight
struct UItemInterface_GetItemSortWeight_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemQuality
struct UItemInterface_GetItemQuality_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemName
struct UItemInterface_GetItemName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemInterface.GetItemMesh
struct UItemInterface_GetItemMesh_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemInterface.GetItemIsNew
struct UItemInterface_GetItemIsNew_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemID
struct UItemInterface_GetItemID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemIcon
struct UItemInterface_GetItemIcon_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemInterface.GetItemExpireTime
struct UItemInterface_GetItemExpireTime_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemDesc
struct UItemInterface_GetItemDesc_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.ItemInterface.GetItemCount
struct UItemInterface_GetItemCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemInterface.GetItemAdditionFloatProperty
struct UItemInterface_GetItemAdditionFloatProperty_Params
{
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemLuaUtils.TryFindItemHandleCDO
struct UItemLuaUtils_TryFindItemHandleCDO_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemLuaUtils.GetTemporaryItemHandle
struct UItemLuaUtils_GetTemporaryItemHandle_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemLuaUtils.GetItemHandleCDO
struct UItemLuaUtils_GetItemHandleCDO_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemLuaUtils.GetDefaultDropActorClass
struct UItemLuaUtils_GetDefaultDropActorClass_Params
{
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemLuaUtils.DoCheckTableSwitcher
struct UItemLuaUtils_DoCheckTableSwitcher_Params
{
};

// Function Basic.ItemObjectDelayLoadTool.TryLoadNext
struct UItemObjectDelayLoadTool_TryLoadNext_Params
{
};

// Function Basic.ItemObjectDelayLoadTool.SetMaxLoadingCount
struct UItemObjectDelayLoadTool_SetMaxLoadingCount_Params
{
	int                                                MaxLoadingCount;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemObjectDelayLoadTool.OnAsyncLoadObject
struct UItemObjectDelayLoadTool_OnAsyncLoadObject_Params
{
	TArray<int>                                        LoadKeys;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.ItemObjectDelayLoadTool.GetItemPath
struct UItemObjectDelayLoadTool_GetItemPath_Params
{
	int                                                ItemKey;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.ItemObjectDelayLoadTool.GetItem
struct UItemObjectDelayLoadTool_GetItem_Params
{
	int                                                ItemKey;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemObjectDelayLoadTool.DelayLoadItems
struct UItemObjectDelayLoadTool_DelayLoadItems_Params
{
	TMap<int, struct FSoftObjectPath>                  Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.ItemObjectDelayLoadTool.DelayLoadItem
struct UItemObjectDelayLoadTool_DelayLoadItem_Params
{
	int                                                ItemKey;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ObjectPath;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.ItemObjectDelayLoadTool.ContainsItemKey
struct UItemObjectDelayLoadTool_ContainsItemKey_Params
{
	int                                                ItemKey;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemObjectDelayLoadTool.Clear
struct UItemObjectDelayLoadTool_Clear_Params
{
};

// Function Basic.ItemOperationInterface.RequestRemoveItemNewFlag
struct UItemOperationInterface_RequestRemoveItemNewFlag_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemOperationInterface.RequestDeleteItemByDefineID
struct UItemOperationInterface_RequestDeleteItemByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemOperationInterface.RequestDeleteItem
struct UItemOperationInterface_RequestDeleteItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               not_retry;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemOperationInterface.RequestAddItem
struct UItemOperationInterface_RequestAddItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidHours;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemOperationInterface.ConsumeItem
struct UItemOperationInterface_ConsumeItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemSkillV2RecevierInterface.UnapplySkillV2FromTarget
struct UItemSkillV2RecevierInterface_UnapplySkillV2FromTarget_Params
{
	class UBasicPersistEffect*                         InSkillInstance;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.ItemSkillV2RecevierInterface.ApplySkillV2ToTarget
struct UItemSkillV2RecevierInterface_ApplySkillV2ToTarget_Params
{
	class UClass*                                      InSkillClass;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              OverrideApplyTime;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UBasicPersistEffect*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.ItemSourceInterface.GetItemSource
struct UItemSourceInterface_GetItemSource_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Basic.ItemStorageInterface.FindItem
struct UItemStorageInterface_FindItem_Params
{
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UItemInterface>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.LuaCompressionLibrary.UncompressMemory_LuaState
struct ULuaCompressionLibrary_UncompressMemory_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.LuaCompressionLibrary.CompressMemory_LuaState
struct ULuaCompressionLibrary_CompressMemory_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.OnlyActorCompManagerComponent.RemoveFromTickComponentList
struct UOnlyActorCompManagerComponent_RemoveFromTickComponentList_Params
{
	class UActorComponent*                             TickItem;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.OnlyActorCompManagerComponent.IsExistTickComponent
struct UOnlyActorCompManagerComponent_IsExistTickComponent_Params
{
	class UActorComponent*                             Comp;                                                     // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.OnlyActorCompManagerComponent.FindComponentByClassName
struct UOnlyActorCompManagerComponent_FindComponentByClassName_Params
{
	struct FString                                     ClassName;                                                // (Parm, ZeroConstructor)
	class UOnlyActorComponent*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.OnlyActorCompManagerComponent.AddToTickComponentList
struct UOnlyActorCompManagerComponent_AddToTickComponentList_Params
{
	class UActorComponent*                             TickItem;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.OptionalUIFilterInterface.IsOptionalUIPassFilterTest
struct UOptionalUIFilterInterface_IsOptionalUIPassFilterTest_Params
{
	struct FString                                     InTestUIPath;                                             // (Parm, ZeroConstructor)
	class APlayerController*                           InUIOwningController;                                     // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.PackTool.CookResBySelection
struct UPackTool_CookResBySelection_Params
{
};

// Function Basic.PakPrewarmSubsystem.WaitForCompletionAndShutdown
struct UPakPrewarmSubsystem_WaitForCompletionAndShutdown_Params
{
};

// Function Basic.PakPrewarmSubsystem.StartWithRequests
struct UPakPrewarmSubsystem_StartWithRequests_Params
{
	TArray<struct FPakRequest>                         Requests;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.StartByPathsWithPriorities
struct UPakPrewarmSubsystem_StartByPathsWithPriorities_Params
{
	TMap<struct FString, int>                          FilesWithPriorities;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.StartByPaths
struct UPakPrewarmSubsystem_StartByPaths_Params
{
	TArray<struct FString>                             AbsoluteFilePaths;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.StartByKeywordsWithPriorities
struct UPakPrewarmSubsystem_StartByKeywordsWithPriorities_Params
{
	TMap<struct FString, int>                          KeywordsWithPriorities;                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bSearchSubdirectories;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.StartByKeywords
struct UPakPrewarmSubsystem_StartByKeywords_Params
{
	TArray<struct FString>                             Keywords;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bSearchSubdirectories;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.Shutdown
struct UPakPrewarmSubsystem_Shutdown_Params
{
};

// Function Basic.PakPrewarmSubsystem.SetPrefetchSpeedFactor
struct UPakPrewarmSubsystem_SetPrefetchSpeedFactor_Params
{
	float                                              NewFactor;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.Resume
struct UPakPrewarmSubsystem_Resume_Params
{
	EPrewarmOperationReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.Pause
struct UPakPrewarmSubsystem_Pause_Params
{
	EPrewarmOperationReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.IsBusy
struct UPakPrewarmSubsystem_IsBusy_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.AppendWithRequests
struct UPakPrewarmSubsystem_AppendWithRequests_Params
{
	TArray<struct FPakRequest>                         Requests;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.AppendByPathsWithPriorities
struct UPakPrewarmSubsystem_AppendByPathsWithPriorities_Params
{
	TMap<struct FString, int>                          FilesWithPriorities;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.AppendByPaths
struct UPakPrewarmSubsystem_AppendByPaths_Params
{
	TArray<struct FString>                             AbsoluteFilePaths;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.PakPrewarmSubsystem.AppendByKeywordsWithPriorities
struct UPakPrewarmSubsystem_AppendByKeywordsWithPriorities_Params
{
	TMap<struct FString, int>                          KeywordsWithPriorities;                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bSearchSubdirectories;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.PakPrewarmSubsystem.AppendByKeywords
struct UPakPrewarmSubsystem_AppendByKeywords_Params
{
	TArray<struct FString>                             Keywords;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bSearchSubdirectories;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAENetDriver.OnDSEnsure
struct UUAENetDriver_OnDSEnsure_Params
{
	struct FString                                     EnsureString;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function Basic.LobbyRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQualityInLobby
struct ULobbyRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQualityInLobby_Params
{
	struct FRoleAndQualityLobbySelector                InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionLobbyRole                        InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality
struct URoleAndQualitySelectorFuncLib_IsSelectedByRoleAndTCQuality_Params
{
	struct FRoleAndQualitySelector                     InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionRole                             InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality
struct URoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQuality_Params
{
	struct FRoleAndQualitySelector                     InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionRole                             InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                InQuality;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRole
struct URoleAndQualitySelectorFuncLib_IsSelectedByRole_Params
{
	struct FRoleAndQualitySelector                     InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionRole                             InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByNet
struct URoleAndQualitySelectorFuncLib_IsSelectedByNet_Params
{
	struct FRoleAndQualitySelector                     InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               InIsAutonomouse;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InIsTeammate;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.RoleAndQualitySelectorFuncLib.GetConditionRole
struct URoleAndQualitySelectorFuncLib_GetConditionRole_Params
{
	bool                                               InIsAutonomous;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InIsTeammate;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	ESelectorConditionRole                             ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality
struct UNetRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndTCQuality_Params
{
	struct FNetRoleAndQualitySelector                  InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionNetRole                          InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality
struct UNetRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQuality_Params
{
	struct FNetRoleAndQualitySelector                  InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionNetRole                          InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                InQuality;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRole
struct UNetRoleAndQualitySelectorFuncLib_IsSelectedByRole_Params
{
	struct FNetRoleAndQualitySelector                  InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	ESelectorConditionNetRole                          InRole;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByNet
struct UNetRoleAndQualitySelectorFuncLib_IsSelectedByNet_Params
{
	struct FNetRoleAndQualitySelector                  InRoleAndQualitySelector;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bInIsAutonomous;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.NetRoleAndQualitySelectorFuncLib.GetConditionRole
struct UNetRoleAndQualitySelectorFuncLib_GetConditionRole_Params
{
	bool                                               bInIsAutonomous;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	ESelectorConditionNetRole                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithUnicPawn
struct USTBaseBuffCarrierInterface_IsSameTeamWithUnicPawn_Params
{
	class AController*                                 UnicController;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithFirstPC
struct USTBaseBuffCarrierInterface_IsSameTeamWithFirstPC_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.CallBPShouldAddBuff
struct USTBaseBuffCarrierInterface_CallBPShouldAddBuff_Params
{
	struct FName                                       BuffName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.CallBPRemoveBuff
struct USTBaseBuffCarrierInterface_CallBPRemoveBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               RemoveLayerOnly;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.CallBPHasBuff
struct USTBaseBuffCarrierInterface_CallBPHasBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierInterface.CallBPAddBuff
struct USTBaseBuffCarrierInterface_CallBPAddBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 SkillActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                LayerCount;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      CauserActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.ShouldAddBuff
struct USTBaseBuffCarrierBlueprintFunctionLibrary_ShouldAddBuff_Params
{
	class UObject*                                     TargetObject;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       BuffName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.SetBuffExpiry
struct USTBaseBuffCarrierBlueprintFunctionLibrary_SetBuffExpiry_Params
{
	class UObject*                                     TargetObject;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ExpirySecondsFromNow;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.RemoveBuff
struct USTBaseBuffCarrierBlueprintFunctionLibrary_RemoveBuff_Params
{
	class UObject*                                     TargetObject;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               RemoveLayerOnly;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.HasBuff
struct USTBaseBuffCarrierBlueprintFunctionLibrary_HasBuff_Params
{
	class UObject*                                     TargetObject;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.AddBuff
struct USTBaseBuffCarrierBlueprintFunctionLibrary_AddBuff_Params
{
	class UObject*                                     TargetObject;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 SkillActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                LayerCount;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      CauserActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffEventContextBlueprintFunctionLibrary.MakeSTBaseBuffEventContext
struct USTBaseBuffEventContextBlueprintFunctionLibrary_MakeSTBaseBuffEventContext_Params
{
	class UClass*                                      InBuffEventClass;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSTBaseBuffEventContext                     ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.STBaseBuffManager.TryGetInstance
struct USTBaseBuffManager_TryGetInstance_Params
{
	class USTBaseBuffManager*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// DelegateFunction Basic.STBaseBuffSystemComponent.SimpleBuffDelegate__DelegateSignature
struct USTBaseBuffSystemComponent_SimpleBuffDelegate__DelegateSignature_Params
{
	struct FName                                       BuffName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.SetBuffExpiry
struct USTBaseBuffSystemComponent_SetBuffExpiry_Params
{
	int                                                BuffInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ExpirySeconds;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.ReplicateBlackboard
struct USTBaseBuffSystemComponent_ReplicateBlackboard_Params
{
	int                                                BuffInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	TEnumAsByte<EUAEBlackboardType>                    Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.ReplicateAllBlackboard
struct USTBaseBuffSystemComponent_ReplicateAllBlackboard_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.RepBuffSyncListPtr
struct USTBaseBuffSystemComponent_RepBuffSyncListPtr_Params
{
};

// Function Basic.STBaseBuffSystemComponent.RemoveBuffsByGameplayTag
struct USTBaseBuffSystemComponent_RemoveBuffsByGameplayTag_Params
{
	struct FGameplayTag                                BuffTag;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bRemoveLayerOnly;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.RemoveBuffByInstanceID
struct USTBaseBuffSystemComponent_RemoveBuffByInstanceID_Params
{
	int                                                BuffInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bRemoveLayerOnly;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.RemoveBuff
struct USTBaseBuffSystemComponent_RemoveBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bRemoveLayerOnly;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 pCauser;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.OnSwitchedDS
struct USTBaseBuffSystemComponent_OnSwitchedDS_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.OnRep_BuffSyncList
struct USTBaseBuffSystemComponent_OnRep_BuffSyncList_Params
{
};

// Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByName
struct USTBaseBuffSystemComponent_K2_GetBuffInstanceByName_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBuffInstancedItem                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByInstanceID
struct USTBaseBuffSystemComponent_K2_GetBuffInstanceByInstanceID_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBuffInstancedItem                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.STBaseBuffSystemComponent.IsInstanceValid
struct USTBaseBuffSystemComponent_IsInstanceValid_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.IsBuffPendingRemove
struct USTBaseBuffSystemComponent_IsBuffPendingRemove_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.IsBufferMutexed
struct USTBaseBuffSystemComponent_IsBufferMutexed_Params
{
	struct FName                                       NewBuffName;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.HasBuffByTag
struct USTBaseBuffSystemComponent_HasBuffByTag_Params
{
	struct FGameplayTag                                BuffTag;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.HasBuff
struct USTBaseBuffSystemComponent_HasBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetUAEBlackboard
struct USTBaseBuffSystemComponent_GetUAEBlackboard_Params
{
	int                                                BuffInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEBlackboard*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetPawnOwner
struct USTBaseBuffSystemComponent_GetPawnOwner_Params
{
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffName
struct USTBaseBuffSystemComponent_GetBuffName_Params
{
	int                                                BuffID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffMaxLayer
struct USTBaseBuffSystemComponent_GetBuffMaxLayer_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDWithApplier
struct USTBaseBuffSystemComponent_GetBuffInstanceIDWithApplier_Params
{
	struct FName                                       BuffName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDByName
struct USTBaseBuffSystemComponent_GetBuffInstanceIDByName_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceByName
struct USTBaseBuffSystemComponent_GetBuffInstanceByName_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBuffInstancedItem                          BuffInstance;                                             // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffIDByName
struct USTBaseBuffSystemComponent_GetBuffIDByName_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffExpiry
struct USTBaseBuffSystemComponent_GetBuffExpiry_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetBuffByName
struct USTBaseBuffSystemComponent_GetBuffByName_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class USTBaseBuff*                                 ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.GetActorOwner
struct USTBaseBuffSystemComponent_GetActorOwner_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.STBaseBuffSystemComponent.ClearAllBuff
struct USTBaseBuffSystemComponent_ClearAllBuff_Params
{
};

// Function Basic.STBaseBuffSystemComponent.AddBuff
struct USTBaseBuffSystemComponent_AddBuff_Params
{
	struct FName                                       BuffName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 BuffCauser;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                LayerCount;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      BuffApplierActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      CauserActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.TagLogLuaBlueprintFunctionLibrary.SetEnableTagLogOutput
struct UTagLogLuaBlueprintFunctionLibrary_SetEnableTagLogOutput_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLogToWidget
struct UTagLogLuaBlueprintFunctionLibrary_PrintRawTagLogToWidget_Params
{
	struct FName                                       CategoryName;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      Verbosity;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     inString;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLog
struct UTagLogLuaBlueprintFunctionLibrary_PrintRawTagLog_Params
{
	struct FName                                       CategoryName;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      Verbosity;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     inString;                                                 // (Parm, ZeroConstructor)
};

// Function Basic.TagLogLuaBlueprintFunctionLibrary.Lua_PrintTagLog_LuaState
struct UTagLogLuaBlueprintFunctionLibrary_Lua_PrintTagLog_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.TagLogLuaBlueprintFunctionLibrary.IsEnableTagLogOutput
struct UTagLogLuaBlueprintFunctionLibrary_IsEnableTagLogOutput_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.BPTable.GetPath
struct UBPTable_GetPath_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.BPTable.GetClass
struct UBPTable_GetClass_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.SupportItemTypeID2BPPathMapCollection
struct UUAELoadedClassManager_SupportItemTypeID2BPPathMapCollection_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.ReInitialize
struct UUAELoadedClassManager_ReInitialize_Params
{
};

// Function Basic.UAELoadedClassManager.OverrideItemBPPath
struct UUAELoadedClassManager_OverrideItemBPPath_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.InitTableData
struct UUAELoadedClassManager_InitTableData_Params
{
};

// Function Basic.UAELoadedClassManager.InitOverrideBPID2BPPathMap
struct UUAELoadedClassManager_InitOverrideBPID2BPPathMap_Params
{
};

// Function Basic.UAELoadedClassManager.InitBPTableMap
struct UUAELoadedClassManager_InitBPTableMap_Params
{
};

// Function Basic.UAELoadedClassManager.Init
struct UUAELoadedClassManager_Init_Params
{
};

// Function Basic.UAELoadedClassManager.GetSoftPath
struct UUAELoadedClassManager_GetSoftPath_Params
{
	struct FString                                     BPTableName;                                              // (Parm, ZeroConstructor)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetPickupWrapperPathByItemID
struct UUAELoadedClassManager_GetPickupWrapperPathByItemID_Params
{
	int                                                InItemID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetPickupWrapperPathByBPID
struct UUAELoadedClassManager_GetPickupWrapperPathByBPID_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetPath
struct UUAELoadedClassManager_GetPath_Params
{
	struct FString                                     BPTableName;                                              // (Parm, ZeroConstructor)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetOverrideBPSoftPathByItemBPIDFromCache
struct UUAELoadedClassManager_GetOverrideBPSoftPathByItemBPIDFromCache_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             OutSoftPath;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetOverrideBPPathByItemBPIDFromCache
struct UUAELoadedClassManager_GetOverrideBPPathByItemBPIDFromCache_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OutPath;                                                  // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetLobbyClassByBattleID
struct UUAELoadedClassManager_GetLobbyClassByBattleID_Params
{
	struct FString                                     BPTableName;                                              // (Parm, ZeroConstructor)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetEditorNotLoadLevels
struct UUAELoadedClassManager_GetEditorNotLoadLevels_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetEditorBlackLevels
struct UUAELoadedClassManager_GetEditorBlackLevels_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetClass
struct UUAELoadedClassManager_GetClass_Params
{
	struct FString                                     BPTableName;                                              // (Parm, ZeroConstructor)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemTypeID
struct UUAELoadedClassManager_GetBPSoftPathByItemTypeID_Params
{
	int                                                InItemTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPIDFromCache
struct UUAELoadedClassManager_GetBPSoftPathByItemBPIDFromCache_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             OutSoftPath;                                              // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPID
struct UUAELoadedClassManager_GetBPSoftPathByItemBPID_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetBPPathByItemTypeID
struct UUAELoadedClassManager_GetBPPathByItemTypeID_Params
{
	int                                                InItemTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetBPPathByItemBPIDFromCache
struct UUAELoadedClassManager_GetBPPathByItemBPIDFromCache_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OutPath;                                                  // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetBPPathByItemBPID
struct UUAELoadedClassManager_GetBPPathByItemBPID_Params
{
	int                                                BPID;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAELoadedClassManager.GetBPClassByItemTypeID
struct UUAELoadedClassManager_GetBPClassByItemTypeID_Params
{
	int                                                InItemTypeID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.GetBPClass
struct UUAELoadedClassManager_GetBPClass_Params
{
	struct FString                                     InPathStr;                                                // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.Get
struct UUAELoadedClassManager_Get_Params
{
	class UUAELoadedClassManager*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.CreateAndAddBPTable
struct UUAELoadedClassManager_CreateAndAddBPTable_Params
{
	struct FString                                     BPTableName;                                              // (Parm, ZeroConstructor)
	class UBPTable*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAELoadedClassManager.CollectOverrideItemTypeID2BPPathMap
struct UUAELoadedClassManager_CollectOverrideItemTypeID2BPPathMap_Params
{
	TMap<int, struct FString>                          InBPID2AssetPathMap;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.UAELoadedClassManager.CollectItemTypeID2BPPathMap
struct UUAELoadedClassManager_CollectItemTypeID2BPPathMap_Params
{
	TMap<int, int>                                     InItemTypeID2BPIDMap;                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, struct FString>                          InBPID2AssetPathMap;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Basic.UAELoadedClassManager.ClearAllData
struct UUAELoadedClassManager_ClearAllData_Params
{
};

// Function Basic.UAELoadedClassManager.ClearAllAsyncLoadRef
struct UUAELoadedClassManager_ClearAllAsyncLoadRef_Params
{
};

// Function Basic.UAELoadedClassManager.AddExtraSoftPathCache
struct UUAELoadedClassManager_AddExtraSoftPathCache_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.UpdateLODStatus
struct UUAEMeshComponent_UpdateLODStatus_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.SyncBoneVisibilityWithMaster
struct UUAEMeshComponent_SyncBoneVisibilityWithMaster_Params
{
	class USceneComponent*                             InMasterBoneComp;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.SetUseMasterLOD
struct UUAEMeshComponent_SetUseMasterLOD_Params
{
	bool                                               IsUse;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.SetIsWeapon
struct UUAEMeshComponent_SetIsWeapon_Params
{
	bool                                               isWeapon;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.SetCharMode
struct UUAEMeshComponent_SetCharMode_Params
{
	bool                                               bMainChar;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.ResetLODBias
struct UUAEMeshComponent_ResetLODBias_Params
{
};

// Function Basic.UAEMeshComponent.PerformDelayedInitRefreshPose
struct UUAEMeshComponent_PerformDelayedInitRefreshPose_Params
{
};

// Function Basic.UAEMeshComponent.PerformDelayedInitAnimTick
struct UUAEMeshComponent_PerformDelayedInitAnimTick_Params
{
};

// Function Basic.UAEMeshComponent.MarkDelayInitAnimTickAndPoseFeature
struct UUAEMeshComponent_MarkDelayInitAnimTickAndPoseFeature_Params
{
	bool                                               InIsDelayInitAnimTick;                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InIsDelayInitRefreshPose;                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.IsInitRefreshPoseDelay
struct UUAEMeshComponent_IsInitRefreshPoseDelay_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.IsInitAnimTickDelay
struct UUAEMeshComponent_IsInitAnimTickDelay_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAEMeshComponent.DelayInitRefreshPose
struct UUAEMeshComponent_DelayInitRefreshPose_Params
{
};

// Function Basic.UAEMeshComponent.DelayInitAnimTick
struct UUAEMeshComponent_DelayInitAnimTick_Params
{
	struct FDelayInitAnimTickParam                     InInitAnimTickParam;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.UAENetConnection.OnPostLoadMapWithWorld
struct UUAENetConnection_OnPostLoadMapWithWorld_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAETableManager.ReleaseTable
struct UUAETableManager_ReleaseTable_Params
{
	struct FName                                       TableName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAETableManager.OnAsyncLoadedCallback
struct UUAETableManager_OnAsyncLoadedCallback_Params
{
	struct FName                                       TableName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UAETableManager.LoadTranslateTables
struct UUAETableManager_LoadTranslateTables_Params
{
};

// Function Basic.UAETableManager.GetTablePtrAsync
struct UUAETableManager_GetTablePtrAsync_Params
{
	struct FName                                       TableName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             SuccDelegate;                                             // (Parm, ZeroConstructor)
};

// Function Basic.UAETableManager.GetTablePtr_Legacy
struct UUAETableManager_GetTablePtr_Legacy_Params
{
	struct FName                                       TableName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UDataTable*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAETableManager.GetTablePtr
struct UUAETableManager_GetTablePtr_Params
{
	struct FName                                       TableName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAETableManager.GetTableNamesWithRegex
struct UUAETableManager_GetTableNamesWithRegex_Params
{
	struct FString                                     RegexPattern;                                             // (Parm, ZeroConstructor)
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UAETableManager.GetDataTableStaticAsync
struct UUAETableManager_GetDataTableStaticAsync_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
	struct FScriptDelegate                             SuccDelegate;                                             // (Parm, ZeroConstructor)
};

// Function Basic.UAETableManager.GetDataTableStatic
struct UUAETableManager_GetDataTableStatic_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
	class UUAEDataTable*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UAETableSwitcher.SwitchBigWorldTable_BP
struct UUAETableSwitcher_SwitchBigWorldTable_BP_Params
{
};

// Function Basic.UAETableSwitcher.SwitchBigWorldTable
struct UUAETableSwitcher_SwitchBigWorldTable_Params
{
};

// Function Basic.UAETableSwitcher.ResetSwitcher
struct UUAETableSwitcher_ResetSwitcher_Params
{
};

// Function Basic.UAETableSwitcher.LoadTableConfig
struct UUAETableSwitcher_LoadTableConfig_Params
{
	struct FString                                     ATableName;                                               // (Parm, ZeroConstructor)
	struct FString                                     BTableName;                                               // (Parm, ZeroConstructor)
};

// Function Basic.UEGlobalMethods.SetCharacterByNewBasePos
struct UUEGlobalMethods_SetCharacterByNewBasePos_Params
{
	class ACharacter*                                  Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               bSetLoc;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSetRot;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         NewBase;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNotifyActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAlterBase;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEGlobalMethods.GetSkeletalMeshComponentInfo
struct UUEGlobalMethods_GetSkeletalMeshComponentInfo_Params
{
	class USkeletalMeshComponent*                      Mesh;                                                     // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UEGlobalMethods.GetHitResultSimpleInfo
struct UUEGlobalMethods_GetHitResultSimpleInfo_Params
{
	struct FHitResult                                  HitResult;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UEGlobalMethods.GetHitResultInfo
struct UUEGlobalMethods_GetHitResultInfo_Params
{
	struct FHitResult                                  HitResult;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UEGlobalMethods.GetActorInfo
struct UUEGlobalMethods_GetActorInfo_Params
{
	class AActor*                                      Actor;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UEGlobalMethods.GetActorComponentInfo
struct UUEGlobalMethods_GetActorComponentInfo_Params
{
	class UActorComponent*                             InActorComponent;                                         // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.UEGlobalMethods.FindDefaultComponentByClass
struct UUEGlobalMethods_FindDefaultComponentByClass_Params
{
	class UClass*                                      InActorClass;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      InComponentClass;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.RotateVectorByRadian_3D
struct UUEMathUtilityMethods_RotateVectorByRadian_3D_Params
{
	struct FVector                                     DirA;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     DirB;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              Theta;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ResDir;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ResDone;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.RotateVectorByRadian_2D
struct UUEMathUtilityMethods_RotateVectorByRadian_2D_Params
{
	struct FVector2D                                   DirA;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   DirB;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              Theta;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   ResDir;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ResDone;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.IsPlaneIntersectWithLineSegment
struct UUEMathUtilityMethods_IsPlaneIntersectWithLineSegment_Params
{
	struct FTransform                                  PlaneTrans;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              PlaneWidth;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              PlaneHeight;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     LineStart;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     LineEnd;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.GetVertexOfOrientedRect
struct UUEMathUtilityMethods_GetVertexOfOrientedRect_Params
{
	struct FVector                                     Center;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     WidthDir;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     HeightDir;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              HalfWidth;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              HalfHeight;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     LeftUp;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     LeftDown;                                                 // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     RightUp;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     RightDown;                                                // (Parm, OutParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.GetRandomPointInOrientedRect
struct UUEMathUtilityMethods_GetRandomPointInOrientedRect_Params
{
	struct FVector                                     Center;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     WidthDir;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     HeightDir;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              HalfWidth;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              HalfHeight;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.GetRandomIndexBySum
struct UUEMathUtilityMethods_GetRandomIndexBySum_Params
{
	TArray<float>                                      Values;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.FindTwoSegmentCrossPoint
struct UUEMathUtilityMethods_FindTwoSegmentCrossPoint_Params
{
	struct FVector2D                                   A;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   B;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   C;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   D;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              t1;                                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              t2;                                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.CalculateAngleToTargetAngle
struct UUEMathUtilityMethods_CalculateAngleToTargetAngle_Params
{
	float                                              StartAngle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              TargetAngle;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              StepAngle;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	EAngleRotationDirectionType                        Dir;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UEMathUtilityMethods.AngleDis
struct UUEMathUtilityMethods_AngleDis_Params
{
	float                                              angleA;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              angleB;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UGCActorLuaManager.UnBindLuaBindActions
struct UUGCActorLuaManager_UnBindLuaBindActions_Params
{
};

// Function Basic.UGCActorLuaManager.BindLuaBindActions
struct UUGCActorLuaManager_BindLuaBindActions_Params
{
};

// Function Basic.GCMapInfoLib.RemoveSubWorldInfo
struct UGCMapInfoLib_RemoveSubWorldInfo_Params
{
	struct FString                                     InSubWorldId;                                             // (Parm, ZeroConstructor)
	struct FString                                     InMountId;                                                // (Parm, ZeroConstructor)
};

// Function Basic.GCMapInfoLib.IsFileExists
struct UGCMapInfoLib_IsFileExists_Params
{
	struct FString                                     InFilePath;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GCMapInfoLib.GetUGCVideoSourcePath
struct UGCMapInfoLib_GetUGCVideoSourcePath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetUGCScriptPath
struct UGCMapInfoLib_GetUGCScriptPath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetUGCProjectPath
struct UGCMapInfoLib_GetUGCProjectPath_Params
{
	struct FString                                     InContentPath;                                            // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetUGCProjectAssetFolderPaths
struct UGCMapInfoLib_GetUGCProjectAssetFolderPaths_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetSubWorlds
struct UGCMapInfoLib_GetSubWorlds_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetSubWorldMountId
struct UGCMapInfoLib_GetSubWorldMountId_Params
{
	struct FString                                     InSubWorldId;                                             // (Parm, ZeroConstructor)
	struct FString                                     OutMountId;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GCMapInfoLib.GetRootPath
struct UGCMapInfoLib_GetRootPath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetRootLongPackagePath
struct UGCMapInfoLib_GetRootLongPackagePath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetProjStringByContentPath
struct UGCMapInfoLib_GetProjStringByContentPath_Params
{
	struct FString                                     InContentPath;                                            // (Parm, ZeroConstructor)
	TArray<struct FSectionKeyProj>                     SectionKeyList;                                           // (Parm, ZeroConstructor)
	TArray<struct FSectionKeyProj>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetProjString
struct UGCMapInfoLib_GetProjString_Params
{
	TArray<struct FSectionKeyProj>                     SectionKeyList;                                           // (Parm, ZeroConstructor)
	TArray<struct FSectionKeyProj>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetProjInt
struct UGCMapInfoLib_GetProjInt_Params
{
	TArray<struct FSectionKeyProj>                     SectionKeyList;                                           // (Parm, ZeroConstructor)
	TArray<struct FSectionKeyProj>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetPIEDSPort
struct UGCMapInfoLib_GetPIEDSPort_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GCMapInfoLib.GetMountId
struct UGCMapInfoLib_GetMountId_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetMapImagePath
struct UGCMapInfoLib_GetMapImagePath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.GetIsUGCMounting
struct UGCMapInfoLib_GetIsUGCMounting_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.GCMapInfoLib.FindDirectoriesByDirectoryName
struct UGCMapInfoLib_FindDirectoriesByDirectoryName_Params
{
	struct FString                                     InStartSearchPath;                                        // (Parm, ZeroConstructor)
	struct FString                                     InDirectoryName;                                          // (Parm, ZeroConstructor)
	bool                                               bRecursive;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Basic.GCMapInfoLib.AddSubWorldInfo
struct UGCMapInfoLib_AddSubWorldInfo_Params
{
	struct FString                                     InSubWorldId;                                             // (Parm, ZeroConstructor)
	struct FString                                     InMountId;                                                // (Parm, ZeroConstructor)
};

// Function Basic.UIMsgRouter.UnRegistUIMsgListener
struct UUIMsgRouter_UnRegistUIMsgListener_Params
{
	struct FString                                     InMsgName;                                                // (ConstParm, Parm, ZeroConstructor)
	class UObject*                                     InMsgLisenter;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_8Params
struct UUIMsgRouter_RouteUIMsg_8Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param4;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param5;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param6;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param7;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param8;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_7Params
struct UUIMsgRouter_RouteUIMsg_7Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param4;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param5;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param6;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param7;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_6Params
struct UUIMsgRouter_RouteUIMsg_6Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param4;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param5;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param6;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_5Params
struct UUIMsgRouter_RouteUIMsg_5Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param4;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param5;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_4Params
struct UUIMsgRouter_RouteUIMsg_4Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param4;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_3Params
struct UUIMsgRouter_RouteUIMsg_3Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_2Params
struct UUIMsgRouter_RouteUIMsg_2Params_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg_1Param
struct UUIMsgRouter_RouteUIMsg_1Param_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Basic.UIMsgRouter.RouteUIMsg
struct UUIMsgRouter_RouteUIMsg_Params
{
	class UObject*                                     WorldContextObj;                                          // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
};

// Function Basic.UIMsgRouter.RegistUIMsgListener
struct UUIMsgRouter_RegistUIMsgListener_Params
{
	struct FString                                     InMsgName;                                                // (Parm, ZeroConstructor)
	class UObject*                                     InMsgLisenter;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InMsgCallbackFuncName;                                    // (ConstParm, Parm, ZeroConstructor)
	bool                                               bInLogMsgCall;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.VirtualItemFuncBase.IsUseOnServerImpl
struct UVirtualItemFuncBase_IsUseOnServerImpl_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.VirtualItemFuncBase.HandleUseImpl
struct UVirtualItemFuncBase_HandleUseImpl_Params
{
	TScriptInterface<class UItemInterface>             ItemWrapper;                                              // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.VirtualItemWrapper.SetItemData
struct UVirtualItemWrapper_SetItemData_Params
{
	struct FVirtualItemData                            ItemData;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.VirtualItemWrapper.MarkItemNewFlagRemoved
struct UVirtualItemWrapper_MarkItemNewFlagRemoved_Params
{
};

// Function Basic.VirtualItemWrapper.GetItemRes
struct UVirtualItemWrapper_GetItemRes_Params
{
	struct FBattleItem_TabRes                          ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.VirtualItemWrapper.GetItemData
struct UVirtualItemWrapper_GetItemData_Params
{
	struct FVirtualItemData                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.UGCVirtualItemWrapper.SetItemData
struct UUGCVirtualItemWrapper_SetItemData_Params
{
	struct FVirtualItemData                            ItemData;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.UGCVirtualItemWrapper.MarkItemNewFlagRemoved
struct UUGCVirtualItemWrapper_MarkItemNewFlagRemoved_Params
{
};

// Function Basic.UGCVirtualItemWrapper.GetItemRes
struct UUGCVirtualItemWrapper_GetItemRes_Params
{
	struct FUGCVirtualItem_TabRes                      ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Basic.UGCVirtualItemWrapper.GetItemQuality
struct UUGCVirtualItemWrapper_GetItemQuality_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UGCVirtualItemWrapper.GetItemIsNew
struct UUGCVirtualItemWrapper_GetItemIsNew_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UGCVirtualItemWrapper.GetItemExpireTime
struct UUGCVirtualItemWrapper_GetItemExpireTime_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.UGCVirtualItemWrapper.GetItemData
struct UUGCVirtualItemWrapper_GetItemData_Params
{
	struct FVirtualItemData                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Basic.WidgetToTextureRenderTarget2DManager.ReleaseCachedParams
struct UWidgetToTextureRenderTarget2DManager_ReleaseCachedParams_Params
{
};

// Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePreDrawTextToTextureRenderTarget2DAsync
struct UWidgetToTextureRenderTarget2DManager_ReceivePreDrawTextToTextureRenderTarget2DAsync_Params
{
	struct FDrawTextToTextureRenderTarget2DParams      Params;                                                   // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePostDrawTextToTextureRenderTarget2DAsync
struct UWidgetToTextureRenderTarget2DManager_ReceivePostDrawTextToTextureRenderTarget2DAsync_Params
{
	struct FDrawTextToTextureRenderTarget2DParams      Params;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Basic.WidgetToTextureRenderTarget2DManager.DrawTextToTextureRenderTarget2DAsync
struct UWidgetToTextureRenderTarget2DManager_DrawTextToTextureRenderTarget2DAsync_Params
{
	struct FDrawTextToTextureRenderTarget2DParams      Params;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FScriptDelegate                             OnWidgetToTextureRenderTarget2DManagerDrawn;              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

}

