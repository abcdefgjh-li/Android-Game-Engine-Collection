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

// Enum SPCRJointDynamics.SurfaceColliderType
enum class ESurfaceColliderType : uint8_t
{
	Off                            = 0,
	Push                           = 1,
	PULL                           = 2,
	SurfaceColliderType_MAX        = 3
};


// Enum SPCRJointDynamics.ESPCRJointSimSpaceType
enum class ESPCRJointSimSpaceType : uint8_t
{
	ESPCRJointSimSpaceType__None   = 0,
	ESPCRJointSimSpaceType__Component = 1,
	ESPCRJointSimSpaceType__Actor  = 2,
	ESPCRJointSimSpaceType__World  = 3,
	ESPCRJointSimSpaceType__RootRelative = 4,
	ESPCRJointSimSpaceType__BoneRelative = 5,
	ESPCRJointSimSpaceType__ESPCRJointSimSpaceType_MAX = 6
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct SPCRJointDynamics.SPCR_RawRefKeyBone
// 0x0120
struct FSPCR_RawRefKeyBone
{
	struct FBoneReference                              RawRefBone;                                               // 0x0000(0x0018) (Edit)
	float                                              RefWeight;                                                // 0x0018(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x104];                                     // 0x001C(0x0104) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.SPCR_RefPoseSqueezeOutFeature
// 0x00D0
struct FSPCR_RefPoseSqueezeOutFeature
{
	bool                                               bUseFeature;                                              // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              SqueezeOutAlpha;                                          // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FBoneReference                              SqueezeOutBaseBone;                                       // 0x0008(0x0018) (Edit)
	TArray<struct FSPCR_RawRefKeyBone>                 RefKeyBoneList;                                           // 0x0020(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0xA0];                                      // 0x0030(0x00A0) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.SPCRJointPair
// 0x0030
struct FSPCRJointPair
{
	struct FBoneReference                              RootBone;                                                 // 0x0000(0x0018) (Edit)
	struct FBoneReference                              EndBone;                                                  // 0x0018(0x0018) (Edit)
};

// ScriptStruct SPCRJointDynamics.SPCRCurve
// 0x0010
struct FSPCRCurve
{
	class UCurveFloat*                                 Curve;                                                    // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Power;                                                    // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.SPCRCurveZero
// 0x0010
struct FSPCRCurveZero
{
	class UCurveFloat*                                 Curve;                                                    // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Power;                                                    // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.SPCRJointDynamicsBody
// 0x0090
struct FSPCRJointDynamicsBody
{
	struct FBoneReference                              TargetBone;                                               // 0x0000(0x0018) (Edit)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FTransform                                  Transform;                                                // 0x0020(0x0030) (Edit, IsPlainOldData)
	float                                              Height;                                                   // 0x0050(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Radius;                                                   // 0x0054(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Friction;                                                 // 0x0058(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x005C(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET
	struct FQuat                                       Rotation;                                                 // 0x0070(0x0010) (IsPlainOldData)
	TEnumAsByte<ESurfaceColliderType>                  SurfaceColliderType;                                      // 0x0080(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0xF];                                       // 0x0081(0x000F) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.AnimNode_SPCRJointDynamics
// 0x03A8 (0x0440 - 0x0098)
struct FAnimNode_SPCRJointDynamics : public FAnimNode_SkeletalControlBase
{
	ESPCRJointSimSpaceType                             CustomSimSpace;                                           // 0x0098(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0099(0x0007) MISSED OFFSET
	struct FBoneReference                              SimRelativeBone;                                          // 0x00A0(0x0018) (Edit)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00B8(0x0008) MISSED OFFSET
	struct FSPCR_RefPoseSqueezeOutFeature              RefPoseSqueezeOutFeature;                                 // 0x00C0(0x00D0) (Edit)
	bool                                               bUseVirtualCenterSqueezeOutFeature;                       // 0x0190(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x17];                                      // 0x0191(0x0017) MISSED OFFSET
	struct FBoneReference                              VirtualCenterBone;                                        // 0x01A8(0x0018) (Edit)
	bool                                               bUniformDisplacementClamp;                                // 0x01C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x01C1(0x0003) MISSED OFFSET
	float                                              MaxDisplacementFilter;                                    // 0x01C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawShift;                                          // 0x01C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x01C9(0x0003) MISSED OFFSET
	struct FVector                                     DebugDrawShiftVector;                                     // 0x01CC(0x000C) (Edit, IsPlainOldData)
	TArray<struct FSPCRJointPair>                      JointPairs;                                               // 0x01D8(0x0010) (Edit, ZeroConstructor)
	float                                              VirtualBoneLength;                                        // 0x01E8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                FixedPointIndex;                                          // 0x01EC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                Structural_Vertical_StepCount;                            // 0x01F0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bJointLoop;                                               // 0x01F4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bStructural_Vertical;                                     // 0x01F5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bStructural_Vertical_Collision;                           // 0x01F6(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x1];                                       // 0x01F7(0x0001) MISSED OFFSET
	struct FSPCRCurve                                  Structural_Vertical_Shrink;                               // 0x01F8(0x0010) (Edit)
	struct FSPCRCurve                                  Structural_Vertical_Stretch;                              // 0x0208(0x0010) (Edit)
	bool                                               bStructural_Horizontal;                                   // 0x0218(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bStructural_Horizontal_Collision;                         // 0x0219(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x021A(0x0006) MISSED OFFSET
	struct FSPCRCurve                                  Structural_Horizontal_Shrink;                             // 0x0220(0x0010) (Edit)
	struct FSPCRCurve                                  Structural_Horizontal_Stretch;                            // 0x0230(0x0010) (Edit)
	bool                                               bShear;                                                   // 0x0240(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShear_Collision;                                         // 0x0241(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x6];                                       // 0x0242(0x0006) MISSED OFFSET
	struct FSPCRCurve                                  Shear_Shrink;                                             // 0x0248(0x0010) (Edit)
	struct FSPCRCurve                                  Shear_Stretch;                                            // 0x0258(0x0010) (Edit)
	bool                                               bBending_Vertical;                                        // 0x0268(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0269(0x0007) MISSED OFFSET
	struct FSPCRCurve                                  Bending_Vertical_Shrink;                                  // 0x0270(0x0010) (Edit)
	struct FSPCRCurve                                  Bending_Vertical_Stretch;                                 // 0x0280(0x0010) (Edit)
	bool                                               bBending_Horizontal;                                      // 0x0290(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x0291(0x0007) MISSED OFFSET
	struct FSPCRCurve                                  Bending_Horizontal_Shrink;                                // 0x0298(0x0010) (Edit)
	struct FSPCRCurve                                  Bending_Horizontal_Stretch;                               // 0x02A8(0x0010) (Edit)
	int                                                CustomSimulationFPS;                                      // 0x02B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxIterations;                                            // 0x02BC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CollisionSubInterations;                                  // 0x02C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CollisionLOD;                                             // 0x02C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bForceLengthLimit;                                        // 0x02C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x7];                                       // 0x02C9(0x0007) MISSED OFFSET
	struct FSPCRCurveZero                              Resistance;                                               // 0x02D0(0x0010) (Edit)
	struct FSPCRCurveZero                              Hardness;                                                 // 0x02E0(0x0010) (Edit)
	struct FVector                                     Gravity;                                                  // 0x02F0(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData11[0x4];                                       // 0x02FC(0x0004) MISSED OFFSET
	struct FSPCRCurve                                  GravityCurve;                                             // 0x0300(0x0010) (Edit)
	bool                                               bUseDrag;                                                 // 0x0310(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUniformDragClamp;                                        // 0x0311(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x2];                                       // 0x0312(0x0002) MISSED OFFSET
	float                                              MaxDragFilter;                                            // 0x0314(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DragCoefficient;                                          // 0x0318(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x4];                                       // 0x031C(0x0004) MISSED OFFSET
	struct FSPCRCurve                                  DragCurve;                                                // 0x0320(0x0010) (Edit)
	bool                                               bUseLift;                                                 // 0x0330(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUniformLiftClamp;                                        // 0x0331(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x0332(0x0002) MISSED OFFSET
	float                                              MaxLiftFilter;                                            // 0x0334(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LiftCoefficient;                                          // 0x0338(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x033C(0x0004) MISSED OFFSET
	struct FSPCRCurve                                  LiftCurve;                                                // 0x0340(0x0010) (Edit)
	struct FVector                                     WindForce;                                                // 0x0350(0x000C) (Edit, IsPlainOldData)
	float                                              WindForceSpeed;                                           // 0x035C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseSurfaceCollision;                                     // 0x0360(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x3];                                       // 0x0361(0x0003) MISSED OFFSET
	int                                                WriteID;                                                  // 0x0364(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReadID;                                                   // 0x0368(0x0010) (Edit, ZeroConstructor)
	TArray<struct FSPCRJointDynamicsBody>              Bodies;                                                   // 0x0378(0x0010) (Edit, ZeroConstructor)
	class USPCRJointDynamicsComponent*                 jointDynamicsComponent;                                   // 0x0388(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bLimitAngle;                                              // 0x0390(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x3];                                       // 0x0391(0x0003) MISSED OFFSET
	float                                              AngleLimitInDegree;                                       // 0x0394(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FSPCRCurve                                  LimitCurve;                                               // 0x0398(0x0010) (Edit)
	bool                                               bLimitFromRoot;                                           // 0x03A8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawConstraints;                                    // 0x03A9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawColliders;                                      // 0x03AA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawSurfaceCollision;                               // 0x03AB(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x94];                                      // 0x03AC(0x0094) MISSED OFFSET
};

// ScriptStruct SPCRJointDynamics.SPCRCollider
// 0x005C
struct FSPCRCollider
{
	unsigned char                                      UnknownData00[0x5C];                                      // 0x0000(0x005C) MISSED OFFSET
};

}

