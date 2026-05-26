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

// Function UGCForRuntime.UGCBlueprintLibrary.GetDistanceAlongSplineAtPoint
// (Final, Native, Static, Public, HasOutParms, HasDefaults, BlueprintCallable)
// Parameters:
// struct FVector                 InPosition                     (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
// class USplineComponent*        InSpline                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UProceduralMeshComponent* InProcMesh                     (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// TArray<float>                  InSampleDistances              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUGCBVHNode>     InBVHNodes                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FUGCBVHLeaf>     InBVHLeaves                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// float                          OutDistance                    (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCBlueprintLibrary::GetDistanceAlongSplineAtPoint(const struct FVector& InPosition, class USplineComponent* InSpline, class UProceduralMeshComponent* InProcMesh, TArray<float> InSampleDistances, TArray<struct FUGCBVHNode> InBVHNodes, TArray<struct FUGCBVHLeaf> InBVHLeaves, float* OutDistance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCForRuntime.UGCBlueprintLibrary.GetDistanceAlongSplineAtPoint");

	UUGCBlueprintLibrary_GetDistanceAlongSplineAtPoint_Params params;
	params.InPosition = InPosition;
	params.InSpline = InSpline;
	params.InProcMesh = InProcMesh;
	params.InSampleDistances = InSampleDistances;
	params.InBVHNodes = InBVHNodes;
	params.InBVHLeaves = InBVHLeaves;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutDistance != nullptr)
		*OutDistance = params.OutDistance;

	return params.ReturnValue;
}


// Function UGCForRuntime.UGCBlueprintLibrary.CreateConveyorBeltMesh
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class USplineComponent*        InSpline                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           bNeedCloseMesh                 (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bNeedStartMesh                 (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// bool                           bNeedEndMesh                   (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InSplineSamplingDensity        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InArchSamplingDensity          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltSurfaceUVDistance        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltCommonUVDistance         (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltSurfaceWidth             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltSurfaceHeight            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltSurfaceDepth             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltBaseWidth                (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InBeltBaseHeight               (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InStartModelHeight             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          InEndModelHeight               (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UProceduralMeshComponent* OutProcMeshBeltSurface         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UProceduralMeshComponent* OutProcMeshBeltBase            (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// TArray<float>                  OutSampleDistances             (Parm, OutParm, ZeroConstructor)
// TArray<struct FUGCBVHNode>     OutBVHNodes                    (Parm, OutParm, ZeroConstructor)
// TArray<struct FUGCBVHLeaf>     OutBVHLeaves                   (Parm, OutParm, ZeroConstructor)

void UUGCBlueprintLibrary::CreateConveyorBeltMesh(class USplineComponent* InSpline, bool bNeedCloseMesh, bool bNeedStartMesh, bool bNeedEndMesh, float InSplineSamplingDensity, float InArchSamplingDensity, float InBeltSurfaceUVDistance, float InBeltCommonUVDistance, float InBeltSurfaceWidth, float InBeltSurfaceHeight, float InBeltSurfaceDepth, float InBeltBaseWidth, float InBeltBaseHeight, float InStartModelHeight, float InEndModelHeight, class UProceduralMeshComponent* OutProcMeshBeltSurface, class UProceduralMeshComponent* OutProcMeshBeltBase, TArray<float>* OutSampleDistances, TArray<struct FUGCBVHNode>* OutBVHNodes, TArray<struct FUGCBVHLeaf>* OutBVHLeaves)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCForRuntime.UGCBlueprintLibrary.CreateConveyorBeltMesh");

	UUGCBlueprintLibrary_CreateConveyorBeltMesh_Params params;
	params.InSpline = InSpline;
	params.bNeedCloseMesh = bNeedCloseMesh;
	params.bNeedStartMesh = bNeedStartMesh;
	params.bNeedEndMesh = bNeedEndMesh;
	params.InSplineSamplingDensity = InSplineSamplingDensity;
	params.InArchSamplingDensity = InArchSamplingDensity;
	params.InBeltSurfaceUVDistance = InBeltSurfaceUVDistance;
	params.InBeltCommonUVDistance = InBeltCommonUVDistance;
	params.InBeltSurfaceWidth = InBeltSurfaceWidth;
	params.InBeltSurfaceHeight = InBeltSurfaceHeight;
	params.InBeltSurfaceDepth = InBeltSurfaceDepth;
	params.InBeltBaseWidth = InBeltBaseWidth;
	params.InBeltBaseHeight = InBeltBaseHeight;
	params.InStartModelHeight = InStartModelHeight;
	params.InEndModelHeight = InEndModelHeight;
	params.OutProcMeshBeltSurface = OutProcMeshBeltSurface;
	params.OutProcMeshBeltBase = OutProcMeshBeltBase;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutSampleDistances != nullptr)
		*OutSampleDistances = params.OutSampleDistances;
	if (OutBVHNodes != nullptr)
		*OutBVHNodes = params.OutBVHNodes;
	if (OutBVHLeaves != nullptr)
		*OutBVHLeaves = params.OutBVHLeaves;
}


}

