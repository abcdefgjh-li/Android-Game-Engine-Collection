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

// Function PandoraUploadPlugin.BP_PandoraDownloader.DownloadFile
struct UBP_PandoraDownloader_DownloadFile_Params
{
	struct FString                                     URL;                                                      // (Parm, OutParm, ZeroConstructor)
	struct FString                                     FilePath;                                                 // (Parm, OutParm, ZeroConstructor)
	class UBP_PandoraDownloader*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraDownloader.CancelDownload
struct UBP_PandoraDownloader_CancelDownload_Params
{
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.GetInstance
struct UBP_PandoraUploadLibrary_GetInstance_Params
{
	class UBP_PandoraUploadLibrary*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadVideFile
struct UBP_PandoraUploadLibrary_BP_TcUploadVideFile_Params
{
	struct FString                                     strSignature;                                             // (Parm, ZeroConstructor)
	struct FString                                     strVideoPath;                                             // (Parm, ZeroConstructor)
	struct FString                                     strCoverPath;                                             // (Parm, ZeroConstructor)
	bool                                               bEnableResume;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableHttps;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     strFileName;                                              // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadUnInit
struct UBP_PandoraUploadLibrary_BP_TcUploadUnInit_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadInit
struct UBP_PandoraUploadLibrary_BP_TcUploadInit_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadCancel
struct UBP_PandoraUploadLibrary_BP_TcUploadCancel_Params
{
	int                                                nSessionId;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_GetSavePath
struct UBP_PandoraUploadLibrary_BP_GetSavePath_Params
{
	struct FString                                     strSavePath;                                              // (Parm, OutParm, ZeroConstructor)
};

}

