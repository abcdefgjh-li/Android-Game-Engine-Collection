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

// Function Basic.UAENetActor.AddToMRegionBasedNetConsideration
// (Native, Public, BlueprintCallable)

void AUAENetActor::AddToMRegionBasedNetConsideration()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAENetActor.AddToMRegionBasedNetConsideration");

	AUAENetActor_AddToMRegionBasedNetConsideration_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.OnlyActorComponent.SetComponentTickEnabled
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           bEnabled                       (Parm, ZeroConstructor, IsPlainOldData)

void UOnlyActorComponent::SetComponentTickEnabled(bool bEnabled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OnlyActorComponent.SetComponentTickEnabled");

	UOnlyActorComponent_SetComponentTickEnabled_Params params;
	params.bEnabled = bEnabled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.SetAssociation
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemAssociation        Association                    (Parm)

void UItemHandleBase::SetAssociation(const struct FName& Name, const struct FItemAssociation& Association)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.SetAssociation");

	UItemHandleBase_SetAssociation_Params params;
	params.Name = Name;
	params.Association = Association;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.RemoveWeakAssociation
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FItemAssociation        ItemAss                        (Parm)

void UItemHandleBase::RemoveWeakAssociation(const struct FItemAssociation& ItemAss)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.RemoveWeakAssociation");

	UItemHandleBase_RemoveWeakAssociation_Params params;
	params.ItemAss = ItemAss;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.RemoveAssociation
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)

void UItemHandleBase::RemoveAssociation(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.RemoveAssociation");

	UItemHandleBase_RemoveAssociation_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.OnItemRecycle
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UItemHandleBase::OnItemRecycle()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.OnItemRecycle");

	UItemHandleBase_OnItemRecycle_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.Init
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FItemDefineID           InDefineID                     (Parm)

void UItemHandleBase::Init(const struct FItemDefineID& InDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.Init");

	UItemHandleBase_Init_Params params;
	params.InDefineID = InDefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.GetWeakAssociationList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FItemAssociation> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemAssociation> UItemHandleBase::GetWeakAssociationList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetWeakAssociationList");

	UItemHandleBase_GetWeakAssociationList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetWeakAssociation
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            AssIdx                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemAssociation        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemAssociation UItemHandleBase::GetWeakAssociation(int AssIdx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetWeakAssociation");

	UItemHandleBase_GetWeakAssociation_Params params;
	params.AssIdx = AssIdx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetDefineIDTypeSpecificID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemHandleBase::GetDefineIDTypeSpecificID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetDefineIDTypeSpecificID");

	UItemHandleBase_GetDefineIDTypeSpecificID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetDefineID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UItemHandleBase::GetDefineID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetDefineID");

	UItemHandleBase_GetDefineID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetContainer
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UItemContainerInterface> UItemHandleBase::GetContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetContainer");

	UItemHandleBase_GetContainer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetAssociationMap
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TMap<struct FName, struct FItemAssociation> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FName, struct FItemAssociation> UItemHandleBase::GetAssociationMap()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetAssociationMap");

	UItemHandleBase_GetAssociationMap_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetAssociationListByTargetType
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FItemAssociation> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemAssociation> UItemHandleBase::GetAssociationListByTargetType(int Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetAssociationListByTargetType");

	UItemHandleBase_GetAssociationListByTargetType_Params params;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetAssociationByTargetDefineID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           TargetDefineID                 (Parm)
// struct FItemAssociation        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemAssociation UItemHandleBase::GetAssociationByTargetDefineID(const struct FItemDefineID& TargetDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetAssociationByTargetDefineID");

	UItemHandleBase_GetAssociationByTargetDefineID_Params params;
	params.TargetDefineID = TargetDefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.GetAssociation
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemAssociation        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemAssociation UItemHandleBase::GetAssociation(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.GetAssociation");

	UItemHandleBase_GetAssociation_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemHandleBase.AddWeakAssociation
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FItemAssociation        Association                    (Parm)

void UItemHandleBase::AddWeakAssociation(const struct FItemAssociation& Association)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.AddWeakAssociation");

	UItemHandleBase_AddWeakAssociation_Params params;
	params.Association = Association;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemHandleBase.AddAssociation
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemAssociation        Association                    (Parm)

void UItemHandleBase::AddAssociation(const struct FName& Name, const struct FItemAssociation& Association)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemHandleBase.AddAssociation");

	UItemHandleBase_AddAssociation_Params params;
	params.Name = Name;
	params.Association = Association;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.UpdateItemSkillActivities
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EItemOperationType             InOperType                     (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::UpdateItemSkillActivities(EItemOperationType InOperType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.UpdateItemSkillActivities");

	UBattleItemHandleBase_UpdateItemSkillActivities_Params params;
	params.InOperType = InOperType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.UpdateItemFeatureActivities
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EItemOperationType             InOperType                     (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::UpdateItemFeatureActivities(EItemOperationType InOperType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.UpdateItemFeatureActivities");

	UBattleItemHandleBase_UpdateItemFeatureActivities_Params params;
	params.InOperType = InOperType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.UpdateItemAttrModifyActivities
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EItemOperationType             InOperType                     (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::UpdateItemAttrModifyActivities(EItemOperationType InOperType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.UpdateItemAttrModifyActivities");

	UBattleItemHandleBase_UpdateItemAttrModifyActivities_Params params;
	params.InOperType = InOperType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.UnmountGenericAbilitiesFromCarrier
// (Final, Native, Public, BlueprintCallable)

void UBattleItemHandleBase::UnmountGenericAbilitiesFromCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.UnmountGenericAbilitiesFromCarrier");

	UBattleItemHandleBase_UnmountGenericAbilitiesFromCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.ToString
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBattleItemHandleBase::ToString()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ToString");

	UBattleItemHandleBase_ToString_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ShouldBuildGenericAbilities
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::ShouldBuildGenericAbilities()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ShouldBuildGenericAbilities");

	UBattleItemHandleBase_ShouldBuildGenericAbilities_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.SetClientItemContainer
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ItemContainer                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UBattleItemHandleBase::SetClientItemContainer(const TScriptInterface<class UItemContainerInterface>& ItemContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.SetClientItemContainer");

	UBattleItemHandleBase_SetClientItemContainer_Params params;
	params.ItemContainer = ItemContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.PreGroupHandleDisuse
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EBattleItemDisuseReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::PreGroupHandleDisuse(EBattleItemDisuseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.PreGroupHandleDisuse");

	UBattleItemHandleBase_PreGroupHandleDisuse_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.MountGenericAbilitiesToCarrier
// (Final, Native, Public, BlueprintCallable)

void UBattleItemHandleBase::MountGenericAbilitiesToCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.MountGenericAbilitiesToCarrier");

	UBattleItemHandleBase_MountGenericAbilitiesToCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.MarkItemHandleEnabled
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bNewEnable                     (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::MarkItemHandleEnabled(bool bNewEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.MarkItemHandleEnabled");

	UBattleItemHandleBase_MarkItemHandleEnabled_Params params;
	params.bNewEnable = bNewEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.IsUseOnServer
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::IsUseOnServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.IsUseOnServer");

	UBattleItemHandleBase_IsUseOnServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.IsUGCAvatarHandle
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::IsUGCAvatarHandle()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.IsUGCAvatarHandle");

	UBattleItemHandleBase_IsUGCAvatarHandle_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.IsRestoreEquippingOnSwitchDS
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::IsRestoreEquippingOnSwitchDS()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.IsRestoreEquippingOnSwitchDS");

	UBattleItemHandleBase_IsRestoreEquippingOnSwitchDS_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.IsNeedRepDefinedID
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::IsNeedRepDefinedID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.IsNeedRepDefinedID");

	UBattleItemHandleBase_IsNeedRepDefinedID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HanldeCleared
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HanldeCleared()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HanldeCleared");

	UBattleItemHandleBase_HanldeCleared_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleUse
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBattleItemUseTarget    Target                         (Parm)
// EBattleItemUseReason           Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleUse(const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleUse");

	UBattleItemHandleBase_HandleUse_Params params;
	params.Target = Target;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleTryDisuse
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EBattleItemDisuseReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleTryDisuse(EBattleItemDisuseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleTryDisuse");

	UBattleItemHandleBase_HandleTryDisuse_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleTake
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            TakeCount                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            TotalCount                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleTake(int TakeCount, int TotalCount)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleTake");

	UBattleItemHandleBase_HandleTake_Params params;
	params.TakeCount = TakeCount;
	params.TotalCount = TotalCount;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandlePreDrop
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            InCount                        (Parm, ZeroConstructor, IsPlainOldData)
// EBattleItemDropReason          Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBattleItemDropInfo     DropInfo                       (Parm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandlePreDrop(int InCount, EBattleItemDropReason Reason, const struct FBattleItemDropInfo& DropInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandlePreDrop");

	UBattleItemHandleBase_HandlePreDrop_Params params;
	params.InCount = InCount;
	params.Reason = Reason;
	params.DropInfo = DropInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandlePostPickup
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ItemContainer                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FBattleItemPickupInfo   PickupInfo                     (Parm)
// EBattleItemPickupReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandlePostPickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandlePostPickup");

	UBattleItemHandleBase_HandlePostPickup_Params params;
	params.ItemContainer = ItemContainer;
	params.PickupInfo = PickupInfo;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandlePickup
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ItemContainer                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FBattleItemPickupInfo   PickupInfo                     (Parm)
// EBattleItemPickupReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandlePickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandlePickup");

	UBattleItemHandleBase_HandlePickup_Params params;
	params.ItemContainer = ItemContainer;
	params.PickupInfo = PickupInfo;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleFinishPickup
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ItemContainer                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FBattleItemPickupInfo   PickupInfo                     (Parm)
// EBattleItemPickupReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleFinishPickup(const TScriptInterface<class UItemContainerInterface>& ItemContainer, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleFinishPickup");

	UBattleItemHandleBase_HandleFinishPickup_Params params;
	params.ItemContainer = ItemContainer;
	params.PickupInfo = PickupInfo;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleEnable
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleEnable(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleEnable");

	UBattleItemHandleBase_HandleEnable_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleDrop
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            InCount                        (Parm, ZeroConstructor, IsPlainOldData)
// EBattleItemDropReason          Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleDrop(int InCount, EBattleItemDropReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleDrop");

	UBattleItemHandleBase_HandleDrop_Params params;
	params.InCount = InCount;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleDisuse
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EBattleItemDisuseReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleDisuse(EBattleItemDisuseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleDisuse");

	UBattleItemHandleBase_HandleDisuse_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.HandleCommonBackpackInit
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FCommonBackpackInfo     InInitInfo                     (ConstParm, Parm, OutParm, ReferenceParm)

void UBattleItemHandleBase::HandleCommonBackpackInit(const struct FCommonBackpackInfo& InInitInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleCommonBackpackInit");

	UBattleItemHandleBase_HandleCommonBackpackInit_Params params;
	params.InInitInfo = InInitInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.HandleClearGenericAbilities
// (Final, Native, Public, BlueprintCallable)

void UBattleItemHandleBase::HandleClearGenericAbilities()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleClearGenericAbilities");

	UBattleItemHandleBase_HandleClearGenericAbilities_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.HandleChangeItemStoreArea
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// EItemStoreArea                 InItemStoreArea                (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::HandleChangeItemStoreArea(EItemStoreArea InItemStoreArea)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleChangeItemStoreArea");

	UBattleItemHandleBase_HandleChangeItemStoreArea_Params params;
	params.InItemStoreArea = InItemStoreArea;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.HandleBuildGenericAbilities
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBattleItemPickupInfo   PickupInfo                     (ConstParm, Parm, OutParm, ReferenceParm)

void UBattleItemHandleBase::HandleBuildGenericAbilities(const struct FBattleItemPickupInfo& PickupInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleBuildGenericAbilities");

	UBattleItemHandleBase_HandleBuildGenericAbilities_Params params;
	params.PickupInfo = PickupInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.HandleAddAssociation
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBattleItemAssociationTarget Target                         (Parm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::HandleAddAssociation(const struct FBattleItemAssociationTarget& Target)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.HandleAddAssociation");

	UBattleItemHandleBase_HandleAddAssociation_Params params;
	params.Target = Target;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetWorldInternal
// (Native, Event, Protected, BlueprintEvent, Const)
// Parameters:
// class UWorld*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorld* UBattleItemHandleBase::GetWorldInternal()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetWorldInternal");

	UBattleItemHandleBase_GetWorldInternal_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetWeaponAttrModifyComp
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UAttrModifyComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAttrModifyComponent* UBattleItemHandleBase::GetWeaponAttrModifyComp()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetWeaponAttrModifyComp");

	UBattleItemHandleBase_GetWeaponAttrModifyComp_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetTargetCarrier
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UGenericAbilityCarrierInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UGenericAbilityCarrierInterface> UBattleItemHandleBase::GetTargetCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetTargetCarrier");

	UBattleItemHandleBase_GetTargetCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetReloadDefineID
// (Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBattleItemHandleBase::GetReloadDefineID(class UObject* WorldContextObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetReloadDefineID");

	UBattleItemHandleBase_GetReloadDefineID_Params params;
	params.WorldContextObj = WorldContextObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetReadyPakItemDefineID
// (Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UBattleItemHandleBase::GetReadyPakItemDefineID(class UObject* WorldContextObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetReadyPakItemDefineID");

	UBattleItemHandleBase_GetReadyPakItemDefineID_Params params;
	params.WorldContextObj = WorldContextObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetItemStoreArea
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// EItemStoreArea                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EItemStoreArea UBattleItemHandleBase::GetItemStoreArea()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetItemStoreArea");

	UBattleItemHandleBase_GetItemStoreArea_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetItemDetailInfo
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBattleItemHandleBase::GetItemDetailInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetItemDetailInfo");

	UBattleItemHandleBase_GetItemDetailInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetInBackpackVersion
// (Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// EItemInBackpackVersion         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EItemInBackpackVersion UBattleItemHandleBase::GetInBackpackVersion()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetInBackpackVersion");

	UBattleItemHandleBase_GetInBackpackVersion_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetGenericAbilityTypesFilter
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UBattleItemHandleBase::GetGenericAbilityTypesFilter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetGenericAbilityTypesFilter");

	UBattleItemHandleBase_GetGenericAbilityTypesFilter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetCustomizeTargetAttrModifyComp
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UAttrModifyComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAttrModifyComponent* UBattleItemHandleBase::GetCustomizeTargetAttrModifyComp()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetCustomizeTargetAttrModifyComp");

	UBattleItemHandleBase_GetCustomizeTargetAttrModifyComp_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetCommonBackpackInterface
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UCommonBackpackInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UCommonBackpackInterface> UBattleItemHandleBase::GetCommonBackpackInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetCommonBackpackInterface");

	UBattleItemHandleBase_GetCommonBackpackInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetCharacterAttrModifyComp
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UAttrModifyComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAttrModifyComponent* UBattleItemHandleBase::GetCharacterAttrModifyComp()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetCharacterAttrModifyComp");

	UBattleItemHandleBase_GetCharacterAttrModifyComp_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetAdditionalDataAsString
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OutValue                       (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::GetAdditionalDataAsString(const struct FName& Name, struct FString* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetAdditionalDataAsString");

	UBattleItemHandleBase_GetAdditionalDataAsString_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetAdditionalDataAsInt
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::GetAdditionalDataAsInt(const struct FName& Name, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetAdditionalDataAsInt");

	UBattleItemHandleBase_GetAdditionalDataAsInt_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.GetAdditionalDataAsFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)
// float                          OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::GetAdditionalDataAsFloat(const struct FName& Name, float* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.GetAdditionalDataAsFloat");

	UBattleItemHandleBase_GetAdditionalDataAsFloat_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutValue != nullptr)
		*OutValue = params.OutValue;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ExtractItemDataOpt
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FBattleItemData         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBattleItemData UBattleItemHandleBase::ExtractItemDataOpt()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ExtractItemDataOpt");

	UBattleItemHandleBase_ExtractItemDataOpt_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ExtractItemData
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FBattleItemData         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBattleItemData UBattleItemHandleBase::ExtractItemData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ExtractItemData");

	UBattleItemHandleBase_ExtractItemData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.DoSomethingBeforeDrop
// (Native, Public, BlueprintCallable)
// Parameters:
// EBattleItemDropReason          Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::DoSomethingBeforeDrop(EBattleItemDropReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.DoSomethingBeforeDrop");

	UBattleItemHandleBase_DoSomethingBeforeDrop_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.DoSomethingAfterPickup
// (Native, Public)
// Parameters:
// EBattleItemUseReason           Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ToBackpack                     (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::DoSomethingAfterPickup(EBattleItemUseReason Reason, bool ToBackpack)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.DoSomethingAfterPickup");

	UBattleItemHandleBase_DoSomethingAfterPickup_Params params;
	params.Reason = Reason;
	params.ToBackpack = ToBackpack;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.ConstructBattleItemDataByDefineID
// (Native, Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FItemDefineID           ItemDefineID                   (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBattleItemData         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBattleItemData UBattleItemHandleBase::ConstructBattleItemDataByDefineID(const struct FItemDefineID& ItemDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ConstructBattleItemDataByDefineID");

	UBattleItemHandleBase_ConstructBattleItemDataByDefineID_Params params;
	params.ItemDefineID = ItemDefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ConditionDropCheck
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            InCount                        (Parm, ZeroConstructor, IsPlainOldData)
// EBattleItemDropReason          Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::ConditionDropCheck(int InCount, EBattleItemDropReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ConditionDropCheck");

	UBattleItemHandleBase_ConditionDropCheck_Params params;
	params.InCount = InCount;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ClientHandleUse
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FBattleItemUseTarget    Target                         (Parm)
// EBattleItemUseReason           Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::ClientHandleUse(const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ClientHandleUse");

	UBattleItemHandleBase_ClientHandleUse_Params params;
	params.Target = Target;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.ClientHandleUpdated
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FItemDefineID           ItemDefineID                   (Parm)

void UBattleItemHandleBase::ClientHandleUpdated(const struct FItemDefineID& ItemDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ClientHandleUpdated");

	UBattleItemHandleBase_ClientHandleUpdated_Params params;
	params.ItemDefineID = ItemDefineID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.ClientHandleDeleted
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FItemDefineID           ItemDefineID                   (Parm)

void UBattleItemHandleBase::ClientHandleDeleted(const struct FItemDefineID& ItemDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ClientHandleDeleted");

	UBattleItemHandleBase_ClientHandleDeleted_Params params;
	params.ItemDefineID = ItemDefineID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.ClientHandleCreated
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FItemDefineID           ItemDefineID                   (Parm)

void UBattleItemHandleBase::ClientHandleCreated(const struct FItemDefineID& ItemDefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.ClientHandleCreated");

	UBattleItemHandleBase_ClientHandleCreated_Params params;
	params.ItemDefineID = ItemDefineID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.CheckIsUnique
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 WorldContextObj                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::CheckIsUnique(class UObject* WorldContextObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.CheckIsUnique");

	UBattleItemHandleBase_CheckIsUnique_Params params;
	params.WorldContextObj = WorldContextObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.CanPickUpHandle
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// TScriptInterface<class UItemContainerInterface> ItemContainer                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::CanPickUpHandle(const TScriptInterface<class UItemContainerInterface>& ItemContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.CanPickUpHandle");

	UBattleItemHandleBase_CanPickUpHandle_Params params;
	params.ItemContainer = ItemContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.CanDealyUse
// (Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemHandleBase::CanDealyUse()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.CanDealyUse");

	UBattleItemHandleBase_CanDealyUse_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemHandleBase.AddOrSetAdditionalStringData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InName                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InValue                        (Parm, ZeroConstructor)

void UBattleItemHandleBase::AddOrSetAdditionalStringData(const struct FName& InName, const struct FString& InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.AddOrSetAdditionalStringData");

	UBattleItemHandleBase_AddOrSetAdditionalStringData_Params params;
	params.InName = InName;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.AddOrSetAdditionalIntData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InName                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            InValue                        (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::AddOrSetAdditionalIntData(const struct FName& InName, int InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.AddOrSetAdditionalIntData");

	UBattleItemHandleBase_AddOrSetAdditionalIntData_Params params;
	params.InName = InName;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.AddOrSetAdditionalFloatData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InName                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          InValue                        (Parm, ZeroConstructor, IsPlainOldData)

void UBattleItemHandleBase::AddOrSetAdditionalFloatData(const struct FName& InName, float InValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.AddOrSetAdditionalFloatData");

	UBattleItemHandleBase_AddOrSetAdditionalFloatData_Params params;
	params.InName = InName;
	params.InValue = InValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemHandleBase.AddOrSetAdditionalData
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBattleItemAdditionalData InData                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBattleItemHandleBase::AddOrSetAdditionalData(const struct FBattleItemAdditionalData& InData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemHandleBase.AddOrSetAdditionalData");

	UBattleItemHandleBase_AddOrSetAdditionalData_Params params;
	params.InData = InData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEAnimListComponentBase.RequestAddChildComponent
// (Native, Public)
// Parameters:
// class UUAEAnimListComponentBase* ChildComp                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// TEnumAsByte<EAnimLayerType>    AnimLayer                      (Parm, ZeroConstructor, IsPlainOldData)

void UUAEAnimListComponentBase::RequestAddChildComponent(class UUAEAnimListComponentBase* ChildComp, TEnumAsByte<EAnimLayerType> AnimLayer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEAnimListComponentBase.RequestAddChildComponent");

	UUAEAnimListComponentBase_RequestAddChildComponent_Params params;
	params.ChildComp = ChildComp;
	params.AnimLayer = AnimLayer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEAnimListComponentBase.MarkAssetUpdateTime
// (Native, Public, BlueprintCallable)

void UUAEAnimListComponentBase::MarkAssetUpdateTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEAnimListComponentBase.MarkAssetUpdateTime");

	UUAEAnimListComponentBase_MarkAssetUpdateTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEAnimListComponentBase.GetLastAssetUpdateTime
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t UUAEAnimListComponentBase::GetLastAssetUpdateTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEAnimListComponentBase.GetLastAssetUpdateTime");

	UUAEAnimListComponentBase_GetLastAssetUpdateTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEAnimListComponentBase.AddChildComponent
// (Native, Public)
// Parameters:
// class UUAEAnimListComponentBase* ChildComponent                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Layer                          (Parm, ZeroConstructor, IsPlainOldData)

void UUAEAnimListComponentBase::AddChildComponent(class UUAEAnimListComponentBase* ChildComponent, int Layer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEAnimListComponentBase.AddChildComponent");

	UUAEAnimListComponentBase_AddChildComponent_Params params;
	params.ChildComponent = ChildComponent;
	params.Layer = Layer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BasicGameMode.IsGameModeEnableGenericAbility
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ABasicGameMode::IsGameModeEnableGenericAbility()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicGameMode.IsGameModeEnableGenericAbility");

	ABasicGameMode_IsGameModeEnableGenericAbility_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BasicGameMode.GetGameModeGenericAbilityTypes
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<int>                    ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<int> ABasicGameMode::GetGameModeGenericAbilityTypes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicGameMode.GetGameModeGenericAbilityTypes");

	ABasicGameMode_GetGameModeGenericAbilityTypes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.RemoveComponentByClass
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  TargetActor                    (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  TemplateClass                  (Parm, ZeroConstructor, IsPlainOldData)

void UItemBlueprintUtils::RemoveComponentByClass(class AActor* TargetActor, class UClass* TemplateClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.RemoveComponentByClass");

	UItemBlueprintUtils_RemoveComponentByClass_Params params;
	params.TargetActor = TargetActor;
	params.TemplateClass = TemplateClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemBlueprintUtils.IsVirtualItemType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ItemType                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::IsVirtualItemType(int ItemType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.IsVirtualItemType");

	UItemBlueprintUtils_IsVirtualItemType_Params params;
	params.ItemType = ItemType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.IsVirtualItemID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::IsVirtualItemID(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.IsVirtualItemID");

	UItemBlueprintUtils_IsVirtualItemID_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.InitItemTag
// (Native, Event, Public, BlueprintEvent)

void UItemBlueprintUtils::InitItemTag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.InitItemTag");

	UItemBlueprintUtils_InitItemTag_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemBlueprintUtils.HasTagSub
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::HasTagSub(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.HasTagSub");

	UItemBlueprintUtils_HasTagSub_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.HasTagMain
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::HasTagMain(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.HasTagMain");

	UItemBlueprintUtils_HasTagMain_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.HasTag
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::HasTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.HasTag");

	UItemBlueprintUtils_HasTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.GetItemTag
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FTagOneItem             ReturnValue                    (Parm, OutParm, ReturnParm)

struct FTagOneItem UItemBlueprintUtils::GetItemTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.GetItemTag");

	UItemBlueprintUtils_GetItemTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.GetItemMaxQuality
// (Event, Public, BlueprintEvent)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemBlueprintUtils::GetItemMaxQuality()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.GetItemMaxQuality");

	UItemBlueprintUtils_GetItemMaxQuality_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.GetBPTableNameByItemID
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemBlueprintUtils::GetBPTableNameByItemID(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.GetBPTableNameByItemID");

	UItemBlueprintUtils_GetBPTableNameByItemID_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.CommonHasTag
// (Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemBlueprintUtils::CommonHasTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.CommonHasTag");

	UItemBlueprintUtils_CommonHasTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemBlueprintUtils.AddComponentByClass
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  TargetActor                    (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  TemplateClass                  (Parm, ZeroConstructor, IsPlainOldData)
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UItemBlueprintUtils::AddComponentByClass(class AActor* TargetActor, class UClass* TemplateClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemBlueprintUtils.AddComponentByClass");

	UItemBlueprintUtils_AddComponentByClass_Params params;
	params.TargetActor = TargetActor;
	params.TemplateClass = TemplateClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEBaseSkillCondition.GetOwnerBuffSystem
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USTBaseBuffSystemComponent* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USTBaseBuffSystemComponent* UUAEBaseSkillCondition::GetOwnerBuffSystem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEBaseSkillCondition.GetOwnerBuffSystem");

	UUAEBaseSkillCondition_GetOwnerBuffSystem_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEBaseSkillCondition.GetOwnerBuff
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USTBaseBuff*             ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USTBaseBuff* UUAEBaseSkillCondition::GetOwnerBuff()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEBaseSkillCondition.GetOwnerBuff");

	UUAEBaseSkillCondition_GetOwnerBuff_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEBaseSkillCondition.GetBuffInstancedItem
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FBuffInstancedItem      BuffInstance                   (Parm, OutParm)

void UUAEBaseSkillCondition::GetBuffInstancedItem(struct FBuffInstancedItem* BuffInstance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEBaseSkillCondition.GetBuffInstancedItem");

	UUAEBaseSkillCondition_GetBuffInstancedItem_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (BuffInstance != nullptr)
		*BuffInstance = params.BuffInstance;
}


// Function Basic.GenericAbilityBase.ShouldWorkOnGivenSide
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// unsigned char                  InWorkSide                     (Parm, ZeroConstructor, IsPlainOldData)
// TEnumAsByte<ENetRole>          InNetRole                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::ShouldWorkOnGivenSide(unsigned char InWorkSide, TEnumAsByte<ENetRole> InNetRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.ShouldWorkOnGivenSide");

	UGenericAbilityBase_ShouldWorkOnGivenSide_Params params;
	params.InWorkSide = InWorkSide;
	params.InNetRole = InNetRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.IsWorkOnServerSide
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::IsWorkOnServerSide()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.IsWorkOnServerSide");

	UGenericAbilityBase_IsWorkOnServerSide_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.IsWorkOnClientSide
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::IsWorkOnClientSide()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.IsWorkOnClientSide");

	UGenericAbilityBase_IsWorkOnClientSide_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.IsMountedToCarrier
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::IsMountedToCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.IsMountedToCarrier");

	UGenericAbilityBase_IsMountedToCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.IsActiveOnCarrier
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::IsActiveOnCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.IsActiveOnCarrier");

	UGenericAbilityBase_IsActiveOnCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.GetGAOuter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UGenericAbilityBase::GetGAOuter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GetGAOuter");

	UGenericAbilityBase_GetGAOuter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.GetGAInstanceID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenericAbilityBase::GetGAInstanceID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GetGAInstanceID");

	UGenericAbilityBase_GetGAInstanceID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.GetCarrierActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGenericAbilityBase::GetCarrierActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GetCarrierActor");

	UGenericAbilityBase_GetCarrierActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.GenericAbilityUnmountFromCarrier
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGenericAbilityBase::GenericAbilityUnmountFromCarrier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GenericAbilityUnmountFromCarrier");

	UGenericAbilityBase_GenericAbilityUnmountFromCarrier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityBase.GenericAbilityMountToCarrier
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TScriptInterface<class UGenericAbilityCarrierInterface> InCarrier                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UGenericAbilityBase::GenericAbilityMountToCarrier(const TScriptInterface<class UGenericAbilityCarrierInterface>& InCarrier)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GenericAbilityMountToCarrier");

	UGenericAbilityBase_GenericAbilityMountToCarrier_Params params;
	params.InCarrier = InCarrier;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityBase.GenericAbilityInit
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FGenericAbilityKey      GAID                           (Parm)
// int                            GAType                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBattleItemHandleBase*   InHandleGiver                  (Parm, ZeroConstructor, IsPlainOldData)

void UGenericAbilityBase::GenericAbilityInit(const struct FGenericAbilityKey& GAID, int GAType, class UBattleItemHandleBase* InHandleGiver)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GenericAbilityInit");

	UGenericAbilityBase_GenericAbilityInit_Params params;
	params.GAID = GAID;
	params.GAType = GAType;
	params.InHandleGiver = InHandleGiver;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityBase.GenericAbilityDeactivate
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGenericAbilityBase::GenericAbilityDeactivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GenericAbilityDeactivate");

	UGenericAbilityBase_GenericAbilityDeactivate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityBase.GenericAbilityActivate
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UGenericAbilityBase::GenericAbilityActivate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.GenericAbilityActivate");

	UGenericAbilityBase_GenericAbilityActivate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityBase.CanDeactivateGenericAbility
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::CanDeactivateGenericAbility()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.CanDeactivateGenericAbility");

	UGenericAbilityBase_CanDeactivateGenericAbility_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityBase.CanActivateGenericAbility
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityBase::CanActivateGenericAbility()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityBase.CanActivateGenericAbility");

	UGenericAbilityBase_CanActivateGenericAbility_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.UpdateCameraAnimData
// (Final, Native, Protected)
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::UpdateCameraAnimData(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.UpdateCameraAnimData");

	UCameraPossessManager_UpdateCameraAnimData_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.SetCurrentSpringArmLength
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          newSpringLength                (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::SetCurrentSpringArmLength(float newSpringLength)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.SetCurrentSpringArmLength");

	UCameraPossessManager_SetCurrentSpringArmLength_Params params;
	params.newSpringLength = newSpringLength;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.SetCameraPossessActive
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InPossessName                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InIsActive                     (Parm, ZeroConstructor, IsPlainOldData)
// class USceneComponent*         InAttachParentComp             (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           Force                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::SetCameraPossessActive(const struct FName& InPossessName, bool InIsActive, class USceneComponent* InAttachParentComp, bool Force)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.SetCameraPossessActive");

	UCameraPossessManager_SetCameraPossessActive_Params params;
	params.InPossessName = InPossessName;
	params.InIsActive = InIsActive;
	params.InAttachParentComp = InAttachParentComp;
	params.Force = Force;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.SetCameraModifyEnable
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InCameraPossessName            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   InCameraModifyName             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InEnable                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           AutoRecalculateCameraModify    (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::SetCameraModifyEnable(const struct FName& InCameraPossessName, const struct FName& InCameraModifyName, bool InEnable, bool AutoRecalculateCameraModify)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.SetCameraModifyEnable");

	UCameraPossessManager_SetCameraModifyEnable_Params params;
	params.InCameraPossessName = InCameraPossessName;
	params.InCameraModifyName = InCameraModifyName;
	params.InEnable = InEnable;
	params.AutoRecalculateCameraModify = AutoRecalculateCameraModify;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.SetCameraActive
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           InIsActive                     (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::SetCameraActive(bool InIsActive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.SetCameraActive");

	UCameraPossessManager_SetCameraActive_Params params;
	params.InIsActive = InIsActive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.RemoveDynamicCameraPossess
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InPossessName                  (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::RemoveDynamicCameraPossess(const struct FName& InPossessName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.RemoveDynamicCameraPossess");

	UCameraPossessManager_RemoveDynamicCameraPossess_Params params;
	params.InPossessName = InPossessName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.RemoveDynamicCameraModify
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   InCameraPossessName            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   InCameraModifyName             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ApplyImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::RemoveDynamicCameraModify(const struct FName& InCameraPossessName, const struct FName& InCameraModifyName, bool ApplyImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.RemoveDynamicCameraModify");

	UCameraPossessManager_RemoveDynamicCameraModify_Params params;
	params.InCameraPossessName = InCameraPossessName;
	params.InCameraModifyName = InCameraModifyName;
	params.ApplyImmediately = ApplyImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.RefreshCameraModify
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ApplyImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::RefreshCameraModify(bool ApplyImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.RefreshCameraModify");

	UCameraPossessManager_RefreshCameraModify_Params params;
	params.ApplyImmediately = ApplyImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.RecalculateCameraModify
// (Final, Native, Protected)
// Parameters:
// bool                           ApplyImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::RecalculateCameraModify(bool ApplyImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.RecalculateCameraModify");

	UCameraPossessManager_RecalculateCameraModify_Params params;
	params.ApplyImmediately = ApplyImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.PlayCameraCurveAnim
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<ECameraCurveAnimType> CameraAnimType                 (Parm, ZeroConstructor, IsPlainOldData)
// class UCurveVector*            CurveVec                       (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::PlayCameraCurveAnim(TEnumAsByte<ECameraCurveAnimType> CameraAnimType, class UCurveVector* CurveVec)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.PlayCameraCurveAnim");

	UCameraPossessManager_PlayCameraCurveAnim_Params params;
	params.CameraAnimType = CameraAnimType;
	params.CurveVec = CurveVec;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.IsEnableCameraPossessAllFeatureActive
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::IsEnableCameraPossessAllFeatureActive()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.IsEnableCameraPossessAllFeatureActive");

	UCameraPossessManager_IsEnableCameraPossessAllFeatureActive_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.IsEnableCameraPossess
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::IsEnableCameraPossess()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.IsEnableCameraPossess");

	UCameraPossessManager_IsEnableCameraPossess_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentSpringArmLength
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UCameraPossessManager::GetCurrentSpringArmLength()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentSpringArmLength");

	UCameraPossessManager_GetCurrentSpringArmLength_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentSpring
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class USpringArmComponent*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USpringArmComponent* UCameraPossessManager::GetCurrentSpring()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentSpring");

	UCameraPossessManager_GetCurrentSpring_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentCamera
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UCameraComponent*        ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UCameraComponent* UCameraPossessManager::GetCurrentCamera()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentCamera");

	UCameraPossessManager_GetCurrentCamera_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentActiveModifyNameList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UCameraPossessManager::GetCurrentActiveModifyNameList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentActiveModifyNameList");

	UCameraPossessManager_GetCurrentActiveModifyNameList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName UCameraPossessManager::GetCurrentActiveCameraPossessName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessName");

	UCameraPossessManager_GetCurrentActiveCameraPossessName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FCameraPossessData> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FCameraPossessData> UCameraPossessManager::GetCurrentActiveCameraPossessList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessList");

	UCameraPossessManager_GetCurrentActiveCameraPossessList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FCameraPossessData      ReturnValue                    (Parm, OutParm, ReturnParm)

struct FCameraPossessData UCameraPossessManager::GetCurrentActiveCameraPossessData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCurrentActiveCameraPossessData");

	UCameraPossessManager_GetCurrentActiveCameraPossessData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.GetCameraPossessDataByName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   InPossessName                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FCameraPossessData      ReturnValue                    (Parm, OutParm, ReturnParm)

struct FCameraPossessData UCameraPossessManager::GetCameraPossessDataByName(const struct FName& InPossessName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.GetCameraPossessDataByName");

	UCameraPossessManager_GetCameraPossessDataByName_Params params;
	params.InPossessName = InPossessName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.FindCameraPossess
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   InCameraPossessName            (Parm, ZeroConstructor, IsPlainOldData)
// struct FCameraPossessData      OutCameraPossessData           (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::FindCameraPossess(const struct FName& InCameraPossessName, struct FCameraPossessData* OutCameraPossessData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.FindCameraPossess");

	UCameraPossessManager_FindCameraPossess_Params params;
	params.InCameraPossessName = InCameraPossessName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutCameraPossessData != nullptr)
		*OutCameraPossessData = params.OutCameraPossessData;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.FindCameraModify
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FCameraPossessData      InPossessData                  (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   InCameraModifyName             (Parm, ZeroConstructor, IsPlainOldData)
// struct FCameraModifyData       OutCameraModifyData            (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::FindCameraModify(const struct FCameraPossessData& InPossessData, const struct FName& InCameraModifyName, struct FCameraModifyData* OutCameraModifyData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.FindCameraModify");

	UCameraPossessManager_FindCameraModify_Params params;
	params.InPossessData = InPossessData;
	params.InCameraModifyName = InCameraModifyName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutCameraModifyData != nullptr)
		*OutCameraModifyData = params.OutCameraModifyData;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.ApplyCameraModifyData
// (Final, Native, Protected, HasOutParms)
// Parameters:
// struct FCameraModifyData       InData                         (ConstParm, Parm, OutParm, ReferenceParm)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::ApplyCameraModifyData(const struct FCameraModifyData& InData, float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.ApplyCameraModifyData");

	UCameraPossessManager_ApplyCameraModifyData_Params params;
	params.InData = InData;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.AddOrRemoveModifyDataFromCurrentActiveList
// (Final, Native, Protected, HasOutParms)
// Parameters:
// struct FCameraModifyData       InModifyData                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           IsAdd                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           AutoRecalculateCameraModify    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ApplyImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::AddOrRemoveModifyDataFromCurrentActiveList(const struct FCameraModifyData& InModifyData, bool IsAdd, bool AutoRecalculateCameraModify, bool ApplyImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.AddOrRemoveModifyDataFromCurrentActiveList");

	UCameraPossessManager_AddOrRemoveModifyDataFromCurrentActiveList_Params params;
	params.InModifyData = InModifyData;
	params.IsAdd = IsAdd;
	params.AutoRecalculateCameraModify = AutoRecalculateCameraModify;
	params.ApplyImmediately = ApplyImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CameraPossessManager.AddDynamicCameraPossess
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FCameraPossessData      InCameraPossessData            (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           IsAutoPossess                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCameraPossessManager::AddDynamicCameraPossess(const struct FCameraPossessData& InCameraPossessData, bool IsAutoPossess)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.AddDynamicCameraPossess");

	UCameraPossessManager_AddDynamicCameraPossess_Params params;
	params.InCameraPossessData = InCameraPossessData;
	params.IsAutoPossess = IsAutoPossess;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CameraPossessManager.AddDynamicCameraModify
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   InCameraPossessName            (Parm, ZeroConstructor, IsPlainOldData)
// struct FCameraModifyData       InModifyData                   (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           IsAutoActive                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ApplyImmediately               (Parm, ZeroConstructor, IsPlainOldData)

void UCameraPossessManager::AddDynamicCameraModify(const struct FName& InCameraPossessName, const struct FCameraModifyData& InModifyData, bool IsAutoActive, bool ApplyImmediately)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CameraPossessManager.AddDynamicCameraModify");

	UCameraPossessManager_AddDynamicCameraModify_Params params;
	params.InCameraPossessName = InCameraPossessName;
	params.InModifyData = InModifyData;
	params.IsAutoActive = IsAutoActive;
	params.ApplyImmediately = ApplyImmediately;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffEventType.GetBuffInstance
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FBuffInstancedItem      OutOwnerBuffInstance           (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffEventType::GetBuffInstance(struct FBuffInstancedItem* OutOwnerBuffInstance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffEventType.GetBuffInstance");

	USTBaseBuffEventType_GetBuffInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutOwnerBuffInstance != nullptr)
		*OutOwnerBuffInstance = params.OutOwnerBuffInstance;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffEventType.Equals
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FSTBaseBuffEventContext Context                        (Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffEventType::Equals(struct FSTBaseBuffEventContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffEventType.Equals");

	USTBaseBuffEventType_Equals_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffEventType.DoAction
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// struct FSTBaseBuffEventContext Context                        (Parm, OutParm, ReferenceParm)
// class UUTSkillAction*          SkillAction                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffEventType::DoAction(class UUTSkillAction* SkillAction, struct FSTBaseBuffEventContext* Context)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffEventType.DoAction");

	USTBaseBuffEventType_DoAction_Params params;
	params.SkillAction = SkillAction;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Context != nullptr)
		*Context = params.Context;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.StopRecordingReplayByType
// (Native, Public, BlueprintCallable)
// Parameters:
// EPlaybackType                  ReplayType                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAEGameInstance::StopRecordingReplayByType(EPlaybackType ReplayType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.StopRecordingReplayByType");

	UUAEGameInstance_StopRecordingReplayByType_Params params;
	params.ReplayType = ReplayType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.StartRecordingReplayByType
// (Native, Public, BlueprintCallable)
// Parameters:
// EPlaybackType                  ReplayType                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSkipConditionCheck            (Parm, ZeroConstructor, IsPlainOldData)
// EPBRecordCond                  RecordCondition                (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 TargetName                     (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAEGameInstance::StartRecordingReplayByType(EPlaybackType ReplayType, bool bSkipConditionCheck, EPBRecordCond RecordCondition, const struct FString& TargetName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.StartRecordingReplayByType");

	UUAEGameInstance_StartRecordingReplayByType_Params params;
	params.ReplayType = ReplayType;
	params.bSkipConditionCheck = bSkipConditionCheck;
	params.RecordCondition = RecordCondition;
	params.TargetName = TargetName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.StartLocalReplayContex
// (Final, Exec, Native, Public, BlueprintCallable)

void UUAEGameInstance::StartLocalReplayContex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.StartLocalReplayContex");

	UUAEGameInstance_StartLocalReplayContex_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.PostFileToTGPA
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ExtraStr                       (Parm, ZeroConstructor)
// struct FString                 FilePath                       (Parm, ZeroConstructor)

void UUAEGameInstance::PostFileToTGPA(const struct FString& ExtraStr, const struct FString& FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.PostFileToTGPA");

	UUAEGameInstance_PostFileToTGPA_Params params;
	params.ExtraStr = ExtraStr;
	params.FilePath = FilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction Basic.UAEGameInstance.OnPlayerBeginOrEnd__DelegateSignature
// (MulticastDelegate, Public, Delegate)
// Parameters:
// class AActor*                  Actor                          (Parm, ZeroConstructor, IsPlainOldData)

void UUAEGameInstance::OnPlayerBeginOrEnd__DelegateSignature(class AActor* Actor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction Basic.UAEGameInstance.OnPlayerBeginOrEnd__DelegateSignature");

	UUAEGameInstance_OnPlayerBeginOrEnd__DelegateSignature_Params params;
	params.Actor = Actor;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.LocalReplayRecordingStop
// (Final, Exec, Native, Public, BlueprintCallable)

void UUAEGameInstance::LocalReplayRecordingStop()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.LocalReplayRecordingStop");

	UUAEGameInstance_LocalReplayRecordingStop_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.LocalReplayRecording
// (Final, Exec, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReplayFile                     (Parm, ZeroConstructor)

void UUAEGameInstance::LocalReplayRecording(const struct FString& ReplayFile)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.LocalReplayRecording");

	UUAEGameInstance_LocalReplayRecording_Params params;
	params.ReplayFile = ReplayFile;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.LocalReplayPlaying
// (Final, Exec, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReplayFile                     (Parm, ZeroConstructor)

void UUAEGameInstance::LocalReplayPlaying(const struct FString& ReplayFile)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.LocalReplayPlaying");

	UUAEGameInstance_LocalReplayPlaying_Params params;
	params.ReplayFile = ReplayFile;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.GetWeatherTime
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUAEGameInstance::GetWeatherTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.GetWeatherTime");

	UUAEGameInstance_GetWeatherTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.GetWeatherID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUAEGameInstance::GetWeatherID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.GetWeatherID");

	UUAEGameInstance_GetWeatherID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.GetGameID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAEGameInstance::GetGameID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.GetGameID");

	UUAEGameInstance_GetGameID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.GetDeviceLevel
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUAEGameInstance::GetDeviceLevel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.GetDeviceLevel");

	UUAEGameInstance_GetDeviceLevel_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.GetAssociatedFrontendHUD
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UFrontendHUD*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UFrontendHUD* UUAEGameInstance::GetAssociatedFrontendHUD()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.GetAssociatedFrontendHUD");

	UUAEGameInstance_GetAssociatedFrontendHUD_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEGameInstance.AkEvents
// (Final, Exec, Native, Public)

void UUAEGameInstance::AkEvents()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.AkEvents");

	UUAEGameInstance_AkEvents_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.AkBanks
// (Final, Exec, Native, Public)

void UUAEGameInstance::AkBanks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.AkBanks");

	UUAEGameInstance_AkBanks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEGameInstance.AddCmd
// (Final, Exec, Native, Public)
// Parameters:
// struct FString                 InCmd                          (Parm, ZeroConstructor)

void UUAEGameInstance::AddCmd(const struct FString& InCmd)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEGameInstance.AddCmd");

	UUAEGameInstance_AddCmd_Params params;
	params.InCmd = InCmd;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BasicPCReleasePure.ResetPCReleasePure
// (Native, Public, BlueprintCallable)

void UBasicPCReleasePure::ResetPCReleasePure()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicPCReleasePure.ResetPCReleasePure");

	UBasicPCReleasePure_ResetPCReleasePure_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BasicPCReleasePure.Reset_BP
// (Event, Public, BlueprintEvent)

void UBasicPCReleasePure::Reset_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicPCReleasePure.Reset_BP");

	UBasicPCReleasePure_Reset_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BasicPCReleasePure.Init_BP
// (Event, Public, BlueprintEvent)

void UBasicPCReleasePure::Init_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicPCReleasePure.Init_BP");

	UBasicPCReleasePure_Init_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AcrobaticsMovementComponent.SetVelocityInLocalSpace
// (Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 NewVelocity                    (Parm, IsPlainOldData)

void UAcrobaticsMovementComponent::SetVelocityInLocalSpace(const struct FVector& NewVelocity)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AcrobaticsMovementComponent.SetVelocityInLocalSpace");

	UAcrobaticsMovementComponent_SetVelocityInLocalSpace_Params params;
	params.NewVelocity = NewVelocity;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AcrobaticsMovementComponent.Reset
// (Final, Native, Public, BlueprintCallable)

void UAcrobaticsMovementComponent::Reset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AcrobaticsMovementComponent.Reset");

	UAcrobaticsMovementComponent_Reset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AcrobaticsMovementComponentPlus.OnRep_MovementTransform
// (Final, Native, Public)

void UAcrobaticsMovementComponentPlus::OnRep_MovementTransform()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AcrobaticsMovementComponentPlus.OnRep_MovementTransform");

	UAcrobaticsMovementComponentPlus_OnRep_MovementTransform_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ASyncLoadFileLoader.OnLoadCompleted
// (Native, Protected)
// Parameters:
// bool                           InResult                       (Parm, ZeroConstructor, IsPlainOldData)

void UASyncLoadFileLoader::OnLoadCompleted(bool InResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ASyncLoadFileLoader.OnLoadCompleted");

	UASyncLoadFileLoader_OnLoadCompleted_Params params;
	params.InResult = InResult;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ASyncLoadFileLoader.LoadFileToByteFromDisk
// (Final, Native, Private)
// Parameters:
// struct FString                 FilePath                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UASyncLoadFileLoader::LoadFileToByteFromDisk(const struct FString& FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ASyncLoadFileLoader.LoadFileToByteFromDisk");

	UASyncLoadFileLoader_LoadFileToByteFromDisk_Params params;
	params.FilePath = FilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ASyncLoadFileLoader.LoadFileAsync
// (Native, Public)
// Parameters:
// struct FString                 FilePath                       (Parm, ZeroConstructor)

void UASyncLoadFileLoader::LoadFileAsync(const struct FString& FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ASyncLoadFileLoader.LoadFileAsync");

	UASyncLoadFileLoader_LoadFileAsync_Params params;
	params.FilePath = FilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.UpdateRegisteredModifyAbleAttr
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FAttrRegisterItem       AttrRegistItem                 (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::UpdateRegisteredModifyAbleAttr(const struct FAttrRegisterItem& AttrRegistItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UpdateRegisteredModifyAbleAttr");

	UAttrModifyComponent_UpdateRegisteredModifyAbleAttr_Params params;
	params.AttrRegistItem = AttrRegistItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.UpdateModifyAbleAttrMaxValue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::UpdateModifyAbleAttrMaxValue(const struct FString& Name, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UpdateModifyAbleAttrMaxValue");

	UAttrModifyComponent_UpdateModifyAbleAttrMaxValue_Params params;
	params.Name = Name;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.UpdateCurClientModifierResValue
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FAttrModifyItem         ConfigAttrModifier             (Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::UpdateCurClientModifierResValue(struct FAttrModifyItem* ConfigAttrModifier)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UpdateCurClientModifierResValue");

	UAttrModifyComponent_UpdateCurClientModifierResValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ConfigAttrModifier != nullptr)
		*ConfigAttrModifier = params.ConfigAttrModifier;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.UnregisterModifyAbleAttr
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         AttrRegists                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::UnregisterModifyAbleAttr(TArray<struct FString> AttrRegists)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UnregisterModifyAbleAttr");

	UAttrModifyComponent_UnregisterModifyAbleAttr_Params params;
	params.AttrRegists = AttrRegists;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.UnregisterLocalCalculationVariableExecutor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ExecutorUniqueID               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::UnregisterLocalCalculationVariableExecutor(int ExecutorUniqueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UnregisterLocalCalculationVariableExecutor");

	UAttrModifyComponent_UnregisterLocalCalculationVariableExecutor_Params params;
	params.ExecutorUniqueID = ExecutorUniqueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.UnRegisterAllModifyAbleAttr
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::UnRegisterAllModifyAbleAttr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.UnRegisterAllModifyAbleAttr");

	UAttrModifyComponent_UnRegisterAllModifyAbleAttr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.SetValueToAttributeSafety
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::SetValueToAttributeSafety(const struct FString& AttrName, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.SetValueToAttributeSafety");

	UAttrModifyComponent_SetValueToAttributeSafety_Params params;
	params.AttrName = AttrName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.SetAttributeValueRange
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// float                          InMinValue                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          InMaxValue                     (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::SetAttributeValueRange(const struct FString& Name, float InMinValue, float InMaxValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.SetAttributeValueRange");

	UAttrModifyComponent_SetAttributeValueRange_Params params;
	params.Name = Name;
	params.InMinValue = InMinValue;
	params.InMaxValue = InMaxValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.SetAttributeInitialValue
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// float                          NewValue                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::SetAttributeInitialValue(const struct FString& AttrName, float NewValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.SetAttributeInitialValue");

	UAttrModifyComponent_SetAttributeInitialValue_Params params;
	params.AttrName = AttrName;
	params.NewValue = NewValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.SetAttributeGroup
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InGroup                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InRegister                     (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::SetAttributeGroup(int InGroup, bool InRegister)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.SetAttributeGroup");

	UAttrModifyComponent_SetAttributeGroup_Params params;
	params.InGroup = InGroup;
	params.InRegister = InRegister;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.ServerSetAttributeInitialValueSimple
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// float                          NewValue                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::ServerSetAttributeInitialValueSimple(const struct FString& AttrName, float NewValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ServerSetAttributeInitialValueSimple");

	UAttrModifyComponent_ServerSetAttributeInitialValueSimple_Params params;
	params.AttrName = AttrName;
	params.NewValue = NewValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.ServerRemoveModifierListAndCache
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::ServerRemoveModifierListAndCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ServerRemoveModifierListAndCache");

	UAttrModifyComponent_ServerRemoveModifierListAndCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.ServerAddCacheModifierList
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::ServerAddCacheModifierList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ServerAddCacheModifierList");

	UAttrModifyComponent_ServerAddCacheModifierList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.ReplaceModifyAbleAttr
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FAttrRegisterItem       AttrRegist                     (Parm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::ReplaceModifyAbleAttr(const struct FAttrRegisterItem& AttrRegist)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ReplaceModifyAbleAttr");

	UAttrModifyComponent_ReplaceModifyAbleAttr_Params params;
	params.AttrRegist = AttrRegist;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RemoveNewGameAttributeGroupByClass
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InClass                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::RemoveNewGameAttributeGroupByClass(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RemoveNewGameAttributeGroupByClass");

	UAttrModifyComponent_RemoveNewGameAttributeGroupByClass_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.RemoveDynamicModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrModifyId                   (Parm, ZeroConstructor)
// int                            IntAttrModifyID                (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::RemoveDynamicModifier(const struct FString& AttrModifyId, int IntAttrModifyID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RemoveDynamicModifier");

	UAttrModifyComponent_RemoveDynamicModifier_Params params;
	params.AttrModifyId = AttrModifyId;
	params.IntAttrModifyID = IntAttrModifyID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.RemoveAttrValueChangedDelegate
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyComponent::RemoveAttrValueChangedDelegate(const struct FName& AttrName, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RemoveAttrValueChangedDelegate");

	UAttrModifyComponent_RemoveAttrValueChangedDelegate_Params params;
	params.AttrName = AttrName;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.RemoveAllDynamicClientSimulateModifier
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::RemoveAllDynamicClientSimulateModifier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RemoveAllDynamicClientSimulateModifier");

	UAttrModifyComponent_RemoveAllDynamicClientSimulateModifier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.RegisterModifyAbleAttr
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FAttrRegisterItem> AttrRegists                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bSetAttrByOrigin               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::RegisterModifyAbleAttr(TArray<struct FAttrRegisterItem> AttrRegists, bool bSetAttrByOrigin)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterModifyAbleAttr");

	UAttrModifyComponent_RegisterModifyAbleAttr_Params params;
	params.AttrRegists = AttrRegists;
	params.bSetAttrByOrigin = bSetAttrByOrigin;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByObject
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  CalculationClass               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 InterfaceObj                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAttrModifyComponent::RegisterLocalCalculationVariableExecutorByObject(class UClass* CalculationClass, class UObject* InterfaceObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByObject");

	UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByObject_Params params;
	params.CalculationClass = CalculationClass;
	params.InterfaceObj = InterfaceObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByDelegate
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  CalculationClass               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAttrModifyComponent::RegisterLocalCalculationVariableExecutorByDelegate(class UClass* CalculationClass, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByDelegate");

	UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByDelegate_Params params;
	params.CalculationClass = CalculationClass;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  CalculationClass               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ExecutorClass                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAttrModifyComponent::RegisterLocalCalculationVariableExecutorByClass(class UClass* CalculationClass, class UClass* ExecutorClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterLocalCalculationVariableExecutorByClass");

	UAttrModifyComponent_RegisterLocalCalculationVariableExecutorByClass_Params params;
	params.CalculationClass = CalculationClass;
	params.ExecutorClass = ExecutorClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RegisterBPModifyAbleAttr
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 InOwner                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 RegistName                     (Parm, ZeroConstructor)
// struct FName                   ValueName                      (Parm, ZeroConstructor, IsPlainOldData)
// EAttrVariableType              ValueType                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InHasReplicatedTag             (Parm, ZeroConstructor, IsPlainOldData)
// float                          InMaxValue                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          InMinValue                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::RegisterBPModifyAbleAttr(class UObject* InOwner, const struct FString& RegistName, const struct FName& ValueName, EAttrVariableType ValueType, bool InHasReplicatedTag, float InMaxValue, float InMinValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterBPModifyAbleAttr");

	UAttrModifyComponent_RegisterBPModifyAbleAttr_Params params;
	params.InOwner = InOwner;
	params.RegistName = RegistName;
	params.ValueName = ValueName;
	params.ValueType = ValueType;
	params.InHasReplicatedTag = InHasReplicatedTag;
	params.InMaxValue = InMaxValue;
	params.InMinValue = InMinValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.RegisterAttributesFromTable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InGroup                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::RegisterAttributesFromTable(int InGroup)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.RegisterAttributesFromTable");

	UAttrModifyComponent_RegisterAttributesFromTable_Params params;
	params.InGroup = InGroup;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.OnSwitchingDS
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class APlayerController*       InPC                           (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::OnSwitchingDS(class APlayerController* InPC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnSwitchingDS");

	UAttrModifyComponent_OnSwitchingDS_Params params;
	params.InPC = InPC;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnRep_DynamicModifierList_IDs
// (Final, Native, Protected)

void UAttrModifyComponent::OnRep_DynamicModifierList_IDs()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnRep_DynamicModifierList_IDs");

	UAttrModifyComponent_OnRep_DynamicModifierList_IDs_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnRep_DynamicModifierList
// (Native, Event, Protected, BlueprintEvent)

void UAttrModifyComponent::OnRep_DynamicModifierList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnRep_DynamicModifierList");

	UAttrModifyComponent_OnRep_DynamicModifierList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnRep_AttrModifyStateList
// (Native, Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// TArray<unsigned char>          PrevStateList                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAttrModifyComponent::OnRep_AttrModifyStateList(TArray<unsigned char> PrevStateList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnRep_AttrModifyStateList");

	UAttrModifyComponent_OnRep_AttrModifyStateList_Params params;
	params.PrevStateList = PrevStateList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnRep_AttrModifyStateBitList
// (Native, Event, Protected, BlueprintEvent)

void UAttrModifyComponent::OnRep_AttrModifyStateBitList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnRep_AttrModifyStateBitList");

	UAttrModifyComponent_OnRep_AttrModifyStateBitList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnRep_AttrModifyGroupStateList
// (Native, Event, Protected, BlueprintEvent)

void UAttrModifyComponent::OnRep_AttrModifyGroupStateList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnRep_AttrModifyGroupStateList");

	UAttrModifyComponent_OnRep_AttrModifyGroupStateList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnOwnerPreRecycled
// (Final, Native, Public)
// Parameters:
// class AActor*                  InRecycledActor                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bPersistentPool                (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::OnOwnerPreRecycled(class AActor* InRecycledActor, bool bPersistentPool)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnOwnerPreRecycled");

	UAttrModifyComponent_OnOwnerPreRecycled_Params params;
	params.InRecycledActor = InRecycledActor;
	params.bPersistentPool = bPersistentPool;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.OnMaxAttributeValueChanged
// (Final, Native, Public, HasOutParms)
// Parameters:
// struct FName                   InAttrName                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          CurValue                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::OnMaxAttributeValueChanged(const struct FName& InAttrName, float CurValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.OnMaxAttributeValueChanged");

	UAttrModifyComponent_OnMaxAttributeValueChanged_Params params;
	params.InAttrName = InAttrName;
	params.CurValue = CurValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction Basic.AttrModifyComponent.OnBatchResLoaded__DelegateSignature
// (MulticastDelegate, Public, Delegate)
// Parameters:
// int                            ReqID                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)

void UAttrModifyComponent::OnBatchResLoaded__DelegateSignature(int ReqID, const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction Basic.AttrModifyComponent.OnBatchResLoaded__DelegateSignature");

	UAttrModifyComponent_OnBatchResLoaded__DelegateSignature_Params params;
	params.ReqID = ReqID;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction Basic.AttrModifyComponent.OnAttrModifiedEvent__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// TArray<struct FAttrAffected>   AffectedAttrS                  (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAttrModifyComponent::OnAttrModifiedEvent__DelegateSignature(TArray<struct FAttrAffected> AffectedAttrS)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction Basic.AttrModifyComponent.OnAttrModifiedEvent__DelegateSignature");

	UAttrModifyComponent_OnAttrModifiedEvent__DelegateSignature_Params params;
	params.AffectedAttrS = AffectedAttrS;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.HasRegisterAttr
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::HasRegisterAttr(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.HasRegisterAttr");

	UAttrModifyComponent_HasRegisterAttr_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.HasNewGameAttributeGroupByClass
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InClass                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::HasNewGameAttributeGroupByClass(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.HasNewGameAttributeGroupByClass");

	UAttrModifyComponent_HasNewGameAttributeGroupByClass_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.HasDynamicModifier
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 AttrModifyId                   (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::HasDynamicModifier(const struct FString& AttrModifyId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.HasDynamicModifier");

	UAttrModifyComponent_HasDynamicModifier_Params params;
	params.AttrModifyId = AttrModifyId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetNewGameAttributeGroupInstances
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<class UGameAttributeGroup*> ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<class UGameAttributeGroup*> UAttrModifyComponent::GetNewGameAttributeGroupInstances()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetNewGameAttributeGroupInstances");

	UAttrModifyComponent_GetNewGameAttributeGroupInstances_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetLocalCalculationVariableExecutor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ExecutorUniqueID               (Parm, ZeroConstructor, IsPlainOldData)
// class ULocalCalculationVariableExecutor* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class ULocalCalculationVariableExecutor* UAttrModifyComponent::GetLocalCalculationVariableExecutor(int ExecutorUniqueID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetLocalCalculationVariableExecutor");

	UAttrModifyComponent_GetLocalCalculationVariableExecutor_Params params;
	params.ExecutorUniqueID = ExecutorUniqueID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetDynamicModifierRepList
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TArray<struct FAttrModifyItem> ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<struct FAttrModifyItem> UAttrModifyComponent::GetDynamicModifierRepList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetDynamicModifierRepList");

	UAttrModifyComponent_GetDynamicModifierRepList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetConfigAttrModifyGroupList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FAttrModifyGroupItem> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FAttrModifyGroupItem> UAttrModifyComponent::GetConfigAttrModifyGroupList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetConfigAttrModifyGroupList");

	UAttrModifyComponent_GetConfigAttrModifyGroupList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttrModifyItemByItemName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrModifyItemName             (Parm, ZeroConstructor)
// struct FAttrModifyItem         OutItem                        (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::GetAttrModifyItemByItemName(const struct FString& AttrModifyItemName, struct FAttrModifyItem* OutItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttrModifyItemByItemName");

	UAttrModifyComponent_GetAttrModifyItemByItemName_Params params;
	params.AttrModifyItemName = AttrModifyItemName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutItem != nullptr)
		*OutItem = params.OutItem;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeValueMin
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeValueMin(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeValueMin");

	UAttrModifyComponent_GetAttributeValueMin_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeValueMax
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeValueMax(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeValueMax");

	UAttrModifyComponent_GetAttributeValueMax_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeValueByContainerRef
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FGameAttributeContainer AttrContainer                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeValueByContainerRef(const struct FGameAttributeContainer& AttrContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeValueByContainerRef");

	UAttrModifyComponent_GetAttributeValueByContainerRef_Params params;
	params.AttrContainer = AttrContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeValue
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeValue(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeValue");

	UAttrModifyComponent_GetAttributeValue_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeOriginValue
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeOriginValue(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeOriginValue");

	UAttrModifyComponent_GetAttributeOriginValue_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAttributeInitialValue
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyComponent::GetAttributeInitialValue(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAttributeInitialValue");

	UAttrModifyComponent_GetAttributeInitialValue_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.GetAffectedInfosByAttrName
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// TMap<struct FName, float>      ModifyItemNameToAddedValue     (Parm, OutParm, ZeroConstructor)

void UAttrModifyComponent::GetAffectedInfosByAttrName(const struct FString& AttrName, TMap<struct FName, float>* ModifyItemNameToAddedValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.GetAffectedInfosByAttrName");

	UAttrModifyComponent_GetAffectedInfosByAttrName_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ModifyItemNameToAddedValue != nullptr)
		*ModifyItemNameToAddedValue = params.ModifyItemNameToAddedValue;
}


// Function Basic.AttrModifyComponent.EnableAttrModifiers
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         AttrModifyItemNames            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ModifierSuffix                 (Parm, ZeroConstructor)

void UAttrModifyComponent::EnableAttrModifiers(TArray<struct FString> AttrModifyItemNames, bool bForceNetUpdate, const struct FString& ModifierSuffix)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.EnableAttrModifiers");

	UAttrModifyComponent_EnableAttrModifiers_Params params;
	params.AttrModifyItemNames = AttrModifyItemNames;
	params.bForceNetUpdate = bForceNetUpdate;
	params.ModifierSuffix = ModifierSuffix;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.EnableAttrModifierGroupByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::EnableAttrModifierGroupByIndex(int GroupIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.EnableAttrModifierGroupByIndex");

	UAttrModifyComponent_EnableAttrModifierGroupByIndex_Params params;
	params.GroupIndex = GroupIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.EnableAttrModifierByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ModifyConfigIndex              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::EnableAttrModifierByIndex(int ModifyConfigIndex, bool bForceNetUpdate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.EnableAttrModifierByIndex");

	UAttrModifyComponent_EnableAttrModifierByIndex_Params params;
	params.ModifyConfigIndex = ModifyConfigIndex;
	params.bForceNetUpdate = bForceNetUpdate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.EnableAttrModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrModifyItemName             (Parm, ZeroConstructor)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::EnableAttrModifier(const struct FString& AttrModifyItemName, bool bForceNetUpdate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.EnableAttrModifier");

	UAttrModifyComponent_EnableAttrModifier_Params params;
	params.AttrModifyItemName = AttrModifyItemName;
	params.bForceNetUpdate = bForceNetUpdate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.EnableAllAttrModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::EnableAllAttrModifier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.EnableAllAttrModifier");

	UAttrModifyComponent_EnableAllAttrModifier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.DisableModifierToActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  TargetActor                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::DisableModifierToActor(class AActor* TargetActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableModifierToActor");

	UAttrModifyComponent_DisableModifierToActor_Params params;
	params.TargetActor = TargetActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.DisableAttrModifiers
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         AttrModifyItemNames            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ModifierSuffix                 (Parm, ZeroConstructor)

void UAttrModifyComponent::DisableAttrModifiers(TArray<struct FString> AttrModifyItemNames, bool bForceNetUpdate, const struct FString& ModifierSuffix)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAttrModifiers");

	UAttrModifyComponent_DisableAttrModifiers_Params params;
	params.AttrModifyItemNames = AttrModifyItemNames;
	params.bForceNetUpdate = bForceNetUpdate;
	params.ModifierSuffix = ModifierSuffix;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.DisableAttrModifierGroupByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            GroupIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::DisableAttrModifierGroupByIndex(int GroupIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAttrModifierGroupByIndex");

	UAttrModifyComponent_DisableAttrModifierGroupByIndex_Params params;
	params.GroupIndex = GroupIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.DisableAttrModifierByIndex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ModifyConfigIndex              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bRecycled                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::DisableAttrModifierByIndex(int ModifyConfigIndex, bool bForceNetUpdate, bool bRecycled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAttrModifierByIndex");

	UAttrModifyComponent_DisableAttrModifierByIndex_Params params;
	params.ModifyConfigIndex = ModifyConfigIndex;
	params.bForceNetUpdate = bForceNetUpdate;
	params.bRecycled = bRecycled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.DisableAttrModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrModifyItemName             (Parm, ZeroConstructor)
// bool                           bForceNetUpdate                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::DisableAttrModifier(const struct FString& AttrModifyItemName, bool bForceNetUpdate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAttrModifier");

	UAttrModifyComponent_DisableAttrModifier_Params params;
	params.AttrModifyItemName = AttrModifyItemName;
	params.bForceNetUpdate = bForceNetUpdate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.DisableAllClientSimulateAttrModifier
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::DisableAllClientSimulateAttrModifier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAllClientSimulateAttrModifier");

	UAttrModifyComponent_DisableAllClientSimulateAttrModifier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.DisableAllAttrModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bRecycled                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::DisableAllAttrModifier(bool bRecycled)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.DisableAllAttrModifier");

	UAttrModifyComponent_DisableAllAttrModifier_Params params;
	params.bRecycled = bRecycled;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.ClientLocalRemoveModifierListAndCache
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::ClientLocalRemoveModifierListAndCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ClientLocalRemoveModifierListAndCache");

	UAttrModifyComponent_ClientLocalRemoveModifierListAndCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.ClientLocalAddCacheModifierList
// (Final, Native, Public, BlueprintCallable)

void UAttrModifyComponent::ClientLocalAddCacheModifierList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ClientLocalAddCacheModifierList");

	UAttrModifyComponent_ClientLocalAddCacheModifierList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.ClientDisableDynimacModifierToActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  TargetActor                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::ClientDisableDynimacModifierToActor(class AActor* TargetActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.ClientDisableDynimacModifierToActor");

	UAttrModifyComponent_ClientDisableDynimacModifierToActor_Params params;
	params.TargetActor = TargetActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.AttributeHasReplicated
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::AttributeHasReplicated(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AttributeHasReplicated");

	UAttrModifyComponent_AttributeHasReplicated_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.AddValueToAttribute
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyComponent::AddValueToAttribute(const struct FString& AttrName, float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddValueToAttribute");

	UAttrModifyComponent_AddValueToAttribute_Params params;
	params.AttrName = AttrName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.AddNewGameAttributeGroupByClass
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InClass                        (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyComponent::AddNewGameAttributeGroupByClass(class UClass* InClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddNewGameAttributeGroupByClass");

	UAttrModifyComponent_AddNewGameAttributeGroupByClass_Params params;
	params.InClass = InClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// EAttrOperator                  ModifierOp                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          ModifierValue                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OptionalModifyItemNameID       (ConstParm, Parm, ZeroConstructor)
// bool                           bRepAttrModify                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAttrModifyComponent::AddDynamicModifierBySimpleData(const struct FString& AttrName, EAttrOperator ModifierOp, float ModifierValue, const struct FString& OptionalModifyItemNameID, bool bRepAttrModify)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleData");

	UAttrModifyComponent_AddDynamicModifierBySimpleData_Params params;
	params.AttrName = AttrName;
	params.ModifierOp = ModifierOp;
	params.ModifierValue = ModifierValue;
	params.OptionalModifyItemNameID = OptionalModifyItemNameID;
	params.bRepAttrModify = bRepAttrModify;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleConfig
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FAttrModifyItemSimple   ModifyConfig                   (Parm)
// struct FString                 OptionalModifyItemNameID       (ConstParm, Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAttrModifyComponent::AddDynamicModifierBySimpleConfig(const struct FAttrModifyItemSimple& ModifyConfig, const struct FString& OptionalModifyItemNameID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddDynamicModifierBySimpleConfig");

	UAttrModifyComponent_AddDynamicModifierBySimpleConfig_Params params;
	params.ModifyConfig = ModifyConfig;
	params.OptionalModifyItemNameID = OptionalModifyItemNameID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyComponent.AddDynamicModifier
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FAttrModifyItem         AttrModifyItem                 (Parm)

void UAttrModifyComponent::AddDynamicModifier(const struct FAttrModifyItem& AttrModifyItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddDynamicModifier");

	UAttrModifyComponent_AddDynamicModifier_Params params;
	params.AttrModifyItem = AttrModifyItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.AddConfigAttrModifyItem
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FAttrModifyItem         NewItem                        (ConstParm, Parm, OutParm, ReferenceParm)

void UAttrModifyComponent::AddConfigAttrModifyItem(const struct FAttrModifyItem& NewItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddConfigAttrModifyItem");

	UAttrModifyComponent_AddConfigAttrModifyItem_Params params;
	params.NewItem = NewItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyComponent.AddAttrValueChangedDelegate
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyComponent::AddAttrValueChangedDelegate(const struct FName& AttrName, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyComponent.AddAttrValueChangedDelegate");

	UAttrModifyComponent_AddAttrValueChangedDelegate_Params params;
	params.AttrName = AttrName;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.UseBlueprintImplementationInsteadOfNativeImplementation
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyFunctionLibrary::UseBlueprintImplementationInsteadOfNativeImplementation()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.UseBlueprintImplementationInsteadOfNativeImplementation");

	UAttrModifyFunctionLibrary_UseBlueprintImplementationInsteadOfNativeImplementation_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.SetupAttrContainerNameCache
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameAttributeContainer AttrContainer                  (Parm, OutParm, ReferenceParm)

void UAttrModifyFunctionLibrary::SetupAttrContainerNameCache(struct FGameAttributeContainer* AttrContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.SetupAttrContainerNameCache");

	UAttrModifyFunctionLibrary_SetupAttrContainerNameCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AttrContainer != nullptr)
		*AttrContainer = params.AttrContainer;
}


// Function Basic.AttrModifyFunctionLibrary.SetAttrValueByContainer
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// float                          NewVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::SetAttrValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, float NewVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.SetAttrValueByContainer");

	UAttrModifyFunctionLibrary_SetAttrValueByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;
	params.NewVal = NewVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.SetAttrValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          NewVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::SetAttrValue(class UObject* ModifiedTarget, const struct FString& AttrName, float NewVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.SetAttrValue");

	UAttrModifyFunctionLibrary_SetAttrValue_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;
	params.NewVal = NewVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.SetAttributeGroup
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            Group                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bRegister                      (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::SetAttributeGroup(class UObject* ModifiedTarget, int Group, bool bRegister)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.SetAttributeGroup");

	UAttrModifyFunctionLibrary_SetAttributeGroup_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.Group = Group;
	params.bRegister = bRegister;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegateByContainer
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyFunctionLibrary::RemoveAttrValueChangedDelegateByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegateByContainer");

	UAttrModifyFunctionLibrary_RemoveAttrValueChangedDelegateByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyFunctionLibrary::RemoveAttrValueChangedDelegate(class UObject* ModifiedTarget, const struct FName& AttrName, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.RemoveAttrValueChangedDelegate");

	UAttrModifyFunctionLibrary_RemoveAttrValueChangedDelegate_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.RegisterModifiedAttribute
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FAttrRegisterItem       NewAttribute                   (ConstParm, Parm, OutParm, ReferenceParm)

void UAttrModifyFunctionLibrary::RegisterModifiedAttribute(class UObject* ModifiedTarget, const struct FAttrRegisterItem& NewAttribute)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.RegisterModifiedAttribute");

	UAttrModifyFunctionLibrary_RegisterModifiedAttribute_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.NewAttribute = NewAttribute;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyData
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 ModifyAttr                     (Parm, ZeroConstructor)
// struct FString                 ComponentClassName             (Parm, ZeroConstructor)
// EAttrOperator                  Operator                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          ModifyValue                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FWeaponAttrModifyData   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FWeaponAttrModifyData UAttrModifyFunctionLibrary::MakeWeaponAttrModifyData(const struct FString& ModifyAttr, const struct FString& ComponentClassName, EAttrOperator Operator, float ModifyValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyData");

	UAttrModifyFunctionLibrary_MakeWeaponAttrModifyData_Params params;
	params.ModifyAttr = ModifyAttr;
	params.ComponentClassName = ComponentClassName;
	params.Operator = Operator;
	params.ModifyValue = ModifyValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyConfig
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 ModifyConfigID                 (Parm, ZeroConstructor)
// TArray<struct FWeaponAttrModifyData> WeaponAttrModifiers            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FWeaponAttrModifyConfig ReturnValue                    (Parm, OutParm, ReturnParm)

struct FWeaponAttrModifyConfig UAttrModifyFunctionLibrary::MakeWeaponAttrModifyConfig(const struct FString& ModifyConfigID, TArray<struct FWeaponAttrModifyData> WeaponAttrModifiers)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.MakeWeaponAttrModifyConfig");

	UAttrModifyFunctionLibrary_MakeWeaponAttrModifyConfig_Params params;
	params.ModifyConfigID = ModifyConfigID;
	params.WeaponAttrModifiers = WeaponAttrModifiers;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItemFromPropertyPath
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 PropertyPath                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FAttrRegisterItem       OutAttrRegisterItem            (Parm, OutParm)
// struct FString                 AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyFunctionLibrary::MakeAttrRegisterItemFromPropertyPath(class UObject* Object, const struct FString& PropertyPath, const struct FString& AttrName, struct FAttrRegisterItem* OutAttrRegisterItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItemFromPropertyPath");

	UAttrModifyFunctionLibrary_MakeAttrRegisterItemFromPropertyPath_Params params;
	params.Object = Object;
	params.PropertyPath = PropertyPath;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutAttrRegisterItem != nullptr)
		*OutAttrRegisterItem = params.OutAttrRegisterItem;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItem
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 InOwner                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// EAttrVariableType              AttrVariableType               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bHasReplicatedTag              (Parm, ZeroConstructor, IsPlainOldData)
// float                          MaxValue                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          MinValue                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          OriginValue                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FAttrRegisterItem       ReturnValue                    (Parm, OutParm, ReturnParm)

struct FAttrRegisterItem UAttrModifyFunctionLibrary::MakeAttrRegisterItem(class UObject* InOwner, const struct FString& AttrName, EAttrVariableType AttrVariableType, bool bHasReplicatedTag, float MaxValue, float MinValue, float OriginValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.MakeAttrRegisterItem");

	UAttrModifyFunctionLibrary_MakeAttrRegisterItem_Params params;
	params.InOwner = InOwner;
	params.AttrName = AttrName;
	params.AttrVariableType = AttrVariableType;
	params.bHasReplicatedTag = bHasReplicatedTag;
	params.MaxValue = MaxValue;
	params.MinValue = MinValue;
	params.OriginValue = OriginValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.MakeAttrModifyItem
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 ModifyItemName                 (Parm, ZeroConstructor)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// struct FString                 ComponentClassName             (Parm, ZeroConstructor)
// struct FString                 ComponentTag                   (Parm, ZeroConstructor)
// EAttrOperator                  ModifyOperator                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          ModifierValue                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bLocalModify                   (Parm, ZeroConstructor, IsPlainOldData)
// EAttrIntConvertType            IntConvertType                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FAttrModifyItem         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FAttrModifyItem UAttrModifyFunctionLibrary::MakeAttrModifyItem(const struct FString& ModifyItemName, const struct FString& AttrName, const struct FString& ComponentClassName, const struct FString& ComponentTag, EAttrOperator ModifyOperator, float ModifierValue, bool bLocalModify, EAttrIntConvertType IntConvertType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.MakeAttrModifyItem");

	UAttrModifyFunctionLibrary_MakeAttrModifyItem_Params params;
	params.ModifyItemName = ModifyItemName;
	params.AttrName = AttrName;
	params.ComponentClassName = ComponentClassName;
	params.ComponentTag = ComponentTag;
	params.ModifyOperator = ModifyOperator;
	params.ModifierValue = ModifierValue;
	params.bLocalModify = bLocalModify;
	params.IntConvertType = IntConvertType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.IsGameAttributeValid
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FGameAttributeContainer GameAttribute                  (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyFunctionLibrary::IsGameAttributeValid(const struct FGameAttributeContainer& GameAttribute)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.IsGameAttributeValid");

	UAttrModifyFunctionLibrary_IsGameAttributeValid_Params params;
	params.GameAttribute = GameAttribute;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttrModifyRelevantActors
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class AActor*>          RelevantActors                 (Parm, OutParm, ZeroConstructor)

void UAttrModifyFunctionLibrary::GetAttrModifyRelevantActors(class UObject* ModifiedTarget, TArray<class AActor*>* RelevantActors)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttrModifyRelevantActors");

	UAttrModifyFunctionLibrary_GetAttrModifyRelevantActors_Params params;
	params.ModifiedTarget = ModifiedTarget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RelevantActors != nullptr)
		*RelevantActors = params.RelevantActors;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttrModifyComponent
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// class UAttrModifyComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAttrModifyComponent* UAttrModifyFunctionLibrary::GetAttrModifyComponent(class UObject* ModifiedTarget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttrModifyComponent");

	UAttrModifyFunctionLibrary_GetAttrModifyComponent_Params params;
	params.ModifiedTarget = ModifiedTarget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValuePercentage
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValuePercentage(class UObject* ModifiedTarget, const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValuePercentage");

	UAttrModifyFunctionLibrary_GetAttributeValuePercentage_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMin
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueMin(class UObject* ModifiedTarget, const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMin");

	UAttrModifyFunctionLibrary_GetAttributeValueMin_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMaxByContainer
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueMaxByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMaxByContainer");

	UAttrModifyFunctionLibrary_GetAttributeValueMaxByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMax
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueMax(class UObject* ModifiedTarget, const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueMax");

	UAttrModifyFunctionLibrary_GetAttributeValueMax_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueByName(class UObject* ModifiedTarget, const struct FName& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByName");

	UAttrModifyFunctionLibrary_GetAttributeValueByName_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainerRef
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueByContainerRef(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainerRef");

	UAttrModifyFunctionLibrary_GetAttributeValueByContainerRef_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainer
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValueByContainer");

	UAttrModifyFunctionLibrary_GetAttributeValueByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.GetAttributeValue
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyFunctionLibrary::GetAttributeValue(class UObject* ModifiedTarget, const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.GetAttributeValue");

	UAttrModifyFunctionLibrary_GetAttributeValue_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_ToString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FAttrModifyItem         AttrModifyItem                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAttrModifyFunctionLibrary::AttrModifyItem_ToString(const struct FAttrModifyItem& AttrModifyItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_ToString");

	UAttrModifyFunctionLibrary_AttrModifyItem_ToString_Params params;
	params.AttrModifyItem = AttrModifyItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_RemoveModify
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FAttrModifyItem         AttrModifyItem                 (Parm, OutParm, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::AttrModifyItem_RemoveModify(int Index, struct FAttrModifyItem* AttrModifyItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_RemoveModify");

	UAttrModifyFunctionLibrary_AttrModifyItem_RemoveModify_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AttrModifyItem != nullptr)
		*AttrModifyItem = params.AttrModifyItem;
}


// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetOperatorName
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FAttrModifyItem         AttrModifyItem                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UAttrModifyFunctionLibrary::AttrModifyItem_GetOperatorName(const struct FAttrModifyItem& AttrModifyItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetOperatorName");

	UAttrModifyFunctionLibrary_AttrModifyItem_GetOperatorName_Params params;
	params.AttrModifyItem = AttrModifyItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetAffectTargetCachIndex
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FAttrModifyItem         AttrModifyItem                 (ConstParm, Parm, OutParm, ReferenceParm)
// class AActor*                  Target                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    OutIndex                       (Parm, OutParm, ZeroConstructor)

void UAttrModifyFunctionLibrary::AttrModifyItem_GetAffectTargetCachIndex(const struct FAttrModifyItem& AttrModifyItem, class AActor* Target, TArray<int>* OutIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_GetAffectTargetCachIndex");

	UAttrModifyFunctionLibrary_AttrModifyItem_GetAffectTargetCachIndex_Params params;
	params.AttrModifyItem = AttrModifyItem;
	params.Target = Target;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutIndex != nullptr)
		*OutIndex = params.OutIndex;
}


// Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_Equals
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FAttrModifyItem         A                              (ConstParm, Parm, OutParm, ReferenceParm)
// struct FAttrModifyItem         B                              (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAttrModifyFunctionLibrary::AttrModifyItem_Equals(const struct FAttrModifyItem& A, const struct FAttrModifyItem& B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AttrModifyItem_Equals");

	UAttrModifyFunctionLibrary_AttrModifyItem_Equals_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegateByContainer
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyFunctionLibrary::AddAttrValueChangedDelegateByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegateByContainer");

	UAttrModifyFunctionLibrary_AddAttrValueChangedDelegateByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   AttrName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UAttrModifyFunctionLibrary::AddAttrValueChangedDelegate(class UObject* ModifiedTarget, const struct FName& AttrName, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AddAttrValueChangedDelegate");

	UAttrModifyFunctionLibrary_AddAttrValueChangedDelegate_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.AddAttrValueByContainer
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameAttributeContainer AttrContainer                  (Parm)
// float                          NewVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::AddAttrValueByContainer(class UObject* ModifiedTarget, const struct FGameAttributeContainer& AttrContainer, float NewVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AddAttrValueByContainer");

	UAttrModifyFunctionLibrary_AddAttrValueByContainer_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrContainer = AttrContainer;
	params.NewVal = NewVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyFunctionLibrary.AddAttrValue
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ModifiedTarget                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          AddVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyFunctionLibrary::AddAttrValue(class UObject* ModifiedTarget, const struct FString& AttrName, float AddVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyFunctionLibrary.AddAttrValue");

	UAttrModifyFunctionLibrary_AddAttrValue_Params params;
	params.ModifiedTarget = ModifiedTarget;
	params.AttrName = AttrName;
	params.AddVal = AddVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyInterface.SetAttrValue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          NewVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyInterface::SetAttrValue(const struct FString& AttrName, float NewVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.SetAttrValue");

	UAttrModifyInterface_SetAttrValue_Params params;
	params.AttrName = AttrName;
	params.NewVal = NewVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyInterface.SetAttributeGroup
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            InGroup                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           InRegister                     (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyInterface::SetAttributeGroup(int InGroup, bool InRegister)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.SetAttributeGroup");

	UAttrModifyInterface_SetAttributeGroup_Params params;
	params.InGroup = InGroup;
	params.InRegister = InRegister;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.AttrModifyInterface.GetAttrModifyRelevantActors
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// TArray<class AActor*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class AActor*> UAttrModifyInterface::GetAttrModifyRelevantActors()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttrModifyRelevantActors");

	UAttrModifyInterface_GetAttrModifyRelevantActors_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.GetAttrModifyComponent
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UAttrModifyComponent*    ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UAttrModifyComponent* UAttrModifyInterface::GetAttrModifyComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttrModifyComponent");

	UAttrModifyInterface_GetAttrModifyComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.GetAttributeValuePercentage
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyInterface::GetAttributeValuePercentage(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttributeValuePercentage");

	UAttrModifyInterface_GetAttributeValuePercentage_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.GetAttributeValueMin
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyInterface::GetAttributeValueMin(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttributeValueMin");

	UAttrModifyInterface_GetAttributeValueMin_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.GetAttributeValueMax
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyInterface::GetAttributeValueMax(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttributeValueMax");

	UAttrModifyInterface_GetAttributeValueMax_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.GetAttributeValue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAttrModifyInterface::GetAttributeValue(const struct FString& AttrName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.GetAttributeValue");

	UAttrModifyInterface_GetAttributeValue_Params params;
	params.AttrName = AttrName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.AttrModifyInterface.AddAttrValue
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 AttrName                       (Parm, ZeroConstructor)
// float                          AddVal                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UAttrModifyInterface::AddAttrValue(const struct FString& AttrName, float AddVal, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.AttrModifyInterface.AddAttrValue");

	UAttrModifyInterface_AddAttrValue_Params params;
	params.AttrName = AttrName;
	params.AddVal = AddVal;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.LocalCalculationVariableExecutor.GetValidModifiers
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FGameMagnitudeContext   Context                        (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FAttrModifyItemSimple> RetModifiers                   (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ULocalCalculationVariableExecutor::GetValidModifiers(const struct FGameMagnitudeContext& Context, TArray<struct FAttrModifyItemSimple>* RetModifiers)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.LocalCalculationVariableExecutor.GetValidModifiers");

	ULocalCalculationVariableExecutor_GetValidModifiers_Params params;
	params.Context = Context;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RetModifiers != nullptr)
		*RetModifiers = params.RetModifiers;

	return params.ReturnValue;
}


// Function Basic.BarrageHUDDrawObject.OnDrawHUD
// (Final, Native, Public)
// Parameters:
// class AHUD*                    HUD                            (Parm, ZeroConstructor, IsPlainOldData)
// class UCanvas*                 Canvas                         (Parm, ZeroConstructor, IsPlainOldData)

void UBarrageHUDDrawObject::OnDrawHUD(class AHUD* HUD, class UCanvas* Canvas)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageHUDDrawObject.OnDrawHUD");

	UBarrageHUDDrawObject_OnDrawHUD_Params params;
	params.HUD = HUD;
	params.Canvas = Canvas;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.SetVisable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           IsVisable                      (Parm, ZeroConstructor, IsPlainOldData)

void UBarrageMgrComponent::SetVisable(bool IsVisable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.SetVisable");

	UBarrageMgrComponent_SetVisable_Params params;
	params.IsVisable = IsVisable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.SetPause
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           IsPause                        (Parm, ZeroConstructor, IsPlainOldData)

void UBarrageMgrComponent::SetPause(bool IsPause)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.SetPause");

	UBarrageMgrComponent_SetPause_Params params;
	params.IsPause = IsPause;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.SetNeedDecodeMsg
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NeedDecodeMsg                  (Parm, ZeroConstructor, IsPlainOldData)

void UBarrageMgrComponent::SetNeedDecodeMsg(bool NeedDecodeMsg)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.SetNeedDecodeMsg");

	UBarrageMgrComponent_SetNeedDecodeMsg_Params params;
	params.NeedDecodeMsg = NeedDecodeMsg;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.OnLoadFontDone
// (Final, Native, Public)

void UBarrageMgrComponent::OnLoadFontDone()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.OnLoadFontDone");

	UBarrageMgrComponent_OnLoadFontDone_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.OnEmojiCompleted
// (Final, Native, Private)
// Parameters:
// int                            InEmojiIndex                   (Parm, ZeroConstructor, IsPlainOldData)

void UBarrageMgrComponent::OnEmojiCompleted(int InEmojiIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.OnEmojiCompleted");

	UBarrageMgrComponent_OnEmojiCompleted_Params params;
	params.InEmojiIndex = InEmojiIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BarrageMgrComponent.GetTestBarrageInterval
// (Final, Native, Public)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBarrageMgrComponent::GetTestBarrageInterval()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.GetTestBarrageInterval");

	UBarrageMgrComponent_GetTestBarrageInterval_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BarrageMgrComponent.GetTestBarrageCount
// (Final, Native, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBarrageMgrComponent::GetTestBarrageCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.GetTestBarrageCount");

	UBarrageMgrComponent_GetTestBarrageCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BarrageMgrComponent.AddCommentRecord
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 InRecord                       (Parm, ZeroConstructor)
// int                            RunSpeed                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          InPositionH                    (Parm, ZeroConstructor, IsPlainOldData)
// float                          InScale                        (Parm, ZeroConstructor, IsPlainOldData)
// float                          InTexScale                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            InDepth                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FLinearColor            InColor                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBarrageMgrComponent::AddCommentRecord(const struct FString& InRecord, int RunSpeed, float InPositionH, float InScale, float InTexScale, int InDepth, const struct FLinearColor& InColor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BarrageMgrComponent.AddCommentRecord");

	UBarrageMgrComponent_AddCommentRecord_Params params;
	params.InRecord = InRecord;
	params.RunSpeed = RunSpeed;
	params.InPositionH = InPositionH;
	params.InScale = InScale;
	params.InTexScale = InTexScale;
	params.InDepth = InDepth;
	params.InColor = InColor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BasicBlueprintFunctionLibrary.ExceptionReport
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Type                           (Parm, ZeroConstructor)
// struct FString                 ExtraStr                       (Parm, ZeroConstructor)
// struct FString                 StackStr                       (Parm, ZeroConstructor)
// bool                           bForceReport                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReportToBugly                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bUpStackInfo                   (Parm, ZeroConstructor, IsPlainOldData)

void UBasicBlueprintFunctionLibrary::ExceptionReport(const struct FString& Type, const struct FString& ExtraStr, const struct FString& StackStr, bool bForceReport, bool bReportToBugly, bool bUpStackInfo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BasicBlueprintFunctionLibrary.ExceptionReport");

	UBasicBlueprintFunctionLibrary_ExceptionReport_Params params;
	params.Type = Type;
	params.ExtraStr = ExtraStr;
	params.StackStr = StackStr;
	params.bForceReport = bForceReport;
	params.bReportToBugly = bReportToBugly;
	params.bUpStackInfo = bUpStackInfo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemWrapper.SetItemData
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBattleItemData         ItemData                       (ConstParm, Parm, OutParm, ReferenceParm)

void UBattleItemWrapper::SetItemData(const struct FBattleItemData& ItemData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemWrapper.SetItemData");

	UBattleItemWrapper_SetItemData_Params params;
	params.ItemData = ItemData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemWrapper.MarkItemNewFlagRemoved
// (Final, Native, Public, BlueprintCallable)

void UBattleItemWrapper::MarkItemNewFlagRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemWrapper.MarkItemNewFlagRemoved");

	UBattleItemWrapper_MarkItemNewFlagRemoved_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemWrapper.GetItemRes
// (Final, Native, Public, Const)
// Parameters:
// struct FBattleItem_TabRes      ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBattleItem_TabRes UBattleItemWrapper::GetItemRes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemWrapper.GetItemRes");

	UBattleItemWrapper_GetItemRes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemWrapper.GetItemData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FBattleItemData         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBattleItemData UBattleItemWrapper::GetItemData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemWrapper.GetItemData");

	UBattleItemWrapper_GetItemData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemProxyBase.InitLua
// (Event, Public, BlueprintEvent)

void UBattleItemProxyBase::InitLua()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.InitLua");

	UBattleItemProxyBase_InitLua_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemProxyBase.Init
// (Final, Native, Public, HasOutParms)
// Parameters:
// struct FItemClient_TabRes      ItemClientData                 (ConstParm, Parm, OutParm, ReferenceParm)

void UBattleItemProxyBase::Init(const struct FItemClient_TabRes& ItemClientData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.Init");

	UBattleItemProxyBase_Init_Params params;
	params.ItemClientData = ItemClientData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemProxyBase.GetWorldInternal
// (Native, Event, Protected, BlueprintEvent, Const)
// Parameters:
// class UWorld*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorld* UBattleItemProxyBase::GetWorldInternal()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.GetWorldInternal");

	UBattleItemProxyBase_GetWorldInternal_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemProxyBase.FindAssociateObject
// (Final, Native, Public)
// Parameters:
// int                            InD                            (Parm, ZeroConstructor, IsPlainOldData)
// TWeakObjectPtr<class UObject>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TWeakObjectPtr<class UObject> UBattleItemProxyBase::FindAssociateObject(int InD)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.FindAssociateObject");

	UBattleItemProxyBase_FindAssociateObject_Params params;
	params.InD = InD;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemProxyBase.Destory
// (Native, Event, Public, BlueprintEvent)

void UBattleItemProxyBase::Destory()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.Destory");

	UBattleItemProxyBase_Destory_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemProxyBase.ClientProxyUpdated
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemProxyBase::ClientProxyUpdated()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.ClientProxyUpdated");

	UBattleItemProxyBase_ClientProxyUpdated_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleItemProxyBase.BackpackItemWidgetUpdate
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void UBattleItemProxyBase::BackpackItemWidgetUpdate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.BackpackItemWidgetUpdate");

	UBattleItemProxyBase_BackpackItemWidgetUpdate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BattleItemProxyBase.AddAssociateObject
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InD                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleItemProxyBase::AddAssociateObject(int InD, class UObject* Object)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleItemProxyBase.AddAssociateObject");

	UBattleItemProxyBase_AddAssociateObject_Params params;
	params.InD = InD;
	params.Object = Object;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BattleLuaOverrider.TryToGetOptionalLuaExtend
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 ClassName                      (Parm, ZeroConstructor)
// struct FString                 OutLuaTemplate                 (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBattleLuaOverrider::TryToGetOptionalLuaExtend(const struct FString& ClassName, struct FString* OutLuaTemplate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleLuaOverrider.TryToGetOptionalLuaExtend");

	UBattleLuaOverrider_TryToGetOptionalLuaExtend_Params params;
	params.ClassName = ClassName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutLuaTemplate != nullptr)
		*OutLuaTemplate = params.OutLuaTemplate;

	return params.ReturnValue;
}


// Function Basic.BattleLuaOverrider.Init
// (Final, Native, Static, Public, BlueprintCallable)

void UBattleLuaOverrider::Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BattleLuaOverrider.Init");

	UBattleLuaOverrider_Init_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BigWorldUtils.IsUsingNewDSProcess
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBigWorldUtils::IsUsingNewDSProcess()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BigWorldUtils.IsUsingNewDSProcess");

	UBigWorldUtils_IsUsingNewDSProcess_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.ModifyClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InNativeClass                  (Parm, ZeroConstructor, IsPlainOldData)

void UBPClassManager::ModifyClass(class UClass* InNativeClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.ModifyClass");

	UBPClassManager_ModifyClass_Params params;
	params.InNativeClass = InNativeClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.BPClassManager.HasOptionalUIFilter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 UILuaName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBPClassManager::HasOptionalUIFilter(const struct FString& UILuaName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.HasOptionalUIFilter");

	UBPClassManager_HasOptionalUIFilter_Params params;
	params.UILuaName = UILuaName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.GetUClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            KeyIndex                       (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UBPClassManager::GetUClass(int KeyIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.GetUClass");

	UBPClassManager_GetUClass_Params params;
	params.KeyIndex = KeyIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.GetOptionalUIFilter
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 UILuaName                      (Parm, ZeroConstructor)
// bool                           InIsForce                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UOptionalUIFilterInterface* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UOptionalUIFilterInterface* UBPClassManager::GetOptionalUIFilter(const struct FString& UILuaName, bool InIsForce)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.GetOptionalUIFilter");

	UBPClassManager_GetOptionalUIFilter_Params params;
	params.UILuaName = UILuaName;
	params.InIsForce = InIsForce;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.GetBPClassOverrideByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ClassTagName                   (Parm, ZeroConstructor)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UBPClassManager::GetBPClassOverrideByName(const struct FString& ClassTagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.GetBPClassOverrideByName");

	UBPClassManager_GetBPClassOverrideByName_Params params;
	params.ClassTagName = ClassTagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.GetBPClassOverride
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InNativeClass                  (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UBPClassManager::GetBPClassOverride(class UClass* InNativeClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.GetBPClassOverride");

	UBPClassManager_GetBPClassOverride_Params params;
	params.InNativeClass = InNativeClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPClassManager.Get
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBPClassManager*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBPClassManager* UBPClassManager::Get()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPClassManager.Get");

	UBPClassManager_Get_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ClusterActor.OnAnimationHasPlayCompleted
// (Final, Native, Private)

void AClusterActor::OnAnimationHasPlayCompleted()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ClusterActor.OnAnimationHasPlayCompleted");

	AClusterActor_OnAnimationHasPlayCompleted_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ClusterActor.AttachToFrameEnd
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void AClusterActor::AttachToFrameEnd(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ClusterActor.AttachToFrameEnd");

	AClusterActor_AttachToFrameEnd_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ClusterActor.AttachToFrame
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            PlayerKey                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool AClusterActor::AttachToFrame(int PlayerKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ClusterActor.AttachToFrame");

	AClusterActor_AttachToFrame_Params params;
	params.PlayerKey = PlayerKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV2
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSkillV2Config          InSkillV2Config                (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bAdd                           (Parm, ZeroConstructor, IsPlainOldData)
// class UBasicPersistEffect*     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBasicPersistEffect* UCommonBackpackInterface::ItemAddOrRemoveSkillV2(const struct FSkillV2Config& InSkillV2Config, bool bAdd)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV2");

	UCommonBackpackInterface_ItemAddOrRemoveSkillV2_Params params;
	params.InSkillV2Config = InSkillV2Config;
	params.bAdd = bAdd;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV1
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSkillV1Config          InSkillV1Config                (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bAdd                           (Parm, ZeroConstructor, IsPlainOldData)
// class UItemHandleBase*         ItemHandle                     (Parm, ZeroConstructor, IsPlainOldData)

void UCommonBackpackInterface::ItemAddOrRemoveSkillV1(const struct FSkillV1Config& InSkillV1Config, bool bAdd, class UItemHandleBase* ItemHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.ItemAddOrRemoveSkillV1");

	UCommonBackpackInterface_ItemAddOrRemoveSkillV1_Params params;
	params.InSkillV1Config = InSkillV1Config;
	params.bAdd = bAdd;
	params.ItemHandle = ItemHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CommonBackpackInterface.GetItemSkillV2Recevier
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UItemSkillV2RecevierInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UItemSkillV2RecevierInterface> UCommonBackpackInterface::GetItemSkillV2Recevier()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.GetItemSkillV2Recevier");

	UCommonBackpackInterface_GetItemSkillV2Recevier_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.GetCommonItemUpdateDelegate
// (Native, Public)
// Parameters:
// struct FScriptMulticastDelegate ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference)

struct FScriptMulticastDelegate UCommonBackpackInterface::GetCommonItemUpdateDelegate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.GetCommonItemUpdateDelegate");

	UCommonBackpackInterface_GetCommonItemUpdateDelegate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.GetCommonItemDeleteDelegate
// (Native, Public)
// Parameters:
// struct FScriptMulticastDelegate ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference)

struct FScriptMulticastDelegate UCommonBackpackInterface::GetCommonItemDeleteDelegate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.GetCommonItemDeleteDelegate");

	UCommonBackpackInterface_GetCommonItemDeleteDelegate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonUseItem
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBattleItemUseTarget    Target                         (Parm)
// EBattleItemUseReason           Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UCommonBackpackInterface::CommonUseItem(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonUseItem");

	UCommonBackpackInterface_CommonUseItem_Params params;
	params.DefineID = DefineID;
	params.Target = Target;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CommonBackpackInterface.CommonIsItemExpired
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonIsItemExpired(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonIsItemExpired");

	UCommonBackpackInterface_CommonIsItemExpired_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonIsItemCanUse
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonIsItemCanUse(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonIsItemCanUse");

	UCommonBackpackInterface_CommonIsItemCanUse_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonGetItemsByItemID
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            TypeSpecificID                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FItemDefineID>   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemDefineID> UCommonBackpackInterface::CommonGetItemsByItemID(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonGetItemsByItemID");

	UCommonBackpackInterface_CommonGetItemsByItemID_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonGetItemCountByDefineID
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCommonBackpackInterface::CommonGetItemCountByDefineID(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonGetItemCountByDefineID");

	UCommonBackpackInterface_CommonGetItemCountByDefineID_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonGetItemCount
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            TypeSpecificID                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCommonBackpackInterface::CommonGetItemCount(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonGetItemCount");

	UCommonBackpackInterface_CommonGetItemCount_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonGetItem
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// TScriptInterface<class UItemInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UItemInterface> UCommonBackpackInterface::CommonGetItem(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonGetItem");

	UCommonBackpackInterface_CommonGetItem_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonGetAllItems
// (Native, Public, BlueprintCallable)
// Parameters:
// TArray<TScriptInterface<class UItemInterface>> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<TScriptInterface<class UItemInterface>> UCommonBackpackInterface::CommonGetAllItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonGetAllItems");

	UCommonBackpackInterface_CommonGetAllItems_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonDisUseItem
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// EBattleItemDisuseReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UCommonBackpackInterface::CommonDisUseItem(const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonDisUseItem");

	UCommonBackpackInterface_CommonDisUseItem_Params params;
	params.DefineID = DefineID;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CommonBackpackInterface.CommonDeleteItemByDefineID
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonDeleteItemByDefineID(const struct FItemDefineID& DefineID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonDeleteItemByDefineID");

	UCommonBackpackInterface_CommonDeleteItemByDefineID_Params params;
	params.DefineID = DefineID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonDeleteItem
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonDeleteItem(int TypeSpecificID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonDeleteItem");

	UCommonBackpackInterface_CommonDeleteItem_Params params;
	params.TypeSpecificID = TypeSpecificID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonContainsItem
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonContainsItem(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonContainsItem");

	UCommonBackpackInterface_CommonContainsItem_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonConsumeItemByDefineID
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonConsumeItemByDefineID(const struct FItemDefineID& DefineID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonConsumeItemByDefineID");

	UCommonBackpackInterface_CommonConsumeItemByDefineID_Params params;
	params.DefineID = DefineID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.CommonConsumeItem
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCommonBackpackInterface::CommonConsumeItem(int TypeSpecificID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.CommonConsumeItem");

	UCommonBackpackInterface_CommonConsumeItem_Params params;
	params.TypeSpecificID = TypeSpecificID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CommonBackpackInterface.BroadcastCommonItemUpdate
// (Native, Public, HasOutParms)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)

void UCommonBackpackInterface::BroadcastCommonItemUpdate(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.BroadcastCommonItemUpdate");

	UCommonBackpackInterface_BroadcastCommonItemUpdate_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CommonBackpackInterface.BroadcastCommonItemDelete
// (Native, Public, HasOutParms)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)

void UCommonBackpackInterface::BroadcastCommonItemDelete(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CommonBackpackInterface.BroadcastCommonItemDelete");

	UCommonBackpackInterface_BroadcastCommonItemDelete_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GetCommonBackpackInterface.GetCommonBackpackOwnerName
// (Native, Public, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGetCommonBackpackInterface::GetCommonBackpackOwnerName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GetCommonBackpackInterface.GetCommonBackpackOwnerName");

	UGetCommonBackpackInterface_GetCommonBackpackOwnerName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GetCommonBackpackInterface.GetCommonBackpackInterface
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TScriptInterface<class UCommonBackpackInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UCommonBackpackInterface> UGetCommonBackpackInterface::GetCommonBackpackInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GetCommonBackpackInterface.GetCommonBackpackInterface");

	UGetCommonBackpackInterface_GetCommonBackpackInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GetCommonBackpackInterface.GetBattleBackpackInterface
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// TScriptInterface<class UCommonBackpackInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UCommonBackpackInterface> UGetCommonBackpackInterface::GetBattleBackpackInterface()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GetCommonBackpackInterface.GetBattleBackpackInterface");

	UGetCommonBackpackInterface_GetBattleBackpackInterface_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CompressionLibrary.UncompressMemory
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ECompressionLibraryFlags       Flags                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          UncompressedBuffer             (Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<unsigned char>          CompressedBuffer               (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            BitWindow                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            UncompressedSize               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bIsSourcePadded                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompressionLibrary::UncompressMemory(ECompressionLibraryFlags Flags, TArray<unsigned char> CompressedBuffer, int BitWindow, int UncompressedSize, bool bIsSourcePadded, TArray<unsigned char>* UncompressedBuffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CompressionLibrary.UncompressMemory");

	UCompressionLibrary_UncompressMemory_Params params;
	params.Flags = Flags;
	params.CompressedBuffer = CompressedBuffer;
	params.BitWindow = BitWindow;
	params.UncompressedSize = UncompressedSize;
	params.bIsSourcePadded = bIsSourcePadded;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (UncompressedBuffer != nullptr)
		*UncompressedBuffer = params.UncompressedBuffer;

	return params.ReturnValue;
}


// Function Basic.CompressionLibrary.GetDefaultZlibBitWindow
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompressionLibrary::GetDefaultZlibBitWindow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CompressionLibrary.GetDefaultZlibBitWindow");

	UCompressionLibrary_GetDefaultZlibBitWindow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CompressionLibrary.CompressMemoryBound
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// ECompressionLibraryFlags       Flags                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            UncompressedSize               (Parm, ZeroConstructor, IsPlainOldData)
// int                            BitWindow                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UCompressionLibrary::CompressMemoryBound(ECompressionLibraryFlags Flags, int UncompressedSize, int BitWindow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CompressionLibrary.CompressMemoryBound");

	UCompressionLibrary_CompressMemoryBound_Params params;
	params.Flags = Flags;
	params.UncompressedSize = UncompressedSize;
	params.BitWindow = BitWindow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CompressionLibrary.CompressMemory
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ECompressionLibraryFlags       Flags                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          CompressedBuffer               (Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<unsigned char>          UncompressedBuffer             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            BitWindow                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCompressionLibrary::CompressMemory(ECompressionLibraryFlags Flags, TArray<unsigned char> UncompressedBuffer, int BitWindow, TArray<unsigned char>* CompressedBuffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CompressionLibrary.CompressMemory");

	UCompressionLibrary_CompressMemory_Params params;
	params.Flags = Flags;
	params.UncompressedBuffer = UncompressedBuffer;
	params.BitWindow = BitWindow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CompressedBuffer != nullptr)
		*CompressedBuffer = params.CompressedBuffer;

	return params.ReturnValue;
}


// Function Basic.CustomTickTaskComponent.RemoveFromTickComponentList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         TickItem                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UCustomTickTaskComponent::RemoveFromTickComponentList(class UActorComponent* TickItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CustomTickTaskComponent.RemoveFromTickComponentList");

	UCustomTickTaskComponent_RemoveFromTickComponentList_Params params;
	params.TickItem = TickItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.CustomTickTaskComponent.IsExistTickComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UActorComponent*         Comp                           (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UCustomTickTaskComponent::IsExistTickComponent(class UActorComponent* Comp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CustomTickTaskComponent.IsExistTickComponent");

	UCustomTickTaskComponent_IsExistTickComponent_Params params;
	params.Comp = Comp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.CustomTickTaskComponent.AddToTickComponentList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         TickItem                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UCustomTickTaskComponent::AddToTickComponentList(class UActorComponent* TickItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.CustomTickTaskComponent.AddToTickComponentList");

	UCustomTickTaskComponent_AddToTickComponentList_Params params;
	params.TickItem = TickItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityRepProcessor_EffectModifierGroup.DoInitGroupAssetPathMap_BP
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// TMap<int, struct FSoftObjectPath> OutScriptPathMap               (Parm, OutParm, ZeroConstructor)

void UGenericAbilityRepProcessor_EffectModifierGroup::DoInitGroupAssetPathMap_BP(TMap<int, struct FSoftObjectPath>* OutScriptPathMap)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityRepProcessor_EffectModifierGroup.DoInitGroupAssetPathMap_BP");

	UGenericAbilityRepProcessor_EffectModifierGroup_DoInitGroupAssetPathMap_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutScriptPathMap != nullptr)
		*OutScriptPathMap = params.OutScriptPathMap;
}


// Function Basic.EffectModifierDebugComponent.RequestDebugDisplayDataServer
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// int64_t                        RequestID                      (Parm, ZeroConstructor, IsPlainOldData)

void UEffectModifierDebugComponent::RequestDebugDisplayDataServer(int64_t RequestID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierDebugComponent.RequestDebugDisplayDataServer");

	UEffectModifierDebugComponent_RequestDebugDisplayDataServer_Params params;
	params.RequestID = RequestID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierDebugComponent.QueryDebugDisplayDataAsync
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bQueryServerData               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (Parm, ZeroConstructor)

void UEffectModifierDebugComponent::QueryDebugDisplayDataAsync(bool bQueryServerData, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierDebugComponent.QueryDebugDisplayDataAsync");

	UEffectModifierDebugComponent_QueryDebugDisplayDataAsync_Params params;
	params.bQueryServerData = bQueryServerData;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierDebugComponent.NotifyClientRequestData
// (Net, NetReliable, Native, Event, Protected, NetClient, NetValidate)
// Parameters:
// TArray<struct FEffectModifierDebugDisplayData> DataList                       (ConstParm, Parm, ZeroConstructor, ReferenceParm)
// int64_t                        RequestID                      (Parm, ZeroConstructor, IsPlainOldData)

void UEffectModifierDebugComponent::NotifyClientRequestData(TArray<struct FEffectModifierDebugDisplayData> DataList, int64_t RequestID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierDebugComponent.NotifyClientRequestData");

	UEffectModifierDebugComponent_NotifyClientRequestData_Params params;
	params.DataList = DataList;
	params.RequestID = RequestID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierDebugComponent.NotifyClientEffectModifierOperation
// (Net, NetReliable, Native, Event, Protected, NetClient, NetValidate)
// Parameters:
// EGenericAbilityOperationType   OPType                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FEffectModifierDebugDisplayData DebugData                      (ConstParm, Parm, ReferenceParm)

void UEffectModifierDebugComponent::NotifyClientEffectModifierOperation(EGenericAbilityOperationType OPType, const struct FEffectModifierDebugDisplayData& DebugData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierDebugComponent.NotifyClientEffectModifierOperation");

	UEffectModifierDebugComponent_NotifyClientEffectModifierOperation_Params params;
	params.OPType = OPType;
	params.DebugData = DebugData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierFunctionLibrary.UnApplyEffectModifiersByAsset
// (Final, BlueprintAuthorityOnly, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UClass*                  RepProcessor                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            AssetKey                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::UnApplyEffectModifiersByAsset(class UClass* RepProcessor, int AssetKey, class UObject* InCarrier)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.UnApplyEffectModifiersByAsset");

	UEffectModifierFunctionLibrary_UnApplyEffectModifiersByAsset_Params params;
	params.RepProcessor = RepProcessor;
	params.AssetKey = AssetKey;
	params.InCarrier = InCarrier;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierFunctionLibrary.InitializeEffectModifierRepProcessor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UClass*                  RepProcessor                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::InitializeEffectModifierRepProcessor(class UClass* RepProcessor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.InitializeEffectModifierRepProcessor");

	UEffectModifierFunctionLibrary_InitializeEffectModifierRepProcessor_Params params;
	params.RepProcessor = RepProcessor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.EffectModifierFunctionLibrary.GetLatestEffectModifierByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)
// class UGenericAbilityBase*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UGenericAbilityBase* UEffectModifierFunctionLibrary::GetLatestEffectModifierByTag(class UObject* InCarrier, const struct FGameplayTag& InTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetLatestEffectModifierByTag");

	UEffectModifierFunctionLibrary_GetLatestEffectModifierByTag_Params params;
	params.InCarrier = InCarrier;
	params.InTag = InTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParamByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierStructParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParamByTag");

	UEffectModifierFunctionLibrary_GetEffectModifierStructParamByTag_Params params;
	params.InCarrier = InCarrier;
	params.InTag = InTag;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParam
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InEffectModifier               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierStructParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierStructParam");

	UEffectModifierFunctionLibrary_GetEffectModifierStructParam_Params params;
	params.InEffectModifier = InEffectModifier;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32ParamByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierInt32ParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32ParamByTag");

	UEffectModifierFunctionLibrary_GetEffectModifierInt32ParamByTag_Params params;
	params.InCarrier = InCarrier;
	params.InTag = InTag;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32Param
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InEffectModifier               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierInt32Param(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, int* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierInt32Param");

	UEffectModifierFunctionLibrary_GetEffectModifierInt32Param_Params params;
	params.InEffectModifier = InEffectModifier;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParamByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierFloatParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, float* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParamByTag");

	UEffectModifierFunctionLibrary_GetEffectModifierFloatParamByTag_Params params;
	params.InCarrier = InCarrier;
	params.InTag = InTag;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParam
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InEffectModifier               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierFloatParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, float* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierFloatParam");

	UEffectModifierFunctionLibrary_GetEffectModifierFloatParam_Params params;
	params.InEffectModifier = InEffectModifier;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParamByTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FGameplayTag            InTag                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierBoolParamByTag(class UObject* InCarrier, const struct FGameplayTag& InTag, const struct FName& ParamName, bool* bHasParam, bool* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParamByTag");

	UEffectModifierFunctionLibrary_GetEffectModifierBoolParamByTag_Params params;
	params.InCarrier = InCarrier;
	params.InTag = InTag;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParam
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InEffectModifier               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   ParamName                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bHasParam                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           OutValue                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UEffectModifierFunctionLibrary::GetEffectModifierBoolParam(class UGenericAbilityBase* InEffectModifier, const struct FName& ParamName, bool* bHasParam, bool* OutValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.GetEffectModifierBoolParam");

	UEffectModifierFunctionLibrary_GetEffectModifierBoolParam_Params params;
	params.InEffectModifier = InEffectModifier;
	params.ParamName = ParamName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (bHasParam != nullptr)
		*bHasParam = params.bHasParam;
	if (OutValue != nullptr)
		*OutValue = params.OutValue;
}


// Function Basic.EffectModifierFunctionLibrary.DoApplyEffectModifiersByAsset
// (Final, BlueprintAuthorityOnly, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UClass*                  RepProcessor                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            AssetKey                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 InCarrier                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UGenericAbilityBase*> OutModifiers                   (Parm, OutParm, ZeroConstructor)

void UEffectModifierFunctionLibrary::DoApplyEffectModifiersByAsset(class UClass* RepProcessor, int AssetKey, class UObject* InCarrier, TArray<class UGenericAbilityBase*>* OutModifiers)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.EffectModifierFunctionLibrary.DoApplyEffectModifiersByAsset");

	UEffectModifierFunctionLibrary_DoApplyEffectModifiersByAsset_Params params;
	params.RepProcessor = RepProcessor;
	params.AssetKey = AssetKey;
	params.InCarrier = InCarrier;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutModifiers != nullptr)
		*OutModifiers = params.OutModifiers;
}


// Function Basic.GameMsgRouter.UnRegistMsgListener
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// class UObject*                 InMsgLisenter                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UGameMsgRouter::UnRegistMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GameMsgRouter.UnRegistMsgListener");

	UGameMsgRouter_UnRegistMsgListener_Params params;
	params.InMsgName = InMsgName;
	params.InMsgLisenter = InMsgLisenter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GameMsgRouter.RouteMsg
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameMsgRouter::RouteMsg(const struct FString& InMsgName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GameMsgRouter.RouteMsg");

	UGameMsgRouter_RouteMsg_Params params;
	params.InMsgName = InMsgName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GameMsgRouter.RegistMsgListener
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InMsgName                      (ConstParm, Parm, ZeroConstructor)
// class UObject*                 InMsgLisenter                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgCallbackFuncName          (ConstParm, Parm, ZeroConstructor)
// bool                           bInLogMsgCall                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGameMsgRouter::RegistMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter, const struct FString& InMsgCallbackFuncName, bool bInLogMsgCall)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GameMsgRouter.RegistMsgListener");

	UGameMsgRouter_RegistMsgListener_Params params;
	params.InMsgName = InMsgName;
	params.InMsgLisenter = InMsgLisenter;
	params.InMsgCallbackFuncName = InMsgCallbackFuncName;
	params.bInLogMsgCall = bInLogMsgCall;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.PushGenericAbilityToRepData
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UClass*                  RepProcessor                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UGenericAbilityCarrierInterface::PushGenericAbilityToRepData(class UGenericAbilityBase* InGenericAbility, class UClass* RepProcessor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.PushGenericAbilityToRepData");

	UGenericAbilityCarrierInterface_PushGenericAbilityToRepData_Params params;
	params.InGenericAbility = InGenericAbility;
	params.RepProcessor = RepProcessor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.PostCarrierUnmountGenericAbilities
// (Native, Public)

void UGenericAbilityCarrierInterface::PostCarrierUnmountGenericAbilities()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.PostCarrierUnmountGenericAbilities");

	UGenericAbilityCarrierInterface_PostCarrierUnmountGenericAbilities_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.PostCarrierMountGenericAbilities
// (Native, Public)

void UGenericAbilityCarrierInterface::PostCarrierMountGenericAbilities()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.PostCarrierMountGenericAbilities");

	UGenericAbilityCarrierInterface_PostCarrierMountGenericAbilities_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.PopGenericAbilityFromRepData
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGenericAbilityCarrierInterface::PopGenericAbilityFromRepData(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.PopGenericAbilityFromRepData");

	UGenericAbilityCarrierInterface_PopGenericAbilityFromRepData_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierRepData
// (Native, Public)
// Parameters:
// struct FGenericAbilityRepData  ReturnValue                    (Parm, OutParm, ReturnParm)

struct FGenericAbilityRepData UGenericAbilityCarrierInterface::GetCarrierRepData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierRepData");

	UGenericAbilityCarrierInterface_GetCarrierRepData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierNetRole
// (Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<ENetRole>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<ENetRole> UGenericAbilityCarrierInterface::GetCarrierNetRole()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierNetRole");

	UGenericAbilityCarrierInterface_GetCarrierNetRole_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstancesByGivenClass
// (Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InTargetClass                  (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UGenericAbilityBase*> ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UGenericAbilityBase*> UGenericAbilityCarrierInterface::GetCarrierGAInstancesByGivenClass(class UClass* InTargetClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstancesByGivenClass");

	UGenericAbilityCarrierInterface_GetCarrierGAInstancesByGivenClass_Params params;
	params.InTargetClass = InTargetClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstances
// (Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FGenericAbilityKey, class UGenericAbilityBase*> ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FGenericAbilityKey, class UGenericAbilityBase*> UGenericAbilityCarrierInterface::GetCarrierGAInstances()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstances");

	UGenericAbilityCarrierInterface_GetCarrierGAInstances_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstanceByGivenKey
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGenericAbilityKey      InGAKey                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UGenericAbilityBase*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UGenericAbilityBase* UGenericAbilityCarrierInterface::GetCarrierGAInstanceByGivenKey(const struct FGenericAbilityKey& InGAKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierGAInstanceByGivenKey");

	UGenericAbilityCarrierInterface_GetCarrierGAInstanceByGivenKey_Params params;
	params.InGAKey = InGAKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GetCarrierActor
// (Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* UGenericAbilityCarrierInterface::GetCarrierActor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GetCarrierActor");

	UGenericAbilityCarrierInterface_GetCarrierActor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.GenericAbilityDeactiveOnCarrier
// (Native, Public)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGenericAbilityCarrierInterface::GenericAbilityDeactiveOnCarrier(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GenericAbilityDeactiveOnCarrier");

	UGenericAbilityCarrierInterface_GenericAbilityDeactiveOnCarrier_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.GenericAbilityActiveOnCarrier
// (Native, Public)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGenericAbilityCarrierInterface::GenericAbilityActiveOnCarrier(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.GenericAbilityActiveOnCarrier");

	UGenericAbilityCarrierInterface_GenericAbilityActiveOnCarrier_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.ConditionalDeactivateGenericAbilities
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class UGenericAbilityBase*> InGenericAbilities             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericAbilityCarrierInterface::ConditionalDeactivateGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.ConditionalDeactivateGenericAbilities");

	UGenericAbilityCarrierInterface_ConditionalDeactivateGenericAbilities_Params params;
	params.InGenericAbilities = InGenericAbilities;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.ConditionalActivateGenericAbilities
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class UGenericAbilityBase*> InGenericAbilities             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericAbilityCarrierInterface::ConditionalActivateGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.ConditionalActivateGenericAbilities");

	UGenericAbilityCarrierInterface_ConditionalActivateGenericAbilities_Params params;
	params.InGenericAbilities = InGenericAbilities;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.ClientClearAndUnmountGenericAbilities
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<class UGenericAbilityBase*> InGenericAbilities             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGenericAbilityCarrierInterface::ClientClearAndUnmountGenericAbilities(TArray<class UGenericAbilityBase*> InGenericAbilities)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.ClientClearAndUnmountGenericAbilities");

	UGenericAbilityCarrierInterface_ClientClearAndUnmountGenericAbilities_Params params;
	params.InGenericAbilities = InGenericAbilities;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.ClientBuildAndMountGenericAbilities
// (Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FGenericAbilityRepItem> InRequestGAList                (Parm, ZeroConstructor)

void UGenericAbilityCarrierInterface::ClientBuildAndMountGenericAbilities(TArray<struct FGenericAbilityRepItem> InRequestGAList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.ClientBuildAndMountGenericAbilities");

	UGenericAbilityCarrierInterface_ClientBuildAndMountGenericAbilities_Params params;
	params.InRequestGAList = InRequestGAList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARole
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FGenericAbilityRepItem> OutPendingAddItems             (Parm, OutParm, ZeroConstructor)
// TArray<struct FSoftObjectPath> OutPendAsyncPaths              (Parm, OutParm, ZeroConstructor)

void UGenericAbilityCarrierInterface::CarrierUpdateGARole(TArray<struct FGenericAbilityRepItem>* OutPendingAddItems, TArray<struct FSoftObjectPath>* OutPendAsyncPaths)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARole");

	UGenericAbilityCarrierInterface_CarrierUpdateGARole_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPendingAddItems != nullptr)
		*OutPendingAddItems = params.OutPendingAddItems;
	if (OutPendAsyncPaths != nullptr)
		*OutPendAsyncPaths = params.OutPendAsyncPaths;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARepData
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FGenericAbilityRepItem> OutPendingAddItems             (Parm, OutParm, ZeroConstructor)
// TArray<struct FSoftObjectPath> OutPendAsyncPaths              (Parm, OutParm, ZeroConstructor)

void UGenericAbilityCarrierInterface::CarrierUpdateGARepData(TArray<struct FGenericAbilityRepItem>* OutPendingAddItems, TArray<struct FSoftObjectPath>* OutPendAsyncPaths)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierUpdateGARepData");

	UGenericAbilityCarrierInterface_CarrierUpdateGARepData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPendingAddItems != nullptr)
		*OutPendingAddItems = params.OutPendingAddItems;
	if (OutPendAsyncPaths != nullptr)
		*OutPendAsyncPaths = params.OutPendAsyncPaths;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierUnmountGenericAbility
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGenericAbilityCarrierInterface::CarrierUnmountGenericAbility(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierUnmountGenericAbility");

	UGenericAbilityCarrierInterface_CarrierUnmountGenericAbility_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierMountGenericAbility
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UGenericAbilityCarrierInterface::CarrierMountGenericAbility(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierMountGenericAbility");

	UGenericAbilityCarrierInterface_CarrierMountGenericAbility_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierCanDeactivateGenericAbility
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityCarrierInterface::CarrierCanDeactivateGenericAbility(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierCanDeactivateGenericAbility");

	UGenericAbilityCarrierInterface_CarrierCanDeactivateGenericAbility_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GenericAbilityCarrierInterface.CarrierCanActivateGenericAbility
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenericAbilityBase*     InGenericAbility               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGenericAbilityCarrierInterface::CarrierCanActivateGenericAbility(class UGenericAbilityBase* InGenericAbility)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GenericAbilityCarrierInterface.CarrierCanActivateGenericAbility");

	UGenericAbilityCarrierInterface_CarrierCanActivateGenericAbility_Params params;
	params.InGenericAbility = InGenericAbility;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.UGC_DoCheckTableSwitcher
// (Final, Native, Static, Public, BlueprintCallable)

void UItemUtils::UGC_DoCheckTableSwitcher()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.UGC_DoCheckTableSwitcher");

	UItemUtils_UGC_DoCheckTableSwitcher_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.SetItemHandleAvatar
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBattleItemHandleBase*   Handle                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            AvatarResID                    (Parm, ZeroConstructor, IsPlainOldData)

void UItemUtils::SetItemHandleAvatar(class UBattleItemHandleBase* Handle, int AvatarResID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.SetItemHandleAvatar");

	UItemUtils_SetItemHandleAvatar_Params params;
	params.Handle = Handle;
	params.AvatarResID = AvatarResID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.ResetItemTag
// (Final, Native, Static, Public, BlueprintCallable)

void UItemUtils::ResetItemTag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.ResetItemTag");

	UItemUtils_ResetItemTag_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.RemoveModifiers
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)

void UItemUtils::RemoveModifiers(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.RemoveModifiers");

	UItemUtils_RemoveModifiers_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.RemoveLuaUtils
// (Final, Native, Static, Public, BlueprintCallable)

void UItemUtils::RemoveLuaUtils()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.RemoveLuaUtils");

	UItemUtils_RemoveLuaUtils_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.RemoveItemTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)

void UItemUtils::RemoveItemTag(const struct FName& TagName, int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.RemoveItemTag");

	UItemUtils_RemoveItemTag_Params params;
	params.TagName = TagName;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.NeedRepItemModifiers
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::NeedRepItemModifiers(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.NeedRepItemModifiers");

	UItemUtils_NeedRepItemModifiers_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.ItemMenuStatus
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            itemSpecialID                  (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::ItemMenuStatus(int itemSpecialID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.ItemMenuStatus");

	UItemUtils_ItemMenuStatus_Params params;
	params.itemSpecialID = itemSpecialID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.IsUGCItem
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::IsUGCItem(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.IsUGCItem");

	UItemUtils_IsUGCItem_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.IsSpecialAbilityItem
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::IsSpecialAbilityItem(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.IsSpecialAbilityItem");

	UItemUtils_IsSpecialAbilityItem_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.IsModifiersItem
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::IsModifiersItem(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.IsModifiersItem");

	UItemUtils_IsModifiersItem_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.IsDynamicSocketItem
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::IsDynamicSocketItem(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.IsDynamicSocketItem");

	UItemUtils_IsDynamicSocketItem_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.IsCanUseInBackpack
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            itemSpecialID                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::IsCanUseInBackpack(int itemSpecialID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.IsCanUseInBackpack");

	UItemUtils_IsCanUseInBackpack_Params params;
	params.itemSpecialID = itemSpecialID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasTagSub
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasTagSub(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasTagSub");

	UItemUtils_HasTagSub_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasTagMain
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasTagMain(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasTagMain");

	UItemUtils_HasTagMain_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasTag");

	UItemUtils_HasTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasSpecialAndBaseProperties
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasSpecialAndBaseProperties(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasSpecialAndBaseProperties");

	UItemUtils_HasSpecialAndBaseProperties_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasModifiers
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasModifiers(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasModifiers");

	UItemUtils_HasModifiers_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasItemTagProperties
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasItemTagProperties(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasItemTagProperties");

	UItemUtils_HasItemTagProperties_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.HasConstantProperties
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::HasConstantProperties(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.HasConstantProperties");

	UItemUtils_HasConstantProperties_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetSpecialAndBaseProperties
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<struct FItemBaseProperty> RandomBaseProperties           (Parm, OutParm, ZeroConstructor)
// TArray<int>                    SepecialModifiersID            (Parm, OutParm, ZeroConstructor)

void UItemUtils::GetSpecialAndBaseProperties(const struct FItemDefineID& DefineID, TArray<struct FItemBaseProperty>* RandomBaseProperties, TArray<int>* SepecialModifiersID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetSpecialAndBaseProperties");

	UItemUtils_GetSpecialAndBaseProperties_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RandomBaseProperties != nullptr)
		*RandomBaseProperties = params.RandomBaseProperties;
	if (SepecialModifiersID != nullptr)
		*SepecialModifiersID = params.SepecialModifiersID;
}


// Function Basic.ItemUtils.GetPickupUsefulOptimise
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemUtils::GetPickupUsefulOptimise()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetPickupUsefulOptimise");

	UItemUtils_GetPickupUsefulOptimise_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetModifiersInfo
// (Final, Native, Static, Public)
// Parameters:
// int                            ModifierssID                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FEscapeModifiers_TabRes ReturnValue                    (Parm, OutParm, ReturnParm)

struct FEscapeModifiers_TabRes UItemUtils::GetModifiersInfo(int ModifierssID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetModifiersInfo");

	UItemUtils_GetModifiersInfo_Params params;
	params.ModifierssID = ModifierssID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetModifiersByInstanceID
// (Final, Native, Static, Public)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::GetModifiersByInstanceID(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetModifiersByInstanceID");

	UItemUtils_GetModifiersByInstanceID_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetModifiers
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::GetModifiers(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetModifiers");

	UItemUtils_GetModifiers_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetLuaUtils
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UItemLuaUtils*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UItemLuaUtils* UItemUtils::GetLuaUtils()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetLuaUtils");

	UItemUtils_GetLuaUtils_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetLTRandomBaseProperties
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<struct FItemBaseProperty> RandomBaseProperties           (Parm, OutParm, ZeroConstructor)

void UItemUtils::GetLTRandomBaseProperties(const struct FItemDefineID& DefineID, TArray<struct FItemBaseProperty>* RandomBaseProperties)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetLTRandomBaseProperties");

	UItemUtils_GetLTRandomBaseProperties_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RandomBaseProperties != nullptr)
		*RandomBaseProperties = params.RandomBaseProperties;
}


// Function Basic.ItemUtils.GetItemWeightForOrder
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemUtils::GetItemWeightForOrder(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemWeightForOrder");

	UItemUtils_GetItemWeightForOrder_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemType
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemUtils::GetItemType(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemType");

	UItemUtils_GetItemType_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemTagProperties
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FItemTagProperty> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemTagProperty> UItemUtils::GetItemTagProperties(uint64_t InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemTagProperties");

	UItemUtils_GetItemTagProperties_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FTagOneItem             ReturnValue                    (Parm, OutParm, ReturnParm)

struct FTagOneItem UItemUtils::GetItemTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemTag");

	UItemUtils_GetItemTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemSubType
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemUtils::GetItemSubType(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemSubType");

	UItemUtils_GetItemSubType_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemResLua
// (Final, Native, Static, Public)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FBattleItem_TabRes      ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBattleItem_TabRes UItemUtils::GetItemResLua(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemResLua");

	UItemUtils_GetItemResLua_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetItemQuality
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemUtils::GetItemQuality(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetItemQuality");

	UItemUtils_GetItemQuality_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetDynamicSockets
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::GetDynamicSockets(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetDynamicSockets");

	UItemUtils_GetDynamicSockets_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetDynamicGropIDs
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::GetDynamicGropIDs(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetDynamicGropIDs");

	UItemUtils_GetDynamicGropIDs_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetConstantProperties
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<struct FItemConstantProperty> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemConstantProperty> UItemUtils::GetConstantProperties(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetConstantProperties");

	UItemUtils_GetConstantProperties_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetBPUtils
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UItemBlueprintUtils*     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UItemBlueprintUtils* UItemUtils::GetBPUtils()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetBPUtils");

	UItemUtils_GetBPUtils_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetBPTableNameByItemRes
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemType                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemUtils::GetBPTableNameByItemRes(int ItemType, int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetBPTableNameByItemRes");

	UItemUtils_GetBPTableNameByItemRes_Params params;
	params.ItemType = ItemType;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetBattleItemIconPathFromTab
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// EBattleItemIconType            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Out                            (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::GetBattleItemIconPathFromTab(int ItemID, EBattleItemIconType Type, struct FString* Out)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetBattleItemIconPathFromTab");

	UItemUtils_GetBattleItemIconPathFromTab_Params params;
	params.ItemID = ItemID;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Out != nullptr)
		*Out = params.Out;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GetBattleItemIconPathFromStr
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// EBattleItemIconType            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 SmallIconPath                  (Parm, ZeroConstructor)
// struct FString                 BigIconPath                    (Parm, ZeroConstructor)
// struct FString                 WhiteIconPath                  (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemUtils::GetBattleItemIconPathFromStr(int ItemID, EBattleItemIconType Type, const struct FString& SmallIconPath, const struct FString& BigIconPath, const struct FString& WhiteIconPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GetBattleItemIconPathFromStr");

	UItemUtils_GetBattleItemIconPathFromStr_Params params;
	params.ItemID = ItemID;
	params.Type = Type;
	params.SmallIconPath = SmallIconPath;
	params.BigIconPath = BigIconPath;
	params.WhiteIconPath = WhiteIconPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GenerateItemDefineIDWithRandomInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UItemUtils::GenerateItemDefineIDWithRandomInstanceID(int Type, int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GenerateItemDefineIDWithRandomInstanceID");

	UItemUtils_GenerateItemDefineIDWithRandomInstanceID_Params params;
	params.Type = Type;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GenerateItemDefineIDByItemTableIDWithRandomInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ItemTableID                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UItemUtils::GenerateItemDefineIDByItemTableIDWithRandomInstanceID(int ItemTableID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GenerateItemDefineIDByItemTableIDWithRandomInstanceID");

	UItemUtils_GenerateItemDefineIDByItemTableIDWithRandomInstanceID_Params params;
	params.ItemTableID = ItemTableID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GenerateItemDefineIDByItemNameWithRandomInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ItemName                       (Parm, ZeroConstructor)
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UItemUtils::GenerateItemDefineIDByItemNameWithRandomInstanceID(const struct FString& ItemName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GenerateItemDefineIDByItemNameWithRandomInstanceID");

	UItemUtils_GenerateItemDefineIDByItemNameWithRandomInstanceID_Params params;
	params.ItemName = ItemName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.GenerateItemDefineIDByItemName
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ItemName                       (Parm, ZeroConstructor)
// struct FItemDefineID           ReturnValue                    (Parm, OutParm, ReturnParm)

struct FItemDefineID UItemUtils::GenerateItemDefineIDByItemName(const struct FString& ItemName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.GenerateItemDefineIDByItemName");

	UItemUtils_GenerateItemDefineIDByItemName_Params params;
	params.ItemName = ItemName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.FindItemTagList
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FTagItemList            ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FTagItemList UItemUtils::FindItemTagList(const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.FindItemTagList");

	UItemUtils_FindItemTagList_Params params;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.FindItemTagIDList
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// TArray<int>                    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<int> UItemUtils::FindItemTagIDList(const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.FindItemTagIDList");

	UItemUtils_FindItemTagIDList_Params params;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.FindItemTableType
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ItemType                       (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            SubItemType                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UItemUtils::FindItemTableType(int ItemID, int* ItemType, int* SubItemType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.FindItemTableType");

	UItemUtils_FindItemTableType_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ItemType != nullptr)
		*ItemType = params.ItemType;
	if (SubItemType != nullptr)
		*SubItemType = params.SubItemType;
}


// Function Basic.ItemUtils.CommonHasTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::CommonHasTag(int ItemID, const struct FName& TagName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.CommonHasTag");

	UItemUtils_CommonHasTag_Params params;
	params.ItemID = ItemID;
	params.TagName = TagName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.ClearBattleItemIconPathChach
// (Final, Native, Static, Public, BlueprintCallable)

void UItemUtils::ClearBattleItemIconPathChach()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.ClearBattleItemIconPathChach");

	UItemUtils_ClearBattleItemIconPathChach_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.ClampModifiersRareLevel
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// int                            MaxRareLevel                   (Parm, ZeroConstructor, IsPlainOldData)

void UItemUtils::ClampModifiersRareLevel(const struct FItemDefineID& DefineID, int MaxRareLevel)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.ClampModifiersRareLevel");

	UItemUtils_ClampModifiersRareLevel_Params params;
	params.DefineID = DefineID;
	params.MaxRareLevel = MaxRareLevel;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.CheckAndAddDefaultItem
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FItemDefineID>   ItemList                       (Parm, OutParm, ZeroConstructor)
// struct FName                   SubTypeTag                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   DefaultItemTag                 (Parm, ZeroConstructor, IsPlainOldData)

void UItemUtils::CheckAndAddDefaultItem(const struct FName& SubTypeTag, const struct FName& DefaultItemTag, TArray<struct FItemDefineID>* ItemList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.CheckAndAddDefaultItem");

	UItemUtils_CheckAndAddDefaultItem_Params params;
	params.SubTypeTag = SubTypeTag;
	params.DefaultItemTag = DefaultItemTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ItemList != nullptr)
		*ItemList = params.ItemList;
}


// Function Basic.ItemUtils.CanGenrateItemDefinIDWithRandomInstanceID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemUtils::CanGenrateItemDefinIDWithRandomInstanceID(int TypeSpecificID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.CanGenrateItemDefinIDWithRandomInstanceID");

	UItemUtils_CanGenrateItemDefinIDWithRandomInstanceID_Params params;
	params.TypeSpecificID = TypeSpecificID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemUtils.AddSpecialModifiers
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    Modifiers                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UItemUtils::AddSpecialModifiers(const struct FItemDefineID& DefineID, TArray<int> Modifiers)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddSpecialModifiers");

	UItemUtils_AddSpecialModifiers_Params params;
	params.DefineID = DefineID;
	params.Modifiers = Modifiers;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddRandomBaseProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// struct FItemBaseProperty       RamdomBaseProperty             (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UItemUtils::AddRandomBaseProperty(const struct FItemDefineID& DefineID, const struct FItemBaseProperty& RamdomBaseProperty)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddRandomBaseProperty");

	UItemUtils_AddRandomBaseProperty_Params params;
	params.DefineID = DefineID;
	params.RamdomBaseProperty = RamdomBaseProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddModifiers
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    Modifiers                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UItemUtils::AddModifiers(const struct FItemDefineID& DefineID, TArray<int> Modifiers)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddModifiers");

	UItemUtils_AddModifiers_Params params;
	params.DefineID = DefineID;
	params.Modifiers = Modifiers;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddLTRandomBaseProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// struct FItemBaseProperty       RamdomBaseProperty             (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UItemUtils::AddLTRandomBaseProperty(const struct FItemDefineID& DefineID, const struct FItemBaseProperty& RamdomBaseProperty)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddLTRandomBaseProperty");

	UItemUtils_AddLTRandomBaseProperty_Params params;
	params.DefineID = DefineID;
	params.RamdomBaseProperty = RamdomBaseProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddItemTagProperties
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// uint64_t                       InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FItemTagProperty        ItemTagProperty                (ConstParm, Parm, OutParm, ReferenceParm)

void UItemUtils::AddItemTagProperties(uint64_t InstanceID, const struct FItemTagProperty& ItemTagProperty)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddItemTagProperties");

	UItemUtils_AddItemTagProperties_Params params;
	params.InstanceID = InstanceID;
	params.ItemTagProperty = ItemTagProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddItemTag
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   TagName                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)

void UItemUtils::AddItemTag(const struct FName& TagName, int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddItemTag");

	UItemUtils_AddItemTag_Params params;
	params.TagName = TagName;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddDynamicSockets
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    Sockets                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UItemUtils::AddDynamicSockets(const struct FItemDefineID& DefineID, TArray<int> Sockets)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddDynamicSockets");

	UItemUtils_AddDynamicSockets_Params params;
	params.DefineID = DefineID;
	params.Sockets = Sockets;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddDynamicGropIDs
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<int>                    GropIDs                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UItemUtils::AddDynamicGropIDs(const struct FItemDefineID& DefineID, TArray<int> GropIDs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddDynamicGropIDs");

	UItemUtils_AddDynamicGropIDs_Params params;
	params.DefineID = DefineID;
	params.GropIDs = GropIDs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemUtils.AddConstantProperty
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// struct FItemConstantProperty   ConstantProperty               (ConstParm, Parm, OutParm, ReferenceParm)

void UItemUtils::AddConstantProperty(const struct FItemDefineID& DefineID, const struct FItemConstantProperty& ConstantProperty)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemUtils.AddConstantProperty");

	UItemUtils_AddConstantProperty_Params params;
	params.DefineID = DefineID;
	params.ConstantProperty = ConstantProperty;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemContainerInterface.GetOwningObject
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UItemContainerInterface::GetOwningObject()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetOwningObject");

	UItemContainerInterface_GetOwningObject_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemContainerInterface.GetItemProxyByDefineID
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// class UItemProxyBase*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UItemProxyBase* UItemContainerInterface::GetItemProxyByDefineID(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetItemProxyByDefineID");

	UItemContainerInterface_GetItemProxyByDefineID_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemContainerInterface.GetItemHandleListByTag
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Tag                            (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UItemHandleBase*> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UItemHandleBase*> UItemContainerInterface::GetItemHandleListByTag(const struct FName& Tag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetItemHandleListByTag");

	UItemContainerInterface_GetItemHandleListByTag_Params params;
	params.Tag = Tag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemContainerInterface.GetItemHandleListByDefineID
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (Parm)
// TArray<class UItemHandleBase*> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UItemHandleBase*> UItemContainerInterface::GetItemHandleListByDefineID(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetItemHandleListByDefineID");

	UItemContainerInterface_GetItemHandleListByDefineID_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemContainerInterface.GetItemHandleByDefineID
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// class UItemHandleBase*         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UItemHandleBase* UItemContainerInterface::GetItemHandleByDefineID(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetItemHandleByDefineID");

	UItemContainerInterface_GetItemHandleByDefineID_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemContainerInterface.GetItemDefineIDList
// (Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FItemDefineID>   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FItemDefineID> UItemContainerInterface::GetItemDefineIDList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemContainerInterface.GetItemDefineIDList");

	UItemContainerInterface_GetItemDefineIDList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemFuncInterface.IsUseOnServer
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemFuncInterface::IsUseOnServer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemFuncInterface.IsUseOnServer");

	UItemFuncInterface_IsUseOnServer_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemFuncInterface.HandleUse
// (Native, Public, BlueprintCallable)
// Parameters:
// TScriptInterface<class UItemInterface> ItemWrapper                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemFuncInterface::HandleUse(const TScriptInterface<class UItemInterface>& ItemWrapper)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemFuncInterface.HandleUse");

	UItemFuncInterface_HandleUse_Params params;
	params.ItemWrapper = ItemWrapper;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.SetReference
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           Op                             (Parm, ZeroConstructor, IsPlainOldData)

void UItemInterface::SetReference(bool Op)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.SetReference");

	UItemInterface_SetReference_Params params;
	params.Op = Op;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemInterface.HasItemAdditionFloatProperty
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemInterface::HasItemAdditionFloatProperty(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.HasItemAdditionFloatProperty");

	UItemInterface_HasItemAdditionFloatProperty_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetReferenceCount
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetReferenceCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetReferenceCount");

	UItemInterface_GetReferenceCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemType
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemType");

	UItemInterface_GetItemType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemSubType
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemSubType()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemSubType");

	UItemInterface_GetItemSubType_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemSortWeight
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemSortWeight()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemSortWeight");

	UItemInterface_GetItemSortWeight_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemQuality
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemQuality()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemQuality");

	UItemInterface_GetItemQuality_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemName
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemInterface::GetItemName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemName");

	UItemInterface_GetItemName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemMesh
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemInterface::GetItemMesh()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemMesh");

	UItemInterface_GetItemMesh_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemIsNew
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemInterface::GetItemIsNew()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemIsNew");

	UItemInterface_GetItemIsNew_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemID
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemID");

	UItemInterface_GetItemID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemIcon
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemInterface::GetItemIcon()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemIcon");

	UItemInterface_GetItemIcon_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemExpireTime
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemExpireTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemExpireTime");

	UItemInterface_GetItemExpireTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemDesc
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UItemInterface::GetItemDesc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemDesc");

	UItemInterface_GetItemDesc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemCount
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemInterface::GetItemCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemCount");

	UItemInterface_GetItemCount_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemInterface.GetItemAdditionFloatProperty
// (Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UItemInterface::GetItemAdditionFloatProperty(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemInterface.GetItemAdditionFloatProperty");

	UItemInterface_GetItemAdditionFloatProperty_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemLuaUtils.TryFindItemHandleCDO
// (Final, Native, Public)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBattleItemHandleBase*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleItemHandleBase* UItemLuaUtils::TryFindItemHandleCDO(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemLuaUtils.TryFindItemHandleCDO");

	UItemLuaUtils_TryFindItemHandleCDO_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemLuaUtils.GetTemporaryItemHandle
// (Final, Native, Public)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBattleItemHandleBase*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleItemHandleBase* UItemLuaUtils::GetTemporaryItemHandle(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemLuaUtils.GetTemporaryItemHandle");

	UItemLuaUtils_GetTemporaryItemHandle_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemLuaUtils.GetItemHandleCDO
// (Final, Native, Public)
// Parameters:
// int                            ItemID                         (Parm, ZeroConstructor, IsPlainOldData)
// class UBattleItemHandleBase*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBattleItemHandleBase* UItemLuaUtils::GetItemHandleCDO(int ItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemLuaUtils.GetItemHandleCDO");

	UItemLuaUtils_GetItemHandleCDO_Params params;
	params.ItemID = ItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemLuaUtils.GetDefaultDropActorClass
// (Final, Native, Public)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UItemLuaUtils::GetDefaultDropActorClass()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemLuaUtils.GetDefaultDropActorClass");

	UItemLuaUtils_GetDefaultDropActorClass_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemLuaUtils.DoCheckTableSwitcher
// (Final, Native, Public)

void UItemLuaUtils::DoCheckTableSwitcher()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemLuaUtils.DoCheckTableSwitcher");

	UItemLuaUtils_DoCheckTableSwitcher_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.TryLoadNext
// (Final, Native, Private)

void UItemObjectDelayLoadTool::TryLoadNext()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.TryLoadNext");

	UItemObjectDelayLoadTool_TryLoadNext_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.SetMaxLoadingCount
// (Final, Native, Public)
// Parameters:
// int                            MaxLoadingCount                (Parm, ZeroConstructor, IsPlainOldData)

void UItemObjectDelayLoadTool::SetMaxLoadingCount(int MaxLoadingCount)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.SetMaxLoadingCount");

	UItemObjectDelayLoadTool_SetMaxLoadingCount_Params params;
	params.MaxLoadingCount = MaxLoadingCount;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.OnAsyncLoadObject
// (Final, Native, Private)
// Parameters:
// TArray<int>                    LoadKeys                       (Parm, ZeroConstructor)

void UItemObjectDelayLoadTool::OnAsyncLoadObject(TArray<int> LoadKeys)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.OnAsyncLoadObject");

	UItemObjectDelayLoadTool_OnAsyncLoadObject_Params params;
	params.LoadKeys = LoadKeys;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.GetItemPath
// (Final, Native, Public, HasDefaults)
// Parameters:
// int                            ItemKey                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FSoftObjectPath UItemObjectDelayLoadTool::GetItemPath(int ItemKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.GetItemPath");

	UItemObjectDelayLoadTool_GetItemPath_Params params;
	params.ItemKey = ItemKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemObjectDelayLoadTool.GetItem
// (Final, Native, Public)
// Parameters:
// int                            ItemKey                        (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UItemObjectDelayLoadTool::GetItem(int ItemKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.GetItem");

	UItemObjectDelayLoadTool_GetItem_Params params;
	params.ItemKey = ItemKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemObjectDelayLoadTool.DelayLoadItems
// (Final, Native, Public, HasOutParms)
// Parameters:
// TMap<int, struct FSoftObjectPath> Items                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UItemObjectDelayLoadTool::DelayLoadItems(TMap<int, struct FSoftObjectPath> Items)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.DelayLoadItems");

	UItemObjectDelayLoadTool_DelayLoadItems_Params params;
	params.Items = Items;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.DelayLoadItem
// (Final, Native, Public, HasOutParms, HasDefaults)
// Parameters:
// int                            ItemKey                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ObjectPath                     (ConstParm, Parm, OutParm, ReferenceParm)

void UItemObjectDelayLoadTool::DelayLoadItem(int ItemKey, const struct FSoftObjectPath& ObjectPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.DelayLoadItem");

	UItemObjectDelayLoadTool_DelayLoadItem_Params params;
	params.ItemKey = ItemKey;
	params.ObjectPath = ObjectPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemObjectDelayLoadTool.ContainsItemKey
// (Final, Native, Public)
// Parameters:
// int                            ItemKey                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemObjectDelayLoadTool::ContainsItemKey(int ItemKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.ContainsItemKey");

	UItemObjectDelayLoadTool_ContainsItemKey_Params params;
	params.ItemKey = ItemKey;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemObjectDelayLoadTool.Clear
// (Final, Native, Public)

void UItemObjectDelayLoadTool::Clear()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemObjectDelayLoadTool.Clear");

	UItemObjectDelayLoadTool_Clear_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemOperationInterface.RequestRemoveItemNewFlag
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemOperationInterface::RequestRemoveItemNewFlag(const struct FItemDefineID& DefineID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemOperationInterface.RequestRemoveItemNewFlag");

	UItemOperationInterface_RequestRemoveItemNewFlag_Params params;
	params.DefineID = DefineID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemOperationInterface.RequestDeleteItemByDefineID
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemOperationInterface::RequestDeleteItemByDefineID(const struct FItemDefineID& DefineID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemOperationInterface.RequestDeleteItemByDefineID");

	UItemOperationInterface_RequestDeleteItemByDefineID_Params params;
	params.DefineID = DefineID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemOperationInterface.RequestDeleteItem
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           not_retry                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemOperationInterface::RequestDeleteItem(int TypeSpecificID, int Count, int Reason, bool not_retry)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemOperationInterface.RequestDeleteItem");

	UItemOperationInterface_RequestDeleteItem_Params params;
	params.TypeSpecificID = TypeSpecificID;
	params.Count = Count;
	params.Reason = Reason;
	params.not_retry = not_retry;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemOperationInterface.RequestAddItem
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            TypeSpecificID                 (Parm, ZeroConstructor, IsPlainOldData)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ValidHours                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            Reason                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UItemOperationInterface::RequestAddItem(int TypeSpecificID, int Count, int ValidHours, int Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemOperationInterface.RequestAddItem");

	UItemOperationInterface_RequestAddItem_Params params;
	params.TypeSpecificID = TypeSpecificID;
	params.Count = Count;
	params.ValidHours = ValidHours;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemOperationInterface.ConsumeItem
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FItemDefineID           DefineID                       (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UItemOperationInterface::ConsumeItem(const struct FItemDefineID& DefineID, int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemOperationInterface.ConsumeItem");

	UItemOperationInterface_ConsumeItem_Params params;
	params.DefineID = DefineID;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemSkillV2RecevierInterface.UnapplySkillV2FromTarget
// (Native, Public, BlueprintCallable)
// Parameters:
// class UBasicPersistEffect*     InSkillInstance                (Parm, ZeroConstructor, IsPlainOldData)

void UItemSkillV2RecevierInterface::UnapplySkillV2FromTarget(class UBasicPersistEffect* InSkillInstance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemSkillV2RecevierInterface.UnapplySkillV2FromTarget");

	UItemSkillV2RecevierInterface_UnapplySkillV2FromTarget_Params params;
	params.InSkillInstance = InSkillInstance;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.ItemSkillV2RecevierInterface.ApplySkillV2ToTarget
// (Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InSkillClass                   (Parm, ZeroConstructor, IsPlainOldData)
// float                          OverrideApplyTime              (Parm, ZeroConstructor, IsPlainOldData)
// class UBasicPersistEffect*     ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBasicPersistEffect* UItemSkillV2RecevierInterface::ApplySkillV2ToTarget(class UClass* InSkillClass, float OverrideApplyTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemSkillV2RecevierInterface.ApplySkillV2ToTarget");

	UItemSkillV2RecevierInterface_ApplySkillV2ToTarget_Params params;
	params.InSkillClass = InSkillClass;
	params.OverrideApplyTime = OverrideApplyTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemSourceInterface.GetItemSource
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            SubType                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<TScriptInterface<class UItemInterface>> ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)

TArray<TScriptInterface<class UItemInterface>> UItemSourceInterface::GetItemSource(int Type, int SubType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemSourceInterface.GetItemSource");

	UItemSourceInterface_GetItemSource_Params params;
	params.Type = Type;
	params.SubType = SubType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.ItemStorageInterface.FindItem
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            SpecificID                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// TScriptInterface<class UItemInterface> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TScriptInterface<class UItemInterface> UItemStorageInterface::FindItem(int SpecificID, int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.ItemStorageInterface.FindItem");

	UItemStorageInterface_FindItem_Params params;
	params.SpecificID = SpecificID;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.LuaCompressionLibrary.UncompressMemory_LuaState
// (Final, Native, Static, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ULuaCompressionLibrary::UncompressMemory_LuaState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.LuaCompressionLibrary.UncompressMemory_LuaState");

	ULuaCompressionLibrary_UncompressMemory_LuaState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.LuaCompressionLibrary.CompressMemory_LuaState
// (Final, Native, Static, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int ULuaCompressionLibrary::CompressMemory_LuaState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.LuaCompressionLibrary.CompressMemory_LuaState");

	ULuaCompressionLibrary_CompressMemory_LuaState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.OnlyActorCompManagerComponent.RemoveFromTickComponentList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         TickItem                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UOnlyActorCompManagerComponent::RemoveFromTickComponentList(class UActorComponent* TickItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OnlyActorCompManagerComponent.RemoveFromTickComponentList");

	UOnlyActorCompManagerComponent_RemoveFromTickComponentList_Params params;
	params.TickItem = TickItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.OnlyActorCompManagerComponent.IsExistTickComponent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UActorComponent*         Comp                           (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UOnlyActorCompManagerComponent::IsExistTickComponent(class UActorComponent* Comp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OnlyActorCompManagerComponent.IsExistTickComponent");

	UOnlyActorCompManagerComponent_IsExistTickComponent_Params params;
	params.Comp = Comp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.OnlyActorCompManagerComponent.FindComponentByClassName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ClassName                      (Parm, ZeroConstructor)
// class UOnlyActorComponent*     ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UOnlyActorComponent* UOnlyActorCompManagerComponent::FindComponentByClassName(const struct FString& ClassName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OnlyActorCompManagerComponent.FindComponentByClassName");

	UOnlyActorCompManagerComponent_FindComponentByClassName_Params params;
	params.ClassName = ClassName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.OnlyActorCompManagerComponent.AddToTickComponentList
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         TickItem                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UOnlyActorCompManagerComponent::AddToTickComponentList(class UActorComponent* TickItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OnlyActorCompManagerComponent.AddToTickComponentList");

	UOnlyActorCompManagerComponent_AddToTickComponentList_Params params;
	params.TickItem = TickItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.OptionalUIFilterInterface.IsOptionalUIPassFilterTest
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 InTestUIPath                   (Parm, ZeroConstructor)
// class APlayerController*       InUIOwningController           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UOptionalUIFilterInterface::IsOptionalUIPassFilterTest(const struct FString& InTestUIPath, class APlayerController* InUIOwningController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.OptionalUIFilterInterface.IsOptionalUIPassFilterTest");

	UOptionalUIFilterInterface_IsOptionalUIPassFilterTest_Params params;
	params.InTestUIPath = InTestUIPath;
	params.InUIOwningController = InUIOwningController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.PackTool.CookResBySelection
// (Final, Native, Public, BlueprintCallable)

void UPackTool::CookResBySelection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PackTool.CookResBySelection");

	UPackTool_CookResBySelection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.WaitForCompletionAndShutdown
// (Final, Native, Public, BlueprintCallable)

void UPakPrewarmSubsystem::WaitForCompletionAndShutdown()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.WaitForCompletionAndShutdown");

	UPakPrewarmSubsystem_WaitForCompletionAndShutdown_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.StartWithRequests
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FPakRequest>     Requests                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::StartWithRequests(TArray<struct FPakRequest> Requests)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.StartWithRequests");

	UPakPrewarmSubsystem_StartWithRequests_Params params;
	params.Requests = Requests;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.StartByPathsWithPriorities
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<struct FString, int>      FilesWithPriorities            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::StartByPathsWithPriorities(TMap<struct FString, int> FilesWithPriorities)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.StartByPathsWithPriorities");

	UPakPrewarmSubsystem_StartByPathsWithPriorities_Params params;
	params.FilesWithPriorities = FilesWithPriorities;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.StartByPaths
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         AbsoluteFilePaths              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::StartByPaths(TArray<struct FString> AbsoluteFilePaths)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.StartByPaths");

	UPakPrewarmSubsystem_StartByPaths_Params params;
	params.AbsoluteFilePaths = AbsoluteFilePaths;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.StartByKeywordsWithPriorities
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<struct FString, int>      KeywordsWithPriorities         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bSearchSubdirectories          (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::StartByKeywordsWithPriorities(TMap<struct FString, int> KeywordsWithPriorities, bool bSearchSubdirectories)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.StartByKeywordsWithPriorities");

	UPakPrewarmSubsystem_StartByKeywordsWithPriorities_Params params;
	params.KeywordsWithPriorities = KeywordsWithPriorities;
	params.bSearchSubdirectories = bSearchSubdirectories;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.StartByKeywords
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Keywords                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bSearchSubdirectories          (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::StartByKeywords(TArray<struct FString> Keywords, bool bSearchSubdirectories)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.StartByKeywords");

	UPakPrewarmSubsystem_StartByKeywords_Params params;
	params.Keywords = Keywords;
	params.bSearchSubdirectories = bSearchSubdirectories;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.Shutdown
// (Final, Native, Public, BlueprintCallable)

void UPakPrewarmSubsystem::Shutdown()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.Shutdown");

	UPakPrewarmSubsystem_Shutdown_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.SetPrefetchSpeedFactor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          NewFactor                      (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::SetPrefetchSpeedFactor(float NewFactor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.SetPrefetchSpeedFactor");

	UPakPrewarmSubsystem_SetPrefetchSpeedFactor_Params params;
	params.NewFactor = NewFactor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.Resume
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EPrewarmOperationReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::Resume(EPrewarmOperationReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.Resume");

	UPakPrewarmSubsystem_Resume_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.Pause
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EPrewarmOperationReason        Reason                         (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::Pause(EPrewarmOperationReason Reason)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.Pause");

	UPakPrewarmSubsystem_Pause_Params params;
	params.Reason = Reason;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.IsBusy
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UPakPrewarmSubsystem::IsBusy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.IsBusy");

	UPakPrewarmSubsystem_IsBusy_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.PakPrewarmSubsystem.AppendWithRequests
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FPakRequest>     Requests                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::AppendWithRequests(TArray<struct FPakRequest> Requests)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.AppendWithRequests");

	UPakPrewarmSubsystem_AppendWithRequests_Params params;
	params.Requests = Requests;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.AppendByPathsWithPriorities
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<struct FString, int>      FilesWithPriorities            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::AppendByPathsWithPriorities(TMap<struct FString, int> FilesWithPriorities)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.AppendByPathsWithPriorities");

	UPakPrewarmSubsystem_AppendByPathsWithPriorities_Params params;
	params.FilesWithPriorities = FilesWithPriorities;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.AppendByPaths
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         AbsoluteFilePaths              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UPakPrewarmSubsystem::AppendByPaths(TArray<struct FString> AbsoluteFilePaths)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.AppendByPaths");

	UPakPrewarmSubsystem_AppendByPaths_Params params;
	params.AbsoluteFilePaths = AbsoluteFilePaths;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.AppendByKeywordsWithPriorities
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<struct FString, int>      KeywordsWithPriorities         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bSearchSubdirectories          (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::AppendByKeywordsWithPriorities(TMap<struct FString, int> KeywordsWithPriorities, bool bSearchSubdirectories)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.AppendByKeywordsWithPriorities");

	UPakPrewarmSubsystem_AppendByKeywordsWithPriorities_Params params;
	params.KeywordsWithPriorities = KeywordsWithPriorities;
	params.bSearchSubdirectories = bSearchSubdirectories;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.PakPrewarmSubsystem.AppendByKeywords
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Keywords                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bSearchSubdirectories          (Parm, ZeroConstructor, IsPlainOldData)

void UPakPrewarmSubsystem::AppendByKeywords(TArray<struct FString> Keywords, bool bSearchSubdirectories)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.PakPrewarmSubsystem.AppendByKeywords");

	UPakPrewarmSubsystem_AppendByKeywords_Params params;
	params.Keywords = Keywords;
	params.bSearchSubdirectories = bSearchSubdirectories;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAENetDriver.OnDSEnsure
// (Final, Native, Private, HasOutParms)
// Parameters:
// struct FString                 EnsureString                   (Parm, OutParm, ZeroConstructor)

void UUAENetDriver::OnDSEnsure(struct FString* EnsureString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAENetDriver.OnDSEnsure");

	UUAENetDriver_OnDSEnsure_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (EnsureString != nullptr)
		*EnsureString = params.EnsureString;
}


// Function Basic.LobbyRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQualityInLobby
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FRoleAndQualityLobbySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionLobbyRole    InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ULobbyRoleAndQualitySelectorFuncLib::IsSelectedByRoleAndQualityInLobby(const struct FRoleAndQualityLobbySelector& InRoleAndQualitySelector, ESelectorConditionLobbyRole InRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.LobbyRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQualityInLobby");

	ULobbyRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQualityInLobby_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionRole         InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool URoleAndQualitySelectorFuncLib::IsSelectedByRoleAndTCQuality(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality");

	URoleAndQualitySelectorFuncLib_IsSelectedByRoleAndTCQuality_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionRole         InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            InQuality                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool URoleAndQualitySelectorFuncLib::IsSelectedByRoleAndQuality(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole, int InQuality)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality");

	URoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQuality_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;
	params.InQuality = InQuality;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRole
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionRole         InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool URoleAndQualitySelectorFuncLib::IsSelectedByRole(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionRole InRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByRole");

	URoleAndQualitySelectorFuncLib_IsSelectedByRole_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByNet
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           InIsAutonomouse                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           InIsTeammate                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool URoleAndQualitySelectorFuncLib::IsSelectedByNet(const struct FRoleAndQualitySelector& InRoleAndQualitySelector, bool InIsAutonomouse, bool InIsTeammate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.RoleAndQualitySelectorFuncLib.IsSelectedByNet");

	URoleAndQualitySelectorFuncLib_IsSelectedByNet_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InIsAutonomouse = InIsAutonomouse;
	params.InIsTeammate = InIsTeammate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.RoleAndQualitySelectorFuncLib.GetConditionRole
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           InIsAutonomous                 (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           InIsTeammate                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// ESelectorConditionRole         ReturnValue                    (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESelectorConditionRole URoleAndQualitySelectorFuncLib::GetConditionRole(bool InIsAutonomous, bool InIsTeammate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.RoleAndQualitySelectorFuncLib.GetConditionRole");

	URoleAndQualitySelectorFuncLib_GetConditionRole_Params params;
	params.InIsAutonomous = InIsAutonomous;
	params.InIsTeammate = InIsTeammate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FNetRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionNetRole      InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UNetRoleAndQualitySelectorFuncLib::IsSelectedByRoleAndTCQuality(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndTCQuality");

	UNetRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndTCQuality_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FNetRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionNetRole      InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            InQuality                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UNetRoleAndQualitySelectorFuncLib::IsSelectedByRoleAndQuality(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole, int InQuality)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRoleAndQuality");

	UNetRoleAndQualitySelectorFuncLib_IsSelectedByRoleAndQuality_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;
	params.InQuality = InQuality;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRole
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FNetRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// ESelectorConditionNetRole      InRole                         (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UNetRoleAndQualitySelectorFuncLib::IsSelectedByRole(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, ESelectorConditionNetRole InRole)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByRole");

	UNetRoleAndQualitySelectorFuncLib_IsSelectedByRole_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.InRole = InRole;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByNet
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FNetRoleAndQualitySelector InRoleAndQualitySelector       (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bInIsAutonomous                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UNetRoleAndQualitySelectorFuncLib::IsSelectedByNet(const struct FNetRoleAndQualitySelector& InRoleAndQualitySelector, bool bInIsAutonomous)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.NetRoleAndQualitySelectorFuncLib.IsSelectedByNet");

	UNetRoleAndQualitySelectorFuncLib_IsSelectedByNet_Params params;
	params.InRoleAndQualitySelector = InRoleAndQualitySelector;
	params.bInIsAutonomous = bInIsAutonomous;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.NetRoleAndQualitySelectorFuncLib.GetConditionRole
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bInIsAutonomous                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// ESelectorConditionNetRole      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESelectorConditionNetRole UNetRoleAndQualitySelectorFuncLib::GetConditionRole(bool bInIsAutonomous)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.NetRoleAndQualitySelectorFuncLib.GetConditionRole");

	UNetRoleAndQualitySelectorFuncLib_GetConditionRole_Params params;
	params.bInIsAutonomous = bInIsAutonomous;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithUnicPawn
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// class AController*             UnicController                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierInterface::IsSameTeamWithUnicPawn(class AController* UnicController)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithUnicPawn");

	USTBaseBuffCarrierInterface_IsSameTeamWithUnicPawn_Params params;
	params.UnicController = UnicController;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithFirstPC
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierInterface::IsSameTeamWithFirstPC()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.IsSameTeamWithFirstPC");

	USTBaseBuffCarrierInterface_IsSameTeamWithFirstPC_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.CallBPShouldAddBuff
// (Native, Event, Public, HasOutParms, BlueprintEvent, Const)
// Parameters:
// struct FName                   BuffName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierInterface::CallBPShouldAddBuff(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.CallBPShouldAddBuff");

	USTBaseBuffCarrierInterface_CallBPShouldAddBuff_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.CallBPRemoveBuff
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RemoveLayerOnly                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierInterface::CallBPRemoveBuff(const struct FName& BuffName, bool RemoveLayerOnly, class AActor* BuffApplierActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.CallBPRemoveBuff");

	USTBaseBuffCarrierInterface_CallBPRemoveBuff_Params params;
	params.BuffName = BuffName;
	params.RemoveLayerOnly = RemoveLayerOnly;
	params.BuffApplierActor = BuffApplierActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.CallBPHasBuff
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierInterface::CallBPHasBuff(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.CallBPHasBuff");

	USTBaseBuffCarrierInterface_CallBPHasBuff_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierInterface.CallBPAddBuff
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             SkillActor                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            LayerCount                     (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  CauserActor                    (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffCarrierInterface::CallBPAddBuff(const struct FName& BuffName, class AController* SkillActor, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierInterface.CallBPAddBuff");

	USTBaseBuffCarrierInterface_CallBPAddBuff_Params params;
	params.BuffName = BuffName;
	params.SkillActor = SkillActor;
	params.LayerCount = LayerCount;
	params.BuffApplierActor = BuffApplierActor;
	params.CauserActor = CauserActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.ShouldAddBuff
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 TargetObject                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   BuffName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierBlueprintFunctionLibrary::ShouldAddBuff(class UObject* TargetObject, const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.ShouldAddBuff");

	USTBaseBuffCarrierBlueprintFunctionLibrary_ShouldAddBuff_Params params;
	params.TargetObject = TargetObject;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.SetBuffExpiry
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 TargetObject                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          ExpirySecondsFromNow           (Parm, ZeroConstructor, IsPlainOldData)

void USTBaseBuffCarrierBlueprintFunctionLibrary::SetBuffExpiry(class UObject* TargetObject, const struct FName& BuffName, float ExpirySecondsFromNow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.SetBuffExpiry");

	USTBaseBuffCarrierBlueprintFunctionLibrary_SetBuffExpiry_Params params;
	params.TargetObject = TargetObject;
	params.BuffName = BuffName;
	params.ExpirySecondsFromNow = ExpirySecondsFromNow;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.RemoveBuff
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 TargetObject                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RemoveLayerOnly                (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierBlueprintFunctionLibrary::RemoveBuff(class UObject* TargetObject, const struct FName& BuffName, bool RemoveLayerOnly, class AActor* BuffApplierActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.RemoveBuff");

	USTBaseBuffCarrierBlueprintFunctionLibrary_RemoveBuff_Params params;
	params.TargetObject = TargetObject;
	params.BuffName = BuffName;
	params.RemoveLayerOnly = RemoveLayerOnly;
	params.BuffApplierActor = BuffApplierActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.HasBuff
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 TargetObject                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffCarrierBlueprintFunctionLibrary::HasBuff(class UObject* TargetObject, const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.HasBuff");

	USTBaseBuffCarrierBlueprintFunctionLibrary_HasBuff_Params params;
	params.TargetObject = TargetObject;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.AddBuff
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 TargetObject                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             SkillActor                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            LayerCount                     (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  CauserActor                    (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffCarrierBlueprintFunctionLibrary::AddBuff(class UObject* TargetObject, const struct FName& BuffName, class AController* SkillActor, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffCarrierBlueprintFunctionLibrary.AddBuff");

	USTBaseBuffCarrierBlueprintFunctionLibrary_AddBuff_Params params;
	params.TargetObject = TargetObject;
	params.BuffName = BuffName;
	params.SkillActor = SkillActor;
	params.LayerCount = LayerCount;
	params.BuffApplierActor = BuffApplierActor;
	params.CauserActor = CauserActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffEventContextBlueprintFunctionLibrary.MakeSTBaseBuffEventContext
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UClass*                  InBuffEventClass               (Parm, ZeroConstructor, IsPlainOldData)
// struct FSTBaseBuffEventContext ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSTBaseBuffEventContext USTBaseBuffEventContextBlueprintFunctionLibrary::MakeSTBaseBuffEventContext(class UClass* InBuffEventClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffEventContextBlueprintFunctionLibrary.MakeSTBaseBuffEventContext");

	USTBaseBuffEventContextBlueprintFunctionLibrary_MakeSTBaseBuffEventContext_Params params;
	params.InBuffEventClass = InBuffEventClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffManager.TryGetInstance
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class USTBaseBuffManager*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USTBaseBuffManager* USTBaseBuffManager::TryGetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffManager.TryGetInstance");

	USTBaseBuffManager_TryGetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// DelegateFunction Basic.STBaseBuffSystemComponent.SimpleBuffDelegate__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// struct FName                   BuffName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void USTBaseBuffSystemComponent::SimpleBuffDelegate__DelegateSignature(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction Basic.STBaseBuffSystemComponent.SimpleBuffDelegate__DelegateSignature");

	USTBaseBuffSystemComponent_SimpleBuffDelegate__DelegateSignature_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.SetBuffExpiry
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// int                            BuffInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          ExpirySeconds                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::SetBuffExpiry(int BuffInstanceID, float ExpirySeconds)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.SetBuffExpiry");

	USTBaseBuffSystemComponent_SetBuffExpiry_Params params;
	params.BuffInstanceID = BuffInstanceID;
	params.ExpirySeconds = ExpirySeconds;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.ReplicateBlackboard
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            BuffInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   Name                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// TEnumAsByte<EUAEBlackboardType> Type                           (Parm, ZeroConstructor, IsPlainOldData)

void USTBaseBuffSystemComponent::ReplicateBlackboard(int BuffInstanceID, const struct FName& Name, TEnumAsByte<EUAEBlackboardType> Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.ReplicateBlackboard");

	USTBaseBuffSystemComponent_ReplicateBlackboard_Params params;
	params.BuffInstanceID = BuffInstanceID;
	params.Name = Name;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.ReplicateAllBlackboard
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)

void USTBaseBuffSystemComponent::ReplicateAllBlackboard(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.ReplicateAllBlackboard");

	USTBaseBuffSystemComponent_ReplicateAllBlackboard_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.RepBuffSyncListPtr
// (Final, Native, Public)

void USTBaseBuffSystemComponent::RepBuffSyncListPtr()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.RepBuffSyncListPtr");

	USTBaseBuffSystemComponent_RepBuffSyncListPtr_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.RemoveBuffsByGameplayTag
// (Final, BlueprintAuthorityOnly, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            BuffTag                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bRemoveLayerOnly               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::RemoveBuffsByGameplayTag(const struct FGameplayTag& BuffTag, bool bRemoveLayerOnly)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.RemoveBuffsByGameplayTag");

	USTBaseBuffSystemComponent_RemoveBuffsByGameplayTag_Params params;
	params.BuffTag = BuffTag;
	params.bRemoveLayerOnly = bRemoveLayerOnly;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.RemoveBuffByInstanceID
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// int                            BuffInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bRemoveLayerOnly               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::RemoveBuffByInstanceID(int BuffInstanceID, bool bRemoveLayerOnly)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.RemoveBuffByInstanceID");

	USTBaseBuffSystemComponent_RemoveBuffByInstanceID_Params params;
	params.BuffInstanceID = BuffInstanceID;
	params.bRemoveLayerOnly = bRemoveLayerOnly;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.RemoveBuff
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bRemoveLayerOnly               (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             pCauser                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::RemoveBuff(const struct FName& BuffName, bool bRemoveLayerOnly, class AActor* BuffApplierActor, class AController* pCauser)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.RemoveBuff");

	USTBaseBuffSystemComponent_RemoveBuff_Params params;
	params.BuffName = BuffName;
	params.bRemoveLayerOnly = bRemoveLayerOnly;
	params.BuffApplierActor = BuffApplierActor;
	params.pCauser = pCauser;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.OnSwitchedDS
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class APlayerController*       PC                             (Parm, ZeroConstructor, IsPlainOldData)

void USTBaseBuffSystemComponent::OnSwitchedDS(class APlayerController* PC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.OnSwitchedDS");

	USTBaseBuffSystemComponent_OnSwitchedDS_Params params;
	params.PC = PC;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.OnRep_BuffSyncList
// (Final, Native, Public)

void USTBaseBuffSystemComponent::OnRep_BuffSyncList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.OnRep_BuffSyncList");

	USTBaseBuffSystemComponent_OnRep_BuffSyncList_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FBuffInstancedItem      ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBuffInstancedItem USTBaseBuffSystemComponent::K2_GetBuffInstanceByName(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByName");

	USTBaseBuffSystemComponent_K2_GetBuffInstanceByName_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByInstanceID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FBuffInstancedItem      ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBuffInstancedItem USTBaseBuffSystemComponent::K2_GetBuffInstanceByInstanceID(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.K2_GetBuffInstanceByInstanceID");

	USTBaseBuffSystemComponent_K2_GetBuffInstanceByInstanceID_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.IsInstanceValid
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::IsInstanceValid(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.IsInstanceValid");

	USTBaseBuffSystemComponent_IsInstanceValid_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.IsBuffPendingRemove
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::IsBuffPendingRemove(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.IsBuffPendingRemove");

	USTBaseBuffSystemComponent_IsBuffPendingRemove_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.IsBufferMutexed
// (Final, Native, Public, Const)
// Parameters:
// struct FName                   NewBuffName                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::IsBufferMutexed(const struct FName& NewBuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.IsBufferMutexed");

	USTBaseBuffSystemComponent_IsBufferMutexed_Params params;
	params.NewBuffName = NewBuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.HasBuffByTag
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FGameplayTag            BuffTag                        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::HasBuffByTag(const struct FGameplayTag& BuffTag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.HasBuffByTag");

	USTBaseBuffSystemComponent_HasBuffByTag_Params params;
	params.BuffTag = BuffTag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.HasBuff
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::HasBuff(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.HasBuff");

	USTBaseBuffSystemComponent_HasBuff_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetUAEBlackboard
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BuffInstanceID                 (Parm, ZeroConstructor, IsPlainOldData)
// class UUAEBlackboard*          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEBlackboard* USTBaseBuffSystemComponent::GetUAEBlackboard(int BuffInstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetUAEBlackboard");

	USTBaseBuffSystemComponent_GetUAEBlackboard_Params params;
	params.BuffInstanceID = BuffInstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetPawnOwner
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class APawn*                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class APawn* USTBaseBuffSystemComponent::GetPawnOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetPawnOwner");

	USTBaseBuffSystemComponent_GetPawnOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BuffID                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName USTBaseBuffSystemComponent::GetBuffName(int BuffID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffName");

	USTBaseBuffSystemComponent_GetBuffName_Params params;
	params.BuffID = BuffID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffMaxLayer
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffSystemComponent::GetBuffMaxLayer(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffMaxLayer");

	USTBaseBuffSystemComponent_GetBuffMaxLayer_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDWithApplier
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffSystemComponent::GetBuffInstanceIDWithApplier(const struct FName& BuffName, class AActor* BuffApplierActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDWithApplier");

	USTBaseBuffSystemComponent_GetBuffInstanceIDWithApplier_Params params;
	params.BuffName = BuffName;
	params.BuffApplierActor = BuffApplierActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDByName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffSystemComponent::GetBuffInstanceIDByName(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffInstanceIDByName");

	USTBaseBuffSystemComponent_GetBuffInstanceIDByName_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffInstanceByName
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FBuffInstancedItem      BuffInstance                   (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USTBaseBuffSystemComponent::GetBuffInstanceByName(const struct FName& BuffName, struct FBuffInstancedItem* BuffInstance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffInstanceByName");

	USTBaseBuffSystemComponent_GetBuffInstanceByName_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (BuffInstance != nullptr)
		*BuffInstance = params.BuffInstance;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffIDByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffSystemComponent::GetBuffIDByName(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffIDByName");

	USTBaseBuffSystemComponent_GetBuffIDByName_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffExpiry
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InstanceID                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USTBaseBuffSystemComponent::GetBuffExpiry(int InstanceID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffExpiry");

	USTBaseBuffSystemComponent_GetBuffExpiry_Params params;
	params.InstanceID = InstanceID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetBuffByName
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// class USTBaseBuff*             ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class USTBaseBuff* USTBaseBuffSystemComponent::GetBuffByName(const struct FName& BuffName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetBuffByName");

	USTBaseBuffSystemComponent_GetBuffByName_Params params;
	params.BuffName = BuffName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.GetActorOwner
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class AActor*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class AActor* USTBaseBuffSystemComponent::GetActorOwner()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.GetActorOwner");

	USTBaseBuffSystemComponent_GetActorOwner_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.STBaseBuffSystemComponent.ClearAllBuff
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)

void USTBaseBuffSystemComponent::ClearAllBuff()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.ClearAllBuff");

	USTBaseBuffSystemComponent_ClearAllBuff_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.STBaseBuffSystemComponent.AddBuff
// (Final, BlueprintAuthorityOnly, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   BuffName                       (Parm, ZeroConstructor, IsPlainOldData)
// class AController*             BuffCauser                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            LayerCount                     (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  BuffApplierActor               (Parm, ZeroConstructor, IsPlainOldData)
// class AActor*                  CauserActor                    (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USTBaseBuffSystemComponent::AddBuff(const struct FName& BuffName, class AController* BuffCauser, int LayerCount, class AActor* BuffApplierActor, class AActor* CauserActor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.STBaseBuffSystemComponent.AddBuff");

	USTBaseBuffSystemComponent_AddBuff_Params params;
	params.BuffName = BuffName;
	params.BuffCauser = BuffCauser;
	params.LayerCount = LayerCount;
	params.BuffApplierActor = BuffApplierActor;
	params.CauserActor = CauserActor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.TagLogLuaBlueprintFunctionLibrary.SetEnableTagLogOutput
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void UTagLogLuaBlueprintFunctionLibrary::SetEnableTagLogOutput(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.TagLogLuaBlueprintFunctionLibrary.SetEnableTagLogOutput");

	UTagLogLuaBlueprintFunctionLibrary_SetEnableTagLogOutput_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLogToWidget
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   CategoryName                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  Verbosity                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 inString                       (Parm, ZeroConstructor)

void UTagLogLuaBlueprintFunctionLibrary::PrintRawTagLogToWidget(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLogToWidget");

	UTagLogLuaBlueprintFunctionLibrary_PrintRawTagLogToWidget_Params params;
	params.CategoryName = CategoryName;
	params.Verbosity = Verbosity;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLog
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   CategoryName                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  Verbosity                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 inString                       (Parm, ZeroConstructor)

void UTagLogLuaBlueprintFunctionLibrary::PrintRawTagLog(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.TagLogLuaBlueprintFunctionLibrary.PrintRawTagLog");

	UTagLogLuaBlueprintFunctionLibrary_PrintRawTagLog_Params params;
	params.CategoryName = CategoryName;
	params.Verbosity = Verbosity;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.TagLogLuaBlueprintFunctionLibrary.Lua_PrintTagLog_LuaState
// (Final, Native, Static, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UTagLogLuaBlueprintFunctionLibrary::Lua_PrintTagLog_LuaState()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.TagLogLuaBlueprintFunctionLibrary.Lua_PrintTagLog_LuaState");

	UTagLogLuaBlueprintFunctionLibrary_Lua_PrintTagLog_LuaState_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.TagLogLuaBlueprintFunctionLibrary.IsEnableTagLogOutput
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTagLogLuaBlueprintFunctionLibrary::IsEnableTagLogOutput()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.TagLogLuaBlueprintFunctionLibrary.IsEnableTagLogOutput");

	UTagLogLuaBlueprintFunctionLibrary_IsEnableTagLogOutput_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPTable.GetPath
// (Final, Native, Public)
// Parameters:
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBPTable::GetPath(int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPTable.GetPath");

	UBPTable_GetPath_Params params;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.BPTable.GetClass
// (Final, Native, Public)
// Parameters:
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UBPTable::GetClass(int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.BPTable.GetClass");

	UBPTable_GetClass_Params params;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.SupportItemTypeID2BPPathMapCollection
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAELoadedClassManager::SupportItemTypeID2BPPathMapCollection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.SupportItemTypeID2BPPathMapCollection");

	UUAELoadedClassManager_SupportItemTypeID2BPPathMapCollection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.ReInitialize
// (Final, Native, Static, Public, BlueprintCallable)

void UUAELoadedClassManager::ReInitialize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.ReInitialize");

	UUAELoadedClassManager_ReInitialize_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.OverrideItemBPPath
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::OverrideItemBPPath(int BPID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.OverrideItemBPPath");

	UUAELoadedClassManager_OverrideItemBPPath_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.InitTableData
// (Native, Event, Public, BlueprintEvent)

void UUAELoadedClassManager::InitTableData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.InitTableData");

	UUAELoadedClassManager_InitTableData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.InitOverrideBPID2BPPathMap
// (Native, Event, Public, BlueprintEvent)

void UUAELoadedClassManager::InitOverrideBPID2BPPathMap()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.InitOverrideBPID2BPPathMap");

	UUAELoadedClassManager_InitOverrideBPID2BPPathMap_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.InitBPTableMap
// (Event, Public, BlueprintEvent)

void UUAELoadedClassManager::InitBPTableMap()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.InitBPTableMap");

	UUAELoadedClassManager_InitBPTableMap_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.Init
// (Final, Native, Public, BlueprintCallable)

void UUAELoadedClassManager::Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.Init");

	UUAELoadedClassManager_Init_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.GetSoftPath
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 BPTableName                    (Parm, ZeroConstructor)
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UUAELoadedClassManager::GetSoftPath(const struct FString& BPTableName, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetSoftPath");

	UUAELoadedClassManager_GetSoftPath_Params params;
	params.BPTableName = BPTableName;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetPickupWrapperPathByItemID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InItemID                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::GetPickupWrapperPathByItemID(int InItemID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetPickupWrapperPathByItemID");

	UUAELoadedClassManager_GetPickupWrapperPathByItemID_Params params;
	params.InItemID = InItemID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetPickupWrapperPathByBPID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::GetPickupWrapperPathByBPID(int BPID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetPickupWrapperPathByBPID");

	UUAELoadedClassManager_GetPickupWrapperPathByBPID_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetPath
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BPTableName                    (Parm, ZeroConstructor)
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::GetPath(const struct FString& BPTableName, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetPath");

	UUAELoadedClassManager_GetPath_Params params;
	params.BPTableName = BPTableName;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetOverrideBPSoftPathByItemBPIDFromCache
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         OutSoftPath                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAELoadedClassManager::GetOverrideBPSoftPathByItemBPIDFromCache(int BPID, struct FSoftObjectPath* OutSoftPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetOverrideBPSoftPathByItemBPIDFromCache");

	UUAELoadedClassManager_GetOverrideBPSoftPathByItemBPIDFromCache_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutSoftPath != nullptr)
		*OutSoftPath = params.OutSoftPath;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetOverrideBPPathByItemBPIDFromCache
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OutPath                        (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAELoadedClassManager::GetOverrideBPPathByItemBPIDFromCache(int BPID, struct FString* OutPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetOverrideBPPathByItemBPIDFromCache");

	UUAELoadedClassManager_GetOverrideBPPathByItemBPIDFromCache_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPath != nullptr)
		*OutPath = params.OutPath;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetLobbyClassByBattleID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BPTableName                    (Parm, ZeroConstructor)
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUAELoadedClassManager::GetLobbyClassByBattleID(const struct FString& BPTableName, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetLobbyClassByBattleID");

	UUAELoadedClassManager_GetLobbyClassByBattleID_Params params;
	params.BPTableName = BPTableName;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetEditorNotLoadLevels
// (Event, Public, BlueprintEvent)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UUAELoadedClassManager::GetEditorNotLoadLevels()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetEditorNotLoadLevels");

	UUAELoadedClassManager_GetEditorNotLoadLevels_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetEditorBlackLevels
// (Event, Public, BlueprintEvent)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UUAELoadedClassManager::GetEditorBlackLevels()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetEditorBlackLevels");

	UUAELoadedClassManager_GetEditorBlackLevels_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BPTableName                    (Parm, ZeroConstructor)
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUAELoadedClassManager::GetClass(const struct FString& BPTableName, int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetClass");

	UUAELoadedClassManager_GetClass_Params params;
	params.BPTableName = BPTableName;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemTypeID
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InItemTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UUAELoadedClassManager::GetBPSoftPathByItemTypeID(int InItemTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPSoftPathByItemTypeID");

	UUAELoadedClassManager_GetBPSoftPathByItemTypeID_Params params;
	params.InItemTypeID = InItemTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPIDFromCache
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         OutSoftPath                    (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAELoadedClassManager::GetBPSoftPathByItemBPIDFromCache(int BPID, struct FSoftObjectPath* OutSoftPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPIDFromCache");

	UUAELoadedClassManager_GetBPSoftPathByItemBPIDFromCache_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutSoftPath != nullptr)
		*OutSoftPath = params.OutSoftPath;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPID
// (Final, Native, Public, HasDefaults, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FSoftObjectPath         ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSoftObjectPath UUAELoadedClassManager::GetBPSoftPathByItemBPID(int BPID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPSoftPathByItemBPID");

	UUAELoadedClassManager_GetBPSoftPathByItemBPID_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPPathByItemTypeID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InItemTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::GetBPPathByItemTypeID(int InItemTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPPathByItemTypeID");

	UUAELoadedClassManager_GetBPPathByItemTypeID_Params params;
	params.InItemTypeID = InItemTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPPathByItemBPIDFromCache
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 OutPath                        (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAELoadedClassManager::GetBPPathByItemBPIDFromCache(int BPID, struct FString* OutPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPPathByItemBPIDFromCache");

	UUAELoadedClassManager_GetBPPathByItemBPIDFromCache_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutPath != nullptr)
		*OutPath = params.OutPath;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPPathByItemBPID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            BPID                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUAELoadedClassManager::GetBPPathByItemBPID(int BPID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPPathByItemBPID");

	UUAELoadedClassManager_GetBPPathByItemBPID_Params params;
	params.BPID = BPID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPClassByItemTypeID
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            InItemTypeID                   (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUAELoadedClassManager::GetBPClassByItemTypeID(int InItemTypeID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPClassByItemTypeID");

	UUAELoadedClassManager_GetBPClassByItemTypeID_Params params;
	params.InItemTypeID = InItemTypeID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.GetBPClass
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 InPathStr                      (Parm, ZeroConstructor)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UUAELoadedClassManager::GetBPClass(const struct FString& InPathStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.GetBPClass");

	UUAELoadedClassManager_GetBPClass_Params params;
	params.InPathStr = InPathStr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.Get
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UUAELoadedClassManager*  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAELoadedClassManager* UUAELoadedClassManager::Get()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.Get");

	UUAELoadedClassManager_Get_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.CreateAndAddBPTable
// (Final, Native, Protected, BlueprintCallable)
// Parameters:
// struct FString                 BPTableName                    (Parm, ZeroConstructor)
// class UBPTable*                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBPTable* UUAELoadedClassManager::CreateAndAddBPTable(const struct FString& BPTableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.CreateAndAddBPTable");

	UUAELoadedClassManager_CreateAndAddBPTable_Params params;
	params.BPTableName = BPTableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAELoadedClassManager.CollectOverrideItemTypeID2BPPathMap
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<int, struct FString>      InBPID2AssetPathMap            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UUAELoadedClassManager::CollectOverrideItemTypeID2BPPathMap(TMap<int, struct FString> InBPID2AssetPathMap)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.CollectOverrideItemTypeID2BPPathMap");

	UUAELoadedClassManager_CollectOverrideItemTypeID2BPPathMap_Params params;
	params.InBPID2AssetPathMap = InBPID2AssetPathMap;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.CollectItemTypeID2BPPathMap
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<int, int>                 InItemTypeID2BPIDMap           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      InBPID2AssetPathMap            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UUAELoadedClassManager::CollectItemTypeID2BPPathMap(TMap<int, int> InItemTypeID2BPIDMap, TMap<int, struct FString> InBPID2AssetPathMap)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.CollectItemTypeID2BPPathMap");

	UUAELoadedClassManager_CollectItemTypeID2BPPathMap_Params params;
	params.InItemTypeID2BPIDMap = InItemTypeID2BPIDMap;
	params.InBPID2AssetPathMap = InBPID2AssetPathMap;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.ClearAllData
// (Final, Native, Public, BlueprintCallable)

void UUAELoadedClassManager::ClearAllData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.ClearAllData");

	UUAELoadedClassManager_ClearAllData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.ClearAllAsyncLoadRef
// (Final, Native, Public, BlueprintCallable)

void UUAELoadedClassManager::ClearAllAsyncLoadRef()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.ClearAllAsyncLoadRef");

	UUAELoadedClassManager_ClearAllAsyncLoadRef_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAELoadedClassManager.AddExtraSoftPathCache
// (Final, Native, Public)
// Parameters:
// int                            ID                             (Parm, ZeroConstructor, IsPlainOldData)

void UUAELoadedClassManager::AddExtraSoftPathCache(int ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAELoadedClassManager.AddExtraSoftPathCache");

	UUAELoadedClassManager_AddExtraSoftPathCache_Params params;
	params.ID = ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.UpdateLODStatus
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAEMeshComponent::UpdateLODStatus()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.UpdateLODStatus");

	UUAEMeshComponent_UpdateLODStatus_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEMeshComponent.SyncBoneVisibilityWithMaster
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USceneComponent*         InMasterBoneComp               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUAEMeshComponent::SyncBoneVisibilityWithMaster(class USceneComponent* InMasterBoneComp)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.SyncBoneVisibilityWithMaster");

	UUAEMeshComponent_SyncBoneVisibilityWithMaster_Params params;
	params.InMasterBoneComp = InMasterBoneComp;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.SetUseMasterLOD
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           IsUse                          (Parm, ZeroConstructor, IsPlainOldData)

void UUAEMeshComponent::SetUseMasterLOD(bool IsUse)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.SetUseMasterLOD");

	UUAEMeshComponent_SetUseMasterLOD_Params params;
	params.IsUse = IsUse;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.SetIsWeapon
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           isWeapon                       (Parm, ZeroConstructor, IsPlainOldData)

void UUAEMeshComponent::SetIsWeapon(bool isWeapon)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.SetIsWeapon");

	UUAEMeshComponent_SetIsWeapon_Params params;
	params.isWeapon = isWeapon;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.SetCharMode
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           bMainChar                      (Parm, ZeroConstructor, IsPlainOldData)

void UUAEMeshComponent::SetCharMode(bool bMainChar)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.SetCharMode");

	UUAEMeshComponent_SetCharMode_Params params;
	params.bMainChar = bMainChar;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.ResetLODBias
// (Native, Public, BlueprintCallable)

void UUAEMeshComponent::ResetLODBias()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.ResetLODBias");

	UUAEMeshComponent_ResetLODBias_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.PerformDelayedInitRefreshPose
// (Native, Public, BlueprintCallable)

void UUAEMeshComponent::PerformDelayedInitRefreshPose()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.PerformDelayedInitRefreshPose");

	UUAEMeshComponent_PerformDelayedInitRefreshPose_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.PerformDelayedInitAnimTick
// (Native, Public, BlueprintCallable)

void UUAEMeshComponent::PerformDelayedInitAnimTick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.PerformDelayedInitAnimTick");

	UUAEMeshComponent_PerformDelayedInitAnimTick_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.MarkDelayInitAnimTickAndPoseFeature
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           InIsDelayInitAnimTick          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           InIsDelayInitRefreshPose       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UUAEMeshComponent::MarkDelayInitAnimTickAndPoseFeature(bool InIsDelayInitAnimTick, bool InIsDelayInitRefreshPose)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.MarkDelayInitAnimTickAndPoseFeature");

	UUAEMeshComponent_MarkDelayInitAnimTickAndPoseFeature_Params params;
	params.InIsDelayInitAnimTick = InIsDelayInitAnimTick;
	params.InIsDelayInitRefreshPose = InIsDelayInitRefreshPose;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.IsInitRefreshPoseDelay
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAEMeshComponent::IsInitRefreshPoseDelay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.IsInitRefreshPoseDelay");

	UUAEMeshComponent_IsInitRefreshPoseDelay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEMeshComponent.IsInitAnimTickDelay
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUAEMeshComponent::IsInitAnimTickDelay()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.IsInitAnimTickDelay");

	UUAEMeshComponent_IsInitAnimTickDelay_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAEMeshComponent.DelayInitRefreshPose
// (Native, Public, BlueprintCallable)

void UUAEMeshComponent::DelayInitRefreshPose()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.DelayInitRefreshPose");

	UUAEMeshComponent_DelayInitRefreshPose_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAEMeshComponent.DelayInitAnimTick
// (Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FDelayInitAnimTickParam InInitAnimTickParam            (ConstParm, Parm, OutParm, ReferenceParm)

void UUAEMeshComponent::DelayInitAnimTick(const struct FDelayInitAnimTickParam& InInitAnimTickParam)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAEMeshComponent.DelayInitAnimTick");

	UUAEMeshComponent_DelayInitAnimTick_Params params;
	params.InInitAnimTickParam = InInitAnimTickParam;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAENetConnection.OnPostLoadMapWithWorld
// (Final, Native, Protected)
// Parameters:
// class UWorld*                  InWorld                        (Parm, ZeroConstructor, IsPlainOldData)

void UUAENetConnection::OnPostLoadMapWithWorld(class UWorld* InWorld)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAENetConnection.OnPostLoadMapWithWorld");

	UUAENetConnection_OnPostLoadMapWithWorld_Params params;
	params.InWorld = InWorld;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.ReleaseTable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   TableName                      (Parm, ZeroConstructor, IsPlainOldData)

void UUAETableManager::ReleaseTable(const struct FName& TableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.ReleaseTable");

	UUAETableManager_ReleaseTable_Params params;
	params.TableName = TableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.OnAsyncLoadedCallback
// (Final, Native, Public)
// Parameters:
// struct FName                   TableName                      (Parm, ZeroConstructor, IsPlainOldData)

void UUAETableManager::OnAsyncLoadedCallback(const struct FName& TableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.OnAsyncLoadedCallback");

	UUAETableManager_OnAsyncLoadedCallback_Params params;
	params.TableName = TableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.LoadTranslateTables
// (Final, Native, Public)

void UUAETableManager::LoadTranslateTables()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.LoadTranslateTables");

	UUAETableManager_LoadTranslateTables_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.GetTablePtrAsync
// (Final, Native, Public)
// Parameters:
// struct FName                   TableName                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         SuccDelegate                   (Parm, ZeroConstructor)

void UUAETableManager::GetTablePtrAsync(const struct FName& TableName, const struct FScriptDelegate& SuccDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetTablePtrAsync");

	UUAETableManager_GetTablePtrAsync_Params params;
	params.TableName = TableName;
	params.SuccDelegate = SuccDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.GetTablePtr_Legacy
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   TableName                      (Parm, ZeroConstructor, IsPlainOldData)
// class UDataTable*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UDataTable* UUAETableManager::GetTablePtr_Legacy(const struct FName& TableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetTablePtr_Legacy");

	UUAETableManager_GetTablePtr_Legacy_Params params;
	params.TableName = TableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAETableManager.GetTablePtr
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   TableName                      (Parm, ZeroConstructor, IsPlainOldData)
// class UUAEDataTable*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEDataTable* UUAETableManager::GetTablePtr(const struct FName& TableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetTablePtr");

	UUAETableManager_GetTablePtr_Params params;
	params.TableName = TableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAETableManager.GetTableNamesWithRegex
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 RegexPattern                   (Parm, ZeroConstructor)
// TArray<struct FName>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FName> UUAETableManager::GetTableNamesWithRegex(const struct FString& RegexPattern)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetTableNamesWithRegex");

	UUAETableManager_GetTableNamesWithRegex_Params params;
	params.RegexPattern = RegexPattern;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAETableManager.GetDataTableStaticAsync
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TableName                      (Parm, ZeroConstructor)
// struct FScriptDelegate         SuccDelegate                   (Parm, ZeroConstructor)

void UUAETableManager::GetDataTableStaticAsync(const struct FString& TableName, const struct FScriptDelegate& SuccDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetDataTableStaticAsync");

	UUAETableManager_GetDataTableStaticAsync_Params params;
	params.TableName = TableName;
	params.SuccDelegate = SuccDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableManager.GetDataTableStatic
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TableName                      (Parm, ZeroConstructor)
// class UUAEDataTable*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UUAEDataTable* UUAETableManager::GetDataTableStatic(const struct FString& TableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableManager.GetDataTableStatic");

	UUAETableManager_GetDataTableStatic_Params params;
	params.TableName = TableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UAETableSwitcher.SwitchBigWorldTable_BP
// (Event, Public, BlueprintEvent)

void UUAETableSwitcher::SwitchBigWorldTable_BP()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableSwitcher.SwitchBigWorldTable_BP");

	UUAETableSwitcher_SwitchBigWorldTable_BP_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableSwitcher.SwitchBigWorldTable
// (Final, Native, Public, BlueprintCallable)

void UUAETableSwitcher::SwitchBigWorldTable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableSwitcher.SwitchBigWorldTable");

	UUAETableSwitcher_SwitchBigWorldTable_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableSwitcher.ResetSwitcher
// (Final, Native, Public)

void UUAETableSwitcher::ResetSwitcher()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableSwitcher.ResetSwitcher");

	UUAETableSwitcher_ResetSwitcher_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UAETableSwitcher.LoadTableConfig
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 ATableName                     (Parm, ZeroConstructor)
// struct FString                 BTableName                     (Parm, ZeroConstructor)

void UUAETableSwitcher::LoadTableConfig(const struct FString& ATableName, const struct FString& BTableName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UAETableSwitcher.LoadTableConfig");

	UUAETableSwitcher_LoadTableConfig_Params params;
	params.ATableName = ATableName;
	params.BTableName = BTableName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UEGlobalMethods.SetCharacterByNewBasePos
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class ACharacter*              Character                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 Location                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FRotator                Rotation                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           bSetLoc                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSetRot                        (Parm, ZeroConstructor, IsPlainOldData)
// class UPrimitiveComponent*     NewBase                        (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FName                   BoneName                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           bNotifyActor                   (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bAlterBase                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUEGlobalMethods::SetCharacterByNewBasePos(class ACharacter* Character, const struct FVector& Location, const struct FRotator& Rotation, bool bSetLoc, bool bSetRot, class UPrimitiveComponent* NewBase, const struct FName& BoneName, bool bNotifyActor, bool bAlterBase)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.SetCharacterByNewBasePos");

	UUEGlobalMethods_SetCharacterByNewBasePos_Params params;
	params.Character = Character;
	params.Location = Location;
	params.Rotation = Rotation;
	params.bSetLoc = bSetLoc;
	params.bSetRot = bSetRot;
	params.NewBase = NewBase;
	params.BoneName = BoneName;
	params.bNotifyActor = bNotifyActor;
	params.bAlterBase = bAlterBase;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.GetSkeletalMeshComponentInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class USkeletalMeshComponent*  Mesh                           (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUEGlobalMethods::GetSkeletalMeshComponentInfo(class USkeletalMeshComponent* Mesh)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.GetSkeletalMeshComponentInfo");

	UUEGlobalMethods_GetSkeletalMeshComponentInfo_Params params;
	params.Mesh = Mesh;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.GetHitResultSimpleInfo
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FHitResult              HitResult                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUEGlobalMethods::GetHitResultSimpleInfo(const struct FHitResult& HitResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.GetHitResultSimpleInfo");

	UUEGlobalMethods_GetHitResultSimpleInfo_Params params;
	params.HitResult = HitResult;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.GetHitResultInfo
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FHitResult              HitResult                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUEGlobalMethods::GetHitResultInfo(const struct FHitResult& HitResult)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.GetHitResultInfo");

	UUEGlobalMethods_GetHitResultInfo_Params params;
	params.HitResult = HitResult;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.GetActorInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class AActor*                  Actor                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUEGlobalMethods::GetActorInfo(class AActor* Actor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.GetActorInfo");

	UUEGlobalMethods_GetActorInfo_Params params;
	params.Actor = Actor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.GetActorComponentInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UActorComponent*         InActorComponent               (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUEGlobalMethods::GetActorComponentInfo(class UActorComponent* InActorComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.GetActorComponentInfo");

	UUEGlobalMethods_GetActorComponentInfo_Params params;
	params.InActorComponent = InActorComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEGlobalMethods.FindDefaultComponentByClass
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UClass*                  InActorClass                   (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  InComponentClass               (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UActorComponent*         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UActorComponent* UUEGlobalMethods::FindDefaultComponentByClass(class UClass* InActorClass, class UClass* InComponentClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEGlobalMethods.FindDefaultComponentByClass");

	UUEGlobalMethods_FindDefaultComponentByClass_Params params;
	params.InActorClass = InActorClass;
	params.InComponentClass = InComponentClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.RotateVectorByRadian_3D
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FVector                 DirA                           (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 DirB                           (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          Theta                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ResDir                         (Parm, OutParm, IsPlainOldData)
// bool                           ResDone                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUEMathUtilityMethods::RotateVectorByRadian_3D(const struct FVector& DirA, const struct FVector& DirB, float Theta, struct FVector* ResDir, bool* ResDone)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.RotateVectorByRadian_3D");

	UUEMathUtilityMethods_RotateVectorByRadian_3D_Params params;
	params.DirA = DirA;
	params.DirB = DirB;
	params.Theta = Theta;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ResDir != nullptr)
		*ResDir = params.ResDir;
	if (ResDone != nullptr)
		*ResDone = params.ResDone;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.RotateVectorByRadian_2D
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FVector2D               DirA                           (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector2D               DirB                           (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          Theta                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector2D               ResDir                         (Parm, OutParm, IsPlainOldData)
// bool                           ResDone                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUEMathUtilityMethods::RotateVectorByRadian_2D(const struct FVector2D& DirA, const struct FVector2D& DirB, float Theta, struct FVector2D* ResDir, bool* ResDone)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.RotateVectorByRadian_2D");

	UUEMathUtilityMethods_RotateVectorByRadian_2D_Params params;
	params.DirA = DirA;
	params.DirB = DirB;
	params.Theta = Theta;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ResDir != nullptr)
		*ResDir = params.ResDir;
	if (ResDone != nullptr)
		*ResDone = params.ResDone;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.IsPlaneIntersectWithLineSegment
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FTransform              PlaneTrans                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          PlaneWidth                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          PlaneHeight                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 LineStart                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 LineEnd                        (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUEMathUtilityMethods::IsPlaneIntersectWithLineSegment(const struct FTransform& PlaneTrans, float PlaneWidth, float PlaneHeight, const struct FVector& LineStart, const struct FVector& LineEnd)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.IsPlaneIntersectWithLineSegment");

	UUEMathUtilityMethods_IsPlaneIntersectWithLineSegment_Params params;
	params.PlaneTrans = PlaneTrans;
	params.PlaneWidth = PlaneWidth;
	params.PlaneHeight = PlaneHeight;
	params.LineStart = LineStart;
	params.LineEnd = LineEnd;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.GetVertexOfOrientedRect
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 Center                         (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 WidthDir                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 HeightDir                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          HalfWidth                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          HalfHeight                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 LeftUp                         (Parm, OutParm, IsPlainOldData)
// struct FVector                 LeftDown                       (Parm, OutParm, IsPlainOldData)
// struct FVector                 RightUp                        (Parm, OutParm, IsPlainOldData)
// struct FVector                 RightDown                      (Parm, OutParm, IsPlainOldData)

void UUEMathUtilityMethods::GetVertexOfOrientedRect(const struct FVector& Center, const struct FVector& WidthDir, const struct FVector& HeightDir, float HalfWidth, float HalfHeight, struct FVector* LeftUp, struct FVector* LeftDown, struct FVector* RightUp, struct FVector* RightDown)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.GetVertexOfOrientedRect");

	UUEMathUtilityMethods_GetVertexOfOrientedRect_Params params;
	params.Center = Center;
	params.WidthDir = WidthDir;
	params.HeightDir = HeightDir;
	params.HalfWidth = HalfWidth;
	params.HalfHeight = HalfHeight;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (LeftUp != nullptr)
		*LeftUp = params.LeftUp;
	if (LeftDown != nullptr)
		*LeftDown = params.LeftDown;
	if (RightUp != nullptr)
		*RightUp = params.RightUp;
	if (RightDown != nullptr)
		*RightDown = params.RightDown;
}


// Function Basic.UEMathUtilityMethods.GetRandomPointInOrientedRect
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 Center                         (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 WidthDir                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 HeightDir                      (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          HalfWidth                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          HalfHeight                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector UUEMathUtilityMethods::GetRandomPointInOrientedRect(const struct FVector& Center, const struct FVector& WidthDir, const struct FVector& HeightDir, float HalfWidth, float HalfHeight)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.GetRandomPointInOrientedRect");

	UUEMathUtilityMethods_GetRandomPointInOrientedRect_Params params;
	params.Center = Center;
	params.WidthDir = WidthDir;
	params.HeightDir = HeightDir;
	params.HalfWidth = HalfWidth;
	params.HalfHeight = HalfHeight;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.GetRandomIndexBySum
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<float>                  Values                         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUEMathUtilityMethods::GetRandomIndexBySum(TArray<float> Values)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.GetRandomIndexBySum");

	UUEMathUtilityMethods_GetRandomIndexBySum_Params params;
	params.Values = Values;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.FindTwoSegmentCrossPoint
// (Final, Native, Static, Public, HasOutParms, HasDefaults)
// Parameters:
// struct FVector2D               A                              (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector2D               B                              (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector2D               C                              (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector2D               D                              (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// float                          t1                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          t2                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUEMathUtilityMethods::FindTwoSegmentCrossPoint(const struct FVector2D& A, const struct FVector2D& B, const struct FVector2D& C, const struct FVector2D& D, float* t1, float* t2)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.FindTwoSegmentCrossPoint");

	UUEMathUtilityMethods_FindTwoSegmentCrossPoint_Params params;
	params.A = A;
	params.B = B;
	params.C = C;
	params.D = D;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (t1 != nullptr)
		*t1 = params.t1;
	if (t2 != nullptr)
		*t2 = params.t2;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.CalculateAngleToTargetAngle
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          StartAngle                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          TargetAngle                    (Parm, ZeroConstructor, IsPlainOldData)
// float                          StepAngle                      (Parm, ZeroConstructor, IsPlainOldData)
// EAngleRotationDirectionType    Dir                            (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUEMathUtilityMethods::CalculateAngleToTargetAngle(float StartAngle, float TargetAngle, float StepAngle, EAngleRotationDirectionType Dir)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.CalculateAngleToTargetAngle");

	UUEMathUtilityMethods_CalculateAngleToTargetAngle_Params params;
	params.StartAngle = StartAngle;
	params.TargetAngle = TargetAngle;
	params.StepAngle = StepAngle;
	params.Dir = Dir;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UEMathUtilityMethods.AngleDis
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          angleA                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          angleB                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UUEMathUtilityMethods::AngleDis(float angleA, float angleB)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UEMathUtilityMethods.AngleDis");

	UUEMathUtilityMethods_AngleDis_Params params;
	params.angleA = angleA;
	params.angleB = angleB;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCActorLuaManager.UnBindLuaBindActions
// (Final, Native, Public)

void UUGCActorLuaManager::UnBindLuaBindActions()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCActorLuaManager.UnBindLuaBindActions");

	UUGCActorLuaManager_UnBindLuaBindActions_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UGCActorLuaManager.BindLuaBindActions
// (Final, Native, Public)

void UUGCActorLuaManager::BindLuaBindActions()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCActorLuaManager.BindLuaBindActions");

	UUGCActorLuaManager_BindLuaBindActions_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GCMapInfoLib.RemoveSubWorldInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InSubWorldId                   (Parm, ZeroConstructor)
// struct FString                 InMountId                      (Parm, ZeroConstructor)

void UGCMapInfoLib::RemoveSubWorldInfo(const struct FString& InSubWorldId, const struct FString& InMountId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.RemoveSubWorldInfo");

	UGCMapInfoLib_RemoveSubWorldInfo_Params params;
	params.InSubWorldId = InSubWorldId;
	params.InMountId = InMountId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.GCMapInfoLib.IsFileExists
// (Final, Native, Static, Public)
// Parameters:
// struct FString                 InFilePath                     (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCMapInfoLib::IsFileExists(const struct FString& InFilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.IsFileExists");

	UGCMapInfoLib_IsFileExists_Params params;
	params.InFilePath = InFilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetUGCVideoSourcePath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetUGCVideoSourcePath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetUGCVideoSourcePath");

	UGCMapInfoLib_GetUGCVideoSourcePath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetUGCScriptPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetUGCScriptPath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetUGCScriptPath");

	UGCMapInfoLib_GetUGCScriptPath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetUGCProjectPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InContentPath                  (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetUGCProjectPath(const struct FString& InContentPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetUGCProjectPath");

	UGCMapInfoLib_GetUGCProjectPath_Params params;
	params.InContentPath = InContentPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetUGCProjectAssetFolderPaths
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UGCMapInfoLib::GetUGCProjectAssetFolderPaths()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetUGCProjectAssetFolderPaths");

	UGCMapInfoLib_GetUGCProjectAssetFolderPaths_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetSubWorlds
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UGCMapInfoLib::GetSubWorlds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetSubWorlds");

	UGCMapInfoLib_GetSubWorlds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetSubWorldMountId
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 InSubWorldId                   (Parm, ZeroConstructor)
// struct FString                 OutMountId                     (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCMapInfoLib::GetSubWorldMountId(const struct FString& InSubWorldId, struct FString* OutMountId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetSubWorldMountId");

	UGCMapInfoLib_GetSubWorldMountId_Params params;
	params.InSubWorldId = InSubWorldId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutMountId != nullptr)
		*OutMountId = params.OutMountId;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetRootPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetRootPath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetRootPath");

	UGCMapInfoLib_GetRootPath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetRootLongPackagePath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetRootLongPackagePath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetRootLongPackagePath");

	UGCMapInfoLib_GetRootLongPackagePath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetProjStringByContentPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InContentPath                  (Parm, ZeroConstructor)
// TArray<struct FSectionKeyProj> SectionKeyList                 (Parm, ZeroConstructor)
// TArray<struct FSectionKeyProj> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FSectionKeyProj> UGCMapInfoLib::GetProjStringByContentPath(const struct FString& InContentPath, TArray<struct FSectionKeyProj> SectionKeyList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetProjStringByContentPath");

	UGCMapInfoLib_GetProjStringByContentPath_Params params;
	params.InContentPath = InContentPath;
	params.SectionKeyList = SectionKeyList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetProjString
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// TArray<struct FSectionKeyProj> SectionKeyList                 (Parm, ZeroConstructor)
// TArray<struct FSectionKeyProj> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FSectionKeyProj> UGCMapInfoLib::GetProjString(TArray<struct FSectionKeyProj> SectionKeyList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetProjString");

	UGCMapInfoLib_GetProjString_Params params;
	params.SectionKeyList = SectionKeyList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetProjInt
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// TArray<struct FSectionKeyProj> SectionKeyList                 (Parm, ZeroConstructor)
// TArray<struct FSectionKeyProj> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FSectionKeyProj> UGCMapInfoLib::GetProjInt(TArray<struct FSectionKeyProj> SectionKeyList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetProjInt");

	UGCMapInfoLib_GetProjInt_Params params;
	params.SectionKeyList = SectionKeyList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetPIEDSPort
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGCMapInfoLib::GetPIEDSPort()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetPIEDSPort");

	UGCMapInfoLib_GetPIEDSPort_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetMountId
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetMountId()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetMountId");

	UGCMapInfoLib_GetMountId_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetMapImagePath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGCMapInfoLib::GetMapImagePath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetMapImagePath");

	UGCMapInfoLib_GetMapImagePath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.GetIsUGCMounting
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGCMapInfoLib::GetIsUGCMounting()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.GetIsUGCMounting");

	UGCMapInfoLib_GetIsUGCMounting_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.FindDirectoriesByDirectoryName
// (Final, Native, Static, Public)
// Parameters:
// struct FString                 InStartSearchPath              (Parm, ZeroConstructor)
// struct FString                 InDirectoryName                (Parm, ZeroConstructor)
// bool                           bRecursive                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UGCMapInfoLib::FindDirectoriesByDirectoryName(const struct FString& InStartSearchPath, const struct FString& InDirectoryName, bool bRecursive)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.FindDirectoriesByDirectoryName");

	UGCMapInfoLib_FindDirectoriesByDirectoryName_Params params;
	params.InStartSearchPath = InStartSearchPath;
	params.InDirectoryName = InDirectoryName;
	params.bRecursive = bRecursive;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.GCMapInfoLib.AddSubWorldInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InSubWorldId                   (Parm, ZeroConstructor)
// struct FString                 InMountId                      (Parm, ZeroConstructor)

void UGCMapInfoLib::AddSubWorldInfo(const struct FString& InSubWorldId, const struct FString& InMountId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.GCMapInfoLib.AddSubWorldInfo");

	UGCMapInfoLib_AddSubWorldInfo_Params params;
	params.InSubWorldId = InSubWorldId;
	params.InMountId = InMountId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.UnRegistUIMsgListener
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InMsgName                      (ConstParm, Parm, ZeroConstructor)
// class UObject*                 InMsgLisenter                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::UnRegistUIMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.UnRegistUIMsgListener");

	UUIMsgRouter_UnRegistUIMsgListener_Params params;
	params.InMsgName = InMsgName;
	params.InMsgLisenter = InMsgLisenter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_8Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param4                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param5                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param6                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param7                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param8                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_8Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7, int Param8)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_8Params");

	UUIMsgRouter_RouteUIMsg_8Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;
	params.Param4 = Param4;
	params.Param5 = Param5;
	params.Param6 = Param6;
	params.Param7 = Param7;
	params.Param8 = Param8;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_7Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param4                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param5                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param6                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param7                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_7Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_7Params");

	UUIMsgRouter_RouteUIMsg_7Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;
	params.Param4 = Param4;
	params.Param5 = Param5;
	params.Param6 = Param6;
	params.Param7 = Param7;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_6Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param4                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param5                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param6                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_6Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5, int Param6)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_6Params");

	UUIMsgRouter_RouteUIMsg_6Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;
	params.Param4 = Param4;
	params.Param5 = Param5;
	params.Param6 = Param6;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_5Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param4                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param5                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_5Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4, int Param5)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_5Params");

	UUIMsgRouter_RouteUIMsg_5Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;
	params.Param4 = Param4;
	params.Param5 = Param5;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_4Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param4                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_4Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3, int Param4)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_4Params");

	UUIMsgRouter_RouteUIMsg_4Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;
	params.Param4 = Param4;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_3Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Param3                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_3Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2, int Param3)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_3Params");

	UUIMsgRouter_RouteUIMsg_3Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;
	params.Param3 = Param3;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_2Params
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            param2                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_2Params(class UObject* WorldContextObj, const struct FString& InMsgName, int param1, int param2)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_2Params");

	UUIMsgRouter_RouteUIMsg_2Params_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;
	params.param2 = param2;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg_1Param
// (Final, Native, Static, Protected, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// int                            param1                         (Parm, ZeroConstructor, IsPlainOldData)

void UUIMsgRouter::RouteUIMsg_1Param(class UObject* WorldContextObj, const struct FString& InMsgName, int param1)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg_1Param");

	UUIMsgRouter_RouteUIMsg_1Param_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;
	params.param1 = param1;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RouteUIMsg
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 WorldContextObj                (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgName                      (Parm, ZeroConstructor)

void UUIMsgRouter::RouteUIMsg(class UObject* WorldContextObj, const struct FString& InMsgName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RouteUIMsg");

	UUIMsgRouter_RouteUIMsg_Params params;
	params.WorldContextObj = WorldContextObj;
	params.InMsgName = InMsgName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UIMsgRouter.RegistUIMsgListener
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 InMsgName                      (Parm, ZeroConstructor)
// class UObject*                 InMsgLisenter                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InMsgCallbackFuncName          (ConstParm, Parm, ZeroConstructor)
// bool                           bInLogMsgCall                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUIMsgRouter::RegistUIMsgListener(const struct FString& InMsgName, class UObject* InMsgLisenter, const struct FString& InMsgCallbackFuncName, bool bInLogMsgCall)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UIMsgRouter.RegistUIMsgListener");

	UUIMsgRouter_RegistUIMsgListener_Params params;
	params.InMsgName = InMsgName;
	params.InMsgLisenter = InMsgLisenter;
	params.InMsgCallbackFuncName = InMsgCallbackFuncName;
	params.bInLogMsgCall = bInLogMsgCall;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.VirtualItemFuncBase.IsUseOnServerImpl
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UVirtualItemFuncBase::IsUseOnServerImpl()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemFuncBase.IsUseOnServerImpl");

	UVirtualItemFuncBase_IsUseOnServerImpl_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.VirtualItemFuncBase.HandleUseImpl
// (Native, Event, Public, HasOutParms, BlueprintEvent)
// Parameters:
// TScriptInterface<class UItemInterface> ItemWrapper                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UVirtualItemFuncBase::HandleUseImpl(TScriptInterface<class UItemInterface>* ItemWrapper)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemFuncBase.HandleUseImpl");

	UVirtualItemFuncBase_HandleUseImpl_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ItemWrapper != nullptr)
		*ItemWrapper = params.ItemWrapper;

	return params.ReturnValue;
}


// Function Basic.VirtualItemWrapper.SetItemData
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FVirtualItemData        ItemData                       (ConstParm, Parm, OutParm, ReferenceParm)

void UVirtualItemWrapper::SetItemData(const struct FVirtualItemData& ItemData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemWrapper.SetItemData");

	UVirtualItemWrapper_SetItemData_Params params;
	params.ItemData = ItemData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.VirtualItemWrapper.MarkItemNewFlagRemoved
// (Final, Native, Public, BlueprintCallable)

void UVirtualItemWrapper::MarkItemNewFlagRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemWrapper.MarkItemNewFlagRemoved");

	UVirtualItemWrapper_MarkItemNewFlagRemoved_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.VirtualItemWrapper.GetItemRes
// (Final, Native, Public, Const)
// Parameters:
// struct FBattleItem_TabRes      ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBattleItem_TabRes UVirtualItemWrapper::GetItemRes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemWrapper.GetItemRes");

	UVirtualItemWrapper_GetItemRes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.VirtualItemWrapper.GetItemData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FVirtualItemData        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FVirtualItemData UVirtualItemWrapper::GetItemData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.VirtualItemWrapper.GetItemData");

	UVirtualItemWrapper_GetItemData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCVirtualItemWrapper.SetItemData
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FVirtualItemData        ItemData                       (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCVirtualItemWrapper::SetItemData(const struct FVirtualItemData& ItemData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.SetItemData");

	UUGCVirtualItemWrapper_SetItemData_Params params;
	params.ItemData = ItemData;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UGCVirtualItemWrapper.MarkItemNewFlagRemoved
// (Final, Native, Public, BlueprintCallable)

void UUGCVirtualItemWrapper::MarkItemNewFlagRemoved()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.MarkItemNewFlagRemoved");

	UUGCVirtualItemWrapper_MarkItemNewFlagRemoved_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.UGCVirtualItemWrapper.GetItemRes
// (Final, Native, Public, Const)
// Parameters:
// struct FUGCVirtualItem_TabRes  ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FUGCVirtualItem_TabRes UUGCVirtualItemWrapper::GetItemRes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.GetItemRes");

	UUGCVirtualItemWrapper_GetItemRes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCVirtualItemWrapper.GetItemQuality
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCVirtualItemWrapper::GetItemQuality()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.GetItemQuality");

	UUGCVirtualItemWrapper_GetItemQuality_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCVirtualItemWrapper.GetItemIsNew
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCVirtualItemWrapper::GetItemIsNew()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.GetItemIsNew");

	UUGCVirtualItemWrapper_GetItemIsNew_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCVirtualItemWrapper.GetItemExpireTime
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UUGCVirtualItemWrapper::GetItemExpireTime()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.GetItemExpireTime");

	UUGCVirtualItemWrapper_GetItemExpireTime_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.UGCVirtualItemWrapper.GetItemData
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FVirtualItemData        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FVirtualItemData UUGCVirtualItemWrapper::GetItemData()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.UGCVirtualItemWrapper.GetItemData");

	UUGCVirtualItemWrapper_GetItemData_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function Basic.WidgetToTextureRenderTarget2DManager.ReleaseCachedParams
// (Final, BlueprintCosmetic, Native, Public, BlueprintCallable)

void UWidgetToTextureRenderTarget2DManager::ReleaseCachedParams()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.WidgetToTextureRenderTarget2DManager.ReleaseCachedParams");

	UWidgetToTextureRenderTarget2DManager_ReleaseCachedParams_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePreDrawTextToTextureRenderTarget2DAsync
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FDrawTextToTextureRenderTarget2DParams Params                         (Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UWidgetToTextureRenderTarget2DManager::ReceivePreDrawTextToTextureRenderTarget2DAsync(struct FDrawTextToTextureRenderTarget2DParams* Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePreDrawTextToTextureRenderTarget2DAsync");

	UWidgetToTextureRenderTarget2DManager_ReceivePreDrawTextToTextureRenderTarget2DAsync_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Params != nullptr)
		*Params = params.Params;

	return params.ReturnValue;
}


// Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePostDrawTextToTextureRenderTarget2DAsync
// (Event, Protected, HasOutParms, BlueprintEvent)
// Parameters:
// struct FDrawTextToTextureRenderTarget2DParams Params                         (ConstParm, Parm, OutParm, ReferenceParm)

void UWidgetToTextureRenderTarget2DManager::ReceivePostDrawTextToTextureRenderTarget2DAsync(const struct FDrawTextToTextureRenderTarget2DParams& Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.WidgetToTextureRenderTarget2DManager.ReceivePostDrawTextToTextureRenderTarget2DAsync");

	UWidgetToTextureRenderTarget2DManager_ReceivePostDrawTextToTextureRenderTarget2DAsync_Params params;
	params.Params = Params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function Basic.WidgetToTextureRenderTarget2DManager.DrawTextToTextureRenderTarget2DAsync
// (Final, BlueprintCosmetic, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FDrawTextToTextureRenderTarget2DParams Params                         (ConstParm, Parm, OutParm, ReferenceParm)
// struct FScriptDelegate         OnWidgetToTextureRenderTarget2DManagerDrawn (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UWidgetToTextureRenderTarget2DManager::DrawTextToTextureRenderTarget2DAsync(const struct FDrawTextToTextureRenderTarget2DParams& Params, const struct FScriptDelegate& OnWidgetToTextureRenderTarget2DManagerDrawn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function Basic.WidgetToTextureRenderTarget2DManager.DrawTextToTextureRenderTarget2DAsync");

	UWidgetToTextureRenderTarget2DManager_DrawTextToTextureRenderTarget2DAsync_Params params;
	params.Params = Params;
	params.OnWidgetToTextureRenderTarget2DManagerDrawn = OnWidgetToTextureRenderTarget2DManagerDrawn;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

