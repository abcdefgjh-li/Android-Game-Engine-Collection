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

// Enum BuildSystem.EBuildingActionType
enum class EBuildingActionType : uint8_t
{
	EBA_PreBuild                   = 0,
	EBA_BuildAtScreenPos           = 1,
	EBA_DoubleClickBuild           = 2,
	EBA_CustomEventBuild           = 3,
	EBA_INTERNAL_SERVER_CHECK_TYPE = 4,
	EBA_Max                        = 5
};


// Enum BuildSystem.EBuildingActorConstructingMode
enum class EBuildingActorConstructingMode : uint8_t
{
	EBCM_SNAP_TO_GROUND            = 0,
	EBCM_SNAP_TO_VEHICLE           = 1,
	EBCM_SNAP_TO_ACTOR             = 2,
	EBCM_SNAP_EVERYWHERE           = 3,
	EBCM_SNAP_MAX                  = 4
};


// Enum BuildSystem.EConstructionMode
enum class EConstructionMode : uint8_t
{
	EConstructionMode__Eye         = 0,
	EConstructionMode__Finger      = 1,
	EConstructionMode__EConstructionMode_MAX = 2
};


// Enum BuildSystem.EBuildingViewType
enum class EBuildingViewType : uint8_t
{
	EBVT_Invalid                   = 0,
	EBVT_UseController             = 1,
	EBVT_UseCamera                 = 2,
	EBVT_UseControllerRot          = 3,
	EBVT_Max                       = 4
};


// Enum BuildSystem.EBuildingType
enum class EBuildingType : uint8_t
{
	EBuilding_Wall                 = 0,
	EBuilding_Stairs               = 1,
	EBuilding_Prop                 = 2,
	EBuilding_Max                  = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct BuildSystem.BuildingActorWorldSnapSetup
// 0x0024
struct FBuildingActorWorldSnapSetup
{
	struct FVector                                     GridSizeScale;                                            // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Pivot;                                                    // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    SnapRotation;                                             // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct BuildSystem.BuildingData
// 0x0048
struct FBuildingData
{
	int                                                BuildingID;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBuildingType>                         BuildingType;                                             // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	struct FSoftObjectPath                             BuildingActorClassPath;                                   // 0x0008(0x0018) (Edit, BlueprintVisible)
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // 0x0020(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              MaxBuildDist;                                             // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinBuildDist;                                             // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CDInterval;                                               // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxBuildCount;                                            // 0x003C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LocationYOffset;                                          // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConstructable;                                           // 0x0044(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoRefreshCD;                                           // 0x0045(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EConstructionMode                                  ConstructionMode;                                         // 0x0046(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0047(0x0001) MISSED OFFSET
};

// ScriptStruct BuildSystem.WorldGridData
// 0x000C
struct FWorldGridData
{
	struct FVector                                     GridSize;                                                 // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct BuildSystem.SnapGridData
// 0x0050
struct FSnapGridData
{
	struct FTransform                                  GridTransform;                                            // 0x0000(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Extent;                                                   // 0x0030(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x14];                                      // 0x003C(0x0014) MISSED OFFSET
};

// ScriptStruct BuildSystem.BSRotatedBox
// 0x00A0
struct FBSRotatedBox
{
	unsigned char                                      UnknownData00[0xA0];                                      // 0x0000(0x00A0) MISSED OFFSET
};

// ScriptStruct BuildSystem.BuildingTouchInfo
// 0x0010
struct FBuildingTouchInfo
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct BuildSystem.QuadTracingData
// 0x0018
struct FQuadTracingData
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

}

