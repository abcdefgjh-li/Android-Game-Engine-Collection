#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


// PUBG MOBILE (3.0.0) SDKGenerate by @aynb6 || 𝚃𝚎𝚕𝚎𝚐𝚛𝚊𝚖 -: @AYMOD6 
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class GooglePAD.GooglePADFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UGooglePADFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GooglePAD.GooglePADFunctionLibrary");
		return pStaticClass;
	}


	EGooglePADErrorCode ShowCellularDataConfirmation();
	EGooglePADErrorCode RequestRemoval(const struct FString& Name);
	EGooglePADErrorCode RequestInfo(TArray<struct FString> AssetPacks);
	EGooglePADErrorCode RequestDownload(TArray<struct FString> AssetPacks);
	void ReleaseDownloadState(int State);
	void ReleaseAssetPackLocation(int Location);
	int GetTotalBytesToDownload(int State);
	EGooglePADStorageMethod GetStorageMethod(int Location);
	EGooglePADErrorCode GetShowCellularDataConfirmationStatus(EGooglePADCellularDataConfirmStatus* Status);
	EGooglePADDownloadStatus GetDownloadStatus(int State);
	EGooglePADErrorCode GetDownloadState(const struct FString& Name, int* State);
	int GetBytesDownloaded(int State);
	struct FString GetAssetsPath(int Location);
	EGooglePADErrorCode GetAssetPackLocation(const struct FString& Name, int* Location);
	EGooglePADErrorCode CancelDownload(TArray<struct FString> AssetPacks);
};


}

