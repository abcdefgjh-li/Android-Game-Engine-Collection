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
//Classes
//---------------------------------------------------------------------------

// Class AnimToTexture.AnimToTexturePlayerComponent
// 0x0098 (0x01C0 - 0x0128)
class UAnimToTexturePlayerComponent : public UActorComponent
{
public:
	float                                              BlendTime;                                                // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	class UCurveFloat*                                 BlendCurve;                                               // 0x0130(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimToTextureDataAsset*                     DataAsset;                                                // 0x0138(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<EAnimToTextureAnimState, int>                 AnimStateToAnimDataIndex;                                 // 0x0140(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	class UCustomInstancedStaticMeshComponent*         InstancedStaticMeshComponent;                             // 0x0190(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FInstancesAnimData>                  InstancesAnimData;                                        // 0x0198(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                SampleRate;                                               // 0x01A8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01AC(0x0004) MISSED OFFSET
	TArray<int>                                        NeedBlendIsmAnimIndexArray;                               // 0x01B0(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AnimToTexture.AnimToTexturePlayerComponent");
		return pStaticClass;
	}


	void StopAnimationWithLastPose(int ISMAnimationIndex);
	void InitComponent();
	float GetPlayingSeqTime(int AnimationIndex);
	int GetAnimationIndexByAnimName(const struct FName& AnimName);
	void ChangeInstanceAnimState(int ISMAnimationIndex, unsigned char AnimState, float TimeOffset, bool bNeedBlend);
	void BatchChangeInstanceAnimStates(TArray<int> InstanceIndexs, TArray<EAnimToTextureAnimState> AnimStates);
};


// Class AnimToTexture.AnimToTextureDataAsset
// 0x01C8 (0x01F8 - 0x0030)
class UAnimToTextureDataAsset : public UPrimaryDataAsset
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0030(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.SkeletalMesh
	int                                                SkeletalLODIndex;                                         // 0x0058(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x005C(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.StaticMesh
	int                                                StaticLODIndex;                                           // 0x0088(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseLastUVChannel;                                        // 0x008C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCreateNewUVChannel;                                      // 0x008D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x008E(0x0002) MISSED OFFSET
	int                                                UVChannel;                                                // 0x0090(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActualUVChannel;                                          // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxHeight;                                                // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxWidth;                                                 // 0x009C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnforcePowerOfTwo;                                       // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAnimToTextureMode                                 Mode;                                                     // 0x00A1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x00A2(0x0006) MISSED OFFSET
	unsigned char                                      UnknownData05[0x28];                                      // 0x00A2(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.VertexPositionTexture
	unsigned char                                      UnknownData06[0x28];                                      // 0x00D0(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.VertexNormalTexture
	EAnimToTextureBonePrecision                        BonePrecision;                                            // 0x00F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x00F9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData08[0x28];                                      // 0x00F9(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.BonePositionTexture
	unsigned char                                      UnknownData09[0x28];                                      // 0x0128(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.BoneRotationTexture
	unsigned char                                      UnknownData10[0x28];                                      // 0x0150(0x0028) UNKNOWN PROPERTY: SoftObjectProperty AnimToTexture.AnimToTextureDataAsset.BoneWeightTexture
	struct FName                                       AttachToSocket;                                           // 0x0178(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SampleRate;                                               // 0x0180(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x4];                                       // 0x0184(0x0004) MISSED OFFSET
	TArray<struct FAnimSequenceInfo>                   AnimSequences;                                            // 0x0188(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bAutoPlay;                                                // 0x0198(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0199(0x0003) MISSED OFFSET
	int                                                AnimationIndex;                                           // 0x019C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAnimToTextureNumBoneInfluences                    NumBoneInfluences;                                        // 0x01A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x01A1(0x0003) MISSED OFFSET
	int                                                NumFrames;                                                // 0x01A4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                VertexRowsPerFrame;                                       // 0x01A8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FVector                                     VertexMinBBox;                                            // 0x01AC(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst, IsPlainOldData)
	struct FVector                                     VertexSizeBBox;                                           // 0x01B8(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst, IsPlainOldData)
	int                                                BoneWeightRowsPerFrame;                                   // 0x01C4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                BoneRowsPerFrame;                                         // 0x01C8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	struct FVector                                     BoneMinBBox;                                              // 0x01CC(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst, IsPlainOldData)
	struct FVector                                     BoneSizeBBox;                                             // 0x01D8(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData14[0x4];                                       // 0x01E4(0x0004) MISSED OFFSET
	TArray<struct FAnimInfo>                           Animations;                                               // 0x01E8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AnimToTexture.AnimToTextureDataAsset");
		return pStaticClass;
	}


	void SetActualUVChannel(int UVChannelIndex);
	void Reset();
	int GetIndexFromAnimSequence(class UAnimSequence* Sequence);
	int GetActualUVChannel();
	class UStaticMesh* BP_GetStaticMesh();
	class USkeletalMesh* BP_GetSkeletalMesh();
	class UTexture2D* BP_GetBoneWeightTexture();
	class UTexture2D* BP_GetBoneRotationTexture();
	class UTexture2D* BP_GetBonePositionTexture();
};


// Class AnimToTexture.AnimToTextureInstancePlaybackLibrary
// 0x0000 (0x0028 - 0x0028)
class UAnimToTextureInstancePlaybackLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AnimToTexture.AnimToTextureInstancePlaybackLibrary");
		return pStaticClass;
	}


	static bool GetFrameDataFromDataAsset(class UAnimToTextureDataAsset* DataAsset, int AnimationIndex, float Time, float TimeOffset, float PlayRate, struct FAnimToTextureFrameData* AutoPlayData);
	static float GetFrame(float Time, float StartFrame, float EndFrame, float TimeOffset, float PlayRate, float SampleRate);
	static bool AnimStateFromDataAsset(class UAnimToTextureDataAsset* DataAsset, int StateIndex, struct FAnimToTextureAnimState* AnimState);
};


// Class AnimToTexture.EvaluateSequenceAnimInstance
// 0x0010 (0x0690 - 0x0680)
class UEvaluateSequenceAnimInstance : public UAnimInstance
{
public:
	float                                              TimeToEvaluate;                                           // 0x0680(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0684(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class AnimToTexture.EvaluateSequenceAnimInstance");
		return pStaticClass;
	}

};


}

