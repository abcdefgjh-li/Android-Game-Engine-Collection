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

// Class ActorSequence.ActorSequence
// 0x0028 (0x0308 - 0x02E0)
class UActorSequence : public UMovieSceneSequence
{
public:
	class UMovieScene*                                 MovieScene;                                               // 0x02E0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FActorSequenceObjectReferenceMap            ObjectReferences;                                         // 0x02E8(0x0020)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ActorSequence.ActorSequence");
		return pStaticClass;
	}

};


// Class ActorSequence.ActorSequenceComponent
// 0x0080 (0x01A8 - 0x0128)
class UActorSequenceComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    RemapDelegate;                                            // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UObject*                                     ReMapObject;                                              // 0x0138(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FMovieSceneBindingOverrideData>      RepBindingData;                                           // 0x0140(0x0010) (Net, ZeroConstructor)
	TArray<struct FMovieSceneBindingOverrideData>      PreRepBindingData;                                        // 0x0150(0x0010) (ZeroConstructor)
	struct FMovieSceneSequencePlaybackSettings         PlaybackSettings;                                         // 0x0160(0x0028) (Edit)
	class UActorSequence*                              Sequence;                                                 // 0x0188(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UMovieSceneBindingOverrides*                 BindingOverrides;                                         // 0x0190(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	class UActorSequencePlayer*                        SequencePlayer;                                           // 0x0198(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bAutoPlay;                                                // 0x01A0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x01A1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ActorSequence.ActorSequenceComponent");
		return pStaticClass;
	}


	void UGCRemoveBindingServer(class UObject* Context, const struct FString& TrackName);
	struct FMovieSceneObjectBindingID UGCRemoveBinding(class UObject* Context, const struct FString& TrackName);
	void UGCAddBindingServer(class UObject* Context, const struct FString& TrackName);
	struct FMovieSceneObjectBindingID UGCAddBinding(class UObject* Context, const struct FString& TrackName);
	void StopPlay();
	void StartPlay(float StartTime, bool bOpenTick);
	void ResetBindingsServer();
	void ResetBindingServer(const struct FMovieSceneObjectBindingID& Binding);
	void ResetBindings();
	void ResetBinding(const struct FMovieSceneObjectBindingID& Binding);
	void RemoveBindingServer(const struct FMovieSceneObjectBindingID& Binding, class UObject* Object);
	void RemoveBinding(const struct FMovieSceneObjectBindingID& Binding, class UObject* Object);
	void OnStopOrFinsh();
	void OnRep_RepBindingData();
	void InitPlayer();
	class UActorSequencePlayer* GetSequencePlayer();
	float GetLength();
	void AddBindingServer(const struct FMovieSceneObjectBindingID& Binding, class UObject* Object, bool bAllowBindingsFromAsset);
	void AddBinding(const struct FMovieSceneObjectBindingID& Binding, class UObject* Object, bool bAllowBindingsFromAsset);
};


// Class ActorSequence.ActorSequencePlayer
// 0x0000 (0x07C0 - 0x07C0)
class UActorSequencePlayer : public UMovieSceneSequencePlayer
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ActorSequence.ActorSequencePlayer");
		return pStaticClass;
	}

};


}

