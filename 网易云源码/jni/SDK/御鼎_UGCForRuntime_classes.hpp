#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class UGCForRuntime.UGCBlueprintLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCBlueprintLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCForRuntime.UGCBlueprintLibrary");
		return pStaticClass;
	}


	static bool GetDistanceAlongSplineAtPoint(const struct FVector& InPosition, class USplineComponent* InSpline, class UProceduralMeshComponent* InProcMesh, TArray<float> InSampleDistances, TArray<struct FUGCBVHNode> InBVHNodes, TArray<struct FUGCBVHLeaf> InBVHLeaves, float* OutDistance);
	static void CreateConveyorBeltMesh(class USplineComponent* InSpline, bool bNeedCloseMesh, bool bNeedStartMesh, bool bNeedEndMesh, float InSplineSamplingDensity, float InArchSamplingDensity, float InBeltSurfaceUVDistance, float InBeltCommonUVDistance, float InBeltSurfaceWidth, float InBeltSurfaceHeight, float InBeltSurfaceDepth, float InBeltBaseWidth, float InBeltBaseHeight, float InStartModelHeight, float InEndModelHeight, class UProceduralMeshComponent* OutProcMeshBeltSurface, class UProceduralMeshComponent* OutProcMeshBeltBase, TArray<float>* OutSampleDistances, TArray<struct FUGCBVHNode>* OutBVHNodes, TArray<struct FUGCBVHLeaf>* OutBVHLeaves);
};


// Class UGCForRuntime.UGCBPPropertyBlackList
// 0x0038 (0x0068 - 0x0030)
class UUGCBPPropertyBlackList : public UDataAsset
{
public:
	bool                                               bShowBPPicking;                                           // 0x0030(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	bool                                               bBPBlackWhiteListActivated;                               // 0x0031(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0032(0x0006) MISSED OFFSET
	TArray<struct FName>                               BlueprintsNotApplyToBase;                                 // 0x0038(0x0010) (Edit, ZeroConstructor, Config)
	TArray<struct FUGCBlackWhitelistForComponent>      BlackWhitelistForComponent;                               // 0x0048(0x0010) (Edit, ZeroConstructor, Config)
	TArray<struct FUGCBlackWhitelistForProperty>       BlackWhitelistForProperty;                                // 0x0058(0x0010) (Edit, ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCForRuntime.UGCBPPropertyBlackList");
		return pStaticClass;
	}

};


// Class UGCForRuntime.UGCLandscapeMaterialCaches
// 0x0058 (0x0080 - 0x0028)
class UUGCLandscapeMaterialCaches : public UObject
{
public:
	class UMaterialInterface*                          ParentMaterial;                                           // 0x0028(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TMap<struct FString, class ULandscapeMaterialInstanceConstant*> CachedMaterials;                                          // 0x0030(0x0050) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCForRuntime.UGCLandscapeMaterialCaches");
		return pStaticClass;
	}

};


}

