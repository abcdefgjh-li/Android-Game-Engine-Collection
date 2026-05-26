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

// Enum CJPoseDriver.EPDPoseDriverOutput
enum class EPDPoseDriverOutput : uint8_t
{
	EPDPoseDriverOutput__DrivePoses = 0,
	EPDPoseDriverOutput__DriveCurves = 1,
	EPDPoseDriverOutput__EPDPoseDriverOutput_MAX = 2
};


// Enum CJPoseDriver.EPDPoseDriverSource
enum class EPDPoseDriverSource : uint8_t
{
	EPDPoseDriverSource__Rotation  = 0,
	EPDPoseDriverSource__Translation = 1,
	EPDPoseDriverSource__EPDPoseDriverSource_MAX = 2
};


// Enum CJPoseDriver.EPDPoseDriverType
enum class EPDPoseDriverType : uint8_t
{
	EPDPoseDriverType__SwingAndTwist = 0,
	EPDPoseDriverType__SwingOnly   = 1,
	EPDPoseDriverType__Translation = 2,
	EPDPoseDriverType__EPDPoseDriverType_MAX = 3
};


// Enum CJPoseDriver.EPDRBFNormalizeMethod
enum class EPDRBFNormalizeMethod : uint8_t
{
	EPDRBFNormalizeMethod__OnlyNormalizeAboveOne = 0,
	EPDRBFNormalizeMethod__AlwaysNormalize = 1,
	EPDRBFNormalizeMethod__NormalizeWithinMedian = 2,
	EPDRBFNormalizeMethod__EPDRBFNormalizeMethod_MAX = 3
};


// Enum CJPoseDriver.EPDRBFDistanceMethod
enum class EPDRBFDistanceMethod : uint8_t
{
	EPDRBFDistanceMethod__Euclidean = 0,
	EPDRBFDistanceMethod__Quaternion = 1,
	EPDRBFDistanceMethod__SwingAngle = 2,
	EPDRBFDistanceMethod__TwistAngle = 3,
	EPDRBFDistanceMethod__DefaultMethod = 4,
	EPDRBFDistanceMethod__DirectionVector = 5,
	EPDRBFDistanceMethod__EPDRBFDistanceMethod_MAX = 6
};


// Enum CJPoseDriver.EPDRBFFunctionType
enum class EPDRBFFunctionType : uint8_t
{
	EPDRBFFunctionType__Gaussian   = 0,
	EPDRBFFunctionType__Exponential = 1,
	EPDRBFFunctionType__Linear     = 2,
	EPDRBFFunctionType__Cubic      = 3,
	EPDRBFFunctionType__Quintic    = 4,
	EPDRBFFunctionType__DefaultFunction = 5,
	EPDRBFFunctionType__EPDRBFFunctionType_MAX = 6
};


// Enum CJPoseDriver.EPDRBFSolverType
enum class EPDRBFSolverType : uint8_t
{
	EPDRBFSolverType__Additive     = 0,
	EPDRBFSolverType__Interpolative = 1,
	EPDRBFSolverType__EPDRBFSolverType_MAX = 2
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct CJPoseDriver.AnimNode_CJPoseHandler
// 0x0058 (0x00E0 - 0x0088)
struct FAnimNode_CJPoseHandler : public FAnimNode_AssetPlayerBase
{
	class UPoseAsset*                                  PoseAsset;                                                // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0090(0x0050) MISSED OFFSET
};

// ScriptStruct CJPoseDriver.CJPoseDriverTransform
// 0x0018
struct FCJPoseDriverTransform
{
	struct FVector                                     TargetTranslation;                                        // 0x0000(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    TargetRotation;                                           // 0x000C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct CJPoseDriver.CJPoseDriverTarget
// 0x00B8
struct FCJPoseDriverTarget
{
	TArray<struct FCJPoseDriverTransform>              BoneTransforms;                                           // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FRotator                                    TargetRotation;                                           // 0x0010(0x000C) (Edit, IsPlainOldData)
	float                                              TargetScale;                                              // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EPDRBFDistanceMethod                               DistanceMethod;                                           // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EPDRBFFunctionType                                 FunctionType;                                             // 0x0021(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bApplyCustomCurve;                                        // 0x0022(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0023(0x0005) MISSED OFFSET
	struct FRichCurve                                  CustomCurve;                                              // 0x0028(0x0070) (Edit)
	struct FSmartName                                  DrivenName;                                               // 0x0098(0x0010) (Edit)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00A8(0x0008) MISSED OFFSET
	bool                                               bIsHidden;                                                // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
};

// ScriptStruct CJPoseDriver.PDRBFParams
// 0x0058
struct FPDRBFParams
{
	int                                                TargetDimensions;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EPDRBFSolverType                                   SolverType;                                               // 0x0004(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseDoublePrecision;                                      // 0x0005(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCacheCoeffs;                                          // 0x0006(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0007(0x0001) MISSED OFFSET
	TArray<float>                                      CacheCoeffs;                                              // 0x0008(0x0010) (ZeroConstructor)
	TArray<double>                                     CacheCoeffsD;                                             // 0x0018(0x0010) (ZeroConstructor)
	float                                              Radius;                                                   // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAutomaticRadius;                                         // 0x002C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EPDRBFFunctionType                                 Function;                                                 // 0x002D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EPDRBFDistanceMethod                               DistanceMethod;                                           // 0x002E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneAxis>                             TwistAxis;                                                // 0x002F(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              WeightThreshold;                                          // 0x0030(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOverridePoseWeightThreshold;                             // 0x0034(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	float                                              PoseWeightThreshold;                                      // 0x0038(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EPDRBFNormalizeMethod                              NormalizeMethod;                                          // 0x003C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
	struct FVector                                     MedianReference;                                          // 0x0040(0x000C) (Edit, IsPlainOldData)
	float                                              MedianMin;                                                // 0x004C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MedianMax;                                                // 0x0050(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
};

// ScriptStruct CJPoseDriver.AnimNode_CJPoseDriver
// 0x0140 (0x0220 - 0x00E0)
struct FAnimNode_CJPoseDriver : public FAnimNode_CJPoseHandler
{
	struct FPoseLink                                   SourcePose;                                               // 0x00E0(0x0018) (Edit, BlueprintVisible, EditFixedSize)
	TArray<struct FBoneReference>                      SourceBones;                                              // 0x00F8(0x0010) (Edit, ZeroConstructor)
	struct FBoneReference                              EvalSpaceBone;                                            // 0x0108(0x0018) (Edit)
	bool                                               bEvalFromRefPose;                                         // 0x0120(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0121(0x0007) MISSED OFFSET
	TArray<struct FBoneReference>                      OnlyDriveBones;                                           // 0x0128(0x0010) (Edit, ZeroConstructor)
	TArray<struct FCJPoseDriverTarget>                 PoseTargets;                                              // 0x0138(0x0010) (Edit, ZeroConstructor)
	struct FPDRBFParams                                RBFParams;                                                // 0x0148(0x0058) (Edit)
	EPDPoseDriverSource                                DriveSource;                                              // 0x01A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EPDPoseDriverOutput                                DriveOutput;                                              // 0x01A1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x42];                                      // 0x01A2(0x0042) MISSED OFFSET
	int                                                LODThreshold;                                             // 0x01E4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x30];                                      // 0x01E8(0x0030) MISSED OFFSET
	bool                                               bInitRBFTarget;                                           // 0x0218(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0219(0x0007) MISSED OFFSET
};

// ScriptStruct CJPoseDriver.PDRBFEntry
// 0x0010
struct FPDRBFEntry
{
	TArray<float>                                      Values;                                                   // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct CJPoseDriver.PDRBFTarget
// 0x0080 (0x0090 - 0x0010)
struct FPDRBFTarget : public FPDRBFEntry
{
	float                                              ScaleFactor;                                              // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bApplyCustomCurve;                                        // 0x0014(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	struct FRichCurve                                  CustomCurve;                                              // 0x0018(0x0070) (Edit)
	EPDRBFDistanceMethod                               DistanceMethod;                                           // 0x0088(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EPDRBFFunctionType                                 FunctionType;                                             // 0x0089(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x008A(0x0006) MISSED OFFSET
};

}

