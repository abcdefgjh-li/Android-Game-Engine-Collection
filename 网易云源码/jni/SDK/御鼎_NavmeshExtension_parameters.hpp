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

// Function NavmeshExtension.DynamicBoxObstaclesComponent.UnRegisterBoxObstacle
struct UDynamicBoxObstaclesComponent_UnRegisterBoxObstacle_Params
{
	class USceneComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function NavmeshExtension.DynamicBoxObstaclesComponent.RegisterBoxObstacle
struct UDynamicBoxObstaclesComponent_RegisterBoxObstacle_Params
{
	class USceneComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     InExtent;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InLocalOffset;                                            // (ConstParm, Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.SetReplicatorOwner
struct ANavMeshDebugDrawer_SetReplicatorOwner_Params
{
	class APlayerController*                           InOwnerPC;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.SetEnabled
struct ANavMeshDebugDrawer_SetEnabled_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.SetDebugActor
struct ANavMeshDebugDrawer_SetDebugActor_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSelectInEditor;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.SendNavDataToClient
struct ANavMeshDebugDrawer_SendNavDataToClient_Params
{
};

// Function NavmeshExtension.NavMeshDebugDrawer.S2C_SendFragment
struct ANavMeshDebugDrawer_S2C_SendFragment_Params
{
	struct FDataFragment                               Fragment;                                                 // (ConstParm, Parm, ReferenceParm)
};

// Function NavmeshExtension.NavMeshDebugDrawer.IsEnabled
struct ANavMeshDebugDrawer_IsEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.DelaySendNavDataToClient
struct ANavMeshDebugDrawer_DelaySendNavDataToClient_Params
{
	float                                              InDelayTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function NavmeshExtension.NavMeshDebugDrawer.C2S_RequestNextFragments
struct ANavMeshDebugDrawer_C2S_RequestNextFragments_Params
{
	int                                                PacketID;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

}

