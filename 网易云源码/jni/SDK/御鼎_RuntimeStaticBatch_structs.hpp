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
//Enums
//---------------------------------------------------------------------------

// Enum RuntimeStaticBatch.ERSHCollisionMergeType
enum class ERSHCollisionMergeType : uint8_t
{
	ERSHCollisionMergeType__None   = 0,
	ERSHCollisionMergeType__Aggregate = 1,
	ERSHCollisionMergeType__TriangleMesh = 2,
	ERSHCollisionMergeType__ERSHCollisionMergeType_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct RuntimeStaticBatch.RSHLODGroup
// 0x0018
struct FRSHLODGroup
{
	TArray<class UStaticMeshComponent*>                Components;                                               // 0x0000(0x0010) (Edit, ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0010(0x0008) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHActorGroup
// 0x0060
struct FRSHActorGroup
{
	TArray<class ARSHActor*>                           Group;                                                    // 0x0000(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0010(0x0050) UNKNOWN PROPERTY: SetProperty RuntimeStaticBatch.RSHActorGroup.OriginComponentSet
};

// ScriptStruct RuntimeStaticBatch.RSHBatchDesc
// 0x0130
struct FRSHBatchDesc
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
	TMap<struct FName, class UTexture*>                TextureCompoundBunch;                                     // 0x0030(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x68];                                      // 0x0080(0x0068) MISSED OFFSET
	class UMaterialInstanceDynamic*                    OverrideMaterial;                                         // 0x00E8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x40];                                      // 0x00F0(0x0040) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHRefenrence
// 0x0020
struct FRSHRefenrence
{
	TArray<class UStaticMeshComponent*>                ReferenceComponents;                                      // 0x0000(0x0010) (ExportObject, ZeroConstructor)
	TArray<class UMaterialInterface*>                  ReferenceMaterials;                                       // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct RuntimeStaticBatch.RSHMeshTPInfo
// 0x0038
struct FRSHMeshTPInfo
{
	unsigned char                                      UnknownData00[0x38];                                      // 0x0000(0x0038) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHMeshTPLODGroup
// 0x0048
struct FRSHMeshTPLODGroup
{
	TArray<class UStaticMesh*>                         Meshes;                                                   // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FRSHMeshTPInfo>                      MeshInfos;                                                // 0x0010(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0020(0x0028) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHConfig
// 0x0028
struct FRSHConfig
{
	class UMaterialInterface*                          UsedUnifiedMaterial;                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x20];                                      // 0x0008(0x0020) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHBodyInstance
// 0x0020
struct FRSHBodyInstance
{
	TArray<struct FTransform>                          Transforms;                                               // 0x0000(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0010(0x0010) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.MultiParamsBatch
// 0x0010
struct FMultiParamsBatch
{
	TArray<struct FVector4>                            RSHDynamicInstancingParameters;                           // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct RuntimeStaticBatch.MultiParamsBatchLODData
// 0x0010
struct FMultiParamsBatchLODData
{
	TArray<struct FMultiParamsBatch>                   SectionRSHDynamicInstancingParameters;                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct RuntimeStaticBatch.RSHCell
// 0x0208
struct FRSHCell
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty RuntimeStaticBatch.RSHCell.Actors
	unsigned char                                      UnknownData01[0xA0];                                      // 0x0050(0x00A0) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: SetProperty RuntimeStaticBatch.RSHCell.Components
	unsigned char                                      UnknownData03[0xC8];                                      // 0x0140(0x00C8) MISSED OFFSET
};

// ScriptStruct RuntimeStaticBatch.RSHStaticMeshInstanceData
// 0x0030
struct FRSHStaticMeshInstanceData
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

}

