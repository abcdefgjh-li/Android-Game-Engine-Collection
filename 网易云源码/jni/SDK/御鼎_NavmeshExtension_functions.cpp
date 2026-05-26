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

// Function NavmeshExtension.DynamicBoxObstaclesComponent.UnRegisterBoxObstacle
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USceneComponent*         InComponent                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDynamicBoxObstaclesComponent::UnRegisterBoxObstacle(class USceneComponent* InComponent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.DynamicBoxObstaclesComponent.UnRegisterBoxObstacle");

	UDynamicBoxObstaclesComponent_UnRegisterBoxObstacle_Params params;
	params.InComponent = InComponent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function NavmeshExtension.DynamicBoxObstaclesComponent.RegisterBoxObstacle
// (Final, Native, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// class USceneComponent*         InComponent                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FVector                 InExtent                       (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// struct FVector                 InLocalOffset                  (ConstParm, Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UDynamicBoxObstaclesComponent::RegisterBoxObstacle(class USceneComponent* InComponent, const struct FVector& InExtent, const struct FVector& InLocalOffset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.DynamicBoxObstaclesComponent.RegisterBoxObstacle");

	UDynamicBoxObstaclesComponent_RegisterBoxObstacle_Params params;
	params.InComponent = InComponent;
	params.InExtent = InExtent;
	params.InLocalOffset = InLocalOffset;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function NavmeshExtension.NavMeshDebugDrawer.SetReplicatorOwner
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class APlayerController*       InOwnerPC                      (Parm, ZeroConstructor, IsPlainOldData)

void ANavMeshDebugDrawer::SetReplicatorOwner(class APlayerController* InOwnerPC)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.SetReplicatorOwner");

	ANavMeshDebugDrawer_SetReplicatorOwner_Params params;
	params.InOwnerPC = InOwnerPC;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.SetEnabled
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           bEnable                        (Parm, ZeroConstructor, IsPlainOldData)

void ANavMeshDebugDrawer::SetEnabled(bool bEnable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.SetEnabled");

	ANavMeshDebugDrawer_SetEnabled_Params params;
	params.bEnable = bEnable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.SetDebugActor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class AActor*                  Actor                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bSelectInEditor                (Parm, ZeroConstructor, IsPlainOldData)

void ANavMeshDebugDrawer::SetDebugActor(class AActor* Actor, bool bSelectInEditor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.SetDebugActor");

	ANavMeshDebugDrawer_SetDebugActor_Params params;
	params.Actor = Actor;
	params.bSelectInEditor = bSelectInEditor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.SendNavDataToClient
// (Final, Native, Public, BlueprintCallable)

void ANavMeshDebugDrawer::SendNavDataToClient()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.SendNavDataToClient");

	ANavMeshDebugDrawer_SendNavDataToClient_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.S2C_SendFragment
// (Net, NetReliable, Native, Event, Public, NetClient)
// Parameters:
// struct FDataFragment           Fragment                       (ConstParm, Parm, ReferenceParm)

void ANavMeshDebugDrawer::S2C_SendFragment(const struct FDataFragment& Fragment)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.S2C_SendFragment");

	ANavMeshDebugDrawer_S2C_SendFragment_Params params;
	params.Fragment = Fragment;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.IsEnabled
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool ANavMeshDebugDrawer::IsEnabled()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.IsEnabled");

	ANavMeshDebugDrawer_IsEnabled_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function NavmeshExtension.NavMeshDebugDrawer.DelaySendNavDataToClient
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          InDelayTime                    (Parm, ZeroConstructor, IsPlainOldData)

void ANavMeshDebugDrawer::DelaySendNavDataToClient(float InDelayTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.DelaySendNavDataToClient");

	ANavMeshDebugDrawer_DelaySendNavDataToClient_Params params;
	params.InDelayTime = InDelayTime;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function NavmeshExtension.NavMeshDebugDrawer.C2S_RequestNextFragments
// (Net, NetReliable, Native, Event, Public, NetServer, NetValidate)
// Parameters:
// int                            PacketID                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void ANavMeshDebugDrawer::C2S_RequestNextFragments(int PacketID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function NavmeshExtension.NavMeshDebugDrawer.C2S_RequestNextFragments");

	ANavMeshDebugDrawer_C2S_RequestNextFragments_Params params;
	params.PacketID = PacketID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

