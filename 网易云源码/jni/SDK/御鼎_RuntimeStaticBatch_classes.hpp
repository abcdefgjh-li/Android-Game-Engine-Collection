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

// Class RuntimeStaticBatch.RSHManager
// 0x0018 (0x0040 - 0x0028)
class URSHManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class URSHHandler*                                 RSHHandler;                                               // 0x0038(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHManager");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHActor
// 0x0080 (0x0650 - 0x05D0)
class ARSHActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<class UStaticMeshComponent*>                OriginComponents;                                         // 0x05D8(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x68];                                      // 0x05E8(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHActor");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHHandler
// 0x0138 (0x0160 - 0x0028)
class URSHHandler : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	class URSHScene*                                   RSHScene;                                                 // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	class URSHPipeline*                                FramingPipeline;                                          // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0058(0x0018) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x0058(0x0050) UNKNOWN PROPERTY: SetProperty RuntimeStaticBatch.RSHHandler.PipelineForGC
	TMap<int, struct FRSHActorGroup>                   RSHActorGroupMap;                                         // 0x00C0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x40];                                      // 0x0110(0x0040) MISSED OFFSET
	class UMaterialFilter*                             MaterialFilter;                                           // 0x0150(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0158(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHHandler");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MeshMergeHandler
// 0x0020 (0x0180 - 0x0160)
class UMeshMergeHandler : public URSHHandler
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0160(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MeshMergeHandler");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHPipeline
// 0x02B8 (0x02E0 - 0x0028)
class URSHPipeline : public UObject
{
public:
	class URSHHandler*                                 RSHHandler;                                               // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0030(0x0010) MISSED OFFSET
	TArray<class UStaticMeshComponent*>                InComponents;                                             // 0x0040(0x0010) (ExportObject, ZeroConstructor)
	TArray<struct FRSHBatchDesc>                       BatchDescs;                                               // 0x0050(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0060(0x0010) MISSED OFFSET
	struct FRSHRefenrence                              Refs;                                                     // 0x0070(0x0020)
	TArray<struct FRSHMeshTPLODGroup>                  MeshLODGroups;                                            // 0x0090(0x0010) (ZeroConstructor)
	class ARSHActor*                                   RSHActor;                                                 // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x118];                                     // 0x00A8(0x0118) MISSED OFFSET
	struct FRSHConfig                                  Config;                                                   // 0x01C0(0x0028)
	unsigned char                                      UnknownData03[0xF8];                                      // 0x01E8(0x00F8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHPipeline");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MeshMergePipeline
// 0x0080 (0x0360 - 0x02E0)
class UMeshMergePipeline : public URSHPipeline
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x02E0(0x0008) MISSED OFFSET
	TArray<class AActor*>                              OtherPhysicsActor;                                        // 0x02E8(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x8];                                       // 0x02F8(0x0008) MISSED OFFSET
	class UPrimitiveComponent*                         MergedRootComponent;                                      // 0x0300(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0308(0x0010) MISSED OFFSET
	TArray<class UStaticMeshComponent*>                MergedStaticMeshComponents;                               // 0x0318(0x0010) (ExportObject, ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x38];                                      // 0x0328(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MeshMergePipeline");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHStaticMeshComponent
// 0x0070 (0x0A20 - 0x09B0)
class URSHStaticMeshComponent : public UStaticMeshComponent
{
public:
	TMap<class UBodySetup*, struct FRSHBodyInstance>   BodyInstanceMap;                                          // 0x09B0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x20];                                      // 0x0A00(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHStaticMeshComponent");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MultiParamsBatchLODStaticMeshComponent
// 0x0010 (0x0A30 - 0x0A20)
class UMultiParamsBatchLODStaticMeshComponent : public URSHStaticMeshComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0A20(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MultiParamsBatchLODStaticMeshComponent");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MultiParamsBatchLODStaticMesh
// 0x0010 (0x0250 - 0x0240)
class UMultiParamsBatchLODStaticMesh : public UStaticMesh
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0240(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MultiParamsBatchLODStaticMesh");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MultiParamsBatchStaticMeshComponent
// 0x0010 (0x0A30 - 0x0A20)
class UMultiParamsBatchStaticMeshComponent : public URSHStaticMeshComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0A20(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MultiParamsBatchStaticMeshComponent");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MultiParamsBatchStaticMesh
// 0x00A8 (0x02E8 - 0x0240)
class UMultiParamsBatchStaticMesh : public UStaticMesh
{
public:
	unsigned char                                      UnknownData00[0xA8];                                      // 0x0240(0x00A8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MultiParamsBatchStaticMesh");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.MaterialFilter
// 0x0060 (0x0088 - 0x0028)
class UMaterialFilter : public UObject
{
public:
	TArray<class UMaterial*>                           BlackListMaterials;                                       // 0x0028(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0038(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.MaterialFilter");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHPhysicsComponent
// 0x00C0 (0x0870 - 0x07B0)
class URSHPhysicsComponent : public UPrimitiveComponent
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x07B0(0x0068) MISSED OFFSET
	class UBodySetup*                                  SimpleShapeBodySetup;                                     // 0x0818(0x0008) (ZeroConstructor, DuplicateTransient, IsPlainOldData)
	class UBodySetup*                                  ComplexShapeBodySetup;                                    // 0x0820(0x0008) (ZeroConstructor, DuplicateTransient, IsPlainOldData)
	TArray<class UBodySetup*>                          ExtraBodtSetup;                                           // 0x0828(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              MergedActors;                                             // 0x0838(0x0010) (ZeroConstructor, DuplicateTransient)
	TArray<class AActor*>                              UnMergedActors;                                           // 0x0848(0x0010) (ZeroConstructor, DuplicateTransient)
	unsigned char                                      UnknownData01[0x14];                                      // 0x0858(0x0014) MISSED OFFSET
	bool                                               bUseMultiBodyInstance;                                    // 0x086C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x086D(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHPhysicsComponent");
		return pStaticClass;
	}

};


// Class RuntimeStaticBatch.RSHScene
// 0x0130 (0x0158 - 0x0028)
class URSHScene : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	TMap<struct FIntVector, struct FRSHCell>           CellMap;                                                  // 0x0058(0x0050) (ZeroConstructor)
	TMap<class UObject*, struct FIntVector>            ObjectToCellMap;                                          // 0x00A8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x00F8(0x0050) MISSED OFFSET
	class URSHHandler*                                 Handler;                                                  // 0x0148(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0150(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class RuntimeStaticBatch.RSHScene");
		return pStaticClass;
	}

};


}

