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

// Function UGCForRuntime.UGCBlueprintLibrary.GetDistanceAlongSplineAtPoint
struct UUGCBlueprintLibrary_GetDistanceAlongSplineAtPoint_Params
{
	struct FVector                                     InPosition;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class USplineComponent*                            InSpline;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UProceduralMeshComponent*                    InProcMesh;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<float>                                      InSampleDistances;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FUGCBVHNode>                         InBVHNodes;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FUGCBVHLeaf>                         InBVHLeaves;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              OutDistance;                                              // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCForRuntime.UGCBlueprintLibrary.CreateConveyorBeltMesh
struct UUGCBlueprintLibrary_CreateConveyorBeltMesh_Params
{
	class USplineComponent*                            InSpline;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bNeedCloseMesh;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bNeedStartMesh;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               bNeedEndMesh;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InSplineSamplingDensity;                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InArchSamplingDensity;                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltSurfaceUVDistance;                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltCommonUVDistance;                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltSurfaceWidth;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltSurfaceHeight;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltSurfaceDepth;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltBaseWidth;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InBeltBaseHeight;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InStartModelHeight;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              InEndModelHeight;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	class UProceduralMeshComponent*                    OutProcMeshBeltSurface;                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UProceduralMeshComponent*                    OutProcMeshBeltBase;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<float>                                      OutSampleDistances;                                       // (Parm, OutParm, ZeroConstructor)
	TArray<struct FUGCBVHNode>                         OutBVHNodes;                                              // (Parm, OutParm, ZeroConstructor)
	TArray<struct FUGCBVHLeaf>                         OutBVHLeaves;                                             // (Parm, OutParm, ZeroConstructor)
};

}

