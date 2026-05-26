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

// Enum AnimGraphRuntime.ESphericalLimitType
enum class ESphericalLimitType : uint8_t
{
	ESphericalLimitType__Inner     = 0,
	ESphericalLimitType__Outer     = 1,
	ESphericalLimitType__ESphericalLimitType_MAX = 2
};


// Enum AnimGraphRuntime.AnimPhysSimSpaceType
enum class EAnimPhysSimSpaceType : uint8_t
{
	AnimPhysSimSpaceType__Component = 0,
	AnimPhysSimSpaceType__Actor    = 1,
	AnimPhysSimSpaceType__World    = 2,
	AnimPhysSimSpaceType__RootRelative = 3,
	AnimPhysSimSpaceType__BoneRelative = 4,
	AnimPhysSimSpaceType__AnimPhysSimSpaceType_MAX = 5
};


// Enum AnimGraphRuntime.AnimPhysLinearConstraintType
enum class EAnimPhysLinearConstraintType : uint8_t
{
	AnimPhysLinearConstraintType__Free = 0,
	AnimPhysLinearConstraintType__Limited = 1,
	AnimPhysLinearConstraintType__AnimPhysLinearConstraintType_MAX = 2
};


// Enum AnimGraphRuntime.AnimPhysAngularConstraintType
enum class EAnimPhysAngularConstraintType : uint8_t
{
	AnimPhysAngularConstraintType__Angular = 0,
	AnimPhysAngularConstraintType__Cone = 1,
	AnimPhysAngularConstraintType__AnimPhysAngularConstraintType_MAX = 2
};


// Enum AnimGraphRuntime.ESphericalLimitType_UE5
enum class ESphericalLimitType_UE5 : uint8_t
{
	ESphericalLimitType_UE5__Inner = 0,
	ESphericalLimitType_UE5__Outer = 1,
	ESphericalLimitType_UE5__ESphericalLimitType_MAX = 2
};


// Enum AnimGraphRuntime.AnimPhysSimSpaceType_UE5
enum class EAnimPhysSimSpaceType_UE5 : uint8_t
{
	AnimPhysSimSpaceType_UE5__Component = 0,
	AnimPhysSimSpaceType_UE5__Actor = 1,
	AnimPhysSimSpaceType_UE5__World = 2,
	AnimPhysSimSpaceType_UE5__RootRelative = 3,
	AnimPhysSimSpaceType_UE5__BoneRelative = 4,
	AnimPhysSimSpaceType_UE5__AnimPhysSimSpaceType_MAX = 5
};


// Enum AnimGraphRuntime.AnimPhysLinearConstraintType_UE5
enum class EAnimPhysLinearConstraintType_UE5 : uint8_t
{
	AnimPhysLinearConstraintType_UE5__Free = 0,
	AnimPhysLinearConstraintType_UE5__Limited = 1,
	AnimPhysLinearConstraintType_UE5__AnimPhysLinearConstraintType_MAX = 2
};


// Enum AnimGraphRuntime.AnimPhysAngularConstraintType_UE5
enum class EAnimPhysAngularConstraintType_UE5 : uint8_t
{
	AnimPhysAngularConstraintType_UE5__Angular = 0,
	AnimPhysAngularConstraintType_UE5__Cone = 1,
	AnimPhysAngularConstraintType_UE5__AnimPhysAngularConstraintType_MAX = 2
};


// Enum AnimGraphRuntime.EBlendListTransitionType
enum class EBlendListTransitionType : uint8_t
{
	EBlendListTransitionType__StandardBlend = 0,
	EBlendListTransitionType__Inertialization = 1,
	EBlendListTransitionType__EBlendListTransitionType_MAX = 2
};


// Enum AnimGraphRuntime.EDrivenDestinationMode
enum class EDrivenDestinationMode : uint8_t
{
	EDrivenDestinationMode__Bone   = 0,
	EDrivenDestinationMode__MorphTarget = 1,
	EDrivenDestinationMode__MaterialParameter = 2,
	EDrivenDestinationMode__EDrivenDestinationMode_MAX = 3
};


// Enum AnimGraphRuntime.EDrivenBoneModificationMode
enum class EDrivenBoneModificationMode : uint8_t
{
	EDrivenBoneModificationMode__AddToInput = 0,
	EDrivenBoneModificationMode__ReplaceComponent = 1,
	EDrivenBoneModificationMode__AddToRefPose = 2,
	EDrivenBoneModificationMode__EDrivenBoneModificationMode_MAX = 3
};


// Enum AnimGraphRuntime.EComponentType
enum class EComponentType : uint8_t
{
	EComponentType__None           = 0,
	EComponentType__TranslationX   = 1,
	EComponentType__TranslationY   = 2,
	EComponentType__TranslationZ   = 3,
	EComponentType__RotationX      = 4,
	EComponentType__RotationY      = 5,
	EComponentType__RotationZ      = 6,
	EComponentType__Scale          = 7,
	EComponentType__ScaleX         = 8,
	EComponentType__ScaleY         = 9,
	EComponentType__ScaleZ         = 10,
	EComponentType__EComponentType_MAX = 11
};


// Enum AnimGraphRuntime.EBoneMirrorType
enum class EBoneMirrorType : uint8_t
{
	EBoneMirrorType__EBoneMirrorType_GivenName = 0,
	EBoneMirrorType__EBoneMirrorType_AutoLR = 1,
	EBoneMirrorType__EBoneMirrorType_None = 2,
	EBoneMirrorType__EBoneMirrorType_MAX = 3
};


// Enum AnimGraphRuntime.EConstraintOffsetOption
enum class EConstraintOffsetOption : uint8_t
{
	EConstraintOffsetOption__None  = 0,
	EConstraintOffsetOption__Offset_RefPose = 1,
	EConstraintOffsetOption__EConstraintOffsetOption_MAX = 2
};


// Enum AnimGraphRuntime.CopyBoneDeltaMode
enum class ECopyBoneDeltaMode : uint8_t
{
	CopyBoneDeltaMode__Accumulate  = 0,
	CopyBoneDeltaMode__Copy        = 1,
	CopyBoneDeltaMode__CopyBoneDeltaMode_MAX = 2
};


// Enum AnimGraphRuntime.ECopyMotion_Component
enum class ECopyMotion_Component : uint8_t
{
	ECopyMotion_Component__TranslationX = 0,
	ECopyMotion_Component__TranslationY = 1,
	ECopyMotion_Component__TranslationZ = 2,
	ECopyMotion_Component__RotationAngle = 3,
	ECopyMotion_Component__ECopyMotion_MAX = 4
};


// Enum AnimGraphRuntime.EInterpolationBlend
enum class EInterpolationBlend : uint8_t
{
	EInterpolationBlend__Linear    = 0,
	EInterpolationBlend__Cubic     = 1,
	EInterpolationBlend__Sinusoidal = 2,
	EInterpolationBlend__EaseInOutExponent2 = 3,
	EInterpolationBlend__EaseInOutExponent3 = 4,
	EInterpolationBlend__EaseInOutExponent4 = 5,
	EInterpolationBlend__EaseInOutExponent5 = 6,
	EInterpolationBlend__MAX       = 7
};


// Enum AnimGraphRuntime.EBoneModificationMode
enum class EBoneModificationMode : uint8_t
{
	BMM_Ignore                     = 0,
	BMM_Replace                    = 1,
	BMM_Additive                   = 2,
	BMM_Multiply                   = 3,
	BMM_MAX                        = 4
};


// Enum AnimGraphRuntime.EBatchModifySpace
enum class EBatchModifySpace : uint8_t
{
	EBatchModifySpace__ComponentSpace = 0,
	EBatchModifySpace__BoneSpace   = 1,
	EBatchModifySpace__ParentBoneSpace = 2,
	EBatchModifySpace__EBatchModifySpace_MAX = 3
};


// Enum AnimGraphRuntime.EModifyCurveApplyMode
enum class EModifyCurveApplyMode : uint8_t
{
	EModifyCurveApplyMode__Add     = 0,
	EModifyCurveApplyMode__Scale   = 1,
	EModifyCurveApplyMode__Blend   = 2,
	EModifyCurveApplyMode__EModifyCurveApplyMode_MAX = 3
};


// Enum AnimGraphRuntime.EPoseDriverOutput
enum class EPoseDriverOutput : uint8_t
{
	EPoseDriverOutput__DrivePoses  = 0,
	EPoseDriverOutput__DriveCurves = 1,
	EPoseDriverOutput__EPoseDriverOutput_MAX = 2
};


// Enum AnimGraphRuntime.EPoseDriverSource
enum class EPoseDriverSource : uint8_t
{
	EPoseDriverSource__Rotation    = 0,
	EPoseDriverSource__Translation = 1,
	EPoseDriverSource__EPoseDriverSource_MAX = 2
};


// Enum AnimGraphRuntime.EPoseDriverType
enum class EPoseDriverType : uint8_t
{
	EPoseDriverType__SwingAndTwist = 0,
	EPoseDriverType__SwingOnly     = 1,
	EPoseDriverType__Translation   = 2,
	EPoseDriverType__EPoseDriverType_MAX = 3
};


// Enum AnimGraphRuntime.ESnapshotSourceMode
enum class ESnapshotSourceMode : uint8_t
{
	ESnapshotSourceMode__NamedSnapshot = 0,
	ESnapshotSourceMode__SnapshotPin = 1,
	ESnapshotSourceMode__ESnapshotSourceMode_MAX = 2
};


// Enum AnimGraphRuntime.ERefPoseType
enum class ERefPoseType : uint8_t
{
	EIT_LocalSpace                 = 0,
	EIT_Additive                   = 1,
	EIT_MAX                        = 2
};


// Enum AnimGraphRuntime.ESimulationSpace_UE5
enum class ESimulationSpace_UE5 : uint8_t
{
	ESimulationSpace_UE5__ComponentSpace = 0,
	ESimulationSpace_UE5__WorldSpace = 1,
	ESimulationSpace_UE5__BaseBoneSpace = 2,
	ESimulationSpace_UE5__ESimulationSpace_MAX = 3
};


// Enum AnimGraphRuntime.EScaleChainInitialLength
enum class EScaleChainInitialLength : uint8_t
{
	EScaleChainInitialLength__FixedDefaultLengthValue = 0,
	EScaleChainInitialLength__Distance = 1,
	EScaleChainInitialLength__ChainLength = 2,
	EScaleChainInitialLength__EScaleChainInitialLength_MAX = 3
};


// Enum AnimGraphRuntime.ESequenceEvalTimeType
enum class ESequenceEvalTimeType : uint8_t
{
	ESequenceEvalTimeType__ExplicitTime = 0,
	ESequenceEvalTimeType__RelativeTime = 1,
	ESequenceEvalTimeType__ESequenceEvalTimeType_MAX = 2
};


// Enum AnimGraphRuntime.ESequenceEvalReinit
enum class ESequenceEvalReinit : uint8_t
{
	ESequenceEvalReinit__NoReset   = 0,
	ESequenceEvalReinit__StartPosition = 1,
	ESequenceEvalReinit__ExplicitTime = 2,
	ESequenceEvalReinit__ESequenceEvalReinit_MAX = 3
};


// Enum AnimGraphRuntime.ESplineBoneAxis
enum class ESplineBoneAxis : uint8_t
{
	ESplineBoneAxis__X             = 0,
	ESplineBoneAxis__Y             = 1,
	ESplineBoneAxis__Z             = 2,
	ESplineBoneAxis__ESplineBoneAxis_MAX = 3
};


// Enum AnimGraphRuntime.EBoneShiftTolerencePolicy
enum class EBoneShiftTolerencePolicy : uint8_t
{
	EBoneShiftTolerencePolicy__E_MaxShiftDistance = 0,
	EBoneShiftTolerencePolicy__E_MaxShiftScale = 1,
	EBoneShiftTolerencePolicy__E_MAX = 2
};


// Enum AnimGraphRuntime.ERBFDistanceMethod
enum class ERBFDistanceMethod : uint8_t
{
	ERBFDistanceMethod__Euclidean  = 0,
	ERBFDistanceMethod__Quaternion = 1,
	ERBFDistanceMethod__SwingAngle = 2,
	ERBFDistanceMethod__ERBFDistanceMethod_MAX = 3
};


// Enum AnimGraphRuntime.ERBFFunctionType
enum class ERBFFunctionType : uint8_t
{
	ERBFFunctionType__Gaussian     = 0,
	ERBFFunctionType__Exponential  = 1,
	ERBFFunctionType__Linear       = 2,
	ERBFFunctionType__Cubic        = 3,
	ERBFFunctionType__Quintic      = 4,
	ERBFFunctionType__ERBFFunctionType_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct AnimGraphRuntime.BPAnimComponentSpacePoseContext
// 0x0008
struct FBPAnimComponentSpacePoseContext
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.FunctionBoneModifyData
// 0x0040
struct FFunctionBoneModifyData
{
	struct FName                                       BoneName;                                                 // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0008(0x0008) MISSED OFFSET
	struct FTransform                                  CSTransform;                                              // 0x0010(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.RandomPlayerSequenceEntry
// 0x0058
struct FRandomPlayerSequenceEntry
{
	class UAnimSequenceBase*                           Sequence;                                                 // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ChanceToPlay;                                             // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MinLoopCount;                                             // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxLoopCount;                                             // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinPlayRate;                                              // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxPlayRate;                                              // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FAlphaBlend                                 BlendIn;                                                  // 0x0020(0x0038) (Edit)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListBase
// 0x00A8 (0x0100 - 0x0058)
struct FAnimNode_BlendListBase : public FAnimNode_Base
{
	TArray<struct FPoseLink>                           BlendPose;                                                // 0x0058(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	TArray<float>                                      BlendTime;                                                // 0x0068(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	EBlendListTransitionType                           TransitionType;                                           // 0x0078(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAlphaBlendOption                                  BlendType;                                                // 0x0079(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x007A(0x0006) MISSED OFFSET
	class UCurveFloat*                                 CustomBlendCurve;                                         // 0x0080(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UBlendProfile*                               BlendProfile;                                             // 0x0088(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ResetFrameCountSubValue;                                  // 0x0090(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0094(0x0004) MISSED OFFSET
	uint64_t                                           LastFrameCount;                                           // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FAlphaBlend>                         Blends;                                                   // 0x00A0(0x0010) (ZeroConstructor)
	TArray<float>                                      BlendWeights;                                             // 0x00B0(0x0010) (ZeroConstructor)
	TArray<float>                                      RemainingBlendTimes;                                      // 0x00C0(0x0010) (ZeroConstructor)
	int                                                LastActiveChildIndex;                                     // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00D4(0x0004) MISSED OFFSET
	TArray<struct FBlendSampleData>                    PerBoneSampleData;                                        // 0x00D8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x00E8(0x0010) MISSED OFFSET
	bool                                               bResetChildOnActivation;                                  // 0x00F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bResetChildOnBlendListChange;                             // 0x00F9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x00FA(0x0006) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_SkeletalControlBase
// 0x0040 (0x0098 - 0x0058)
struct FAnimNode_SkeletalControlBase : public FAnimNode_Base
{
	struct FComponentSpacePoseLink                     ComponentPose;                                            // 0x0058(0x0018) (Edit, BlueprintVisible)
	float                                              Alpha;                                                    // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x0074(0x0008) (Edit, BlueprintVisible)
	int                                                LODThreshold;                                             // 0x007C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bActiveNode;                                              // 0x0080(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0081(0x0003) MISSED OFFSET
	float                                              ActualAlpha;                                              // 0x0084(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0088(0x0010) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.SocketReference
// 0x0040
struct FSocketReference
{
	struct FName                                       SocketName;                                               // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x38];                                      // 0x0008(0x0038) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.BoneSocketTarget
// 0x0060
struct FBoneSocketTarget
{
	bool                                               bUseSocket;                                               // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FBoneReference                              BoneReference;                                            // 0x0008(0x0018) (Edit)
	struct FSocketReference                            SocketReference;                                          // 0x0020(0x0040) (Edit)
};

// ScriptStruct AnimGraphRuntime.AnimNode_Fabrik
// 0x0108 (0x01A0 - 0x0098)
struct FAnimNode_Fabrik : public FAnimNode_SkeletalControlBase
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0098(0x0008) MISSED OFFSET
	struct FTransform                                  EffectorTransform;                                        // 0x00A0(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     EffectorTransformSpace;                                   // 0x00D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00D1(0x0007) MISSED OFFSET
	struct FBoneReference                              EffectorTransformBone;                                    // 0x00D8(0x0018) (Deprecated)
	struct FBoneSocketTarget                           EffectorTarget;                                           // 0x00F0(0x0060) (Edit)
	TEnumAsByte<EBoneRotationSource>                   EffectorRotationSource;                                   // 0x0150(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0151(0x0007) MISSED OFFSET
	struct FBoneReference                              TipBone;                                                  // 0x0158(0x0018) (Edit)
	struct FBoneReference                              RootBone;                                                 // 0x0170(0x0018) (Edit)
	float                                              Precision;                                                // 0x0188(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxIterations;                                            // 0x018C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDebugDraw;                                         // 0x0190(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xF];                                       // 0x0191(0x000F) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimPhysSphericalLimit
// 0x0030
struct FAnimPhysSphericalLimit
{
	struct FBoneReference                              DrivingBone;                                              // 0x0000(0x0018) (Edit, BlueprintVisible)
	struct FVector                                     SphereLocalOffset;                                        // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              LimitRadius;                                              // 0x0024(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESphericalLimitType                                LimitType;                                                // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsEnabled;                                                // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x002A(0x0006) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimPhysPlanarLimit
// 0x0060
struct FAnimPhysPlanarLimit
{
	struct FBoneReference                              DrivingBone;                                              // 0x0000(0x0018) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FTransform                                  PlaneTransform;                                           // 0x0020(0x0030) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               IsEnabled;                                                // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0051(0x000F) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendSpacePlayer
// 0x0110 (0x0198 - 0x0088)
struct FAnimNode_BlendSpacePlayer : public FAnimNode_AssetPlayerBase
{
	float                                              X;                                                        // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Y;                                                        // 0x008C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Z;                                                        // 0x0090(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PlayRate;                                                 // 0x0094(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0099(0x0003) MISSED OFFSET
	float                                              StartPosition;                                            // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBlendSpaceBase*                             BlendSpace;                                               // 0x00A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bResetPlayTimeWhenBlendSpaceChanges;                      // 0x00A8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bResetPlayTimeWhenBlendSpaceReactive;                     // 0x00A9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bResetSampleCacheWhenBlendSpaceChanges;                   // 0x00AA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x00AB(0x0005) MISSED OFFSET
	struct FBlendFilter                                BlendFilter;                                              // 0x00B0(0x0090)
	TArray<struct FBlendSampleData>                    BlendSampleDataCache;                                     // 0x0140(0x0010) (ZeroConstructor)
	class UBlendSpaceBase*                             PreviousBlendSpace;                                       // 0x0150(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0158(0x0002) MISSED OFFSET
	bool                                               EnableBSBlend;                                            // 0x015A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x015B(0x0001) MISSED OFFSET
	float                                              BSBlendOutTime;                                           // 0x015C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BSBlendBySyncGroup;                                       // 0x0160(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BSBlendResetNewTimeAccumulator;                           // 0x0161(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0162(0x0002) MISSED OFFSET
	float                                              BSBlendOutTime_Counter;                                   // 0x0164(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BSBlendOutTime_Alpha;                                     // 0x0168(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BSBlendOutWeight;                                         // 0x016C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBlendSpaceBase*                             LastBlendSpace;                                           // 0x0170(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x10];                                      // 0x0178(0x0010) MISSED OFFSET
	TArray<class UBlendSpaceBase*>                     BlendOutPlayers_Cache;                                    // 0x0188(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_AimOffsetLookAt
// 0x00E8 (0x0280 - 0x0198)
struct FAnimNode_AimOffsetLookAt : public FAnimNode_BlendSpacePlayer
{
	struct FPoseLink                                   BasePose;                                                 // 0x0198(0x0018) (Edit, BlueprintVisible)
	int                                                LODThreshold;                                             // 0x01B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLODEnabled;                                            // 0x01B4(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x01B5(0x0003) MISSED OFFSET
	struct FVector                                     LookAtLocation;                                           // 0x01B8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01C4(0x0004) MISSED OFFSET
	struct FName                                       SourceSocketName;                                         // 0x01C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       PivotSocketName;                                          // 0x01D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SocketAxis;                                               // 0x01D8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              Alpha;                                                    // 0x01E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FBoneReference                              SocketBoneReference;                                      // 0x01E8(0x0018)
	struct FTransform                                  SocketLocalTransform;                                     // 0x0200(0x0030) (IsPlainOldData)
	struct FBoneReference                              PivotSocketBoneReference;                                 // 0x0230(0x0018)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0248(0x0008) MISSED OFFSET
	struct FTransform                                  PivotSocketLocalTransform;                                // 0x0250(0x0030) (IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimPhysConstraintSetup
// 0x005C
struct FAnimPhysConstraintSetup
{
	EAnimPhysLinearConstraintType                      LinearXLimitType;                                         // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysLinearConstraintType                      LinearYLimitType;                                         // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysLinearConstraintType                      LinearZLimitType;                                         // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	struct FVector                                     LinearAxesMin;                                            // 0x0004(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     LinearAxesMax;                                            // 0x0010(0x000C) (Edit, IsPlainOldData)
	EAnimPhysAngularConstraintType                     AngularConstraintType;                                    // 0x001C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysTwistAxis                                 TwistAxis;                                                // 0x001D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x001E(0x0002) MISSED OFFSET
	float                                              ConeAngle;                                                // 0x0020(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              AngularXAngle;                                            // 0x0024(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	float                                              AngularYAngle;                                            // 0x0028(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	float                                              AngularZAngle;                                            // 0x002C(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	struct FVector                                     AngularLimitsMin;                                         // 0x0030(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     AngularLimitsMax;                                         // 0x003C(0x000C) (Edit, IsPlainOldData)
	EAnimPhysTwistAxis                                 AngularTargetAxis;                                        // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	struct FVector                                     AngularTarget;                                            // 0x004C(0x000C) (Edit, IsPlainOldData)
	bool                                               bLinearFullyLocked;                                       // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0059(0x0003) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNodeBoneShiftTolerenceChecker
// 0x0050
struct FAnimNodeBoneShiftTolerenceChecker
{
	bool                                               bShrinkIfOutofTolerence;                                  // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIncludeRootKinamiticBone;                                // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0002(0x0006) MISSED OFFSET
	struct FBoneReference                              RootBone;                                                 // 0x0008(0x0018) (Edit)
	EBoneShiftTolerencePolicy                          TolerencePolicy;                                          // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0021(0x0003) MISSED OFFSET
	float                                              MaxTolerenceBoneShiftDistance;                            // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxTolerenceBoneShiftScale;                               // 0x0028(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x24];                                      // 0x002C(0x0024) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_AnimDynamics
// 0x02E0 (0x0378 - 0x0098)
struct FAnimNode_AnimDynamics : public FAnimNode_SkeletalControlBase
{
	bool                                               bUseLazyChange;                                           // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0099(0x0003) MISSED OFFSET
	float                                              LazyChangeInterval;                                       // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00A0(0x0008) MISSED OFFSET
	class UCurveFloat*                                 LazyChangeCurve;                                          // 0x00A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLazySimulate_Location;                                   // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLazySimulate_Location_OnlyRoot;                          // 0x00B1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x00B2(0x0002) MISSED OFFSET
	float                                              LazySimulateAlpha_Location;                               // 0x00B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLazySimulate_Rotation;                                   // 0x00B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLazySimulate_Rotation_OnlyRoot;                          // 0x00B9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x00BA(0x0002) MISSED OFFSET
	float                                              LazySimulateAlpha_Rotation;                               // 0x00BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAnimPhysSimSpaceType                              SimulationSpace;                                          // 0x00C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x00C1(0x0007) MISSED OFFSET
	struct FBoneReference                              RelativeSpaceBone;                                        // 0x00C8(0x0018) (Edit)
	bool                                               bChain;                                                   // 0x00E0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x00E1(0x0007) MISSED OFFSET
	struct FBoneReference                              BoundBone;                                                // 0x00E8(0x0018) (Edit)
	struct FBoneReference                              ChainEnd;                                                 // 0x0100(0x0018) (Edit)
	struct FVector                                     BoxExtents;                                               // 0x0118(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     LocalJointOffset;                                         // 0x0124(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     OldLocalJointOffset;                                      // 0x0130(0x000C) (IsPlainOldData)
	float                                              GravityScale;                                             // 0x013C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLinearSpring;                                            // 0x0140(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAngularSpring;                                           // 0x0141(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x2];                                       // 0x0142(0x0002) MISSED OFFSET
	float                                              LinearSpringConstant;                                     // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AngularSpringConstant;                                    // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableWind;                                              // 0x014C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bWindWasEnabled;                                          // 0x014D(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2];                                       // 0x014E(0x0002) MISSED OFFSET
	float                                              WindScale;                                                // 0x0150(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideLinearDamping;                                   // 0x0154(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x0155(0x0003) MISSED OFFSET
	float                                              LinearDampingOverride;                                    // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideAngularDamping;                                  // 0x015C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x015D(0x0003) MISSED OFFSET
	float                                              AngularDampingOverride;                                   // 0x0160(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideAngularBias;                                     // 0x0164(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x0165(0x0003) MISSED OFFSET
	float                                              AngularBiasOverride;                                      // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDoUpdate;                                                // 0x016C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDoEval;                                                  // 0x016D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x2];                                       // 0x016E(0x0002) MISSED OFFSET
	int                                                NumSolverIterationsPreUpdate;                             // 0x0170(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                NumSolverIterationsPostUpdate;                            // 0x0174(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FAnimPhysConstraintSetup                    ConstraintSetup;                                          // 0x0178(0x005C) (Edit)
	bool                                               bUseDynamicAngularLimits;                                 // 0x01D4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x01D5(0x0003) MISSED OFFSET
	struct FVector                                     Dynamic_AngularLimitsMin;                                 // 0x01D8(0x000C) (Edit, BlueprintVisible, Transient, IsPlainOldData)
	struct FVector                                     Dynamic_AngularLimitsMax;                                 // 0x01E4(0x000C) (Edit, BlueprintVisible, Transient, IsPlainOldData)
	bool                                               bUsePlanarLimit;                                          // 0x01F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x7];                                       // 0x01F1(0x0007) MISSED OFFSET
	TArray<struct FAnimPhysPlanarLimit>                PlanarLimits;                                             // 0x01F8(0x0010) (Edit, ZeroConstructor)
	bool                                               bUseSphericalLimits;                                      // 0x0208(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x7];                                       // 0x0209(0x0007) MISSED OFFSET
	TArray<struct FAnimPhysSphericalLimit>             SphericalLimits;                                          // 0x0210(0x0010) (Edit, ZeroConstructor)
	EAnimPhysCollisionType                             CollisionType;                                            // 0x0220(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x3];                                       // 0x0221(0x0003) MISSED OFFSET
	float                                              SphereCollisionRadius;                                    // 0x0224(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                NonEvaluateFrameNum;                                      // 0x0228(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x4];                                       // 0x022C(0x0004) MISSED OFFSET
	struct FVector                                     ExternalForce;                                            // 0x0230(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData17[0xDC];                                      // 0x023C(0x00DC) MISSED OFFSET
	struct FAnimNodeBoneShiftTolerenceChecker          BoneShiftTolerenceChecker;                                // 0x0318(0x0050) (Edit)
	unsigned char                                      UnknownData18[0x10];                                      // 0x0368(0x0010) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimPhysConstraintSetup_UE5
// 0x0048
struct FAnimPhysConstraintSetup_UE5
{
	EAnimPhysLinearConstraintType_UE5                  LinearXLimitType;                                         // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysLinearConstraintType_UE5                  LinearYLimitType;                                         // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysLinearConstraintType_UE5                  LinearZLimitType;                                         // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	struct FVector                                     LinearAxesMin;                                            // 0x0004(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     LinearAxesMax;                                            // 0x0010(0x000C) (Edit, IsPlainOldData)
	EAnimPhysAngularConstraintType_UE5                 AngularConstraintType;                                    // 0x001C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysTwistAxis                                 TwistAxis;                                                // 0x001D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EAnimPhysTwistAxis                                 AngularTargetAxis;                                        // 0x001E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x001F(0x0001) MISSED OFFSET
	float                                              ConeAngle;                                                // 0x0020(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     AngularLimitsMin;                                         // 0x0024(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     AngularLimitsMax;                                         // 0x0030(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     AngularTarget;                                            // 0x003C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimPhysBodyDefinition_UE5
// 0x0080
struct FAnimPhysBodyDefinition_UE5
{
	struct FBoneReference                              BoundBone;                                                // 0x0000(0x0018) (Edit, EditConst)
	struct FVector                                     BoxExtents;                                               // 0x0018(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     LocalJointOffset;                                         // 0x0024(0x000C) (Edit, IsPlainOldData)
	struct FAnimPhysConstraintSetup_UE5                ConstraintSetup;                                          // 0x0030(0x0048) (Edit)
	EAnimPhysCollisionType                             CollisionType;                                            // 0x0078(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0079(0x0003) MISSED OFFSET
	float                                              SphereCollisionRadius;                                    // 0x007C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimPhysSphericalLimit_UE5
// 0x0030
struct FAnimPhysSphericalLimit_UE5
{
	struct FBoneReference                              DrivingBone;                                              // 0x0000(0x0018) (Edit)
	struct FVector                                     SphereLocalOffset;                                        // 0x0018(0x000C) (Edit, IsPlainOldData)
	float                                              LimitRadius;                                              // 0x0024(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	ESphericalLimitType_UE5                            LimitType;                                                // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimPhysPlanarLimit_UE5
// 0x0050
struct FAnimPhysPlanarLimit_UE5
{
	struct FBoneReference                              DrivingBone;                                              // 0x0000(0x0018) (Edit)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FTransform                                  PlaneTransform;                                           // 0x0020(0x0030) (Edit, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_AnimDynamics_UE5
// 0x0218 (0x02B0 - 0x0098)
struct FAnimNode_AnimDynamics_UE5 : public FAnimNode_SkeletalControlBase
{
	float                                              LinearDampingOverride;                                    // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AngularDampingOverride;                                   // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x60];                                      // 0x00A0(0x0060) MISSED OFFSET
	struct FBoneReference                              RelativeSpaceBone;                                        // 0x0100(0x0018) (Edit)
	struct FBoneReference                              BoundBone;                                                // 0x0118(0x0018) (Edit)
	struct FBoneReference                              ChainEnd;                                                 // 0x0130(0x0018) (Edit)
	TArray<struct FAnimPhysBodyDefinition_UE5>         PhysicsBodyDefinitions;                                   // 0x0148(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	float                                              GravityScale;                                             // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     GravityOverride;                                          // 0x015C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              LinearSpringConstant;                                     // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AngularSpringConstant;                                    // 0x016C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              WindScale;                                                // 0x0170(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ComponentLinearAccScale;                                  // 0x0174(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ComponentLinearVelScale;                                  // 0x0180(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ComponentAppliedLinearAccClamp;                           // 0x018C(0x000C) (Edit, IsPlainOldData)
	float                                              AngularBiasOverride;                                      // 0x0198(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                NumSolverIterationsPreUpdate;                             // 0x019C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                NumSolverIterationsPostUpdate;                            // 0x01A0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01A4(0x0004) MISSED OFFSET
	TArray<struct FAnimPhysSphericalLimit_UE5>         SphericalLimits;                                          // 0x01A8(0x0010) (Edit, ZeroConstructor)
	struct FVector                                     ExternalForce;                                            // 0x01B8(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x01C4(0x0004) MISSED OFFSET
	TArray<struct FAnimPhysPlanarLimit_UE5>            PlanarLimits;                                             // 0x01C8(0x0010) (Edit, ZeroConstructor)
	EAnimPhysSimSpaceType_UE5                          SimulationSpace;                                          // 0x01D8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x01D9(0x0007) MISSED OFFSET
	unsigned char                                      bUseSphericalLimits : 1;                                  // 0x01E0(0x0001) (Edit)
	unsigned char                                      bUsePlanarLimit : 1;                                      // 0x01E0(0x0001) (Edit)
	unsigned char                                      bDoUpdate : 1;                                            // 0x01E0(0x0001) (Edit)
	unsigned char                                      bDoEval : 1;                                              // 0x01E0(0x0001) (Edit)
	unsigned char                                      bOverrideLinearDamping : 1;                               // 0x01E0(0x0001) (Edit)
	unsigned char                                      bOverrideAngularBias : 1;                                 // 0x01E0(0x0001) (Edit)
	unsigned char                                      bOverrideAngularDamping : 1;                              // 0x01E0(0x0001) (Edit)
	unsigned char                                      bEnableWind : 1;                                          // 0x01E0(0x0001) (Edit)
	unsigned char                                      UnknownData04 : 1;                                        // 0x01E1(0x0001)
	unsigned char                                      bUseGravityOverride : 1;                                  // 0x01E1(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      bGravityOverrideInSimSpace : 1;                           // 0x01E1(0x0001) (Edit)
	unsigned char                                      bLinearSpring : 1;                                        // 0x01E1(0x0001) (Edit)
	unsigned char                                      bAngularSpring : 1;                                       // 0x01E1(0x0001) (Edit)
	unsigned char                                      bChain : 1;                                               // 0x01E1(0x0001) (Edit)
	unsigned char                                      UnknownData05[0xCE];                                      // 0x01E2(0x00CE) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_ApplyAdditive
// 0x0048 (0x00A0 - 0x0058)
struct FAnimNode_ApplyAdditive : public FAnimNode_Base
{
	struct FPoseLink                                   Base;                                                     // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   Additive;                                                 // 0x0070(0x0018) (Edit, BlueprintVisible)
	float                                              Alpha;                                                    // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x008C(0x0008) (Edit, BlueprintVisible)
	int                                                LODThreshold;                                             // 0x0094(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ActualAlpha;                                              // 0x0098(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.BlendBoneByChannelEntry
// 0x0038
struct FBlendBoneByChannelEntry
{
	struct FBoneReference                              SourceBone;                                               // 0x0000(0x0018) (Edit)
	struct FBoneReference                              TargetBone;                                               // 0x0018(0x0018) (Edit)
	bool                                               bBlendTranslation;                                        // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bBlendRotation;                                           // 0x0031(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bBlendScale;                                              // 0x0032(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0033(0x0005) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendBoneByChannel
// 0x0070 (0x00C8 - 0x0058)
struct FAnimNode_BlendBoneByChannel : public FAnimNode_Base
{
	struct FPoseLink                                   A;                                                        // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   B;                                                        // 0x0070(0x0018) (Edit, BlueprintVisible)
	float                                              Alpha;                                                    // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x008C(0x0008) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0094(0x0004) MISSED OFFSET
	TArray<struct FBlendBoneByChannelEntry>            BoneDefinitions;                                          // 0x0098(0x0010) (Edit, ZeroConstructor)
	TEnumAsByte<EBoneControlSpace>                     TransformsSpace;                                          // 0x00A8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	float                                              InternalBlendAlpha;                                       // 0x00AC(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bBIsRelevant;                                             // 0x00B0(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
	TArray<struct FBlendBoneByChannelEntry>            ValidBoneEntries;                                         // 0x00B8(0x0010) (ZeroConstructor, Transient)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByBool
// 0x0000 (0x0100 - 0x0100)
struct FAnimNode_BlendListByBool : public FAnimNode_BlendListBase
{
	bool                                               bActiveValue;                                             // 0x00FA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x00FB(0x0005) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByEnum
// 0x0018 (0x0118 - 0x0100)
struct FAnimNode_BlendListByEnum : public FAnimNode_BlendListBase
{
	TArray<int>                                        EnumToPoseIndex;                                          // 0x0100(0x0010) (ZeroConstructor)
	unsigned char                                      ActiveEnumValue;                                          // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0111(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByInt
// 0x0000 (0x0100 - 0x0100)
struct FAnimNode_BlendListByInt : public FAnimNode_BlendListBase
{
	int                                                ActiveChildIndex;                                         // 0x00FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListBySlots
// 0x0010 (0x0110 - 0x0100)
struct FAnimNode_BlendListBySlots : public FAnimNode_BlendListBase
{
	TArray<struct FName>                               CheckActiveSlotNames;                                     // 0x0100(0x0010) (Edit, EditFixedSize, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListBySlot
// 0x0020 (0x0120 - 0x0100)
struct FAnimNode_BlendListBySlot : public FAnimNode_BlendListBase
{
	struct FName                                       ActiveSlotName;                                           // 0x0100(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseList;                                                 // 0x0108(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0109(0x0007) MISSED OFFSET
	TArray<struct FName>                               ActiveSlotNameList;                                       // 0x0110(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendSpaceEvaluator
// 0x0020 (0x01B8 - 0x0198)
struct FAnimNode_BlendSpaceEvaluator : public FAnimNode_BlendSpacePlayer
{
	float                                              NormalizedTime;                                           // 0x0198(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x019C(0x0004) MISSED OFFSET
	int                                                CheckReTickFrameCounterSubValue;                          // 0x01A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x01A4(0x000C) MISSED OFFSET
	bool                                               bEnableTriggerNotify;                                     // 0x01B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x01B1(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_LayeredBoneBlend
// 0x00B8 (0x0110 - 0x0058)
struct FAnimNode_LayeredBoneBlend : public FAnimNode_Base
{
	struct FPoseLink                                   BasePose;                                                 // 0x0058(0x0018) (Edit, BlueprintVisible)
	TArray<struct FPoseLink>                           BlendPoses;                                               // 0x0070(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	TArray<struct FInputBlendPose>                     LayerSetup;                                               // 0x0080(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	TArray<float>                                      BlendWeights;                                             // 0x0090(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	bool                                               bMeshSpaceRotationBlend;                                  // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECurveBlendOption>                     CurveBlendOption;                                         // 0x00A1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bBlendRootMotionBasedOnRootBone;                          // 0x00A2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bHasRelevantPoses;                                        // 0x00A3(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00A4(0x0004) MISSED OFFSET
	TArray<struct FPerBoneBlendWeight>                 PerBoneBlendWeights;                                      // 0x00A8(0x0010) (ZeroConstructor)
	struct FGuid                                       SkeletonGuid;                                             // 0x00B8(0x0010) (IsPlainOldData)
	struct FGuid                                       VirtualBoneGuid;                                          // 0x00C8(0x0010) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x30];                                      // 0x00D8(0x0030) MISSED OFFSET
	TWeakObjectPtr<class USkeletalMesh>                DesiredBoneBlendWeightsInitMesh;                          // 0x0108(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneBlendFilter
// 0x0008 (0x0118 - 0x0110)
struct FAnimNode_BoneBlendFilter : public FAnimNode_LayeredBoneBlend
{
	bool                                               FilterWithBlackList;                                      // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0111(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneDrivenController
// 0x0070 (0x0108 - 0x0098)
struct FAnimNode_BoneDrivenController : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              SourceBone;                                               // 0x0098(0x0018) (Edit)
	TEnumAsByte<EComponentType>                        SourceComponent;                                          // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
	class UCurveFloat*                                 DrivingCurve;                                             // 0x00B8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Multiplier;                                               // 0x00C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseRange;                                                // 0x00C4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00C5(0x0003) MISSED OFFSET
	float                                              RangeMin;                                                 // 0x00C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RangeMax;                                                 // 0x00CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RemappedMin;                                              // 0x00D0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RemappedMax;                                              // 0x00D4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EDrivenDestinationMode                             DestinationMode;                                          // 0x00D8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET
	struct FName                                       ParameterName;                                            // 0x00E0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FBoneReference                              TargetBone;                                               // 0x00E8(0x0018) (Edit)
	TEnumAsByte<EComponentType>                        TargetComponent;                                          // 0x0100(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      bAffectTargetTranslationX : 1;                            // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetTranslationY : 1;                            // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetTranslationZ : 1;                            // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetRotationX : 1;                               // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetRotationY : 1;                               // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetRotationZ : 1;                               // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetScaleX : 1;                                  // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetScaleY : 1;                                  // 0x0101(0x0001) (Edit)
	unsigned char                                      bAffectTargetScaleZ : 1;                                  // 0x0102(0x0001) (Edit)
	EDrivenBoneModificationMode                        ModificationMode;                                         // 0x0103(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0104(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneFollowChain
// 0x0138 (0x0190 - 0x0058)
struct FAnimNode_BoneFollowChain : public FAnimNode_Base
{
	struct FPoseLink                                   BasePose;                                                 // 0x0058(0x0018) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0xD8];                                      // 0x0070(0x00D8) MISSED OFFSET
	int                                                ToParentDisTolerence;                                     // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ToParentMaxDisTolerence;                                  // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLeaderBoneMoveFromAnim;                                  // 0x0150(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bClearParentBonePathWhenNoMove;                           // 0x0151(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTerrainAdaptFeature;                               // 0x0152(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0153(0x0001) MISSED OFFSET
	float                                              TerrainTraceStart;                                        // 0x0154(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TerrainTraceEnd;                                          // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ToParentRotationScale;                                    // 0x015C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLerpBoneRotaion;                                         // 0x0160(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLerpBoneRotaionCalcCurFrameBoneTransform;                // 0x0161(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0162(0x0002) MISSED OFFSET
	int                                                MaxBonePathRecordBufferSize;                              // 0x0164(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FBoneReference                              LeaderBone;                                               // 0x0168(0x0018) (Edit, BlueprintVisible)
	TArray<struct FBoneReference>                      FollowBoneList;                                           // 0x0180(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime._BFC_Frame_Record
// 0x0018
struct F_BFC_Frame_Record
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime._BFC_Frame_BoneInfoQueue
// 0x0028
struct F_BFC_Frame_BoneInfoQueue
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime._BFC_Frame_BoneInfo
// 0x0040
struct F_BFC_Frame_BoneInfo
{
	unsigned char                                      UnknownData00[0x40];                                      // 0x0000(0x0040) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.BoneMirrorConfig_AutoLR
// 0x0010
struct FBoneMirrorConfig_AutoLR
{
	struct FName                                       MirrorBoneStart;                                          // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                Depth;                                                    // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.BoneMirrorConfig_GivenName
// 0x0010
struct FBoneMirrorConfig_GivenName
{
	struct FName                                       MirrorBoneSource;                                         // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       MirrorBoneTarget;                                         // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.BoneMirrorConfig
// 0x0018
struct FBoneMirrorConfig
{
	struct FName                                       MirrorBoneSource;                                         // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	EBoneMirrorType                                    MirrorType;                                               // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                Depth;                                                    // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       MirrorBoneTarget;                                         // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.BoneMirrorMapData
// 0x0010
struct FBoneMirrorMapData
{
	struct FName                                       BonePairFirst;                                            // 0x0000(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	struct FName                                       BonePairSecond;                                           // 0x0008(0x0008) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneMirror
// 0x00B8 (0x0110 - 0x0058)
struct FAnimNode_BoneMirror : public FAnimNode_Base
{
	struct FPoseLink                                   Source;                                                   // 0x0058(0x0018) (Edit, BlueprintVisible)
	TArray<struct FBoneMirrorConfig_AutoLR>            AutoLRConfigs;                                            // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FBoneMirrorConfig_GivenName>         GivenNameConfigs;                                         // 0x0080(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FBoneMirrorConfig>                   Configs;                                                  // 0x0090(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FBoneMirrorMapData>                  PreviewBoneMirrorMapData;                                 // 0x00A0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	bool                                               bMirror;                                                  // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bResetChild;                                              // 0x00B1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5E];                                      // 0x00B2(0x005E) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneRetarget
// 0x0068 (0x00C0 - 0x0058)
struct FAnimNode_BoneRetarget : public FAnimNode_Base
{
	struct FPoseLink                                   BasePose;                                                 // 0x0058(0x0018) (Edit, BlueprintVisible)
	bool                                               bUseRetargetFeature;                                      // 0x0070(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAssignedInverseRetargetMode;                             // 0x0071(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreAssignedRefPose;                                   // 0x0072(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0073(0x0005) MISSED OFFSET
	class USkeletalMesh*                               AssignedInverseRetargetMesh;                              // 0x0078(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              InverseRetargetBoneDiffTolerance;                         // 0x0080(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	TArray<struct FName>                               InverseRetargetTraceBoneList;                             // 0x0088(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bInverseRetargetDynamicMontage_AdjustCoreBone;            // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0099(0x0007) MISSED OFFSET
	struct FName                                       InverseRetargetDynamicMontage_CoreBone;                   // 0x00A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       InverseRetargetDynamicMontage_TipBone;                    // 0x00A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bConsiderMasterPoseRetarget;                              // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bForceUseBaseSkeletonAsRetargetSource;                    // 0x00B1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x00B2(0x0006) MISSED OFFSET
	struct FName                                       OverrideBoneTranslationRetargetingModeKey;                // 0x00B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CCDIK
// 0x00C8 (0x0160 - 0x0098)
struct FAnimNode_CCDIK : public FAnimNode_SkeletalControlBase
{
	struct FVector                                     EffectorLocation;                                         // 0x0098(0x000C) (Edit, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     EffectorLocationSpace;                                    // 0x00A4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xB];                                       // 0x00A5(0x000B) MISSED OFFSET
	struct FBoneSocketTarget                           EffectorTarget;                                           // 0x00B0(0x0060) (Edit)
	struct FBoneReference                              TipBone;                                                  // 0x0110(0x0018) (Edit)
	struct FBoneReference                              RootBone;                                                 // 0x0128(0x0018) (Edit)
	float                                              Precision;                                                // 0x0140(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxIterations;                                            // 0x0144(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bStartFromTail;                                           // 0x0148(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableRotationLimit;                                     // 0x0149(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x014A(0x0006) MISSED OFFSET
	TArray<float>                                      RotationLimitPerJoints;                                   // 0x0150(0x0010) (Edit, EditFixedSize, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CompnentPoseBase
// 0x0028 (0x0080 - 0x0058)
struct FAnimNode_CompnentPoseBase : public FAnimNode_Base
{
	float                                              Alpha;                                                    // 0x0058(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x005C(0x0008) (Edit, BlueprintVisible)
	int                                                LODThreshold;                                             // 0x0064(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bActiveNode;                                              // 0x0068(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0069(0x0003) MISSED OFFSET
	float                                              ActualAlpha;                                              // 0x006C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0070(0x0010) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.Constraint
// 0x0020
struct FConstraint
{
	struct FBoneReference                              TargetBone;                                               // 0x0000(0x0018) (Edit)
	EConstraintOffsetOption                            OffsetOption;                                             // 0x0018(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ETransformConstraintType                           TransformType;                                            // 0x0019(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	struct FFilterOptionPerAxis                        PerAxis;                                                  // 0x001A(0x0003) (Edit)
	unsigned char                                      UnknownData00[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_Constraint
// 0x0048 (0x00E0 - 0x0098)
struct FAnimNode_Constraint : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              BoneToModify;                                             // 0x0098(0x0018) (Edit)
	TArray<struct FConstraint>                         ConstraintSetup;                                          // 0x00B0(0x0010) (Edit, ZeroConstructor)
	TArray<float>                                      ConstraintWeights;                                        // 0x00C0(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x00D0(0x0010) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBone
// 0x0038 (0x00D0 - 0x0098)
struct FAnimNode_CopyBone : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              SourceBone;                                               // 0x0098(0x0018) (Edit)
	struct FBoneReference                              TargetBone;                                               // 0x00B0(0x0018) (Edit)
	bool                                               bCopyTranslation;                                         // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation;                                            // 0x00C9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyScale;                                               // 0x00CA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     ControlSpace;                                             // 0x00CB(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00CC(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBoneDelta
// 0x0040 (0x00D8 - 0x0098)
struct FAnimNode_CopyBoneDelta : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              SourceBone;                                               // 0x0098(0x0018) (Edit)
	struct FBoneReference                              TargetBone;                                               // 0x00B0(0x0018) (Edit)
	bool                                               bCopyTranslation;                                         // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation;                                            // 0x00C9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyScale;                                               // 0x00CA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECopyBoneDeltaMode                                 CopyMode;                                                 // 0x00CB(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TranslationMultiplier;                                    // 0x00CC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RotationMultiplier;                                       // 0x00D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ScaleMultiplier;                                          // 0x00D4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBonesFromPose_Config
// 0x0020
struct FAnimNode_CopyBonesFromPose_Config
{
	struct FBoneReference                              Bone;                                                     // 0x0000(0x0018) (Edit)
	bool                                               bCopyTranslation;                                         // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation;                                            // 0x0019(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation_Roll;                                       // 0x001A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation_Pitch;                                      // 0x001B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyRotation_Yaw;                                        // 0x001C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyScale;                                               // 0x001D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     ControlSpace;                                             // 0x001E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x001F(0x0001) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBonesFromPose
// 0x0040 (0x00C0 - 0x0080)
struct FAnimNode_CopyBonesFromPose : public FAnimNode_CompnentPoseBase
{
	struct FComponentSpacePoseLink                     ToPose;                                                   // 0x0080(0x0018) (Edit, BlueprintVisible)
	struct FComponentSpacePoseLink                     FromPose;                                                 // 0x0098(0x0018) (Edit, BlueprintVisible)
	TArray<struct FAnimNode_CopyBonesFromPose_Config>  CopeBones;                                                // 0x00B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyMotion
// 0x0148 (0x01E0 - 0x0098)
struct FAnimNode_CopyMotion : public FAnimNode_SkeletalControlBase
{
	struct FComponentSpacePoseLink                     BasePose;                                                 // 0x0098(0x0018) (Edit, BlueprintVisible)
	struct FComponentSpacePoseLink                     BasePoseReference;                                        // 0x00B0(0x0018) (Edit, BlueprintVisible)
	bool                                               bUseBasePose;                                             // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C9(0x0007) MISSED OFFSET
	struct FName                                       PoseHistoryTag;                                           // 0x00D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Delay;                                                    // 0x00D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00DC(0x0004) MISSED OFFSET
	struct FBoneReference                              SourceBone;                                               // 0x00E0(0x0018) (Edit)
	struct FBoneReference                              BoneToModify;                                             // 0x00F8(0x0018) (Edit)
	struct FBoneReference                              CopySpace;                                                // 0x0110(0x0018) (Edit)
	struct FBoneReference                              ApplySpace;                                               // 0x0128(0x0018) (Edit)
	struct FRotator                                    TranslationOffset;                                        // 0x0140(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    RotationOffset;                                           // 0x014C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     RotationPivot;                                            // 0x0158(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0164(0x0004) MISSED OFFSET
	struct FName                                       CurvePrefix;                                              // 0x0168(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       TargetCurveName;                                          // 0x0170(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TargetCurveScale;                                         // 0x0178(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECopyMotion_Component                              TargetCurveComponent;                                     // 0x017C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAxis>                                 TargetCurveRotationAxis;                                  // 0x017D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x017E(0x0002) MISSED OFFSET
	struct FName                                       TranslationX_CurveName;                                   // 0x0180(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       TranslationY_CurveName;                                   // 0x0188(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       TranslationZ_CurveName;                                   // 0x0190(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       RotationRoll_CurveName;                                   // 0x0198(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       RotationPitch_CurveName;                                  // 0x01A0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       RotationYaw_CurveName;                                    // 0x01A8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     TranslationScale;                                         // 0x01B0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x01BC(0x0004) MISSED OFFSET
	class UCurveVector*                                TranslationRemapCurve;                                    // 0x01C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RotationScale;                                            // 0x01C8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x01CC(0x0004) MISSED OFFSET
	class UCurveFloat*                                 RotationRemapCurve;                                       // 0x01D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x01D8(0x0008) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyPoseFromMesh
// 0x0098 (0x00F0 - 0x0058)
struct FAnimNode_CopyPoseFromMesh : public FAnimNode_Base
{
	TWeakObjectPtr<class USkeletalMeshComponent>       SourceMeshComponent;                                      // 0x0058(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bUseAttachedParent;                                       // 0x0060(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8F];                                      // 0x0061(0x008F) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.NewFPPPoseOffset
// 0x0050
struct FNewFPPPoseOffset
{
	TMap<struct FName, struct FTransform>              Map;                                                      // 0x0000(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyPoseFromRemapping
// 0x01D8 (0x0230 - 0x0058)
struct FAnimNode_CopyPoseFromRemapping : public FAnimNode_Base
{
	TWeakObjectPtr<class USkeletalMeshComponent>       SourceMeshComponent;                                      // 0x0058(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bUseAttachedParent;                                       // 0x0060(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIkGunValid;                                              // 0x0061(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bParentPoseOffset;                                        // 0x0062(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0063(0x0005) MISSED OFFSET
	struct FNewFPPPoseOffset                           NewFPPPoseOffset;                                         // 0x0068(0x0050) (Edit, BlueprintVisible)
	TMap<struct FName, struct FName>                   BoneNeedRelevant;                                         // 0x00B8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x128];                                     // 0x0108(0x0128) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_CurveSource
// 0x0038 (0x0090 - 0x0058)
struct FAnimNode_CurveSource : public FAnimNode_Base
{
	struct FPoseLink                                   SourcePose;                                               // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FName                                       SourceBinding;                                            // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Alpha;                                                    // 0x0078(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	TScriptInterface<class UCurveSourceInterface>      CurveSource;                                              // 0x0080(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_HandIKRetargeting
// 0x0078 (0x0110 - 0x0098)
struct FAnimNode_HandIKRetargeting : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              RightHandFK;                                              // 0x0098(0x0018) (Edit)
	struct FBoneReference                              LeftHandFK;                                               // 0x00B0(0x0018) (Edit)
	struct FBoneReference                              RightHandIK;                                              // 0x00C8(0x0018) (Edit)
	struct FBoneReference                              LeftHandIK;                                               // 0x00E0(0x0018) (Edit)
	TArray<struct FBoneReference>                      IKBonesToMove;                                            // 0x00F8(0x0010) (Edit, ZeroConstructor)
	float                                              HandFKWeight;                                             // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_HandIKRetargeting_UE5
// 0x0078 (0x0110 - 0x0098)
struct FAnimNode_HandIKRetargeting_UE5 : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              RightHandFK;                                              // 0x0098(0x0018) (Edit)
	struct FBoneReference                              LeftHandFK;                                               // 0x00B0(0x0018) (Edit)
	struct FBoneReference                              RightHandIK;                                              // 0x00C8(0x0018) (Edit)
	struct FBoneReference                              LeftHandIK;                                               // 0x00E0(0x0018) (Edit)
	TArray<struct FBoneReference>                      IKBonesToMove;                                            // 0x00F8(0x0010) (Edit, ZeroConstructor)
	float                                              HandFKWeight;                                             // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_HeadDodging
// 0x0080 (0x0118 - 0x0098)
struct FAnimNode_HeadDodging : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              HeadBone;                                                 // 0x0098(0x0018) (Edit)
	int                                                Depth;                                                    // 0x00B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SphereRadius;                                             // 0x00B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     CenterOffset;                                             // 0x00B8(0x000C) (Edit, IsPlainOldData)
	float                                              ControlPointOffset;                                       // 0x00C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FarPointLength;                                           // 0x00C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LerpSpeed;                                                // 0x00CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnable;                                                  // 0x00D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x47];                                      // 0x00D1(0x0047) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimLegIKDefinition
// 0x0040
struct FAnimLegIKDefinition
{
	struct FBoneReference                              IKFootBone;                                               // 0x0000(0x0018) (Edit)
	struct FBoneReference                              FKFootBone;                                               // 0x0018(0x0018) (Edit)
	int                                                NumBonesInLimb;                                           // 0x0030(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAxis>                                 FootBoneForwardAxis;                                      // 0x0034(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableRotationLimit;                                     // 0x0035(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0036(0x0002) MISSED OFFSET
	float                                              MinRotationAngle;                                         // 0x0038(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableKneeTwistCorrection;                               // 0x003C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimLegIKData
// 0x0070
struct FAnimLegIKData
{
	unsigned char                                      UnknownData00[0x70];                                      // 0x0000(0x0070) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_LegIK
// 0x0028 (0x00C0 - 0x0098)
struct FAnimNode_LegIK : public FAnimNode_SkeletalControlBase
{
	float                                              ReachPrecision;                                           // 0x0098(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxIterations;                                            // 0x009C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FAnimLegIKDefinition>                LegsDefinition;                                           // 0x00A0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FAnimLegIKData>                      LegsData;                                                 // 0x00B0(0x0010) (ZeroConstructor, Transient)
};

// ScriptStruct AnimGraphRuntime.IKChain
// 0x0030
struct FIKChain
{
	unsigned char                                      UnknownData00[0x30];                                      // 0x0000(0x0030) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.IKChainLink
// 0x001C
struct FIKChainLink
{
	unsigned char                                      UnknownData00[0x1C];                                      // 0x0000(0x001C) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_LookAt
// 0x0128 (0x01C0 - 0x0098)
struct FAnimNode_LookAt : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              BoneToModify;                                             // 0x0098(0x0018) (Edit)
	struct FBoneReference                              LookAtBone;                                               // 0x00B0(0x0018) (Deprecated)
	struct FName                                       LookAtSocket;                                             // 0x00C8(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	struct FBoneSocketTarget                           LookAtTarget;                                             // 0x00D0(0x0060) (Edit)
	struct FVector                                     LookAtLocation;                                           // 0x0130(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	TEnumAsByte<EAxisOption>                           LookAtAxis;                                               // 0x013C(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x013D(0x0003) MISSED OFFSET
	struct FVector                                     CustomLookAtAxis;                                         // 0x0140(0x000C) (Deprecated, IsPlainOldData)
	struct FAxis                                       LookAt_Axis;                                              // 0x014C(0x0010) (Edit)
	bool                                               bUseLookUpAxis;                                           // 0x015C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAxisOption>                           LookUpAxis;                                               // 0x015D(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x015E(0x0002) MISSED OFFSET
	struct FVector                                     CustomLookUpAxis;                                         // 0x0160(0x000C) (Deprecated, IsPlainOldData)
	struct FAxis                                       LookUp_Axis;                                              // 0x016C(0x0010) (Edit)
	float                                              LookAtClamp;                                              // 0x017C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EInterpolationBlend>                   InterpolationType;                                        // 0x0180(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0181(0x0003) MISSED OFFSET
	float                                              InterpolationTime;                                        // 0x0184(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              InterpolationTriggerThreashold;                           // 0x0188(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x34];                                      // 0x018C(0x0034) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_MakeDynamicAdditive
// 0x0038 (0x0090 - 0x0058)
struct FAnimNode_MakeDynamicAdditive : public FAnimNode_Base
{
	struct FPoseLink                                   Base;                                                     // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   Additive;                                                 // 0x0070(0x0018) (Edit, BlueprintVisible)
	bool                                               bMeshSpaceAdditive;                                       // 0x0088(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0089(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyBone
// 0x0050 (0x00E8 - 0x0098)
struct FAnimNode_ModifyBone : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              BoneToModify;                                             // 0x0098(0x0018) (Edit)
	struct FVector                                     Translation;                                              // 0x00B0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x00BC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x00C8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	TEnumAsByte<EBoneModificationMode>                 TranslationMode;                                          // 0x00D4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneModificationMode>                 RotationMode;                                             // 0x00D5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneModificationMode>                 ScaleMode;                                                // 0x00D6(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     TranslationSpace;                                         // 0x00D7(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     RotationSpace;                                            // 0x00D8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneControlSpace>                     ScaleSpace;                                               // 0x00D9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00DA(0x0002) MISSED OFFSET
	struct FVector                                     TranslationCoefficient;                                   // 0x00DC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.BoneListTransforms
// 0x0020
struct FBoneListTransforms
{
	TArray<struct FName>                               BoneNames;                                                // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FTransform>                          Transforms;                                               // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyBoneList
// 0x0038 (0x00D0 - 0x0098)
struct FAnimNode_ModifyBoneList : public FAnimNode_SkeletalControlBase
{
	struct FBoneListTransforms                         BoneListTransforms;                                       // 0x0098(0x0020) (Edit, BlueprintVisible)
	EBatchModifySpace                                  SpaceMode;                                                // 0x00B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTranslation;                                       // 0x00B9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableRotation;                                          // 0x00BA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableScale;                                             // 0x00BB(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x14];                                      // 0x00BC(0x0014) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.BonesTransfroms
// 0x0020
struct FBonesTransfroms
{
	TArray<struct FName>                               Names;                                                    // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FTransform>                          Transforms;                                               // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyBoneTransforms
// 0x0030 (0x00C8 - 0x0098)
struct FAnimNode_ModifyBoneTransforms : public FAnimNode_SkeletalControlBase
{
	struct FBonesTransfroms                            BoneTransforms;                                           // 0x0098(0x0020) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x10];                                      // 0x00B8(0x0010) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyBoneWithFunction
// 0x0020 (0x00B8 - 0x0098)
struct FAnimNode_ModifyBoneWithFunction : public FAnimNode_SkeletalControlBase
{
	TArray<struct FComponentSpacePoseLink>             AdditionalPoses;                                          // 0x0098(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	struct FName                                       FunctionName;                                             // 0x00A8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UFunction*                                   CachedPrototypeFunction;                                  // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyCurve
// 0x0048 (0x00A0 - 0x0058)
struct FAnimNode_ModifyCurve : public FAnimNode_Base
{
	struct FPoseLink                                   SourcePose;                                               // 0x0058(0x0018) (Edit, BlueprintVisible, EditFixedSize)
	EModifyCurveApplyMode                              ApplyMode;                                                // 0x0070(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0071(0x0007) MISSED OFFSET
	TArray<float>                                      CurveValues;                                              // 0x0078(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	TArray<struct FName>                               CurveNames;                                               // 0x0088(0x0010) (ZeroConstructor)
	float                                              Alpha;                                                    // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.MoveAdditiveLayeringData
// 0x0040
struct FMoveAdditiveLayeringData
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
	TArray<struct FPerBoneBlendWeight>                 PerBoneBlendWeights;                                      // 0x0010(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0020(0x0020) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_MoveAdditiveLayering
// 0x0220 (0x0278 - 0x0058)
struct FAnimNode_MoveAdditiveLayering : public FAnimNode_Base
{
	struct FPoseLink                                   BasePose;                                                 // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   TargetPose;                                               // 0x0070(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   RefPose;                                                  // 0x0088(0x0018) (Edit, BlueprintVisible)
	bool                                               bFixRootRotation;                                         // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00A1(0x0003) MISSED OFFSET
	float                                              ArmMeshSpaceAlphaL;                                       // 0x00A4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ArmMeshSpaceAlphaR;                                       // 0x00A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ArmSwayAlphaL;                                            // 0x00AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ArmSwayAlphaR;                                            // 0x00B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HandAlphaL;                                               // 0x00B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HandAlphaR;                                               // 0x00B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	TArray<struct FInputBlendPose>                     UpperPoseOverrideLayerSetup;                              // 0x00C0(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	TArray<struct FInputBlendPose>                     SpineLocalSpaceAdditiveLayerSetup;                        // 0x00D0(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	TArray<struct FInputBlendPose>                     MeshSpaceAdditiveLayerSetup_Left;                         // 0x00E0(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	TArray<struct FInputBlendPose>                     MeshSpaceAdditiveLayerSetup_Right;                        // 0x00F0(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	TArray<struct FInputBlendPose>                     ArmLocalSpaceAdditiveLayerSetup;                          // 0x0100(0x0010) (Edit, EditFixedSize, ZeroConstructor)
	bool                                               bEvaluateLayer0;                                          // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEvaluateLayer1;                                          // 0x0111(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEvaluateLayer2;                                          // 0x0112(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEvaluateLayer3;                                          // 0x0113(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       SkeletonGuid;                                             // 0x0114(0x0010) (IsPlainOldData)
	struct FGuid                                       VirtualBoneGuid;                                          // 0x0124(0x0010) (IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0134(0x0004) MISSED OFFSET
	struct FMoveAdditiveLayeringData                   UpperPoseOverrideData;                                    // 0x0138(0x0040)
	struct FMoveAdditiveLayeringData                   SpineLocalSpaceAdditiveData;                              // 0x0178(0x0040)
	struct FMoveAdditiveLayeringData                   MeshSpaceAdditiveData_Left;                               // 0x01B8(0x0040)
	struct FMoveAdditiveLayeringData                   MeshSpaceAdditiveData_Right;                              // 0x01F8(0x0040)
	struct FMoveAdditiveLayeringData                   ArmLocalSpaceAdditiveData;                                // 0x0238(0x0040)
};

// ScriptStruct AnimGraphRuntime.AnimNode_MultiWayBlend
// 0x0040 (0x0098 - 0x0058)
struct FAnimNode_MultiWayBlend : public FAnimNode_Base
{
	TArray<struct FPoseLink>                           Poses;                                                    // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<float>                                      DesiredAlphas;                                            // 0x0068(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bAdditiveNode;                                            // 0x0078(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNormalizeAlpha;                                          // 0x0079(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x007A(0x0002) MISSED OFFSET
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x007C(0x0008) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x14];                                      // 0x0084(0x0014) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_ObserveBone
// 0x0040 (0x00D8 - 0x0098)
struct FAnimNode_ObserveBone : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              BoneToObserve;                                            // 0x0098(0x0018) (Edit)
	TEnumAsByte<EBoneControlSpace>                     DisplaySpace;                                             // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bRelativeToRefPose;                                       // 0x00B1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00B2(0x0002) MISSED OFFSET
	struct FVector                                     Translation;                                              // 0x00B4(0x000C) (IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x00C0(0x000C) (IsPlainOldData)
	struct FVector                                     Scale;                                                    // 0x00CC(0x000C) (IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseHandler
// 0x0058 (0x00E0 - 0x0088)
struct FAnimNode_PoseHandler : public FAnimNode_AssetPlayerBase
{
	class UPoseAsset*                                  PoseAsset;                                                // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0090(0x0050) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseBlendNode
// 0x0028 (0x0108 - 0x00E0)
struct FAnimNode_PoseBlendNode : public FAnimNode_PoseHandler
{
	struct FPoseLink                                   SourcePose;                                               // 0x00E0(0x0018) (Edit, BlueprintVisible, EditFixedSize)
	EAlphaBlendOption                                  BlendOption;                                              // 0x00F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00F9(0x0007) MISSED OFFSET
	class UCurveFloat*                                 CustomCurve;                                              // 0x0100(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseByName
// 0x0010 (0x00F0 - 0x00E0)
struct FAnimNode_PoseByName : public FAnimNode_PoseHandler
{
	struct FName                                       PoseName;                                                 // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PoseWeight;                                               // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.RBFParams
// 0x0010
struct FRBFParams
{
	int                                                TargetDimensions;                                         // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              Radius;                                                   // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	ERBFFunctionType                                   Function;                                                 // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ERBFDistanceMethod                                 DistanceMethod;                                           // 0x0009(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneAxis>                             TwistAxis;                                                // 0x000A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x000B(0x0001) MISSED OFFSET
	float                                              WeightThreshold;                                          // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.PoseDriverTransform
// 0x0018
struct FPoseDriverTransform
{
	struct FVector                                     TargetTranslation;                                        // 0x0000(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    TargetRotation;                                           // 0x000C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.PoseDriverTarget
// 0x00A8
struct FPoseDriverTarget
{
	TArray<struct FPoseDriverTransform>                BoneTransforms;                                           // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FRotator                                    TargetRotation;                                           // 0x0010(0x000C) (Edit, IsPlainOldData)
	float                                              TargetScale;                                              // 0x001C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bApplyCustomCurve;                                        // 0x0020(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	struct FRichCurve                                  CustomCurve;                                              // 0x0028(0x0070) (Edit)
	struct FName                                       DrivenName;                                               // 0x0098(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00A0(0x0008) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseDriver
// 0x00D8 (0x01B8 - 0x00E0)
struct FAnimNode_PoseDriver : public FAnimNode_PoseHandler
{
	struct FPoseLink                                   SourcePose;                                               // 0x00E0(0x0018) (Edit, BlueprintVisible, EditFixedSize)
	TArray<struct FBoneReference>                      SourceBones;                                              // 0x00F8(0x0010) (Edit, ZeroConstructor)
	bool                                               bOnlyDriveSelectedBones;                                  // 0x0108(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0109(0x0007) MISSED OFFSET
	TArray<struct FBoneReference>                      OnlyDriveBones;                                           // 0x0110(0x0010) (Edit, ZeroConstructor)
	struct FBoneReference                              EvalSpaceBone;                                            // 0x0120(0x0018) (Edit)
	struct FRBFParams                                  RBFParams;                                                // 0x0138(0x0010) (Edit)
	EPoseDriverSource                                  DriveSource;                                              // 0x0148(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EPoseDriverOutput                                  DriveOutput;                                              // 0x0149(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x014A(0x0006) MISSED OFFSET
	TArray<struct FPoseDriverTarget>                   PoseTargets;                                              // 0x0150(0x0010) (Edit, ZeroConstructor)
	struct FBoneReference                              SourceBone;                                               // 0x0160(0x0018) (Deprecated)
	TEnumAsByte<EBoneAxis>                             TwistAxis;                                                // 0x0178(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	EPoseDriverType                                    Type;                                                     // 0x0179(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x017A(0x0002) MISSED OFFSET
	float                                              RadialScaling;                                            // 0x017C(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData03[0x38];                                      // 0x0180(0x0038) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseSnapshot
// 0x0080 (0x00D8 - 0x0058)
struct FAnimNode_PoseSnapshot : public FAnimNode_Base
{
	ESnapshotSourceMode                                Mode;                                                     // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	struct FName                                       SnapshotName;                                             // 0x0060(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FPoseSnapshot                               Snapshot;                                                 // 0x0068(0x0038) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x38];                                      // 0x00A0(0x0038) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwoBoneIK
// 0x0148 (0x01E0 - 0x0098)
struct FAnimNode_TwoBoneIK : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              IKBone;                                                   // 0x0098(0x0018) (Edit)
	unsigned char                                      bAllowStretching : 1;                                     // 0x00B0(0x0001) (Edit)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00B1(0x0003) MISSED OFFSET
	float                                              StartStretchRatio;                                        // 0x00B4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxStretchScale;                                          // 0x00B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   StretchLimits;                                            // 0x00BC(0x0008) (Deprecated, IsPlainOldData)
	unsigned char                                      bTakeRotationFromEffectorSpace : 1;                       // 0x00C4(0x0001) (Edit)
	unsigned char                                      bMaintainEffectorRelRot : 1;                              // 0x00C4(0x0001) (Edit)
	TEnumAsByte<EBoneControlSpace>                     EffectorLocationSpace;                                    // 0x00C5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x00C6(0x0002) MISSED OFFSET
	struct FName                                       EffectorSpaceBoneName;                                    // 0x00C8(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	struct FVector                                     EffectorLocation;                                         // 0x00D0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00DC(0x0004) MISSED OFFSET
	struct FBoneSocketTarget                           EffectorTarget;                                           // 0x00E0(0x0060) (Edit)
	TEnumAsByte<EBoneControlSpace>                     JointTargetLocationSpace;                                 // 0x0140(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0141(0x0003) MISSED OFFSET
	struct FVector                                     JointTargetLocation;                                      // 0x0144(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FName                                       JointTargetSpaceBoneName;                                 // 0x0150(0x0008) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0158(0x0008) MISSED OFFSET
	struct FBoneSocketTarget                           JointTarget;                                              // 0x0160(0x0060) (Edit)
	bool                                               bAllowTwist;                                              // 0x01C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x01C1(0x0003) MISSED OFFSET
	struct FAxis                                       TwistAxis;                                                // 0x01C4(0x0010) (Edit)
	bool                                               bNoTwist;                                                 // 0x01D4(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData06[0xB];                                       // 0x01D5(0x000B) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_QuadrupedTerrainAdapting
// 0x0BE8 (0x0C80 - 0x0098)
struct FAnimNode_QuadrupedTerrainAdapting : public FAnimNode_SkeletalControlBase
{
	bool                                               bEnable;                                                  // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDrawDebug;                                               // 0x0099(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x009A(0x0002) MISSED OFFSET
	float                                              RayTrace_SphereRadius;                                    // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RayTrace_MaxGroundAngle;                                  // 0x00A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x00A4(0x000C) MISSED OFFSET
	struct FBoneSocketTarget                           RayTrace_LHandBottom;                                     // 0x00B0(0x0060) (Edit)
	struct FBoneSocketTarget                           RayTrace_RHandBottom;                                     // 0x0110(0x0060) (Edit)
	struct FBoneSocketTarget                           RayTrace_LFootBottom;                                     // 0x0170(0x0060) (Edit)
	struct FBoneSocketTarget                           RayTrace_RFootBottom;                                     // 0x01D0(0x0060) (Edit)
	bool                                               bActorAdjustRotationFloor;                                // 0x0230(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableSlopeAdapting;                                     // 0x0231(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bResetSlopeAdaptingOnSkipCal;                             // 0x0232(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableLionDanceSlopeAdapting;                            // 0x0233(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableUpdateChildrenComps;                               // 0x0234(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0235(0x0003) MISSED OFFSET
	int                                                UpdateChildrenCompsFrequency;                             // 0x0238(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x023C(0x0004) MISSED OFFSET
	struct FBoneReference                              SlopeAdapting_Pelvis;                                     // 0x0240(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_Pelvis1;                                    // 0x0258(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_Pelvis2;                                    // 0x0270(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_LClavicle;                                  // 0x0288(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_RClavicle;                                  // 0x02A0(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_LThigh;                                     // 0x02B8(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_RThigh;                                     // 0x02D0(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              SlopeAdapting_Root;                                       // 0x02E8(0x0018) (Edit, BlueprintVisible)
	float                                              TraceDownLength;                                          // 0x0300(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SlopeAdapting_PelvisLimitHeight;                          // 0x0304(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SlopeAdapting_LimitSlopeAngle;                            // 0x0308(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SlopeAdapting_PositionLerpSpeed;                          // 0x030C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SlopeAdapting_RotationLerpSpeed;                          // 0x0310(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SlopeAdapting_BehindLegModifyFactor;                      // 0x0314(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BoneToFlooroffset;                                        // 0x0318(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableLegAdapting;                                       // 0x031C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x031D(0x0003) MISSED OFFSET
	float                                              LegAdapting_IKLerpSpeed;                                  // 0x0320(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LegAdapting_IKMaxHeight;                                  // 0x0324(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0328(0x0008) MISSED OFFSET
	struct FAnimNode_TwoBoneIK                         LegAdapting_LHand;                                        // 0x0330(0x01E0) (Edit, BlueprintVisible)
	struct FAnimNode_TwoBoneIK                         LegAdapting_RHand;                                        // 0x0510(0x01E0) (Edit, BlueprintVisible)
	struct FAnimNode_TwoBoneIK                         LegAdapting_LFoot;                                        // 0x06F0(0x01E0) (Edit, BlueprintVisible)
	struct FAnimNode_TwoBoneIK                         LegAdapting_RFoot;                                        // 0x08D0(0x01E0) (Edit, BlueprintVisible)
	float                                              fSlopeAdaptOffset;                                        // 0x0AB0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableLionDanceLegAdapting;                              // 0x0AB4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableFootAdapting;                                      // 0x0AB5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x2];                                       // 0x0AB6(0x0002) MISSED OFFSET
	struct FBoneReference                              FootAdapting_LHand;                                       // 0x0AB8(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              FootAdapting_RHand;                                       // 0x0AD0(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              FootAdapting_LFoot;                                       // 0x0AE8(0x0018) (Edit, BlueprintVisible)
	struct FBoneReference                              FootAdapting_RFoot;                                       // 0x0B00(0x0018) (Edit, BlueprintVisible)
	struct FRotator                                    FootAdapting_LimitRotation;                               // 0x0B18(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              FootAdapting_RotationLerpSpeed;                           // 0x0B24(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x158];                                     // 0x0B28(0x0158) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_RandomPlayer
// 0x0060 (0x00B8 - 0x0058)
struct FAnimNode_RandomPlayer : public FAnimNode_Base
{
	bool                                               bShuffleMode;                                             // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	TArray<struct FRandomPlayerSequenceEntry>          Entries;                                                  // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x48];                                      // 0x0070(0x0048) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.CachedBoneParamInfo
// 0x0010
struct FCachedBoneParamInfo
{
	struct FName                                       CachedBoneName;                                           // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       CachedBoneFlag;                                           // 0x0008(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.PairCachedBoneInfo
// 0x0028
struct FPairCachedBoneInfo
{
	bool                                               ResetRoll;                                                // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FCachedBoneParamInfo                        PreBoneCached;                                            // 0x0008(0x0010) (Edit)
	struct FCachedBoneParamInfo                        PostBoneCached;                                           // 0x0018(0x0010) (Edit)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RectificationBone
// 0x0078 (0x0110 - 0x0098)
struct FAnimNode_RectificationBone : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              BoneToModify;                                             // 0x0098(0x0018) (Edit)
	struct FRotator                                    DestinRotation;                                           // 0x00B0(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    BeginOffsetRotation;                                      // 0x00BC(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    EndOffsetRotation;                                        // 0x00C8(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00D4(0x0004) MISSED OFFSET
	struct FCachedBoneParamInfo                        BaseBoneCached;                                           // 0x00D8(0x0010) (Edit)
	TArray<struct FPairCachedBoneInfo>                 BoneCachedOffsetList;                                     // 0x00E8(0x0010) (Edit, ZeroConstructor)
	bool                                               AutoSortCacheList;                                        // 0x00F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x17];                                      // 0x00F9(0x0017) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_MeshSpaceRefPose
// 0x0000 (0x0058 - 0x0058)
struct FAnimNode_MeshSpaceRefPose : public FAnimNode_Base
{

};

// ScriptStruct AnimGraphRuntime.AnimNode_RefPose
// 0x0008 (0x0060 - 0x0058)
struct FAnimNode_RefPose : public FAnimNode_Base
{
	TEnumAsByte<ERefPoseType>                          RefPoseType;                                              // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_ResetBoneTransform
// 0x00A8 (0x0140 - 0x0098)
struct FAnimNode_ResetBoneTransform : public FAnimNode_SkeletalControlBase
{
	TArray<struct FBoneReference>                      BonesToModify;                                            // 0x0098(0x0010) (Edit, ZeroConstructor)
	struct FBoneReference                              ReferenceParentBone;                                      // 0x00A8(0x0018) (Edit)
	struct FBoneReference                              ReferenceRootBone;                                        // 0x00C0(0x0018) (Edit)
	unsigned char                                      UnknownData00[0x68];                                      // 0x00D8(0x0068) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_RigidBody
// 0x02A0 (0x0338 - 0x0098)
struct FAnimNode_RigidBody : public FAnimNode_SkeletalControlBase
{
	class UPhysicsAsset*                               OverridePhysicsAsset;                                     // 0x0098(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UPhysicsAsset>                LastUsePhysicsAsset;                                      // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     OverrideWorldGravity;                                     // 0x00A8(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ExternalForce;                                            // 0x00B4(0x000C) (Edit, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     OverlapChannel;                                           // 0x00C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableWorldGeometry;                                     // 0x00C1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00C2(0x0002) MISSED OFFSET
	ESimulationSpace                                   SimulationSpace;                                          // 0x00C4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00C2(0x0003) FIX WRONG TYPE SIZE OF PREVIOUS PROPERTY
	bool                                               bOverrideWorldGravity;                                    // 0x00C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00C9(0x0003) MISSED OFFSET
	float                                              CachedBoundsScale;                                        // 0x00CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCompPhysicsAssetWhenNotSet;                           // 0x00D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseIntersectDetect;                                      // 0x00D1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseMultipleRigidBodyNodeInitDelay;                       // 0x00D2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bComponentSpaceSimulation;                                // 0x00D3(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData03[0x214];                                     // 0x00D4(0x0214) MISSED OFFSET
	struct FAnimNodeBoneShiftTolerenceChecker          BoneShiftTolerenceChecker;                                // 0x02E8(0x0050) (Edit)
};

// ScriptStruct AnimGraphRuntime.SimSpaceSettings
// 0x0040
struct FSimSpaceSettings
{
	float                                              MasterAlpha;                                              // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              VelocityScaleZ;                                           // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxLinearVelocity;                                        // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxAngularVelocity;                                       // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxLinearAcceleration;                                    // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxAngularAcceleration;                                   // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ExternalLinearDrag;                                       // 0x0018(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	struct FVector                                     ExternalLinearDragV;                                      // 0x001C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     ExternalLinearVelocity;                                   // 0x0028(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     ExternalAngularVelocity;                                  // 0x0034(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RigidBody_UE5
// 0x0528 (0x05C0 - 0x0098)
struct FAnimNode_RigidBody_UE5 : public FAnimNode_SkeletalControlBase
{
	class UPhysicsAsset*                               OverridePhysicsAsset;                                     // 0x0098(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x98];                                      // 0x00A0(0x0098) MISSED OFFSET
	struct FVector                                     OverrideWorldGravity;                                     // 0x0138(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ExternalForce;                                            // 0x0144(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ComponentLinearAccScale;                                  // 0x0150(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ComponentLinearVelScale;                                  // 0x015C(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ComponentAppliedLinearAccClamp;                           // 0x0168(0x000C) (Edit, IsPlainOldData)
	struct FSimSpaceSettings                           SimSpaceSettings;                                         // 0x0174(0x0040)
	float                                              CachedBoundsScale;                                        // 0x01B4(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FBoneReference                              BaseBoneRef;                                              // 0x01B8(0x0018) (Edit)
	TEnumAsByte<ECollisionChannel>                     OverlapChannel;                                           // 0x01D0(0x0001) (ZeroConstructor, IsPlainOldData)
	ESimulationSpace_UE5                               SimulationSpace;                                          // 0x01D1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bForceDisableCollisionBetweenConstraintBodies;            // 0x01D2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x01D3(0x0005) MISSED OFFSET
	unsigned char                                      bEnableWorldGeometry : 1;                                 // 0x01D8(0x0001) (Edit)
	unsigned char                                      bOverrideWorldGravity : 1;                                // 0x01D8(0x0001) (Edit)
	unsigned char                                      bTransferBoneVelocities : 1;                              // 0x01D8(0x0001)
	unsigned char                                      bFreezeIncomingPoseOnStart : 1;                           // 0x01D8(0x0001)
	unsigned char                                      bClampLinearTranslationLimitToRefPose : 1;                // 0x01D8(0x0001) (Edit)
	unsigned char                                      UnknownData02[0x3];                                       // 0x01D9(0x0003) MISSED OFFSET
	float                                              WorldSpaceMinimumScale;                                   // 0x01DC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              EvaluationResetTime;                                      // 0x01E0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3DC];                                     // 0x01E4(0x03DC) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_Root
// 0x0018 (0x0070 - 0x0058)
struct FAnimNode_Root : public FAnimNode_Base
{
	struct FPoseLink                                   Result;                                                   // 0x0058(0x0018) (Edit, BlueprintVisible)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotateRootBone
// 0x0030 (0x0088 - 0x0058)
struct FAnimNode_RotateRootBone : public FAnimNode_Base
{
	struct FPoseLink                                   BasePose;                                                 // 0x0058(0x0018) (Edit, BlueprintVisible)
	float                                              Pitch;                                                    // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Yaw;                                                      // 0x0074(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FRotator                                    MeshToComponent;                                          // 0x0078(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotationMultiplier
// 0x0038 (0x00D0 - 0x0098)
struct FAnimNode_RotationMultiplier : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              TargetBone;                                               // 0x0098(0x0018) (Edit)
	struct FBoneReference                              SourceBone;                                               // 0x00B0(0x0018) (Edit)
	float                                              Multiplier;                                               // 0x00C8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBoneAxis>                             RotationAxisToRefer;                                      // 0x00CC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAdditive;                                              // 0x00CD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00CE(0x0002) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotationOffsetBlendSpace
// 0x0030 (0x01C8 - 0x0198)
struct FAnimNode_RotationOffsetBlendSpace : public FAnimNode_BlendSpacePlayer
{
	struct FPoseLink                                   BasePose;                                                 // 0x0198(0x0018) (Edit, BlueprintVisible)
	int                                                LODThreshold;                                             // 0x01B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLODEnabled;                                            // 0x01B4(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x01B5(0x0003) MISSED OFFSET
	float                                              Alpha;                                                    // 0x01B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x01BC(0x0008) (Edit, BlueprintVisible)
	float                                              ActualAlpha;                                              // 0x01C4(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ScaleChainLength
// 0x0088 (0x00E0 - 0x0058)
struct FAnimNode_ScaleChainLength : public FAnimNode_Base
{
	struct FPoseLink                                   InputPose;                                                // 0x0058(0x0018) (Edit)
	float                                              DefaultChainLength;                                       // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FBoneReference                              ChainStartBone;                                           // 0x0078(0x0018) (Edit)
	struct FBoneReference                              ChainEndBone;                                             // 0x0090(0x0018) (Edit)
	EScaleChainInitialLength                           ChainInitialLength;                                       // 0x00A8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	struct FVector                                     TargetLocation;                                           // 0x00AC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              Alpha;                                                    // 0x00B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ActualAlpha;                                              // 0x00BC(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x00C0(0x0008) (Edit)
	bool                                               bBoneIndicesCached;                                       // 0x00C8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x17];                                      // 0x00C9(0x0017) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_SequenceEvaluator
// 0x0030 (0x00B8 - 0x0088)
struct FAnimNode_SequenceEvaluator : public FAnimNode_AssetPlayerBase
{
	class UAnimSequenceBase*                           Sequence;                                                 // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ExplicitTime;                                             // 0x0090(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0094(0x0004) MISSED OFFSET
	TEnumAsByte<ESequenceEvalTimeType>                 ExplicitTimeType;                                         // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShouldLoop;                                              // 0x0099(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTeleportToExplicitTime;                                  // 0x009A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x009B(0x0001) MISSED OFFSET
	float                                              StartPosition;                                            // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESequenceEvalReinit>                   ReinitializationBehavior;                                 // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bReinitialized;                                           // 0x00A1(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x00A2(0x0002) MISSED OFFSET
	int                                                CheckReTickFrameCounterSubValue;                          // 0x00A4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTriggerNotify;                                     // 0x00A8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xF];                                       // 0x00A9(0x000F) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_Slot
// 0x0058 (0x00B0 - 0x0058)
struct FAnimNode_Slot : public FAnimNode_Base
{
	struct FPoseLink                                   Source;                                                   // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FName                                       SlotName;                                                 // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       GroupName;                                                // 0x0078(0x0008) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bAlwaysUpdateSourcePose;                                  // 0x0080(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2F];                                      // 0x0081(0x002F) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.SplineIKCachedBoneData
// 0x0020
struct FSplineIKCachedBoneData
{
	struct FBoneReference                              Bone;                                                     // 0x0000(0x0018)
	int                                                RefSkeletonIndex;                                         // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_SplineIK
// 0x01A0 (0x0238 - 0x0098)
struct FAnimNode_SplineIK : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              StartBone;                                                // 0x0098(0x0018) (Edit)
	struct FBoneReference                              EndBone;                                                  // 0x00B0(0x0018) (Edit)
	ESplineBoneAxis                                    BoneAxis;                                                 // 0x00C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoCalculateSpline;                                     // 0x00C9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00CA(0x0002) MISSED OFFSET
	int                                                PointCount;                                               // 0x00CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FTransform>                          ControlPoints;                                            // 0x00D0(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	float                                              Roll;                                                     // 0x00E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TwistStart;                                               // 0x00E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TwistEnd;                                                 // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	struct FAlphaBlend                                 TwistBlend;                                               // 0x00F0(0x0038) (Edit)
	float                                              Stretch;                                                  // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Offset;                                                   // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x70];                                      // 0x0130(0x0070) MISSED OFFSET
	struct FSplineCurves                               BoneSpline;                                               // 0x01A0(0x0060)
	float                                              OriginalSplineLength;                                     // 0x0200(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0204(0x0004) MISSED OFFSET
	TArray<struct FSplineIKCachedBoneData>             CachedBoneReferences;                                     // 0x0208(0x0010) (ZeroConstructor)
	TArray<float>                                      CachedBoneLengths;                                        // 0x0218(0x0010) (ZeroConstructor)
	TArray<struct FQuat>                               CachedOffsetRotations;                                    // 0x0228(0x0010) (ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.AnimNode_SpringBone
// 0x0068 (0x0100 - 0x0098)
struct FAnimNode_SpringBone : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              SpringBone;                                               // 0x0098(0x0018) (Edit)
	bool                                               bLimitDisplacement;                                       // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00B1(0x0003) MISSED OFFSET
	float                                              MaxDisplacement;                                          // 0x00B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SpringStiffness;                                          // 0x00B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SpringDamping;                                            // 0x00BC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ErrorResetThresh;                                         // 0x00C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNoZSpring;                                               // 0x00C4(0x0001) (ZeroConstructor, Deprecated, IsPlainOldData)
	bool                                               bTranslateX;                                              // 0x00C5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bTranslateY;                                              // 0x00C6(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bTranslateZ;                                              // 0x00C7(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bRotateX;                                                 // 0x00C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bRotateY;                                                 // 0x00C9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bRotateZ;                                                 // 0x00CA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x35];                                      // 0x00CB(0x0035) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_Trail
// 0x0138 (0x01D0 - 0x0098)
struct FAnimNode_Trail : public FAnimNode_SkeletalControlBase
{
	struct FBoneReference                              TrailBone;                                                // 0x0098(0x0018) (Edit)
	int                                                ChainLength;                                              // 0x00B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAxis>                                 ChainBoneAxis;                                            // 0x00B4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bInvertChainBoneAxis;                                     // 0x00B5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00B6(0x0002) MISSED OFFSET
	float                                              TrailRelaxation;                                          // 0x00B8(0x0004) (ZeroConstructor, Deprecated, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	struct FRuntimeFloatCurve                          TrailRelaxationSpeed;                                     // 0x00C0(0x0078) (Edit)
	bool                                               bLimitStretch;                                            // 0x0138(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0139(0x0003) MISSED OFFSET
	float                                              StretchLimit;                                             // 0x013C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     FakeVelocity;                                             // 0x0140(0x000C) (Edit, IsPlainOldData)
	bool                                               bActorSpaceFakeVel;                                       // 0x014C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x014D(0x0003) MISSED OFFSET
	struct FBoneReference                              BaseJoint;                                                // 0x0150(0x0018) (Edit)
	unsigned char                                      UnknownData04[0x68];                                      // 0x0168(0x0068) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.ReferenceBoneFrame
// 0x0028
struct FReferenceBoneFrame
{
	struct FBoneReference                              Bone;                                                     // 0x0000(0x0018) (Edit)
	struct FAxis                                       Axis;                                                     // 0x0018(0x0010) (Edit)
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwistCorrectiveNode
// 0x0088 (0x0120 - 0x0098)
struct FAnimNode_TwistCorrectiveNode : public FAnimNode_SkeletalControlBase
{
	struct FReferenceBoneFrame                         BaseFrame;                                                // 0x0098(0x0028) (Edit)
	struct FReferenceBoneFrame                         TwistFrame;                                               // 0x00C0(0x0028) (Edit)
	struct FAxis                                       TwistPlaneNormalAxis;                                     // 0x00E8(0x0010) (Edit)
	float                                              RangeMax;                                                 // 0x00F8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RemappedMin;                                              // 0x00FC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RemappedMax;                                              // 0x0100(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0104(0x0004) MISSED OFFSET
	struct FAnimCurveParam                             Curve;                                                    // 0x0108(0x0010) (Edit)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0118(0x0008) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwoWayBlend
// 0x0048 (0x00A0 - 0x0058)
struct FAnimNode_TwoWayBlend : public FAnimNode_Base
{
	struct FPoseLink                                   A;                                                        // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FPoseLink                                   B;                                                        // 0x0070(0x0018) (Edit, BlueprintVisible)
	float                                              Alpha;                                                    // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FInputScaleBias                             AlphaScaleBias;                                           // 0x008C(0x0008) (Edit, BlueprintVisible)
	float                                              InternalBlendAlpha;                                       // 0x0094(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bAIsRelevant;                                             // 0x0098(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bBIsRelevant;                                             // 0x0099(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bResetChildOnActivation;                                  // 0x009A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AlwaysUpdateInputPose;                                    // 0x009B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AlwaysEvaluateInputPose;                                  // 0x009C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x009D(0x0003) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.AnimSequencerInstanceProxy
// 0x0220 (0x0850 - 0x0630)
struct FAnimSequencerInstanceProxy : public FAnimInstanceProxy
{
	unsigned char                                      UnknownData00[0x220];                                     // 0x0630(0x0220) MISSED OFFSET
};

// ScriptStruct AnimGraphRuntime.RBFEntry
// 0x0010
struct FRBFEntry
{
	TArray<float>                                      Values;                                                   // 0x0000(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct AnimGraphRuntime.RBFTarget
// 0x0078 (0x0088 - 0x0010)
struct FRBFTarget : public FRBFEntry
{
	float                                              ScaleFactor;                                              // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bApplyCustomCurve;                                        // 0x0014(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0015(0x0003) MISSED OFFSET
	struct FRichCurve                                  CustomCurve;                                              // 0x0018(0x0070) (Edit)
};

}

