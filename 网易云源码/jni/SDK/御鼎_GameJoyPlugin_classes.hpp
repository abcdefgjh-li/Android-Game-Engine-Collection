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

// Class GameJoyPlugin.BP_GameJoyPluginLibrary
// 0x0020 (0x0048 - 0x0028)
class UBP_GameJoyPluginLibrary : public UBlueprintFunctionLibrary
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    onGameJoyEvent;                                           // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GameJoyPlugin.BP_GameJoyPluginLibrary");
		return pStaticClass;
	}


	static void UpdateRedDot(bool showRedDot);
	static void UnLockRecorderPosition();
	static void StopRecorder();
	static bool StartRecorder();
	static void ShowRecorderDialog(float X, float Y);
	static void ShowConsole();
	static void ShouldOptimizeForNetworkUse(bool use);
	static void SetWaterMarkQuality(float Q);
	static void SetWatermark(const struct FString& Path, float X, float Y);
	static void SetVideoQuality(int Quality);
	static void SetVideoBitrate(int Type, int BitRate);
	static void SetCoverSize(int Width, int Height);
	static void SetAlbumName(const struct FString& albumName);
	static void RequestSDKPermission(int EventId, const struct FString& Type);
	static void PlayLocalVideo(const struct FString& Path, int Type);
	static void NotifySpaceNotEnough();
	static void MoveVideoToAlbum(int EventId, const struct FString& albumName, const struct FString& srcPath);
	static void MoveFileToDocument(const struct FString& fromPath, const struct FString& toSubPath);
	static bool MoveFile(struct FString* From, struct FString* Dst);
	static void MoveAlbumToLocal(int EventId, const struct FString& albumPath, const struct FString& LocalPath);
	static void LockRecorderPosition();
	static bool IsRecording();
	static bool IsRecorderDialogShow();
	static bool IsIOSFileExist(const struct FString& FilePath);
	static bool IsFileExist(const struct FString& FilePath);
	static bool IsDirExist(const struct FString& Path);
	static void InitGameJoyBPLib();
	static void GetVideoMd5(int EventId, const struct FString& videoPathJson);
	static void GetVideoInfo(int EventId, const struct FString& videoPathJson);
	static int GetTimeSeconds();
	static int GetTimeMilliSeconds();
	static struct FString GetSandboxPath();
	static struct FString GetPaths(int PathType, bool relative);
	static struct FString GetPathRelativeTo(const struct FString& fromPath, const struct FString& relativeTo);
	static void GetOldVideoFromAlbumName(const struct FString& albumName);
	static void GetMd5FromLocalVideo(int EventId, const struct FString& videoList);
	static class UBP_GameJoyPluginLibrary* GetInstance();
	static struct FString GetGFilePathBase();
	static int GetFreeDiskSpace();
	static struct FString GetFilesInDir(const struct FString& Path);
	static int GetFdFromUri(const struct FString& Uri);
	static struct FString GetDeviceInfo();
	static void GenerateVideoCover(int EventId, const struct FString& videopath);
	static void GenerateMomentsVideo(const struct FString& videoTimeStampListJson);
	static void EnableMediaPermissionCache(bool isCache);
	static void EnableInGameAudio(bool Enable);
	static void EnableBgmMix(bool mixing);
	static void DeleteVideoByAlbum(int EventId, const struct FString& albumName, const struct FString& srcPath);
	bool CopyFile(struct FString* From, struct FString* Dst);
	static void CloseRecorderDialog();
	static int CloseFd(int fd);
	static int CheckSDKPermission(const struct FString& Type);
	static bool CheckAlbumVideoExist(const struct FString& Path);
	static void CancelWaterMarkTask(int TID);
	static void AlbumFileAbsoluteKey(int EventId, struct FString* videoJson);
	static int AddWatermarkToVideo(const struct FString& inputVideoPath, const struct FString& inputImagePath, const struct FString& outputVideoPath, int PosX, int PosY);
};


}

