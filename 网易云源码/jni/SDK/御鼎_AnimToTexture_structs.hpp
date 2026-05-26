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

// Enum AnimToTexture.EAnimToTextureNumBoneInfluences
enum class EAnimToTextureNumBoneInfluences : uint8_t
{
	EAnimToTextureNumBoneInfluences__One = 0,
	EAnimToTextureNumBoneInfluences__Two = 1,
	EAnimToTextureNumBoneInfluences__Four = 2,
	EAnimToTextureNumBoneInfluences__EAnimToTextureNumBoneInfluences_MAX = 3
};


// Enum AnimToTexture.EAnimToTextureBonePrecision
enum class EAnimToTextureBonePrecision : uint8_t
{
	EAnimToTextureBonePrecision__EightBits = 0,
	EAnimToTextureBonePrecision__SixteenBits = 1,
	EAnimToTextureBonePrecision__EAnimToTextureBonePrecision_MAX = 2
};


// Enum AnimToTexture.EAnimToTextureMode
enum class EAnimToTextureMode : uint8_t
{
	EAnimToTextureMode__Vertex     = 0,
	EAnimToTextureMode__Bone       = 1,
	EAnimToTextureMode__EAnimToTextureMode_MAX = 2
};


// Enum AnimToTexture.EAnimToTextureAnimState
enum class EAnimToTextureAnimState : uint8_t
{
	EAnimToTextureAnimState__Idle  = 0,
	EAnimToTextureAnimState__Walk  = 1,
	EAnimToTextureAnimState__Run   = 2,
	EAnimToTextureAnimState__Attack01 = 3,
	EAnimToTextureAnimState__Attack02 = 4,
	EAnimToTextureAnimState__Hit01 = 5,
	EAnimToTextureAnimState__Hit02 = 6,
	EAnimToTextureAnimState__Dead  = 7,
	EAnimToTextureAnimState__EAnimToTextureAnimState_MAX = 8
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct AnimToTexture.InstancesAnimData
// 0x0024
struct FInstancesAnimData
{
	float                                              SumTime;                                                  // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BlendAlpha;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              StartFrame;                                               // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              EndFrame;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              PreFrame;                                                 // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PlayingIndex;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              StartWorldTime;                                           // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x001C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x001D(0x0003) MISSED OFFSET
	float                                              TimeOffset;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimToTexture.AnimSequenceInfo
// 0x0020
struct FAnimSequenceInfo
{
	bool                                               bEnabled;                                                 // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	class UAnimSequence*                               AnimSequence;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLooping;                                                 // 0x0010(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCustomRange;                                          // 0x0011(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0012(0x0002) MISSED OFFSET
	int                                                StartFrame;                                               // 0x0014(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EndFrame;                                                 // 0x0018(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
};

// ScriptStruct AnimToTexture.AnimInfo
// 0x0010
struct FAnimInfo
{
	int                                                NumFrames;                                                // 0x0000(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                AnimStart;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                AnimEnd;                                                  // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bLooping;                                                 // 0x000C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct AnimToTexture.AnimToTextureFrameData
// 0x0008
struct FAnimToTextureFrameData
{
	float                                              Frame;                                                    // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PrevFrame;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimToTexture.AnimToTextureAnimState
// 0x0014
struct FAnimToTextureAnimState
{
	float                                              StartFrame;                                               // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              NumFrames;                                                // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PlayRate;                                                 // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              bLooping;                                                 // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GlobalStartTime;                                          // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimToTexture.AnimToTextureMaterialParamNames
// 0x0050
struct FAnimToTextureMaterialParamNames
{
	struct FName                                       RowsPerFrame;                                             // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoneWeightRowsPerFrame;                                   // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       NumFrames;                                                // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoundingBoxMin;                                           // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoundingBoxScale;                                         // 0x0020(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       VertexPositionTexture;                                    // 0x0028(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       VertexNormalTexture;                                      // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BonePositionTexture;                                      // 0x0038(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoneRotationTexture;                                      // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       BoneWeightsTexture;                                       // 0x0048(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AnimToTexture.AnimToTextureInstancePlaybackData
// 0x0014
struct FAnimToTextureInstancePlaybackData
{
	struct FAnimToTextureAnimState                     CurrentState;                                             // 0x0000(0x0014) (Edit, BlueprintVisible)
};

// ScriptStruct AnimToTexture.AnimToTextureInstanceData
// 0x0020
struct FAnimToTextureInstanceData
{
	TArray<struct FAnimToTextureInstancePlaybackData>  PlaybackData;                                             // 0x0000(0x0010) (ZeroConstructor)
	TArray<class UCustomInstancedStaticMeshComponent*> StaticMeshInstanceData;                                   // 0x0010(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct AnimToTexture.AnimToTextureAnimationSyncData
// 0x0004
struct FAnimToTextureAnimationSyncData
{
	unsigned char                                      UnknownData00[0x4];                                       // 0x0000(0x0004) MISSED OFFSET
};

}

