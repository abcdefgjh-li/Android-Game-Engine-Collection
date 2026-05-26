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

// Enum CJAnimationWarpingRuntime.ECJActorMovementCompensationMode
enum class ECJActorMovementCompensationMode : uint8_t
{
	ECJActorMovementCompensationMode__ComponentSpace = 0,
	ECJActorMovementCompensationMode__WorldSpace = 1,
	ECJActorMovementCompensationMode__SuddenMotionOnly = 2,
	ECJActorMovementCompensationMode__ECJActorMovementCompensationMode_MAX = 3
};


// Enum CJAnimationWarpingRuntime.ECJPelvisHeightMode
enum class ECJPelvisHeightMode : uint8_t
{
	ECJPelvisHeightMode__AllLegs   = 0,
	ECJPelvisHeightMode__AllPlantedFeet = 1,
	ECJPelvisHeightMode__FrontPlantedFeetUphill_FrontFeetDownhill = 2,
	ECJPelvisHeightMode__ECJPelvisHeightMode_MAX = 3
};


// Enum CJAnimationWarpingRuntime.ECJFootPlacementLockType
enum class ECJFootPlacementLockType : uint8_t
{
	ECJFootPlacementLockType__Unlocked = 0,
	ECJFootPlacementLockType__PivotAroundBall = 1,
	ECJFootPlacementLockType__PivotAroundAnkle = 2,
	ECJFootPlacementLockType__LockRotation = 3,
	ECJFootPlacementLockType__ECJFootPlacementLockType_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacementPelvisSettings
// 0x0018
struct FCJFootPlacementPelvisSettings
{
	bool                                               DisablePelvis;                                            // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              MaxOffset;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxOffsetHorizontal;                                      // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              HeelLiftRatio;                                            // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableInterpolation;                                     // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	float                                              InterpSpeed;                                              // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacemenLegDefinition
// 0x0058
struct FCJFootPlacemenLegDefinition
{
	struct FBoneReference                              FKFootBone;                                               // 0x0000(0x0018) (Edit)
	struct FBoneReference                              IKFootBone;                                               // 0x0018(0x0018) (Edit)
	struct FBoneReference                              BallBone;                                                 // 0x0030(0x0018) (Edit)
	int                                                NumBonesInLimb;                                           // 0x0048(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FName                                       SpeedCurveName;                                           // 0x0050(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacementPlantSettings
// 0x0034
struct FCJFootPlacementPlantSettings
{
	unsigned char                                      UnknownData00[0x4];                                       // 0x0000(0x0004) MISSED OFFSET
	float                                              UnalignmentZoffsetStart;                                  // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UnalignmentZoffsetEnd;                                    // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SpeedThreshold;                                           // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DistanceToGround;                                         // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UnplantRadius;                                            // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UnplantAngle;                                             // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ReplantRadiusRatio;                                       // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ReplantAngleRatio;                                        // 0x0020(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxExtensionRatio;                                        // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MinExtensionRatio;                                        // 0x0028(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              AnkleTwistReduction;                                      // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAdjustHeelBeforePlanting;                                // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowAnimFootGroundPenetration;                          // 0x0031(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0032(0x0002) MISSED OFFSET
};

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacementInterpolationSettings
// 0x0018
struct FCJFootPlacementInterpolationSettings
{
	float                                              UnplantInterpSpeed;                                       // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UnplantAngularSpeed;                                      // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableFloorInterpolation;                                // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	float                                              FloorInterpSpeed;                                         // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FloorAngularSpeed;                                        // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ApproachDirAngularSpeed;                                  // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacementTraceSettings
// 0x0014
struct FCJFootPlacementTraceSettings
{
	float                                              StartOffset;                                              // 0x0000(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              EndOffset;                                                // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SweepRadius;                                              // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDisableComplexTrace;                                     // 0x000C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ETraceTypeQuery>                       SimpleTraceChannel;                                       // 0x000D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ETraceTypeQuery>                       ComplexTraceChannel;                                      // 0x000E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x000F(0x0001) MISSED OFFSET
	float                                              MaxGroundPenetration;                                     // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CJAnimationWarpingRuntime.AnimNode_CJFootPlacement
// 0x0248 (0x02E0 - 0x0098)
struct FAnimNode_CJFootPlacement : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              IKFootRootBone;                                           // 0x0098(0x0018) (Edit)
	struct FBoneReference                              PelvisBone;                                               // 0x00B0(0x0018) (Edit)
	struct FCJFootPlacementPelvisSettings              PelvisSettings;                                           // 0x00C8(0x0018) (Edit, BlueprintVisible)
	TArray<struct FCJFootPlacemenLegDefinition>        LegDefinitions;                                           // 0x00E0(0x0010) (Edit, ZeroConstructor)
	struct FCJFootPlacementPlantSettings               PlantSettings;                                            // 0x00F0(0x0034) (Edit, BlueprintVisible)
	struct FCJFootPlacementInterpolationSettings       InterpolationSettings;                                    // 0x0124(0x0018) (Edit, BlueprintVisible)
	struct FCJFootPlacementTraceSettings               TraceSettings;                                            // 0x013C(0x0014) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x190];                                     // 0x0150(0x0190) MISSED OFFSET
};

// ScriptStruct CJAnimationWarpingRuntime.CJFootPlacementRootDefinition
// 0x0030
struct FCJFootPlacementRootDefinition
{
	struct FBoneReference                              PelvisBone;                                               // 0x0000(0x0018) (Edit)
	struct FBoneReference                              IKRootBone;                                               // 0x0018(0x0018) (Edit)
};

}

