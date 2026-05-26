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

// Function AkAudio.AkComponent.UseReverbVolumes
struct UAkComponent_UseReverbVolumes_Params
{
	bool                                               inUseReverbVolumes;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.UseEarlyReflections
struct UAkComponent_UseEarlyReflections_Params
{
	class UAkAuxBus*                                   AuxBus;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Left;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Right;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Floor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Ceiling;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Back;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Front;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               SpotReflectors;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AuxBusName;                                               // (Parm, ZeroConstructor)
};

// Function AkAudio.AkComponent.UpdateTransAndPostAkEvent
struct UAkComponent_UpdateTransAndPostAkEvent_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.StopPlayingID
struct UAkComponent_StopPlayingID_Params
{
	int                                                StopEventID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.Stop
struct UAkComponent_Stop_Params
{
};

// Function AkAudio.AkComponent.SetSwitch
struct UAkComponent_SetSwitch_Params
{
	struct FString                                     SwitchGroup;                                              // (Parm, ZeroConstructor)
	struct FString                                     SwitchState;                                              // (Parm, ZeroConstructor)
};

// Function AkAudio.AkComponent.SetStopWhenOwnerDestroyed
struct UAkComponent_SetStopWhenOwnerDestroyed_Params
{
	bool                                               bStopWhenOwnerDestroyed;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetRTPCValueGlobally
struct UAkComponent_SetRTPCValueGlobally_Params
{
	struct FString                                     RTPC;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetRTPCValue
struct UAkComponent_SetRTPCValue_Params
{
	struct FString                                     RTPC;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InterpolationTimeMs;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetOutputBusVolume
struct UAkComponent_SetOutputBusVolume_Params
{
	float                                              BusVolume;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetListeners
struct UAkComponent_SetListeners_Params
{
	TArray<class UAkComponent*>                        Listeners;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function AkAudio.AkComponent.SetEarlyReflectionOrder
struct UAkComponent_SetEarlyReflectionOrder_Params
{
	int                                                NewEarlyReflectionOrder;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetAutoDestroy
struct UAkComponent_SetAutoDestroy_Params
{
	bool                                               in_AutoDestroy;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.SetAttenuationScalingFactor
struct UAkComponent_SetAttenuationScalingFactor_Params
{
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.PostTrigger
struct UAkComponent_PostTrigger_Params
{
	struct FString                                     Trigger;                                                  // (Parm, ZeroConstructor)
};

// Function AkAudio.AkComponent.PostAssociatedAkEvent
struct UAkComponent_PostAssociatedAkEvent_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.PostAkEventByName
struct UAkComponent_PostAkEventByName_Params
{
	struct FString                                     in_EventName;                                             // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.PostAkEvent
struct UAkComponent_PostAkEvent_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     in_EventName;                                             // (Parm, ZeroConstructor)
	int                                                flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.IsStart
struct UAkComponent_IsStart_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.HasActiveEvents
struct UAkComponent_HasActiveEvents_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.GetAttenuationRadius
struct UAkComponent_GetAttenuationRadius_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkComponent.EnableSpatialAudio
struct UAkComponent_EnableSpatialAudio_Params
{
	bool                                               bNewEnable;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkComponent.AKSeekOnEvent
struct UAkComponent_AKSeekOnEvent_Params
{
	struct FString                                     in_EventName;                                             // (Parm, ZeroConstructor)
	int                                                in_iPosition;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               in_bSeekToNearestMarker;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAcousticPortal.OpenPortal
struct AAkAcousticPortal_OpenPortal_Params
{
};

// Function AkAudio.AkAcousticPortal.GetCurrentState
struct AAkAcousticPortal_GetCurrentState_Params
{
	EAkAcousticPortalState                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAcousticPortal.ClosePortal
struct AAkAcousticPortal_ClosePortal_Params
{
};

// Function AkAudio.AkAmbientSound.StopAmbientSound
struct AAkAmbientSound_StopAmbientSound_Params
{
};

// Function AkAudio.AkAmbientSound.StartAmbientSound
struct AAkAmbientSound_StartAmbientSound_Params
{
};

// Function AkAudio.AkAudioDebugInfoHelper.PrintAkEventInfos
struct UAkAudioDebugInfoHelper_PrintAkEventInfos_Params
{
	struct FAKEventInfoForComponent                    AKEventInfo;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.IsBankLoad
struct UAkAudioDebugInfoHelper_IsBankLoad_Params
{
	class UAkAudioBank*                                Bank;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.IsAkOutOfAttenuation
struct UAkAudioDebugInfoHelper_IsAkOutOfAttenuation_Params
{
	class UAkComponent*                                AkComp;                                                   // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              Attenuation;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetSwitchValue
struct UAkAudioDebugInfoHelper_GetSwitchValue_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     SwitchName;                                               // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetSwitchNames
struct UAkAudioDebugInfoHelper_GetSwitchNames_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetStatInfo
struct UAkAudioDebugInfoHelper_GetStatInfo_Params
{
	class UObject*                                     WorldContext;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAKAudioStat_BP                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetRTPCValue
struct UAkAudioDebugInfoHelper_GetRTPCValue_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     RTPCName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetRTPCNames
struct UAkAudioDebugInfoHelper_GetRTPCNames_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetPostion
struct UAkAudioDebugInfoHelper_GetPostion_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetPoolInfos
struct UAkAudioDebugInfoHelper_GetPoolInfos_Params
{
	TArray<int>                                        PoolIndex;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FAKAudioPoolInfo>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetPlayingID
struct UAkAudioDebugInfoHelper_GetPlayingID_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetPlayEventName
struct UAkAudioDebugInfoHelper_GetPlayEventName_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                PlayID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetPerfInfos
struct UAkAudioDebugInfoHelper_GetPerfInfos_Params
{
	TArray<int>                                        PerfIndex;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FAkAudioPerfInfo>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetGlobalSwitchValue
struct UAkAudioDebugInfoHelper_GetGlobalSwitchValue_Params
{
	struct FString                                     SwitchName;                                               // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetGlobalSwitchNames
struct UAkAudioDebugInfoHelper_GetGlobalSwitchNames_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetGlobalRTPCValue
struct UAkAudioDebugInfoHelper_GetGlobalRTPCValue_Params
{
	struct FString                                     RTPCName;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetGlobalRTPCNames
struct UAkAudioDebugInfoHelper_GetGlobalRTPCNames_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetEventInMemoryByName
struct UAkAudioDebugInfoHelper_GetEventInMemoryByName_Params
{
	TArray<class UAkAudioEvent*>                       AllAk;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     AkName;                                                   // (Parm, ZeroConstructor)
	class UAkAudioEvent*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetAllEventNameInMemory
struct UAkAudioDebugInfoHelper_GetAllEventNameInMemory_Params
{
	class UObject*                                     WorldContent;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetAllEventInMemory
struct UAkAudioDebugInfoHelper_GetAllEventInMemory_Params
{
	class UObject*                                     WorldContent;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UAkAudioEvent*>                       AllAk;                                                    // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetAllAkComponentFormDevice
struct UAkAudioDebugInfoHelper_GetAllAkComponentFormDevice_Params
{
	TArray<class UAkComponent*>                        AkList;                                                   // (Parm, OutParm, ZeroConstructor)
	TArray<class UAkComponent*>                        recycledAkList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetAkInfosToSting
struct UAkAudioDebugInfoHelper_GetAkInfosToSting_Params
{
	struct FAKEventInfoForComponent                    AKEventInfo;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FString>                             OutStrings;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugInfoHelper.GetAKEventRuntimeInfoByAkComponent
struct UAkAudioDebugInfoHelper_GetAKEventRuntimeInfoByAkComponent_Params
{
	class UAkComponent*                                Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FAKEventInfoForComponent                    OutAKEventInfo;                                           // (Parm, OutParm)
};

// Function AkAudio.AkAudioDebugData.Update
struct UAkAudioDebugData_Update_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.ShowRecycledAk
struct UAkAudioDebugData_ShowRecycledAk_Params
{
	bool                                               Show;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.SetDrawDebugVisualizeInfo
struct UAkAudioDebugData_SetDrawDebugVisualizeInfo_Params
{
	bool                                               NeedDraw;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.OnlyShowPlayingAk
struct UAkAudioDebugData_OnlyShowPlayingAk_Params
{
	bool                                               OnlyShow;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.OnlyShowOutOfCropEvent
struct UAkAudioDebugData_OnlyShowOutOfCropEvent_Params
{
	bool                                               OnlyShow;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.OnlyShowLoopEvent
struct UAkAudioDebugData_OnlyShowLoopEvent_Params
{
	bool                                               OnlyShow;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.IsShowRecycledAk
struct UAkAudioDebugData_IsShowRecycledAk_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.IsOnlyShowPlayingAk
struct UAkAudioDebugData_IsOnlyShowPlayingAk_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.IsOnlyShowOutOfCropEvent
struct UAkAudioDebugData_IsOnlyShowOutOfCropEvent_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.IsOnlyShowLoopEvent
struct UAkAudioDebugData_IsOnlyShowLoopEvent_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.IsNeedDrawDebugVisualizeInfo
struct UAkAudioDebugData_IsNeedDrawDebugVisualizeInfo_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.GetAllPlayComponentByActor
struct UAkAudioDebugData_GetAllPlayComponentByActor_Params
{
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UAkComponent*>                        AllAkComp;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugData.GetAllPlayAkClass
struct UAkAudioDebugData_GetAllPlayAkClass_Params
{
	TArray<class UClass*>                              AllClass;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugData.GetAllPlayActorByClass
struct UAkAudioDebugData_GetAllPlayActorByClass_Params
{
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              AllActor;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugData.GetAllGlobalDebugInfo
struct UAkAudioDebugData_GetAllGlobalDebugInfo_Params
{
	TArray<struct FString>                             OutString;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkAudioDebugData.GetAkComponentByName
struct UAkAudioDebugData_GetAkComponentByName_Params
{
	struct FString                                     AkName;                                                   // (Parm, ZeroConstructor)
	class UAkComponent*                                ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function AkAudio.AkAudioDebugData.Debug_PlayEventByName
struct UAkAudioDebugData_Debug_PlayEventByName_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	class UAkComponent*                                AkComp;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function AkAudio.AkAudioDeviceSettings.InitConfig
struct UAkAudioDeviceSettings_InitConfig_Params
{
};

// Function AkAudio.AkAudioEvent.GetAkEventMaxDuration
struct UAkAudioEvent_GetAkEventMaxDuration_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkAudioInputComponent.PostAssociatedAudioInputEvent
struct UAkAudioInputComponent_PostAssociatedAudioInputEvent_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.WakeupFromSuspend
struct UAkGameplayStatics_WakeupFromSuspend_Params
{
};

// Function AkAudio.AkGameplayStatics.UseReverbVolumes
struct UAkGameplayStatics_UseReverbVolumes_Params
{
	bool                                               inUseReverbVolumes;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.UseEarlyReflections
struct UAkGameplayStatics_UseEarlyReflections_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UAkAuxBus*                                   AuxBus;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Left;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Right;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Floor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Ceiling;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Back;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Front;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               SpotReflectors;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     AuxBusName;                                               // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.UnloadBankByName
struct UAkGameplayStatics_UnloadBankByName_Params
{
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.UnloadBank
struct UAkGameplayStatics_UnloadBank_Params
{
	class UAkAudioBank*                                Bank;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.UnBindPostEventDelegate
struct UAkGameplayStatics_UnBindPostEventDelegate_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SwitchSoundRender
struct UAkGameplayStatics_SwitchSoundRender_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.Suspend
struct UAkGameplayStatics_Suspend_Params
{
};

// Function AkAudio.AkGameplayStatics.StopProfilerCapture
struct UAkGameplayStatics_StopProfilerCapture_Params
{
};

// Function AkAudio.AkGameplayStatics.StopOutputCapture
struct UAkGameplayStatics_StopOutputCapture_Params
{
};

// Function AkAudio.AkGameplayStatics.StopAllAmbientSounds
struct UAkGameplayStatics_StopAllAmbientSounds_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.StopAll
struct UAkGameplayStatics_StopAll_Params
{
};

// Function AkAudio.AkGameplayStatics.StopAkEventByID
struct UAkGameplayStatics_StopAkEventByID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.StopActor
struct UAkGameplayStatics_StopActor_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.StartProfilerCapture
struct UAkGameplayStatics_StartProfilerCapture_Params
{
	struct FString                                     Filename;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.StartOutputCapture
struct UAkGameplayStatics_StartOutputCapture_Params
{
	struct FString                                     Filename;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.StartAllAmbientSounds
struct UAkGameplayStatics_StartAllAmbientSounds_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SpawnAkComponentAtLocation
struct UAkGameplayStatics_SpawnAkComponentAtLocation_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UAkAuxBus*                                   EarlyReflectionsBus;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FRotator                                    Orientation;                                              // (Parm, IsPlainOldData)
	bool                                               AutoPost;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	struct FString                                     EarlyReflectionsBusName;                                  // (Parm, ZeroConstructor)
	bool                                               AutoDestroy;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UAkComponent*                                ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.ShowAKComponentPosition
struct UAkGameplayStatics_ShowAKComponentPosition_Params
{
	bool                                               _IsShow;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetSwitch
struct UAkGameplayStatics_SetSwitch_Params
{
	struct FName                                       SwitchGroup;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       SwitchState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetState
struct UAkGameplayStatics_SetState_Params
{
	struct FName                                       StateGroup;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetRTPCValue_String
struct UAkGameplayStatics_SetRTPCValue_String_Params
{
	struct FString                                     RTPC;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InterpolationTimeMs;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetRTPCValue_Console
struct UAkGameplayStatics_SetRTPCValue_Console_Params
{
	TArray<struct FString>                             Args;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function AkAudio.AkGameplayStatics.SetRTPCValue
struct UAkGameplayStatics_SetRTPCValue_Params
{
	struct FName                                       RTPC;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InterpolationTimeMs;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetPanningRule
struct UAkGameplayStatics_SetPanningRule_Params
{
	EPanningRule                                       PanRule;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetOutputBusVolume
struct UAkGameplayStatics_SetOutputBusVolume_Params
{
	float                                              BusVolume;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetOcclusionScalingFactor
struct UAkGameplayStatics_SetOcclusionScalingFactor_Params
{
	float                                              ScalingFactor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetOcclusionRefreshInterval
struct UAkGameplayStatics_SetOcclusionRefreshInterval_Params
{
	float                                              RefreshInterval;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetMultiplePositions
struct UAkGameplayStatics_SetMultiplePositions_Params
{
	class UAkComponent*                                GameObjectAkComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FTransform>                          Positions;                                                // (Parm, ZeroConstructor)
	EAkMultiPositionType                               MultiPositionType;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetListenerSpatialization
struct UAkGameplayStatics_SetListenerSpatialization_Params
{
	bool                                               bNewSpatialization;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetBusEffectWithNodeID
struct UAkGameplayStatics_SetBusEffectWithNodeID_Params
{
	int                                                AudioNodeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	EBusEffectSlotType                                 FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SharedSetName;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetBusEffect
struct UAkGameplayStatics_SetBusEffect_Params
{
	struct FString                                     AudioNodeName;                                            // (Parm, ZeroConstructor)
	EBusEffectSlotType                                 FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SharedSetName;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetBusConfig
struct UAkGameplayStatics_SetBusConfig_Params
{
	struct FString                                     BusName;                                                  // (Parm, ZeroConstructor)
	EAkChannelConfiguration                            ChannelConfiguration;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetBluetoothBuffer
struct UAkGameplayStatics_SetBluetoothBuffer_Params
{
	int                                                BufferMsTime;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetAudioOutputMode
struct UAkGameplayStatics_SetAudioOutputMode_Params
{
	int                                                Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetAudioDevice
struct UAkGameplayStatics_SetAudioDevice_Params
{
	class UWorld*                                      World;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     DeviceIDStr;                                              // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.SetActorMixerEffectWithNodeID
struct UAkGameplayStatics_SetActorMixerEffectWithNodeID_Params
{
	int                                                AudioNodeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	EMixerEffectSlotType                               FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SharedSetName;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SetActorMixerEffect
struct UAkGameplayStatics_SetActorMixerEffect_Params
{
	struct FString                                     AudioNodeName;                                            // (Parm, ZeroConstructor)
	EMixerEffectSlotType                               FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SharedSetName;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.SeekOnEvent
struct UAkGameplayStatics_SeekOnEvent_Params
{
	class UAkAudioEvent*                               in_pAkEvent;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      in_pActor;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                in_iPosition;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	bool                                               in_bSeekToNearestMarker;                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.RenderAudio
struct UAkGameplayStatics_RenderAudio_Params
{
};

// Function AkAudio.AkGameplayStatics.PostTrigger
struct UAkGameplayStatics_PostTrigger_Params
{
	struct FName                                       Trigger;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostMIDIOnEventAtLocation
struct UAkGameplayStatics_PostMIDIOnEventAtLocation_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FRotator                                    Orientation;                                              // (Parm, IsPlainOldData)
	EMIDIEventType                                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Pitch;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Volume;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Offset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostMIDIOnEvent
struct UAkGameplayStatics_PostMIDIOnEvent_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EMIDIEventType                                     EventType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Pitch;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Volume;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Offset;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWithVolumePitchForUGC
struct UAkGameplayStatics_PostEventWithVolumePitchForUGC_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Volume;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Pitch;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWithRangeForUGC
struct UAkGameplayStatics_PostEventWithRangeForUGC_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                StartPosition;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EndPosition;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWithLoopForUGC
struct UAkGameplayStatics_PostEventWithLoopForUGC_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWithFlag
struct UAkGameplayStatics_PostEventWithFlag_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InFlag;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWithCallBack
struct UAkGameplayStatics_PostEventWithCallBack_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventWith2DForUGC
struct UAkGameplayStatics_PostEventWith2DForUGC_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventDelegate
struct UAkGameplayStatics_PostEventDelegate_Params
{
	struct FName                                       EventName;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class UAkComponent*                                AkComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventByName
struct UAkGameplayStatics_PostEventByName_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventAttached
struct UAkGameplayStatics_PostEventAttached_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       AttachPointName;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventAtLocationByName
struct UAkGameplayStatics_PostEventAtLocationByName_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FRotator                                    Orientation;                                              // (Parm, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEventAtLocation
struct UAkGameplayStatics_PostEventAtLocation_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FRotator                                    Orientation;                                              // (Parm, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.PostEvent
struct UAkGameplayStatics_PostEvent_Params
{
	class UAkAudioEvent*                               AkEvent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStopWhenAttachedToDestroyed;                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.LoadInitBank
struct UAkGameplayStatics_LoadInitBank_Params
{
};

// Function AkAudio.AkGameplayStatics.LoadBanks
struct UAkGameplayStatics_LoadBanks_Params
{
	TArray<class UAkAudioBank*>                        SoundBanks;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               SynchronizeSoundBanks;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.LoadBankByNameNew
struct UAkGameplayStatics_LoadBankByNameNew_Params
{
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
	bool                                               Async;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.LoadBankByNameAndPlay
struct UAkGameplayStatics_LoadBankByNameAndPlay_Params
{
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
	class UObject*                                     Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rot;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.LoadBankByName
struct UAkGameplayStatics_LoadBankByName_Params
{
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.LoadBank
struct UAkGameplayStatics_LoadBank_Params
{
	class UAkAudioBank*                                Bank;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BankName;                                                 // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.IsGame
struct UAkGameplayStatics_IsGame_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.IsEditor
struct UAkGameplayStatics_IsEditor_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.IsBluetoothMode
struct UAkGameplayStatics_IsBluetoothMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetSourcePlayPosition
struct UAkGameplayStatics_GetSourcePlayPosition_Params
{
	class UObject*                                     WorldContent;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                in_PlayingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               in_bExtrapolate;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetRTPCValue
struct UAkGameplayStatics_GetRTPCValue_Params
{
	struct FName                                       RTPCValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlayingID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	ERTPCValueType                                     InputValueType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	ERTPCValueType                                     OutputValueType;                                          // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       RTPC;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetOcclusionScalingFactor
struct UAkGameplayStatics_GetOcclusionScalingFactor_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetDefaultAudioDevice
struct UAkGameplayStatics_GetDefaultAudioDevice_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkGameplayStatics.GetCurrentUsingAudioDevice
struct UAkGameplayStatics_GetCurrentUsingAudioDevice_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkGameplayStatics.GetBluetoothStatus
struct UAkGameplayStatics_GetBluetoothStatus_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetAudioOutputMode
struct UAkGameplayStatics_GetAudioOutputMode_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.GetAudioDeviceList
struct UAkGameplayStatics_GetAudioDeviceList_Params
{
	TArray<struct FString>                             DeviceIDList;                                             // (Parm, OutParm, ZeroConstructor)
	TArray<struct FString>                             DeviceNameList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.GetAudioDeviceGUID
struct UAkGameplayStatics_GetAudioDeviceGUID_Params
{
	struct FString                                     DeviceIDStr;                                              // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function AkAudio.AkGameplayStatics.GetAkComponent
struct UAkGameplayStatics_GetAkComponent_Params
{
	class USceneComponent*                             AttachToComponent;                                        // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       AttachPointName;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	TEnumAsByte<EAttachLocation>                       LocationType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSkipCreateIfNotExist;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UAkComponent*                                ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.ClearBusEffectWithNodeID
struct UAkGameplayStatics_ClearBusEffectWithNodeID_Params
{
	int                                                AudioNodeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	EBusEffectSlotType                                 BESlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.ClearBusEffect
struct UAkGameplayStatics_ClearBusEffect_Params
{
	struct FString                                     AudioNodeName;                                            // (Parm, ZeroConstructor)
	EBusEffectSlotType                                 BESlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.ClearBanks
struct UAkGameplayStatics_ClearBanks_Params
{
};

// Function AkAudio.AkGameplayStatics.ClearActorMixerEffectWithNodeID
struct UAkGameplayStatics_ClearActorMixerEffectWithNodeID_Params
{
	int                                                AudioNodeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	EMixerEffectSlotType                               FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.ClearActorMixerEffect
struct UAkGameplayStatics_ClearActorMixerEffect_Params
{
	struct FString                                     AudioNodeName;                                            // (Parm, ZeroConstructor)
	EMixerEffectSlotType                               FXSlot;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.BindPostEventDelegate
struct UAkGameplayStatics_BindPostEventDelegate_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             OnAKAudioPostEvent;                                       // (Parm, ZeroConstructor)
};

// Function AkAudio.AkGameplayStatics.AKSetRTPCValue
struct UAkGameplayStatics_AKSetRTPCValue_Params
{
	struct FString                                     RTPC;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               in_bBypassInternalValueInterpolation;                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function AkAudio.AkGameplayStatics.AddOutputCaptureMarker
struct UAkGameplayStatics_AddOutputCaptureMarker_Params
{
	struct FString                                     MarkerText;                                               // (Parm, ZeroConstructor)
};

// Function AkAudio.AkRoomComponent.RemoveSpatialAudioRoom
struct UAkRoomComponent_RemoveSpatialAudioRoom_Params
{
};

// Function AkAudio.AkRoomComponent.AddSpatialAudioRoom
struct UAkRoomComponent_AddSpatialAudioRoom_Params
{
};

// Function AkAudio.AkSurfaceReflectorSetComponent.UpdateSurfaceReflectorSet
struct UAkSurfaceReflectorSetComponent_UpdateSurfaceReflectorSet_Params
{
};

// Function AkAudio.AkSurfaceReflectorSetComponent.SendSurfaceReflectorSet
struct UAkSurfaceReflectorSetComponent_SendSurfaceReflectorSet_Params
{
};

// Function AkAudio.AkSurfaceReflectorSetComponent.RemoveSurfaceReflectorSet
struct UAkSurfaceReflectorSetComponent_RemoveSurfaceReflectorSet_Params
{
};

}

