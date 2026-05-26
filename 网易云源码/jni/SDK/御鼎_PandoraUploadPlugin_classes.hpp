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

// Class PandoraUploadPlugin.BP_PandoraDownloader
// 0x0078 (0x00A0 - 0x0028)
class UBP_PandoraDownloader : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnSuccess;                                                // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnFail;                                                   // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    onProgress;                                               // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x48];                                      // 0x0058(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraUploadPlugin.BP_PandoraDownloader");
		return pStaticClass;
	}


	static class UBP_PandoraDownloader* DownloadFile(struct FString* URL, struct FString* FilePath);
	void CancelDownload();
};


// Class PandoraUploadPlugin.BP_PandoraUploadLibrary
// 0x0010 (0x0038 - 0x0028)
class UBP_PandoraUploadLibrary : public UBlueprintFunctionLibrary
{
public:
	struct FScriptMulticastDelegate                    m_TcUploadEventDelegate;                                  // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PandoraUploadPlugin.BP_PandoraUploadLibrary");
		return pStaticClass;
	}


	static class UBP_PandoraUploadLibrary* GetInstance();
	static int BP_TcUploadVideFile(const struct FString& strSignature, const struct FString& strVideoPath, const struct FString& strCoverPath, bool bEnableResume, bool bEnableHttps, const struct FString& strFileName);
	static int BP_TcUploadUnInit();
	static int BP_TcUploadInit();
	static int BP_TcUploadCancel(int nSessionId);
	static void BP_GetSavePath(struct FString* strSavePath);
};


}

