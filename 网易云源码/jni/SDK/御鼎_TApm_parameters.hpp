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

// Function TApm.TApmHelper.ValidateDevice
struct UTApmHelper_ValidateDevice_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TApm.TApmHelper.UpdateGameStatusToVmp
struct UTApmHelper_UpdateGameStatusToVmp_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.SetVersionIden
struct UTApmHelper_SetVersionIden_Params
{
	struct FString                                     versionName;                                              // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.SetUserId
struct UTApmHelper_SetUserId_Params
{
	struct FString                                     UserId;                                                   // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.SetTragetFrameRate
struct UTApmHelper_SetTragetFrameRate_Params
{
	int                                                Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.SetQuality
struct UTApmHelper_SetQuality_Params
{
	int                                                Quality;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.SetPssManualMode
struct UTApmHelper_SetPssManualMode_Params
{
};

// Function TApm.TApmHelper.SetLocale
struct UTApmHelper_SetLocale_Params
{
	struct FString                                     Locale;                                                   // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.SetKvQueueSize
struct UTApmHelper_SetKvQueueSize_Params
{
	int                                                Size;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TApm.TApmHelper.SetDeviceLevel
struct UTApmHelper_SetDeviceLevel_Params
{
	int                                                devicelevel;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.setAffinityForThread
struct UTApmHelper_setAffinityForThread_Params
{
	int                                                TID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.requestResourceGuarantee
struct UTApmHelper_requestResourceGuarantee_Params
{
	int                                                Condition;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                LoadType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                applyType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.RequestPssSample
struct UTApmHelper_RequestPssSample_Params
{
};

// Function TApm.TApmHelper.ReleaseStepEventContext
struct UTApmHelper_ReleaseStepEventContext_Params
{
};

// Function TApm.TApmHelper.RegisterRomCallBackMeta
struct UTApmHelper_RegisterRomCallBackMeta_Params
{
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     ZoneID;                                                   // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PutKVS
struct UTApmHelper_PutKVS_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PutKVI
struct UTApmHelper_PutKVI_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PutKVD
struct UTApmHelper_PutKVD_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueS
struct UTApmHelper_PostValueS_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostValueI3
struct UTApmHelper_PostValueI3_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                C;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueI2
struct UTApmHelper_PostValueI2_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueI1
struct UTApmHelper_PostValueI1_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueF3
struct UTApmHelper_PostValueF3_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	float                                              A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              C;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueF2
struct UTApmHelper_PostValueF2_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	float                                              A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostValueF1
struct UTApmHelper_PostValueF1_Params
{
	struct FString                                     catgory;                                                  // (Parm, ZeroConstructor)
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	float                                              A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostTrackState
struct UTApmHelper_PostTrackState_Params
{
	float                                              X;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Y;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Z;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Pitch;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Roll;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostStreamEvent
struct UTApmHelper_PostStreamEvent_Params
{
	int                                                StepID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Status;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Code;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Info;                                                     // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostStepEvent
struct UTApmHelper_PostStepEvent_Params
{
	struct FString                                     EventCategory;                                            // (Parm, ZeroConstructor)
	int                                                StepID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Status;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Code;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Msg;                                                      // (Parm, ZeroConstructor)
	struct FString                                     extraKey;                                                 // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostNTL
struct UTApmHelper_PostNTL_Params
{
	int                                                latency;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostLogFile
struct UTApmHelper_PostLogFile_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TApm.TApmHelper.PostLagStatus
struct UTApmHelper_PostLagStatus_Params
{
	float                                              Distance;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostGameStatusToTGPASS
struct UTApmHelper_PostGameStatusToTGPASS_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostGameStatusToTGPASMap
struct UTApmHelper_PostGameStatusToTGPASMap_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	TMap<struct FString, struct FString>               MapData;                                                  // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostGameStatusToTGPAIS
struct UTApmHelper_PostGameStatusToTGPAIS_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.PostFrame
struct UTApmHelper_PostFrame_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FrameIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.PostEvent
struct UTApmHelper_PostEvent_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Info;                                                     // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.MarkLevelLoadCompleted
struct UTApmHelper_MarkLevelLoadCompleted_Params
{
};

// Function TApm.TApmHelper.MarkLevelLoad
struct UTApmHelper_MarkLevelLoad_Params
{
	struct FString                                     sceneName;                                                // (Parm, ZeroConstructor)
	int                                                Quality;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     UUID;                                                     // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.MarkLevelFin
struct UTApmHelper_MarkLevelFin_Params
{
};

// Function TApm.TApmHelper.MarkAppFinishLaunch
struct UTApmHelper_MarkAppFinishLaunch_Params
{
};

// Function TApm.TApmHelper.LinkLastStepEventSession
struct UTApmHelper_LinkLastStepEventSession_Params
{
	struct FString                                     EventCategory;                                            // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.InitTGPA
struct UTApmHelper_InitTGPA_Params
{
};

// Function TApm.TApmHelper.InitStepEventContext
struct UTApmHelper_InitStepEventContext_Params
{
};

// Function TApm.TApmHelper.GetVMInfo
struct UTApmHelper_GetVMInfo_Params
{
	int                                                totalSize;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                UsedSize;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                maxContinuousFreeSpace;                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TApm.TApmHelper.GetOptCfgStr
struct UTApmHelper_GetOptCfgStr_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TApm.TApmHelper.GetDeviceLevelByQcc
struct UTApmHelper_GetDeviceLevelByQcc_Params
{
	struct FString                                     ConfigName;                                               // (Parm, ZeroConstructor)
	struct FString                                     GPUFamily;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TApm.TApmHelper.GetDeviceLevel
struct UTApmHelper_GetDeviceLevel_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function TApm.TApmHelper.GetDataFromTGPA
struct UTApmHelper_GetDataFromTGPA_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function TApm.TApmHelper.EndTupleWrap
struct UTApmHelper_EndTupleWrap_Params
{
};

// Function TApm.TApmHelper.EndTag
struct UTApmHelper_EndTag_Params
{
};

// Function TApm.TApmHelper.EndExclude
struct UTApmHelper_EndExclude_Params
{
};

// Function TApm.TApmHelper.EnableDrawCall
struct UTApmHelper_EnableDrawCall_Params
{
};

// Function TApm.TApmHelper.EnableDebugMode
struct UTApmHelper_EnableDebugMode_Params
{
};

// Function TApm.TApmHelper.EnableAPMCollectVMInfo
struct UTApmHelper_EnableAPMCollectVMInfo_Params
{
	bool                                               Enable;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.cancelAffinityForThread
struct UTApmHelper_cancelAffinityForThread_Params
{
	int                                                TID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function TApm.TApmHelper.BeginTupleWrap
struct UTApmHelper_BeginTupleWrap_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.BeginExclude
struct UTApmHelper_BeginExclude_Params
{
};

// Function TApm.TApmHelper.AddTag
struct UTApmHelper_AddTag_Params
{
	struct FString                                     TagName;                                                  // (Parm, ZeroConstructor)
};

// Function TApm.TApmHelper.AddLoadingEvent
struct UTApmHelper_AddLoadingEvent_Params
{
	struct FString                                     EventName;                                                // (Parm, ZeroConstructor)
};

}

