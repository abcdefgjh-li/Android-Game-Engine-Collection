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

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.UpdateRedDot
struct UBP_GameJoyPluginLibrary_UpdateRedDot_Params
{
	bool                                               showRedDot;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.UnLockRecorderPosition
struct UBP_GameJoyPluginLibrary_UnLockRecorderPosition_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.StopRecorder
struct UBP_GameJoyPluginLibrary_StopRecorder_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.StartRecorder
struct UBP_GameJoyPluginLibrary_StartRecorder_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowRecorderDialog
struct UBP_GameJoyPluginLibrary_ShowRecorderDialog_Params
{
	float                                              X;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Y;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowConsole
struct UBP_GameJoyPluginLibrary_ShowConsole_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShouldOptimizeForNetworkUse
struct UBP_GameJoyPluginLibrary_ShouldOptimizeForNetworkUse_Params
{
	bool                                               use;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWaterMarkQuality
struct UBP_GameJoyPluginLibrary_SetWaterMarkQuality_Params
{
	float                                              Q;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWatermark
struct UBP_GameJoyPluginLibrary_SetWatermark_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	float                                              X;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Y;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoQuality
struct UBP_GameJoyPluginLibrary_SetVideoQuality_Params
{
	int                                                Quality;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoBitrate
struct UBP_GameJoyPluginLibrary_SetVideoBitrate_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BitRate;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetCoverSize
struct UBP_GameJoyPluginLibrary_SetCoverSize_Params
{
	int                                                Width;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetAlbumName
struct UBP_GameJoyPluginLibrary_SetAlbumName_Params
{
	struct FString                                     albumName;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.RequestSDKPermission
struct UBP_GameJoyPluginLibrary_RequestSDKPermission_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Type;                                                     // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.PlayLocalVideo
struct UBP_GameJoyPluginLibrary_PlayLocalVideo_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.NotifySpaceNotEnough
struct UBP_GameJoyPluginLibrary_NotifySpaceNotEnough_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveVideoToAlbum
struct UBP_GameJoyPluginLibrary_MoveVideoToAlbum_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     albumName;                                                // (Parm, ZeroConstructor)
	struct FString                                     srcPath;                                                  // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFileToDocument
struct UBP_GameJoyPluginLibrary_MoveFileToDocument_Params
{
	struct FString                                     fromPath;                                                 // (Parm, ZeroConstructor)
	struct FString                                     toSubPath;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFile
struct UBP_GameJoyPluginLibrary_MoveFile_Params
{
	struct FString                                     From;                                                     // (Parm, OutParm, ZeroConstructor)
	struct FString                                     Dst;                                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveAlbumToLocal
struct UBP_GameJoyPluginLibrary_MoveAlbumToLocal_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     albumPath;                                                // (Parm, ZeroConstructor)
	struct FString                                     LocalPath;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.LockRecorderPosition
struct UBP_GameJoyPluginLibrary_LockRecorderPosition_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecording
struct UBP_GameJoyPluginLibrary_IsRecording_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecorderDialogShow
struct UBP_GameJoyPluginLibrary_IsRecorderDialogShow_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsIOSFileExist
struct UBP_GameJoyPluginLibrary_IsIOSFileExist_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsFileExist
struct UBP_GameJoyPluginLibrary_IsFileExist_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsDirExist
struct UBP_GameJoyPluginLibrary_IsDirExist_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.InitGameJoyBPLib
struct UBP_GameJoyPluginLibrary_InitGameJoyBPLib_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoMd5
struct UBP_GameJoyPluginLibrary_GetVideoMd5_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     videoPathJson;                                            // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoInfo
struct UBP_GameJoyPluginLibrary_GetVideoInfo_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     videoPathJson;                                            // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeSeconds
struct UBP_GameJoyPluginLibrary_GetTimeSeconds_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeMilliSeconds
struct UBP_GameJoyPluginLibrary_GetTimeMilliSeconds_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetSandboxPath
struct UBP_GameJoyPluginLibrary_GetSandboxPath_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPaths
struct UBP_GameJoyPluginLibrary_GetPaths_Params
{
	int                                                PathType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               relative;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPathRelativeTo
struct UBP_GameJoyPluginLibrary_GetPathRelativeTo_Params
{
	struct FString                                     fromPath;                                                 // (Parm, ZeroConstructor)
	struct FString                                     relativeTo;                                               // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetOldVideoFromAlbumName
struct UBP_GameJoyPluginLibrary_GetOldVideoFromAlbumName_Params
{
	struct FString                                     albumName;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetMd5FromLocalVideo
struct UBP_GameJoyPluginLibrary_GetMd5FromLocalVideo_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     videoList;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetInstance
struct UBP_GameJoyPluginLibrary_GetInstance_Params
{
	class UBP_GameJoyPluginLibrary*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetGFilePathBase
struct UBP_GameJoyPluginLibrary_GetGFilePathBase_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFreeDiskSpace
struct UBP_GameJoyPluginLibrary_GetFreeDiskSpace_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFilesInDir
struct UBP_GameJoyPluginLibrary_GetFilesInDir_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFdFromUri
struct UBP_GameJoyPluginLibrary_GetFdFromUri_Params
{
	struct FString                                     Uri;                                                      // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetDeviceInfo
struct UBP_GameJoyPluginLibrary_GetDeviceInfo_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateVideoCover
struct UBP_GameJoyPluginLibrary_GenerateVideoCover_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     videopath;                                                // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateMomentsVideo
struct UBP_GameJoyPluginLibrary_GenerateMomentsVideo_Params
{
	struct FString                                     videoTimeStampListJson;                                   // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableMediaPermissionCache
struct UBP_GameJoyPluginLibrary_EnableMediaPermissionCache_Params
{
	bool                                               isCache;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableInGameAudio
struct UBP_GameJoyPluginLibrary_EnableInGameAudio_Params
{
	bool                                               Enable;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableBgmMix
struct UBP_GameJoyPluginLibrary_EnableBgmMix_Params
{
	bool                                               mixing;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.DeleteVideoByAlbum
struct UBP_GameJoyPluginLibrary_DeleteVideoByAlbum_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     albumName;                                                // (Parm, ZeroConstructor)
	struct FString                                     srcPath;                                                  // (Parm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CopyFile
struct UBP_GameJoyPluginLibrary_CopyFile_Params
{
	struct FString                                     From;                                                     // (Parm, OutParm, ZeroConstructor)
	struct FString                                     Dst;                                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseRecorderDialog
struct UBP_GameJoyPluginLibrary_CloseRecorderDialog_Params
{
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseFd
struct UBP_GameJoyPluginLibrary_CloseFd_Params
{
	int                                                fd;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckSDKPermission
struct UBP_GameJoyPluginLibrary_CheckSDKPermission_Params
{
	struct FString                                     Type;                                                     // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckAlbumVideoExist
struct UBP_GameJoyPluginLibrary_CheckAlbumVideoExist_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CancelWaterMarkTask
struct UBP_GameJoyPluginLibrary_CancelWaterMarkTask_Params
{
	int                                                TID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.AlbumFileAbsoluteKey
struct UBP_GameJoyPluginLibrary_AlbumFileAbsoluteKey_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     videoJson;                                                // (Parm, OutParm, ZeroConstructor)
};

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.AddWatermarkToVideo
struct UBP_GameJoyPluginLibrary_AddWatermarkToVideo_Params
{
	struct FString                                     inputVideoPath;                                           // (Parm, ZeroConstructor)
	struct FString                                     inputImagePath;                                           // (Parm, ZeroConstructor)
	struct FString                                     outputVideoPath;                                          // (Parm, ZeroConstructor)
	int                                                PosX;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PosY;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

