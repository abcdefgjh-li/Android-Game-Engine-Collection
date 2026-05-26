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

// Enum KawaiiPhysics.EXPBDComplianceType
enum class EXPBDComplianceType : uint8_t
{
	EXPBDComplianceType__Concrete  = 0,
	EXPBDComplianceType__Wood      = 1,
	EXPBDComplianceType__Leather   = 2,
	EXPBDComplianceType__Tendon    = 3,
	EXPBDComplianceType__Rubber    = 4,
	EXPBDComplianceType__Muscle    = 5,
	EXPBDComplianceType__Fat       = 6,
	EXPBDComplianceType__EXPBDComplianceType_MAX = 7
};


// Enum KawaiiPhysics.EKawaiiSimulationSpace
enum class EKawaiiSimulationSpace : uint8_t
{
	EKawaiiSimulationSpace__WorldSpace = 0,
	EKawaiiSimulationSpace__ComponentSpace = 1,
	EKawaiiSimulationSpace__BaseBoneSpace = 2,
	EKawaiiSimulationSpace__EKawaiiSimulationSpace_MAX = 3
};


// Enum KawaiiPhysics.ECollisionLimitType
enum class ECollisionLimitType : uint8_t
{
	ECollisionLimitType__None      = 0,
	ECollisionLimitType__Spherical = 1,
	ECollisionLimitType__Capsule   = 2,
	ECollisionLimitType__Planar    = 3,
	ECollisionLimitType__ECollisionLimitType_MAX = 4
};


// Enum KawaiiPhysics.EBoneForwardAxis
enum class EBoneForwardAxis : uint8_t
{
	EBoneForwardAxis__X_Positive   = 0,
	EBoneForwardAxis__X_Negative   = 1,
	EBoneForwardAxis__Y_Positive   = 2,
	EBoneForwardAxis__Y_Negative   = 3,
	EBoneForwardAxis__Z_Positive   = 4,
	EBoneForwardAxis__Z_Negative   = 5,
	EBoneForwardAxis__EBoneForwardAxis_MAX = 6
};


// Enum KawaiiPhysics.EPlanarConstraint
enum class EPlanarConstraint : uint8_t
{
	EPlanarConstraint__None        = 0,
	EPlanarConstraint__X           = 1,
	EPlanarConstraint__Y           = 2,
	EPlanarConstraint__Z           = 3,
	EPlanarConstraint__EPlanarConstraint_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct KawaiiPhysics.ModifyBoneConstraintData
// 0x0018
struct FModifyBoneConstraintData
{
	struct FName                                       BoneName1;                                                // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoneName2;                                                // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideCompliance;                                      // 0x0010(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EXPBDComplianceType                                ComplianceType;                                           // 0x0011(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0012(0x0006) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.CollisionLimitBase
// 0x0060
struct FCollisionLimitBase
{
	struct FBoneReference                              DrivingBone;                                              // 0x0000(0x0018) (Edit)
	struct FVector                                     OffsetLocation;                                           // 0x0018(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    OffsetRotation;                                           // 0x0024(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0030(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FQuat                                       Rotation;                                                 // 0x0040(0x0010) (IsPlainOldData)
	bool                                               bEnable;                                                  // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0051(0x000F) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.SphericalLimit
// 0x0000 (0x0060 - 0x0060)
struct FSphericalLimit : public FCollisionLimitBase
{
	float                                              Radius;                                                   // 0x0054(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	ESphericalLimitType                                LimitType;                                                // 0x0058(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.CapsuleLimit
// 0x0000 (0x0060 - 0x0060)
struct FCapsuleLimit : public FCollisionLimitBase
{
	float                                              Radius;                                                   // 0x0054(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Length;                                                   // 0x0058(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.PlanarLimit
// 0x0010 (0x0070 - 0x0060)
struct FPlanarLimit : public FCollisionLimitBase
{
	struct FPlane                                      Plane;                                                    // 0x0060(0x0010) (IsPlainOldData)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsSettings
// 0x0018
struct FKawaiiPhysicsSettings
{
	float                                              Damping;                                                  // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              WorldDampingLocation;                                     // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              WorldDampingRotation;                                     // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Stiffness;                                                // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Radius;                                                   // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LimitAngle;                                               // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct KawaiiPhysics.ModifyBoneConstraint
// 0x0048
struct FModifyBoneConstraint
{
	struct FBoneReference                              Bone1;                                                    // 0x0000(0x0018) (Edit)
	struct FBoneReference                              Bone2;                                                    // 0x0018(0x0018) (Edit)
	bool                                               bOverrideCompliance;                                      // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EXPBDComplianceType                                ComplianceType;                                           // 0x0031(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0032(0x0002) MISSED OFFSET
	int                                                ModifyBoneIndex1;                                         // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ModifyBoneIndex2;                                         // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Length;                                                   // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsDummy;                                                 // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	float                                              Lambda;                                                   // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsModifyBone
// 0x00D0
struct FKawaiiPhysicsModifyBone
{
	struct FBoneReference                              BoneRef;                                                  // 0x0000(0x0018)
	int                                                ParentIndex;                                              // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<int>                                        ChildIndexs;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FKawaiiPhysicsSettings                      PhysicsSettings;                                          // 0x0030(0x0018)
	struct FVector                                     Location;                                                 // 0x0048(0x000C) (IsPlainOldData)
	struct FVector                                     PrevLocation;                                             // 0x0054(0x000C) (IsPlainOldData)
	struct FQuat                                       PrevRotation;                                             // 0x0060(0x0010) (IsPlainOldData)
	struct FVector                                     PoseLocation;                                             // 0x0070(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	struct FQuat                                       PoseRotation;                                             // 0x0080(0x0010) (IsPlainOldData)
	struct FVector                                     PoseScale;                                                // 0x0090(0x000C) (IsPlainOldData)
	struct FVector                                     PrevPoseLocation;                                         // 0x009C(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x00A8(0x0008) MISSED OFFSET
	struct FQuat                                       PrevPoseRotation;                                         // 0x00B0(0x0010) (IsPlainOldData)
	float                                              LengthFromRoot;                                           // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bDummy;                                                   // 0x00C4(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSkipSimulate;                                            // 0x00C5(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xA];                                       // 0x00C6(0x000A) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.AnimNode_KawaiiPhysics
// 0x0788 (0x0820 - 0x0098)
struct FAnimNode_KawaiiPhysics : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              RootBone;                                                 // 0x0098(0x0018) (Edit)
	TArray<struct FBoneReference>                      ExcludeBones;                                             // 0x00B0(0x0010) (Edit, ZeroConstructor)
	struct FBoneReference                              BaseBoneRef;                                              // 0x00C0(0x0018) (Edit)
	EKawaiiSimulationSpace                             SimulationSpace;                                          // 0x00D8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00D9(0x0003) MISSED OFFSET
	int                                                TargetFramerate;                                          // 0x00DC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               OverrideTargetFramerate;                                  // 0x00E0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedFixedTimeStep;                                       // 0x00E1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x00E2(0x0002) MISSED OFFSET
	int                                                MaxSubsteps;                                              // 0x00E4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxTimeDebt;                                              // 0x00E8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedWarmUp;                                              // 0x00EC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00ED(0x0003) MISSED OFFSET
	int                                                WarmUpFrames;                                             // 0x00F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedStartInterp;                                         // 0x00F4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x00F5(0x0003) MISSED OFFSET
	float                                              InterpTimeTotal;                                          // 0x00F8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDistinguishMotion;                                       // 0x00FC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00FD(0x0003) MISSED OFFSET
	struct FKawaiiPhysicsSettings                      MovePhysicsSettings;                                      // 0x0100(0x0018) (Edit, BlueprintVisible)
	struct FKawaiiPhysicsSettings                      StopPhysicsSettings;                                      // 0x0118(0x0018) (Edit, BlueprintVisible)
	class UCurveFloat*                                 DampingCurve;                                             // 0x0130(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	class UCurveFloat*                                 WorldDampingLocationCurve;                                // 0x0138(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	class UCurveFloat*                                 WorldDampingRotationCurve;                                // 0x0140(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	class UCurveFloat*                                 StiffnessCurve;                                           // 0x0148(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	class UCurveFloat*                                 RadiusCurve;                                              // 0x0150(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	class UCurveFloat*                                 LimitAngleCurve;                                          // 0x0158(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	struct FRuntimeFloatCurve                          DampingCurveData;                                         // 0x0160(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          StopDampingCurveData;                                     // 0x01D8(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          WorldDampingLocationCurveData;                            // 0x0250(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          StopWorldDampingLocationCurveData;                        // 0x02C8(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          WorldDampingRotationCurveData;                            // 0x0340(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          StopWorldDampingRotationCurveData;                        // 0x03B8(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          StiffnessCurveData;                                       // 0x0430(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          StopStiffnessCurveData;                                   // 0x04A8(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          RadiusCurveData;                                          // 0x0520(0x0078) (Edit, BlueprintVisible)
	struct FRuntimeFloatCurve                          LimitAngleCurveData;                                      // 0x0598(0x0078) (Edit, BlueprintVisible)
	bool                                               bUpdatePhysicsSettingsInGame;                             // 0x0610(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0611(0x0003) MISSED OFFSET
	float                                              DummyBoneLength;                                          // 0x0614(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EBoneForwardAxis                                   BoneForwardAxis;                                          // 0x0618(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EPlanarConstraint                                  PlanarConstraint;                                         // 0x0619(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ResetBoneTransformWhenBoneNotFound;                       // 0x061A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x5];                                       // 0x061B(0x0005) MISSED OFFSET
	TArray<struct FSphericalLimit>                     SphericalLimits;                                          // 0x0620(0x0010) (Edit, ZeroConstructor)
	TArray<struct FCapsuleLimit>                       CapsuleLimits;                                            // 0x0630(0x0010) (Edit, ZeroConstructor)
	TArray<struct FPlanarLimit>                        PlanarLimits;                                             // 0x0640(0x0010) (Edit, ZeroConstructor)
	EXPBDComplianceType                                BoneConstraintGlobalComplianceType;                       // 0x0650(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x0651(0x0003) MISSED OFFSET
	int                                                BoneConstraintIterationCountBeforeCollision;              // 0x0654(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BoneConstraintIterationCountAfterCollision;               // 0x0658(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoAddChildDummyBoneConstraint;                         // 0x065C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x065D(0x0003) MISSED OFFSET
	TArray<struct FModifyBoneConstraint>               BoneConstraints;                                          // 0x0660(0x0010) (Edit, ZeroConstructor)
	class UKawaiiPhysicsBoneConstraintsDataAsset*      BoneConstraintsDataAsset;                                 // 0x0670(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FModifyBoneConstraint>               BoneConstraintsData;                                      // 0x0678(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FModifyBoneConstraint>               MergedBoneConstraints;                                    // 0x0688(0x0010) (ZeroConstructor)
	class UKawaiiPhysicsLimitsDataAsset*               LimitsDataAsset;                                          // 0x0698(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FSphericalLimit>                     SphericalLimitsData;                                      // 0x06A0(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FCapsuleLimit>                       CapsuleLimitsData;                                        // 0x06B0(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FPlanarLimit>                        PlanarLimitsData;                                         // 0x06C0(0x0010) (Edit, ZeroConstructor, EditConst)
	float                                              TeleportDistanceThreshold;                                // 0x06D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TeleportRotationThreshold;                                // 0x06D4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Gravity;                                                  // 0x06D8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bEnableWind;                                              // 0x06E4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x06E5(0x0003) MISSED OFFSET
	float                                              WindScale;                                                // 0x06E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bExtraSpread;                                             // 0x06EC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x06ED(0x0003) MISSED OFFSET
	float                                              SpreadScale;                                              // 0x06F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x4];                                       // 0x06F4(0x0004) MISSED OFFSET
	TArray<struct FBoneReference>                      IgnoreBones;                                              // 0x06F8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FName>                               IgnoreBoneNamePrefix;                                     // 0x0708(0x0010) (Edit, ZeroConstructor)
	float                                              WorldSpaceMinimumScale;                                   // 0x0718(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bFixLocalTMError;                                         // 0x071C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x071D(0x0003) MISSED OFFSET
	TArray<struct FKawaiiPhysicsModifyBone>            ModifyBones;                                              // 0x0720(0x0010) (ZeroConstructor)
	struct FTransform                                  BaseBoneCSTransform;                                      // 0x0730(0x0030) (IsPlainOldData)
	float                                              TotalBoneLength;                                          // 0x0760(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0xC];                                       // 0x0764(0x000C) MISSED OFFSET
	struct FTransform                                  PreSkelCompTransform;                                     // 0x0770(0x0030) (IsPlainOldData)
	struct FTransform                                  PreRefBoneTransform;                                      // 0x07A0(0x0030) (IsPlainOldData)
	bool                                               bInitPhysicsSettings;                                     // 0x07D0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x4F];                                      // 0x07D1(0x004F) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.RegexPatternBoneSet
// 0x0020
struct FRegexPatternBoneSet
{
	struct FString                                     RegexPatternBone1;                                        // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FString                                     RegexPatternBone2;                                        // 0x0010(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct KawaiiPhysics.CollisionLimitDataBase
// 0x0050
struct FCollisionLimitDataBase
{
	struct FName                                       DrivingBoneName;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OffsetLocation;                                           // 0x0008(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    OffsetRotation;                                           // 0x0014(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0020(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	struct FQuat                                       Rotation;                                                 // 0x0030(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FGuid                                       Guid;                                                     // 0x0040(0x0010) (Edit, EditConst, IsPlainOldData)
};

// ScriptStruct KawaiiPhysics.PlanarLimitData
// 0x0010 (0x0060 - 0x0050)
struct FPlanarLimitData : public FCollisionLimitDataBase
{
	struct FPlane                                      Plane;                                                    // 0x0050(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct KawaiiPhysics.CapsuleLimitData
// 0x0010 (0x0060 - 0x0050)
struct FCapsuleLimitData : public FCollisionLimitDataBase
{
	float                                              Radius;                                                   // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Length;                                                   // 0x0054(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET
};

// ScriptStruct KawaiiPhysics.SphericalLimitData
// 0x0010 (0x0060 - 0x0050)
struct FSphericalLimitData : public FCollisionLimitDataBase
{
	float                                              Radius;                                                   // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESphericalLimitType                                LimitType;                                                // 0x0054(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xB];                                       // 0x0055(0x000B) MISSED OFFSET
};

}

