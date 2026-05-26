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

// Class PandoraVideoPlayer.BP_PixVideoLibrary
// 0x0000 (0x0028 - 0x0028)
class UBP_PixVideoLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraVideoPlayer.BP_PixVideoLibrary");
		return pStaticClass;
	}


	static class UUserWidget* CreatePlayerWidget(const struct FString& Name);
};


// Class PandoraVideoPlayer.LQAudioInputComponent
// 0x00A0 (0x0670 - 0x05D0)
class ULQAudioInputComponent : public UAkComponent
{
public:
	unsigned char                                      UnknownData00[0xA0];                                      // 0x05D0(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraVideoPlayer.LQAudioInputComponent");
		return pStaticClass;
	}


	int PostAssociatedAudioInputEvent();
};


// Class PandoraVideoPlayer.PVideoImage
// 0x0030 (0x0318 - 0x02E8)
class UPVideoImage : public UImage
{
public:
	struct FScriptMulticastDelegate                    PlayerEventDelegate;                                      // 0x02E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x18];                                      // 0x02F8(0x0018) MISSED OFFSET
	class UPVideoPlayer*                               m_pPlayer;                                                // 0x0310(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraVideoPlayer.PVideoImage");
		return pStaticClass;
	}


	void VideoPlayerEvent__DelegateSignature(int EventCode, int nParam1, int nParam2, const struct FString& strMsg);
	void Update();
	void SetVolume(int nVolume);
	void SetRate(float nRate);
	void SetNeedVideoTexture(bool needVideoTexture);
	void SetNeedPlayAudio(bool needPlayAudio);
	static void SetHardwareDecodec(bool bHareware);
	void SetDataUpdateCallback(const TScriptInterface<class UPVideoPlayerInterface>& dataUpdateInterface);
	void SetAutoPlay(bool doAutoPlay);
	void SeekMs(int MilliSec);
	void Seek(int nSecond);
	void Resume();
	int PlayWithFd(int nFd, bool bLoop);
	int Play(const struct FString& strUrl, bool bLoop);
	void Pause();
	bool IsTextureUpdated();
	bool IsPlaying();
	bool IsPause();
	bool IsAlphaVideo();
	int GetYUVFormat();
	void GetVideoTime(float* fCurTime, float* fTotalTime);
	class UTexture2D* GetVideoTexture(int nIdx);
	struct FLinearColor GetRgbParameter();
	void GetResolution(int* nWidth, int* nHeight);
	int GetPlayStatus();
	int GetMediaType();
	int GetDuration();
	int GetCurrentPosition();
	struct FLinearColor GetAlphaParameter();
	void EnableCacheResource(bool bEnable, const struct FString& CachePath);
	void Close();
	static void ClearCacheResource(const struct FString& CachePath);
};


// Class PandoraVideoPlayer.PVideoPlayerInterface
// 0x0000 (0x0028 - 0x0028)
class UPVideoPlayerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraVideoPlayer.PVideoPlayerInterface");
		return pStaticClass;
	}


	bool OnAudioDataUpdateCallback(TArray<unsigned char> AudioData, int Size, int Samples, int Channels, int sample_rate, float clock);
};


// Class PandoraVideoPlayer.PVideoPlayer
// 0x0120 (0x0148 - 0x0028)
class UPVideoPlayer : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	struct FScriptMulticastDelegate                    MediaPlayerEventDelegate;                                 // 0x0040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0xB0];                                      // 0x0050(0x00B0) MISSED OFFSET
	TArray<class UTexture2D*>                          m_pTextures;                                              // 0x0100(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x38];                                      // 0x0110(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraVideoPlayer.PVideoPlayer");
		return pStaticClass;
	}


	void Update();
	void SetVolume(int nVolume);
	void SetRate(float nRate);
	void SetNeedVideoTexture(bool bNeedVideoTexture);
	void SetNeedPlayAudio(bool bNeedPlayAudio);
	static void SetHardwareDecodec(bool bHareware);
	void SetDataUpdateCallback(const TScriptInterface<class UPVideoPlayerInterface>& dataUpdateInterface);
	void SetAutoPlay(bool bAutoPlay);
	void Set3DSoundComponent(class ULQAudioInputComponent* LQAudioInputComponent);
	void SeekMs(int MilliSec);
	void Seek(int nSecond);
	void Resume();
	int Play(const struct FString& strUrl, bool bLoop);
	void Pause();
	void MediaPlayerEvent__DelegateSignature(int EventCode, int nParam1, int nParam2, const struct FString& strMsg);
	bool IsTextureUpdated();
	bool IsPlaying();
	bool IsPause();
	bool IsAlphaVideo();
	int GetYUVFormat();
	void GetVideoTime(float* fCurTime, float* fTotalTime);
	class UTexture2D* GetVideoTexture(int nIdx);
	struct FLinearColor GetRgbParameter();
	void GetResolution(int* nWidth, int* nHeight);
	float GetRate();
	int GetPlayStatus();
	int GetMediaType();
	int GetDuration();
	int GetCurrentPosition();
	struct FLinearColor GetAlphaParameter();
	void EnableCacheResource(bool bEnable, const struct FString& CachePath);
	void Close();
	static void ClearCacheResource(const struct FString& CachePath);
	void BeginPlay();
};


}

