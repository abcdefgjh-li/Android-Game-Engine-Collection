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

// Enum RestrictedCharacterRelevancy.ERCRCharacterState
enum class ERCRCharacterState : uint8_t
{
	ERCS_None                      = 0,
	ERCS_VH                        = 1,
	ERCS_CARRY                     = 2,
	ERCS_PLANE                     = 3,
	ERCS_PARACHUTE                 = 4,
	ERCS_WATER                     = 5,
	ERCS_FDEAD                     = 6,
	ERCS_GUNADS                    = 7,
	ERCS_OUTPOCESS                 = 8,
	ERCS_REMOTECONTROL             = 9,
	ERCS_MAX                       = 10
};


// Enum RestrictedCharacterRelevancy.ERCRCheckTipsType
enum class ERCRCheckTipsType : uint8_t
{
	ERCRCheckTipsType__Single      = 0,
	ERCRCheckTipsType__Total       = 1,
	ERCRCheckTipsType__ERCRCheckTipsType_MAX = 2
};


// Enum RestrictedCharacterRelevancy.ERCRCheckType
enum class ERCRCheckType : uint8_t
{
	ERCRCheckType__InnerGap        = 0,
	ERCRCheckType__OuterGap        = 1,
	ERCRCheckType__Embedded        = 2,
	ERCRCheckType__Box             = 3,
	ERCRCheckType__All             = 4,
	ERCRCheckType__ERCRCheckType_MAX = 5
};


// Enum RestrictedCharacterRelevancy.ERCROcclusionType
enum class ERCROcclusionType : uint8_t
{
	ERCROcclusionType__None        = 0,
	ERCROcclusionType__Force       = 1,
	ERCROcclusionType__Building    = 2,
	ERCROcclusionType__Landscape   = 3,
	ERCROcclusionType__PrecomputedVisibility = 4,
	ERCROcclusionType__Raycast     = 5,
	ERCROcclusionType__ConvexMesh  = 6,
	ERCROcclusionType__ERCROcclusionType_MAX = 7
};


// Enum RestrictedCharacterRelevancy.EPlayerBoundingBoxType
enum class EPlayerBoundingBoxType : uint8_t
{
	EPlayerBoundingBoxType__Invalid = 0,
	EPlayerBoundingBoxType__BuildingBox = 1,
	EPlayerBoundingBoxType__LandscapeBox = 2,
	EPlayerBoundingBoxType__ConvexMeshBox = 3,
	EPlayerBoundingBoxType__EPlayerBoundingBoxType_MAX = 4
};


// Enum RestrictedCharacterRelevancy.ERCRBoxType
enum class ERCRBoxType : uint8_t
{
	ERCRBoxType__Invalid           = 0,
	ERCRBoxType__InternalVisibleBox = 1,
	ERCRBoxType__ExternalVisibleBox = 2,
	ERCRBoxType__RegionBox         = 3,
	ERCRBoxType__ExclusionBox      = 4,
	ERCRBoxType__BlockingBox       = 5,
	ERCRBoxType__Max               = 6
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct RestrictedCharacterRelevancy.RCRResultDebugInfoByClient
// 0x0024
struct FRCRResultDebugInfoByClient
{
	struct FVector_NetQuantize100                      ViewerLoc;                                                // 0x0000(0x000C)
	struct FVector_NetQuantize100                      ViewerCameraLoc0;                                         // 0x000C(0x000C)
	struct FVector_NetQuantize100                      TargetLoc;                                                // 0x0018(0x000C)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRResultDebugInfo
// 0x00D8
struct FRCRResultDebugInfo
{
	unsigned char                                      UnknownData00[0xD8];                                      // 0x0000(0x00D8) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRResultDebugInfoCommon
// 0x0040
struct FRCRResultDebugInfoCommon
{
	unsigned char                                      UnknownData00[0x40];                                      // 0x0000(0x0040) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRResultDebugInfoTarget
// 0x0048
struct FRCRResultDebugInfoTarget
{
	unsigned char                                      UnknownData00[0x48];                                      // 0x0000(0x0048) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRResultDebugInfoView
// 0x004C
struct FRCRResultDebugInfoView
{
	unsigned char                                      UnknownData00[0x4C];                                      // 0x0000(0x004C) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRTriangulationResult
// 0x0070
struct FRCRTriangulationResult
{
	unsigned char                                      UnknownData00[0x4];                                       // 0x0000(0x0004) MISSED OFFSET
	int                                                BoxCount;                                                 // 0x0004(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<int>                                        VBStart;                                                  // 0x0008(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        VBCount;                                                  // 0x0018(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        IBStart;                                                  // 0x0028(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        IBCount;                                                  // 0x0038(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FVector>                             VertexBuffer;                                             // 0x0048(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        IndexBuffer;                                              // 0x0058(0x0010) (Edit, ZeroConstructor, EditConst)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBox
// 0x0070
struct FRCRBox
{
	ERCRBoxType                                        Type;                                                     // 0x0000(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      BoxIndex;                                                 // 0x0001(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      Group;                                                    // 0x0002(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0xD];                                       // 0x0003(0x000D) MISSED OFFSET
	struct FTransform                                  Transform;                                                // 0x0010(0x0030) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     Extent;                                                   // 0x0040(0x000C) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     OutDirection;                                             // 0x004C(0x000C) (Edit, EditConst, IsPlainOldData)
	bool                                               bIsActive;                                                // 0x0058(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	struct FString                                     DebugName;                                                // 0x0060(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct RestrictedCharacterRelevancy.RayInfo
// 0x001C
struct FRayInfo
{
	struct FVector                                     Start;                                                    // 0x0000(0x000C) (IsPlainOldData)
	struct FVector                                     End;                                                      // 0x000C(0x000C) (IsPlainOldData)
	bool                                               bIsOccluded;                                              // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0019(0x0003) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRVisualizationInfo
// 0x01C0
struct FRCRVisualizationInfo
{
	struct FTransform                                  ViewerActorTransform;                                     // 0x0000(0x0030) (IsPlainOldData)
	struct FTransform                                  ViewerCameraTransform;                                    // 0x0030(0x0030) (IsPlainOldData)
	struct FTransform                                  ViewerLandscapeCameraTransform;                           // 0x0060(0x0030) (IsPlainOldData)
	struct FTransform                                  ViewerConvexMeshCameraTransform;                          // 0x0090(0x0030) (IsPlainOldData)
	struct FTransform                                  TargetTransform;                                          // 0x00C0(0x0030) (IsPlainOldData)
	struct FVector                                     TargetBoundingExtent;                                     // 0x00F0(0x000C) (IsPlainOldData)
	struct FVector                                     TargetModifiedBuildingBoundingExtent;                     // 0x00FC(0x000C) (IsPlainOldData)
	struct FVector                                     TargetModifiedLandBoundingExtent;                         // 0x0108(0x000C) (IsPlainOldData)
	bool                                               bIsRCRRelevant;                                           // 0x0114(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0115(0x0003) MISSED OFFSET
	TArray<struct FRCRBox>                             VisibilityPathBoxes;                                      // 0x0118(0x0010) (ZeroConstructor)
	TArray<struct FRCRBox>                             NonVisibilityPathBoxes;                                   // 0x0128(0x0010) (ZeroConstructor)
	TArray<struct FVector>                             VisibilityPathSweepPoint;                                 // 0x0138(0x0010) (ZeroConstructor)
	struct FVector                                     VisibilityPathSweepVector;                                // 0x0148(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0154(0x0004) MISSED OFFSET
	TArray<struct FRCRBox>                             FullOcclusionBoxes;                                       // 0x0158(0x0010) (ZeroConstructor)
	struct FVector                                     FailedRaycastStart;                                       // 0x0168(0x000C) (IsPlainOldData)
	struct FVector                                     FailedRaycastEnd;                                         // 0x0174(0x000C) (IsPlainOldData)
	TArray<struct FBox>                                LandBoxes;                                                // 0x0180(0x0010) (ZeroConstructor)
	TArray<struct FRayInfo>                            DebugRays;                                                // 0x0190(0x0010) (ZeroConstructor)
	struct FString                                     CurrentBuildingDebugName;                                 // 0x01A0(0x0010) (ZeroConstructor)
	struct FName                                       SweepEVBAngleInfo;                                        // 0x01B0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x01B8(0x0008) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRConvexMesh
// 0x0050
struct FRCRConvexMesh
{
	struct FTransform                                  Transform;                                                // 0x0000(0x0030) (Edit, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0030(0x0010) MISSED OFFSET
	struct FName                                       DebugName;                                                // 0x0040(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRPrecomputedVisibilityLevel
// 0x0040
struct FRCRPrecomputedVisibilityLevel
{
	struct FBox                                        WorldBox;                                                 // 0x0000(0x001C) (Edit, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x14];                                      // 0x001C(0x0014) MISSED OFFSET
	struct FString                                     DebugName;                                                // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRLandscape
// 0x0070
struct FRCRLandscape
{
	struct FTransform                                  Transform;                                                // 0x0000(0x0030) (Edit, EditConst, IsPlainOldData)
	struct FBox                                        WorldBox;                                                 // 0x0030(0x001C) (Edit, EditConst, IsPlainOldData)
	int                                                CollisionSizeQuads;                                       // 0x004C(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                CollisionScale;                                           // 0x0050(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0054(0x000C) MISSED OFFSET
	struct FName                                       DebugName;                                                // 0x0060(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBuilding
// 0x0060
struct FRCRBuilding
{
	struct FTransform                                  Transform;                                                // 0x0000(0x0030) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     BoundingExtent;                                           // 0x0030(0x000C) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     Center;                                                   // 0x003C(0x000C) (Edit, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0048(0x0010) MISSED OFFSET
	struct FName                                       DebugName;                                                // 0x0058(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBoxGraph_VisibleBoxEdges
// 0x0002
struct FRCRBoxGraph_VisibleBoxEdges
{
	unsigned char                                      EdgeA;                                                    // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst, IsPlainOldData)
	unsigned char                                      EdgeB;                                                    // 0x0001(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst, IsPlainOldData)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBoxGraph_RegionGroupEdges
// 0x0010
struct FRCRBoxGraph_RegionGroupEdges
{
	TArray<unsigned char>                              Edges;                                                    // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBoxGraph
// 0x0020
struct FRCRBoxGraph
{
	TArray<struct FRCRBoxGraph_VisibleBoxEdges>        VBoxToRegionGroup;                                        // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
	TArray<struct FRCRBoxGraph_RegionGroupEdges>       RegionGroupToVBox;                                        // 0x0010(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
};

// ScriptStruct RestrictedCharacterRelevancy.RCRBoxConnection
// 0x0020
struct FRCRBoxConnection
{
	TArray<unsigned char>                              IndexList;                                                // 0x0000(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<unsigned char>                              GroupList;                                                // 0x0010(0x0010) (Edit, ZeroConstructor, EditConst)
};

}

