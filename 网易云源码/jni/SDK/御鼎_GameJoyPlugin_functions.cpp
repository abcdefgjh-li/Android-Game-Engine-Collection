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
//Functions
//---------------------------------------------------------------------------

// Function GameJoyPlugin.BP_GameJoyPluginLibrary.UpdateRedDot
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           showRedDot                     (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::UpdateRedDot(bool showRedDot)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.UpdateRedDot");

	UBP_GameJoyPluginLibrary_UpdateRedDot_Params params;
	params.showRedDot = showRedDot;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.UnLockRecorderPosition
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::UnLockRecorderPosition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.UnLockRecorderPosition");

	UBP_GameJoyPluginLibrary_UnLockRecorderPosition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.StopRecorder
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::StopRecorder()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.StopRecorder");

	UBP_GameJoyPluginLibrary_StopRecorder_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.StartRecorder
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::StartRecorder()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.StartRecorder");

	UBP_GameJoyPluginLibrary_StartRecorder_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowRecorderDialog
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          X                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          Y                              (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::ShowRecorderDialog(float X, float Y)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowRecorderDialog");

	UBP_GameJoyPluginLibrary_ShowRecorderDialog_Params params;
	params.X = X;
	params.Y = Y;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowConsole
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::ShowConsole()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShowConsole");

	UBP_GameJoyPluginLibrary_ShowConsole_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShouldOptimizeForNetworkUse
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           use                            (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::ShouldOptimizeForNetworkUse(bool use)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.ShouldOptimizeForNetworkUse");

	UBP_GameJoyPluginLibrary_ShouldOptimizeForNetworkUse_Params params;
	params.use = use;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWaterMarkQuality
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          Q                              (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::SetWaterMarkQuality(float Q)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWaterMarkQuality");

	UBP_GameJoyPluginLibrary_SetWaterMarkQuality_Params params;
	params.Q = Q;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWatermark
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// float                          X                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          Y                              (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::SetWatermark(const struct FString& Path, float X, float Y)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetWatermark");

	UBP_GameJoyPluginLibrary_SetWatermark_Params params;
	params.Path = Path;
	params.X = X;
	params.Y = Y;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoQuality
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            Quality                        (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::SetVideoQuality(int Quality)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoQuality");

	UBP_GameJoyPluginLibrary_SetVideoQuality_Params params;
	params.Quality = Quality;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoBitrate
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            Type                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            BitRate                        (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::SetVideoBitrate(int Type, int BitRate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetVideoBitrate");

	UBP_GameJoyPluginLibrary_SetVideoBitrate_Params params;
	params.Type = Type;
	params.BitRate = BitRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetCoverSize
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            Width                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            Height                         (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::SetCoverSize(int Width, int Height)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetCoverSize");

	UBP_GameJoyPluginLibrary_SetCoverSize_Params params;
	params.Width = Width;
	params.Height = Height;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetAlbumName
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 albumName                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::SetAlbumName(const struct FString& albumName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.SetAlbumName");

	UBP_GameJoyPluginLibrary_SetAlbumName_Params params;
	params.albumName = albumName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.RequestSDKPermission
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Type                           (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::RequestSDKPermission(int EventId, const struct FString& Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.RequestSDKPermission");

	UBP_GameJoyPluginLibrary_RequestSDKPermission_Params params;
	params.EventId = EventId;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.PlayLocalVideo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// int                            Type                           (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::PlayLocalVideo(const struct FString& Path, int Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.PlayLocalVideo");

	UBP_GameJoyPluginLibrary_PlayLocalVideo_Params params;
	params.Path = Path;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.NotifySpaceNotEnough
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::NotifySpaceNotEnough()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.NotifySpaceNotEnough");

	UBP_GameJoyPluginLibrary_NotifySpaceNotEnough_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveVideoToAlbum
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 albumName                      (Parm, ZeroConstructor)
// struct FString                 srcPath                        (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::MoveVideoToAlbum(int EventId, const struct FString& albumName, const struct FString& srcPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveVideoToAlbum");

	UBP_GameJoyPluginLibrary_MoveVideoToAlbum_Params params;
	params.EventId = EventId;
	params.albumName = albumName;
	params.srcPath = srcPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFileToDocument
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 fromPath                       (Parm, ZeroConstructor)
// struct FString                 toSubPath                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::MoveFileToDocument(const struct FString& fromPath, const struct FString& toSubPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFileToDocument");

	UBP_GameJoyPluginLibrary_MoveFileToDocument_Params params;
	params.fromPath = fromPath;
	params.toSubPath = toSubPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFile
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 From                           (Parm, OutParm, ZeroConstructor)
// struct FString                 Dst                            (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::MoveFile(struct FString* From, struct FString* Dst)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveFile");

	UBP_GameJoyPluginLibrary_MoveFile_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (From != nullptr)
		*From = params.From;
	if (Dst != nullptr)
		*Dst = params.Dst;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveAlbumToLocal
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 albumPath                      (Parm, ZeroConstructor)
// struct FString                 LocalPath                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::MoveAlbumToLocal(int EventId, const struct FString& albumPath, const struct FString& LocalPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.MoveAlbumToLocal");

	UBP_GameJoyPluginLibrary_MoveAlbumToLocal_Params params;
	params.EventId = EventId;
	params.albumPath = albumPath;
	params.LocalPath = LocalPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.LockRecorderPosition
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::LockRecorderPosition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.LockRecorderPosition");

	UBP_GameJoyPluginLibrary_LockRecorderPosition_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecording
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::IsRecording()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecording");

	UBP_GameJoyPluginLibrary_IsRecording_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecorderDialogShow
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::IsRecorderDialogShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsRecorderDialogShow");

	UBP_GameJoyPluginLibrary_IsRecorderDialogShow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsIOSFileExist
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 FilePath                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::IsIOSFileExist(const struct FString& FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsIOSFileExist");

	UBP_GameJoyPluginLibrary_IsIOSFileExist_Params params;
	params.FilePath = FilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsFileExist
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 FilePath                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::IsFileExist(const struct FString& FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsFileExist");

	UBP_GameJoyPluginLibrary_IsFileExist_Params params;
	params.FilePath = FilePath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsDirExist
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::IsDirExist(const struct FString& Path)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.IsDirExist");

	UBP_GameJoyPluginLibrary_IsDirExist_Params params;
	params.Path = Path;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.InitGameJoyBPLib
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::InitGameJoyBPLib()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.InitGameJoyBPLib");

	UBP_GameJoyPluginLibrary_InitGameJoyBPLib_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoMd5
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 videoPathJson                  (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GetVideoMd5(int EventId, const struct FString& videoPathJson)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoMd5");

	UBP_GameJoyPluginLibrary_GetVideoMd5_Params params;
	params.EventId = EventId;
	params.videoPathJson = videoPathJson;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 videoPathJson                  (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GetVideoInfo(int EventId, const struct FString& videoPathJson)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetVideoInfo");

	UBP_GameJoyPluginLibrary_GetVideoInfo_Params params;
	params.EventId = EventId;
	params.videoPathJson = videoPathJson;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeSeconds
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::GetTimeSeconds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeSeconds");

	UBP_GameJoyPluginLibrary_GetTimeSeconds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeMilliSeconds
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::GetTimeMilliSeconds()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetTimeMilliSeconds");

	UBP_GameJoyPluginLibrary_GetTimeMilliSeconds_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetSandboxPath
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetSandboxPath()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetSandboxPath");

	UBP_GameJoyPluginLibrary_GetSandboxPath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPaths
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            PathType                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           relative                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetPaths(int PathType, bool relative)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPaths");

	UBP_GameJoyPluginLibrary_GetPaths_Params params;
	params.PathType = PathType;
	params.relative = relative;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPathRelativeTo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 fromPath                       (Parm, ZeroConstructor)
// struct FString                 relativeTo                     (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetPathRelativeTo(const struct FString& fromPath, const struct FString& relativeTo)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetPathRelativeTo");

	UBP_GameJoyPluginLibrary_GetPathRelativeTo_Params params;
	params.fromPath = fromPath;
	params.relativeTo = relativeTo;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetOldVideoFromAlbumName
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 albumName                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GetOldVideoFromAlbumName(const struct FString& albumName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetOldVideoFromAlbumName");

	UBP_GameJoyPluginLibrary_GetOldVideoFromAlbumName_Params params;
	params.albumName = albumName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetMd5FromLocalVideo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 videoList                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GetMd5FromLocalVideo(int EventId, const struct FString& videoList)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetMd5FromLocalVideo");

	UBP_GameJoyPluginLibrary_GetMd5FromLocalVideo_Params params;
	params.EventId = EventId;
	params.videoList = videoList;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBP_GameJoyPluginLibrary* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBP_GameJoyPluginLibrary* UBP_GameJoyPluginLibrary::GetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetInstance");

	UBP_GameJoyPluginLibrary_GetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetGFilePathBase
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetGFilePathBase()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetGFilePathBase");

	UBP_GameJoyPluginLibrary_GetGFilePathBase_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFreeDiskSpace
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::GetFreeDiskSpace()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFreeDiskSpace");

	UBP_GameJoyPluginLibrary_GetFreeDiskSpace_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFilesInDir
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetFilesInDir(const struct FString& Path)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFilesInDir");

	UBP_GameJoyPluginLibrary_GetFilesInDir_Params params;
	params.Path = Path;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFdFromUri
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Uri                            (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::GetFdFromUri(const struct FString& Uri)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetFdFromUri");

	UBP_GameJoyPluginLibrary_GetFdFromUri_Params params;
	params.Uri = Uri;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetDeviceInfo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBP_GameJoyPluginLibrary::GetDeviceInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GetDeviceInfo");

	UBP_GameJoyPluginLibrary_GetDeviceInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateVideoCover
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 videopath                      (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GenerateVideoCover(int EventId, const struct FString& videopath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateVideoCover");

	UBP_GameJoyPluginLibrary_GenerateVideoCover_Params params;
	params.EventId = EventId;
	params.videopath = videopath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateMomentsVideo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 videoTimeStampListJson         (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::GenerateMomentsVideo(const struct FString& videoTimeStampListJson)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.GenerateMomentsVideo");

	UBP_GameJoyPluginLibrary_GenerateMomentsVideo_Params params;
	params.videoTimeStampListJson = videoTimeStampListJson;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableMediaPermissionCache
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           isCache                        (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::EnableMediaPermissionCache(bool isCache)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableMediaPermissionCache");

	UBP_GameJoyPluginLibrary_EnableMediaPermissionCache_Params params;
	params.isCache = isCache;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableInGameAudio
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           Enable                         (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::EnableInGameAudio(bool Enable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableInGameAudio");

	UBP_GameJoyPluginLibrary_EnableInGameAudio_Params params;
	params.Enable = Enable;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableBgmMix
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// bool                           mixing                         (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::EnableBgmMix(bool mixing)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.EnableBgmMix");

	UBP_GameJoyPluginLibrary_EnableBgmMix_Params params;
	params.mixing = mixing;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.DeleteVideoByAlbum
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 albumName                      (Parm, ZeroConstructor)
// struct FString                 srcPath                        (Parm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::DeleteVideoByAlbum(int EventId, const struct FString& albumName, const struct FString& srcPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.DeleteVideoByAlbum");

	UBP_GameJoyPluginLibrary_DeleteVideoByAlbum_Params params;
	params.EventId = EventId;
	params.albumName = albumName;
	params.srcPath = srcPath;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CopyFile
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 From                           (Parm, OutParm, ZeroConstructor)
// struct FString                 Dst                            (Parm, OutParm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::CopyFile(struct FString* From, struct FString* Dst)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CopyFile");

	UBP_GameJoyPluginLibrary_CopyFile_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (From != nullptr)
		*From = params.From;
	if (Dst != nullptr)
		*Dst = params.Dst;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseRecorderDialog
// (Final, Native, Static, Public, BlueprintCallable)

void UBP_GameJoyPluginLibrary::CloseRecorderDialog()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseRecorderDialog");

	UBP_GameJoyPluginLibrary_CloseRecorderDialog_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseFd
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            fd                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::CloseFd(int fd)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CloseFd");

	UBP_GameJoyPluginLibrary_CloseFd_Params params;
	params.fd = fd;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckSDKPermission
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Type                           (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::CheckSDKPermission(const struct FString& Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckSDKPermission");

	UBP_GameJoyPluginLibrary_CheckSDKPermission_Params params;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckAlbumVideoExist
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Path                           (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBP_GameJoyPluginLibrary::CheckAlbumVideoExist(const struct FString& Path)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CheckAlbumVideoExist");

	UBP_GameJoyPluginLibrary_CheckAlbumVideoExist_Params params;
	params.Path = Path;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.CancelWaterMarkTask
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            TID                            (Parm, ZeroConstructor, IsPlainOldData)

void UBP_GameJoyPluginLibrary::CancelWaterMarkTask(int TID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.CancelWaterMarkTask");

	UBP_GameJoyPluginLibrary_CancelWaterMarkTask_Params params;
	params.TID = TID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.AlbumFileAbsoluteKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            EventId                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 videoJson                      (Parm, OutParm, ZeroConstructor)

void UBP_GameJoyPluginLibrary::AlbumFileAbsoluteKey(int EventId, struct FString* videoJson)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.AlbumFileAbsoluteKey");

	UBP_GameJoyPluginLibrary_AlbumFileAbsoluteKey_Params params;
	params.EventId = EventId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (videoJson != nullptr)
		*videoJson = params.videoJson;
}


// Function GameJoyPlugin.BP_GameJoyPluginLibrary.AddWatermarkToVideo
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 inputVideoPath                 (Parm, ZeroConstructor)
// struct FString                 inputImagePath                 (Parm, ZeroConstructor)
// struct FString                 outputVideoPath                (Parm, ZeroConstructor)
// int                            PosX                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            PosY                           (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_GameJoyPluginLibrary::AddWatermarkToVideo(const struct FString& inputVideoPath, const struct FString& inputImagePath, const struct FString& outputVideoPath, int PosX, int PosY)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GameJoyPlugin.BP_GameJoyPluginLibrary.AddWatermarkToVideo");

	UBP_GameJoyPluginLibrary_AddWatermarkToVideo_Params params;
	params.inputVideoPath = inputVideoPath;
	params.inputImagePath = inputImagePath;
	params.outputVideoPath = outputVideoPath;
	params.PosX = PosX;
	params.PosY = PosY;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

