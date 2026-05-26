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
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct PlayerMoveAnalysis.MoveAnalysisPlayerPawnInfo
// 0x0010
struct FMoveAnalysisPlayerPawnInfo
{
	uint32_t                                           SelfPawnKey;                                              // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class APawn*                                       PlayerPawn;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.BaseSamplerData
// 0x0010 (0x0018 - 0x0008)
struct FBaseSamplerData : public FTableRowBase
{
	int                                                FrameCount;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	int64_t                                            Time;                                                     // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisBaseRecordData
// 0x00A8 (0x00C0 - 0x0018)
struct FPlayerMoveAnalysisBaseRecordData : public FBaseSamplerData
{
	float                                              DeltaTime;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayerID;                                                 // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FTransform                                  Transform;                                                // 0x0020(0x0030) (IsPlainOldData)
	struct FVector                                     Velocity;                                                 // 0x0050(0x000C) (IsPlainOldData)
	unsigned char                                      MovementMode;                                             // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	struct FString                                     MovementBase;                                             // 0x0060(0x0010) (ZeroConstructor)
	struct FTransform                                  RelativeTransform;                                        // 0x0070(0x0030) (IsPlainOldData)
	struct FVector                                     RelativeVelocity;                                         // 0x00A0(0x000C) (IsPlainOldData)
	float                                              FloorDist;                                                // 0x00AC(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ServerTime;                                               // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientTime;                                               // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisRepMovement
// 0x003C
struct FPlayerMoveAnalysisRepMovement
{
	struct FVector                                     LinearVelocity;                                           // 0x0000(0x000C) (IsPlainOldData)
	struct FVector                                     AngularVelocity;                                          // 0x000C(0x000C) (IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0018(0x000C) (IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x0024(0x000C) (IsPlainOldData)
	int                                                bSimulatedPhysicSleep;                                    // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                bRepPhysics;                                              // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	EVectorQuantization                                LocationQuantizationLevel;                                // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	EVectorQuantization                                VelocityQuantizationLevel;                                // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	ERotatorQuantization                               RotationQuantizationLevel;                                // 0x003A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x003B(0x0001) MISSED OFFSET
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisSimulatedRecordData
// 0x0090 (0x0150 - 0x00C0)
struct FPlayerMoveAnalysisSimulatedRecordData : public FPlayerMoveAnalysisBaseRecordData
{
	int64_t                                            ReceivePackTime;                                          // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ReceivePackNum;                                           // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FPlayerMoveAnalysisRepMovement              ReplicatedMovement;                                       // 0x00CC(0x003C)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0108(0x0008) MISSED OFFSET
	struct FTransform                                  MeshTransform;                                            // 0x0110(0x0030) (IsPlainOldData)
	struct FVector                                     BaseTranslationOffset;                                    // 0x0140(0x000C) (IsPlainOldData)
	float                                              TimelineDelayMS;                                          // 0x014C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisAutonomousRecordData
// 0x0030 (0x00F0 - 0x00C0)
struct FPlayerMoveAnalysisAutonomousRecordData : public FPlayerMoveAnalysisBaseRecordData
{
	int                                                SendPackNum;                                              // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Acceleration;                                             // 0x00C4(0x000C) (IsPlainOldData)
	int64_t                                            PressJumpTime;                                            // 0x00D0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bPressJump;                                               // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00D9(0x0003) MISSED OFFSET
	float                                              TimelineDelayMS;                                          // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           ServerMoveID;                                             // 0x00E0(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x00E2(0x0002) MISSED OFFSET
	float                                              PendingTotalDeltaTime;                                    // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalDeltaTime;                                           // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisAuthorityRecordData
// 0x0030 (0x00F0 - 0x00C0)
struct FPlayerMoveAnalysisAuthorityRecordData : public FPlayerMoveAnalysisBaseRecordData
{
	int                                                ReceivePackNum;                                           // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	int64_t                                            ClientReplayStartServerTime;                              // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ServerMoveNum;                                            // 0x00D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ServerMoveDualNum;                                        // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalDeltaTime;                                           // 0x00D8(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RealTotalDeltaTime;                                       // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           ServerMoveID;                                             // 0x00E0(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x00E2(0x0006) MISSED OFFSET
	uint64_t                                           FirstServerTime;                                          // 0x00E8(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisSaveMove
// 0x0078
struct FPlayerMoveAnalysisSaveMove
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	unsigned char                                      bPressedJump;                                             // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bWantsToCrouch;                                           // 0x0009(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bForceMaxAccel;                                           // 0x000A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x000B(0x0001) MISSED OFFSET
	struct FRotator                                    SavedControlRotation;                                     // 0x000C(0x000C) (IsPlainOldData)
	TWeakObjectPtr<class UPrimitiveComponent>          EndBase;                                                  // 0x0018(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     EndBoneName;                                              // 0x0020(0x0010) (ZeroConstructor)
	struct FVector                                     SavedLocation;                                            // 0x0030(0x000C) (IsPlainOldData)
	struct FRotator                                    SavedRotation;                                            // 0x003C(0x000C) (IsPlainOldData)
	struct FVector                                     SavedRelativeLocation;                                    // 0x0048(0x000C) (IsPlainOldData)
	float                                              TimeStamp;                                                // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Acceleration;                                             // 0x0058(0x000C) (IsPlainOldData)
	struct FVector                                     SavedVelocity;                                            // 0x0064(0x000C) (IsPlainOldData)
	unsigned char                                      MovementMode;                                             // 0x0070(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      CompressedFlags;                                          // 0x0071(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0072(0x0006) MISSED OFFSET
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisSaveMoveData
// 0x0188 (0x01A0 - 0x0018)
struct FPlayerMoveAnalysisSaveMoveData : public FBaseSamplerData
{
	bool                                               bValidNewMove;                                            // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	struct FPlayerMoveAnalysisSaveMove                 NewMove;                                                  // 0x0020(0x0078)
	bool                                               bValidOldMove;                                            // 0x0098(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0099(0x0007) MISSED OFFSET
	struct FPlayerMoveAnalysisSaveMove                 OldMove;                                                  // 0x00A0(0x0078)
	bool                                               bValidPendingMove;                                        // 0x0118(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0119(0x0007) MISSED OFFSET
	struct FPlayerMoveAnalysisSaveMove                 PendingMove;                                              // 0x0120(0x0078)
	int64_t                                            SendClientTime;                                           // 0x0198(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PlayerMoveAnalysis.PlayerMoveAnalysisReplayData
// 0x0058 (0x0070 - 0x0018)
struct FPlayerMoveAnalysisReplayData : public FBaseSamplerData
{
	float                                              DeltaTime;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Acceleration;                                             // 0x001C(0x000C) (IsPlainOldData)
	struct FVector                                     MoveInputState;                                           // 0x0028(0x000C) (IsPlainOldData)
	unsigned char                                      PoseState;                                                // 0x0034(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      MovementMode;                                             // 0x0035(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0036(0x0002) MISSED OFFSET
	struct FVector                                     Velocity;                                                 // 0x0038(0x000C) (IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x0044(0x000C) (IsPlainOldData)
	struct FRotator                                    ControlRotation;                                          // 0x0050(0x000C) (IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x005C(0x000C) (IsPlainOldData)
	bool                                               bDoJump;                                                  // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
};

// ScriptStruct PlayerMoveAnalysis.AutonomousOneFrameMoveAnalysisData
// 0x0018
struct FAutonomousOneFrameMoveAnalysisData
{
	uint64_t                                           CurFrameCounter;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           ServerMoveID;                                             // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x000A(0x0002) MISSED OFFSET
	float                                              PendingTotalDeltaTime;                                    // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalDeltaTime;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct PlayerMoveAnalysis.DSOneFrameMoveAnalysisData
// 0x0028
struct FDSOneFrameMoveAnalysisData
{
	uint64_t                                           CurFrameCounter;                                          // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ServerMoveNum;                                            // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ServerMoveDualNum;                                        // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalDeltaTime;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              RealTotalDeltaTime;                                       // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           ServerMoveID;                                             // 0x0018(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x001A(0x0006) MISSED OFFSET
	uint64_t                                           FirstServerTime;                                          // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

}

