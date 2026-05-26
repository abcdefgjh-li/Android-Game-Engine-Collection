#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Parameters
//---------------------------------------------------------------------------

// Function PandoraVideoPlayer.BP_PixVideoLibrary.CreatePlayerWidget
struct UBP_PixVideoLibrary_CreatePlayerWidget_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UUserWidget*                                 ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function PandoraVideoPlayer.LQAudioInputComponent.PostAssociatedAudioInputEvent
struct ULQAudioInputComponent_PostAssociatedAudioInputEvent_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// DelegateFunction PandoraVideoPlayer.PVideoImage.VideoPlayerEvent__DelegateSignature
struct UPVideoImage_VideoPlayerEvent__DelegateSignature_Params
{
	int                                                EventCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nParam1;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nParam2;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoImage.Update
struct UPVideoImage_Update_Params
{
};

// Function PandoraVideoPlayer.PVideoImage.SetVolume
struct UPVideoImage_SetVolume_Params
{
	int                                                nVolume;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetRate
struct UPVideoImage_SetRate_Params
{
	float                                              nRate;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetNeedVideoTexture
struct UPVideoImage_SetNeedVideoTexture_Params
{
	bool                                               needVideoTexture;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetNeedPlayAudio
struct UPVideoImage_SetNeedPlayAudio_Params
{
	bool                                               needPlayAudio;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetHardwareDecodec
struct UPVideoImage_SetHardwareDecodec_Params
{
	bool                                               bHareware;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetDataUpdateCallback
struct UPVideoImage_SetDataUpdateCallback_Params
{
	TScriptInterface<class UPVideoPlayerInterface>     dataUpdateInterface;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SetAutoPlay
struct UPVideoImage_SetAutoPlay_Params
{
	bool                                               doAutoPlay;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.SeekMs
struct UPVideoImage_SeekMs_Params
{
	int                                                MilliSec;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.Seek
struct UPVideoImage_Seek_Params
{
	int                                                nSecond;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.Resume
struct UPVideoImage_Resume_Params
{
};

// Function PandoraVideoPlayer.PVideoImage.PlayWithFd
struct UPVideoImage_PlayWithFd_Params
{
	int                                                nFd;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.Play
struct UPVideoImage_Play_Params
{
	struct FString                                     strUrl;                                                   // (Parm, ZeroConstructor)
	bool                                               bLoop;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.Pause
struct UPVideoImage_Pause_Params
{
};

// Function PandoraVideoPlayer.PVideoImage.IsTextureUpdated
struct UPVideoImage_IsTextureUpdated_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.IsPlaying
struct UPVideoImage_IsPlaying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.IsPause
struct UPVideoImage_IsPause_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.IsAlphaVideo
struct UPVideoImage_IsAlphaVideo_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetYUVFormat
struct UPVideoImage_GetYUVFormat_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetVideoTime
struct UPVideoImage_GetVideoTime_Params
{
	float                                              fCurTime;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              fTotalTime;                                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetVideoTexture
struct UPVideoImage_GetVideoTexture_Params
{
	int                                                nIdx;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UTexture2D*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetRgbParameter
struct UPVideoImage_GetRgbParameter_Params
{
	struct FLinearColor                                ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetResolution
struct UPVideoImage_GetResolution_Params
{
	int                                                nWidth;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                nHeight;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetPlayStatus
struct UPVideoImage_GetPlayStatus_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetMediaType
struct UPVideoImage_GetMediaType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetDuration
struct UPVideoImage_GetDuration_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetCurrentPosition
struct UPVideoImage_GetCurrentPosition_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.GetAlphaParameter
struct UPVideoImage_GetAlphaParameter_Params
{
	struct FLinearColor                                ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoImage.EnableCacheResource
struct UPVideoImage_EnableCacheResource_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     CachePath;                                                // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoImage.Close
struct UPVideoImage_Close_Params
{
};

// Function PandoraVideoPlayer.PVideoImage.ClearCacheResource
struct UPVideoImage_ClearCacheResource_Params
{
	struct FString                                     CachePath;                                                // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoPlayerInterface.OnAudioDataUpdateCallback
struct UPVideoPlayerInterface_OnAudioDataUpdateCallback_Params
{
	TArray<unsigned char>                              AudioData;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Size;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Samples;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Channels;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                sample_rate;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              clock;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.Update
struct UPVideoPlayer_Update_Params
{
};

// Function PandoraVideoPlayer.PVideoPlayer.SetVolume
struct UPVideoPlayer_SetVolume_Params
{
	int                                                nVolume;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetRate
struct UPVideoPlayer_SetRate_Params
{
	float                                              nRate;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetNeedVideoTexture
struct UPVideoPlayer_SetNeedVideoTexture_Params
{
	bool                                               bNeedVideoTexture;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetNeedPlayAudio
struct UPVideoPlayer_SetNeedPlayAudio_Params
{
	bool                                               bNeedPlayAudio;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetHardwareDecodec
struct UPVideoPlayer_SetHardwareDecodec_Params
{
	bool                                               bHareware;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetDataUpdateCallback
struct UPVideoPlayer_SetDataUpdateCallback_Params
{
	TScriptInterface<class UPVideoPlayerInterface>     dataUpdateInterface;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SetAutoPlay
struct UPVideoPlayer_SetAutoPlay_Params
{
	bool                                               bAutoPlay;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.Set3DSoundComponent
struct UPVideoPlayer_Set3DSoundComponent_Params
{
	class ULQAudioInputComponent*                      LQAudioInputComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.SeekMs
struct UPVideoPlayer_SeekMs_Params
{
	int                                                MilliSec;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.Seek
struct UPVideoPlayer_Seek_Params
{
	int                                                nSecond;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.Resume
struct UPVideoPlayer_Resume_Params
{
};

// Function PandoraVideoPlayer.PVideoPlayer.Play
struct UPVideoPlayer_Play_Params
{
	struct FString                                     strUrl;                                                   // (Parm, ZeroConstructor)
	bool                                               bLoop;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.Pause
struct UPVideoPlayer_Pause_Params
{
};

// DelegateFunction PandoraVideoPlayer.PVideoPlayer.MediaPlayerEvent__DelegateSignature
struct UPVideoPlayer_MediaPlayerEvent__DelegateSignature_Params
{
	int                                                EventCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nParam1;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nParam2;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoPlayer.IsTextureUpdated
struct UPVideoPlayer_IsTextureUpdated_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.IsPlaying
struct UPVideoPlayer_IsPlaying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.IsPause
struct UPVideoPlayer_IsPause_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.IsAlphaVideo
struct UPVideoPlayer_IsAlphaVideo_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetYUVFormat
struct UPVideoPlayer_GetYUVFormat_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetVideoTime
struct UPVideoPlayer_GetVideoTime_Params
{
	float                                              fCurTime;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              fTotalTime;                                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetVideoTexture
struct UPVideoPlayer_GetVideoTexture_Params
{
	int                                                nIdx;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UTexture2D*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetRgbParameter
struct UPVideoPlayer_GetRgbParameter_Params
{
	struct FLinearColor                                ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetResolution
struct UPVideoPlayer_GetResolution_Params
{
	int                                                nWidth;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                nHeight;                                                  // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetRate
struct UPVideoPlayer_GetRate_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetPlayStatus
struct UPVideoPlayer_GetPlayStatus_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetMediaType
struct UPVideoPlayer_GetMediaType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetDuration
struct UPVideoPlayer_GetDuration_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetCurrentPosition
struct UPVideoPlayer_GetCurrentPosition_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.GetAlphaParameter
struct UPVideoPlayer_GetAlphaParameter_Params
{
	struct FLinearColor                                ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm, IsPlainOldData)
};

// Function PandoraVideoPlayer.PVideoPlayer.EnableCacheResource
struct UPVideoPlayer_EnableCacheResource_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     CachePath;                                                // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoPlayer.Close
struct UPVideoPlayer_Close_Params
{
};

// Function PandoraVideoPlayer.PVideoPlayer.ClearCacheResource
struct UPVideoPlayer_ClearCacheResource_Params
{
	struct FString                                     CachePath;                                                // (Parm, ZeroConstructor)
};

// Function PandoraVideoPlayer.PVideoPlayer.BeginPlay
struct UPVideoPlayer_BeginPlay_Params
{
};

}

