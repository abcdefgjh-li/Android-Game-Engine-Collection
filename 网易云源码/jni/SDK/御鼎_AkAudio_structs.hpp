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

// Enum AkAudio.AkAcousticPortalState
enum class EAkAcousticPortalState : uint8_t
{
	AkAcousticPortalState__Closed  = 0,
	AkAcousticPortalState__Open    = 1,
	AkAcousticPortalState__AkAcousticPortalState_MAX = 2
};


// Enum AkAudio.EAKEventTag
enum class EAKEventTag : uint8_t
{
	EAKEventTag__None              = 0,
	EAKEventTag__BF_Broadcast      = 1,
	EAKEventTag__BF_BGM            = 2,
	EAKEventTag__BF_Sequence       = 3,
	EAKEventTag__BF_3DVoice        = 4,
	EAKEventTag__BF_Vehicle        = 5,
	EAKEventTag__BF_2DVoice        = 6,
	EAKEventTag__BF_Footsteps      = 7,
	EAKEventTag__BF_2DUI           = 8,
	EAKEventTag__ZT_Explosion      = 9,
	EAKEventTag__ZT_Bullethit      = 10,
	EAKEventTag__EAKEventTag_MAX   = 11
};


// Enum AkAudio.EReflectionFilterBits
enum class EReflectionFilterBits : uint8_t
{
	EReflectionFilterBits__Wall    = 0,
	EReflectionFilterBits__Ceiling = 1,
	EReflectionFilterBits__Floor   = 2,
	EReflectionFilterBits__EReflectionFilterBits_MAX = 3
};


// Enum AkAudio.EFadeCurveType
enum class EFadeCurveType : uint8_t
{
	EFadeCurveType__Linear         = 0,
	EFadeCurveType__Sine           = 1,
	EFadeCurveType__EFadeCurveType_MAX = 2
};


// Enum AkAudio.MIDIEventType
enum class EMIDIEventType : uint8_t
{
	MIDIEventType__TYPE_NOTE_ON    = 0,
	MIDIEventType__TYPE_NOTE_OFF   = 1,
	MIDIEventType__TYPE_NOTE_ON_AND_TYPE_NOTE_OFF = 2,
	MIDIEventType__TYPE_NOTE_MAX   = 3
};


// Enum AkAudio.PanningRule
enum class EPanningRule : uint8_t
{
	PanningRule__PanningRule_Speakers = 0,
	PanningRule__PanningRule_Headphones = 1,
	PanningRule__PanningRule_MAX   = 2
};


// Enum AkAudio.AkChannelConfiguration
enum class EAkChannelConfiguration : uint8_t
{
	AkChannelConfiguration__Ak_Parent = 0,
	AkChannelConfiguration__Ak_1   = 1,
	AkChannelConfiguration__Ak_2   = 2,
	AkChannelConfiguration__Ak_3   = 3,
	AkChannelConfiguration__Ak_4   = 4,
	AkChannelConfiguration__Ak_5   = 5,
	AkChannelConfiguration__Ak_7   = 6,
	AkChannelConfiguration__Ak_5_1 = 7,
	AkChannelConfiguration__Ak_7_1 = 8,
	AkChannelConfiguration__Ak_7_101 = 9,
	AkChannelConfiguration__Ak_Auro_9 = 10,
	AkChannelConfiguration__Ak_Auro_10 = 11,
	AkChannelConfiguration__Ak_Auro_11 = 12,
	AkChannelConfiguration__Ak_Auro_13 = 13,
	AkChannelConfiguration__Ak_Ambisonics_1st_order = 14,
	AkChannelConfiguration__Ak_Ambisonics_2nd_order = 15,
	AkChannelConfiguration__Ak_Ambisonics_3rd_order = 16,
	AkChannelConfiguration__Ak_MAX = 17
};


// Enum AkAudio.EBusEffectSlotType
enum class EBusEffectSlotType : uint8_t
{
	EBusEffectSlotType__BusEffect_Slot0 = 0,
	EBusEffectSlotType__BusEffect_Slot1 = 1,
	EBusEffectSlotType__BusEffect_Slot2 = 2,
	EBusEffectSlotType__BusEffect_Slot3 = 3,
	EBusEffectSlotType__BusEffect_MAX = 4
};


// Enum AkAudio.EMixerEffectSlotType
enum class EMixerEffectSlotType : uint8_t
{
	EMixerEffectSlotType__MixerEffect_Slot0 = 0,
	EMixerEffectSlotType__MixerEffect_Slot1 = 1,
	EMixerEffectSlotType__MixerEffect_Slot2 = 2,
	EMixerEffectSlotType__MixerEffect_Slot3 = 3,
	EMixerEffectSlotType__MixerEffect_MAX = 4
};


// Enum AkAudio.ERTPCValueType
enum class ERTPCValueType : uint8_t
{
	ERTPCValueType__Default        = 0,
	ERTPCValueType__Global         = 1,
	ERTPCValueType__GameObject     = 2,
	ERTPCValueType__PlayingID      = 3,
	ERTPCValueType__Unavailable    = 4,
	ERTPCValueType__ERTPCValueType_MAX = 5
};


// Enum AkAudio.AkMultiPositionType
enum class EAkMultiPositionType : uint8_t
{
	AkMultiPositionType__SingleSource = 0,
	AkMultiPositionType__MultiSources = 1,
	AkMultiPositionType__MultiDirections = 2,
	AkMultiPositionType__Last      = 3,
	AkMultiPositionType__AkMultiPositionType_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct AkAudio.AKEventInfoForComponent
// 0x0138
struct FAKEventInfoForComponent
{
	struct FString                                     AkCompName;                                               // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FString>                          PlayingEventMapping;                                      // 0x0010(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, float>                        ComponentRTPCMapping;                                     // 0x0060(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               ComponentSwitchMapping;                                   // 0x00B0(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FVector                                     ObjectForCompLocation;                                    // 0x0100(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x010C(0x0004) MISSED OFFSET
	TArray<struct FString>                             AttachChain;                                              // 0x0110(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             OwnerActorNameChain;                                      // 0x0120(0x0010) (BlueprintVisible, ZeroConstructor)
	TWeakObjectPtr<class UAkComponent>                 WeakAkPtr;                                                // 0x0130(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct AkAudio.AKAudioStat_BP
// 0x0078
struct FAKAudioStat_BP
{
	struct FString                                     ProjectName;                                              // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     UserId;                                                   // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                Profile;                                                  // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DefaultMemorySize;                                        // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DefaultPeakRatio;                                         // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              EngineMemorySize;                                         // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              EnginePeakRatio;                                          // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MediaMemorySize;                                          // 0x0034(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MediaUsedRatio;                                           // 0x0038(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TotMemorySize;                                            // 0x003C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TotUsedRatio;                                             // 0x0040(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                numRegisteredObjects;                                     // 0x0044(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                numPlayingsIDs;                                           // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                uCommandQueueActualSize;                                  // 0x004C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              fCommandQueuePercentageUsed;                              // 0x0050(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              fDSPUsage;                                                // 0x0054(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              fAudioThread;                                             // 0x0058(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ErrorCount;                                               // 0x005C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ErrorCode;                                                // 0x0060(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0070(0x0008) MISSED OFFSET
};

// ScriptStruct AkAudio.AKAudioPoolInfo
// 0x000C
struct FAKAudioPoolInfo
{
	int                                                PoolSize;                                                 // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                UsedPoolSize;                                             // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PoolIndex;                                                // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AkAudio.AkAudioPerfInfo
// 0x0008
struct FAkAudioPerfInfo
{
	float                                              PerfRatio;                                                // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PerfIndex;                                                // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AkAudio.AKEventInfoMapComponent
// 0x0050
struct FAKEventInfoMapComponent
{
	TMap<TWeakObjectPtr<class UAkComponent>, struct FString> InfoListForComp;                                          // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct AkAudio.AKEventInfoMapActor
// 0x0050
struct FAKEventInfoMapActor
{
	TMap<TWeakObjectPtr<class AActor>, struct FAKEventInfoMapComponent> InfoListForActor;                                         // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct AkAudio.AkEventDebugInfo
// 0x0030
struct FAkEventDebugInfo
{
	struct FString                                     EventName;                                                // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bPlaying;                                                 // 0x0010(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0011(0x0003) MISSED OFFSET
	float                                              MaxAttenuationRadius;                                     // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x0018(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bBankLoaded;                                              // 0x0019(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x001A(0x0006) MISSED OFFSET
	TArray<struct FName>                               AkNames;                                                  // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AkAudio.AkEventCustomPostData
// 0x0014
struct FAkEventCustomPostData
{
	bool                                               bUseCustomSetting;                                        // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	float                                              CustomClippingRadius;                                     // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x0008(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                CustomMaxInstanceCount;                                   // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CustomAttenuationScale;                                   // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AkAudio.BlockSounds
// 0x0010
struct FBlockSounds
{
	class UAkAudioEvent*                               TargetEvent;                                              // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsGlobal;                                                // 0x0008(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct AkAudio.VolumeControl
// 0x0010
struct FVolumeControl
{
	class UAkAudioEvent*                               TargetEvent;                                              // 0x0000(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TargetVolume;                                             // 0x0008(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsGlobal;                                                // 0x000C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct AkAudio.AkPoly
// 0x0010
struct FAkPoly
{
	class UAkAcousticTexture*                          Texture;                                                  // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               EnableSurface;                                            // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct AkAudio.AkAudioEventTrackKey
// 0x0020
struct FAkAudioEventTrackKey
{
	float                                              Time;                                                     // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UAkAudioEvent*                               AkAudioEvent;                                             // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	struct FString                                     EventName;                                                // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor, EditConst)
};

// ScriptStruct AkAudio.AkTriggerInfo
// 0x00D0
struct FAkTriggerInfo
{
	struct FString                                     OperationName;                                            // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     GameObjectName;                                           // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               IsPlaying;                                                // 0x0020(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
	class UAkComponent*                                AkComponent;                                              // 0x0028(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<struct FString, float>                        RTPCMap;                                                  // 0x0030(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               SwitchMap;                                                // 0x0080(0x0050) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct AkAudio.AkAmbSoundCheckpointRecord
// 0x0001
struct FAkAmbSoundCheckpointRecord
{
	bool                                               bCurrentlyPlaying;                                        // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct AkAudio.UGCAudioData
// 0x0078
struct FUGCAudioData
{
	unsigned char                                      UnknownData00[0x78];                                      // 0x0000(0x0078) MISSED OFFSET
};

// ScriptStruct AkAudio.MovieSceneAkAudioEventTemplate
// 0x0008 (0x0020 - 0x0018)
struct FMovieSceneAkAudioEventTemplate : public FMovieSceneEvalTemplate
{
	class UMovieSceneAkAudioEventSection*              Section;                                                  // 0x0018(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct AkAudio.MovieSceneAkAudioRTPCTemplate
// 0x0008 (0x0020 - 0x0018)
struct FMovieSceneAkAudioRTPCTemplate : public FMovieSceneEvalTemplate
{
	class UMovieSceneAkAudioRTPCSection*               Section;                                                  // 0x0018(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// ScriptStruct AkAudio.MovieSceneAkAudioRTPCSectionData
// 0x0080
struct FMovieSceneAkAudioRTPCSectionData
{
	struct FString                                     RTPCName;                                                 // 0x0000(0x0010) (ZeroConstructor)
	struct FRichCurve                                  RTPCCurve;                                                // 0x0010(0x0070)
};

}

