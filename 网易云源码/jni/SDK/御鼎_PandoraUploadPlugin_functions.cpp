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

// Function PandoraUploadPlugin.BP_PandoraDownloader.DownloadFile
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 URL                            (Parm, OutParm, ZeroConstructor)
// struct FString                 FilePath                       (Parm, OutParm, ZeroConstructor)
// class UBP_PandoraDownloader*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBP_PandoraDownloader* UBP_PandoraDownloader::DownloadFile(struct FString* URL, struct FString* FilePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraDownloader.DownloadFile");

	UBP_PandoraDownloader_DownloadFile_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (URL != nullptr)
		*URL = params.URL;
	if (FilePath != nullptr)
		*FilePath = params.FilePath;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraDownloader.CancelDownload
// (Final, Native, Public, BlueprintCallable)

void UBP_PandoraDownloader::CancelDownload()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraDownloader.CancelDownload");

	UBP_PandoraDownloader_CancelDownload_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.GetInstance
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBP_PandoraUploadLibrary* ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBP_PandoraUploadLibrary* UBP_PandoraUploadLibrary::GetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.GetInstance");

	UBP_PandoraUploadLibrary_GetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadVideFile
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 strSignature                   (Parm, ZeroConstructor)
// struct FString                 strVideoPath                   (Parm, ZeroConstructor)
// struct FString                 strCoverPath                   (Parm, ZeroConstructor)
// bool                           bEnableResume                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bEnableHttps                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 strFileName                    (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_PandoraUploadLibrary::BP_TcUploadVideFile(const struct FString& strSignature, const struct FString& strVideoPath, const struct FString& strCoverPath, bool bEnableResume, bool bEnableHttps, const struct FString& strFileName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadVideFile");

	UBP_PandoraUploadLibrary_BP_TcUploadVideFile_Params params;
	params.strSignature = strSignature;
	params.strVideoPath = strVideoPath;
	params.strCoverPath = strCoverPath;
	params.bEnableResume = bEnableResume;
	params.bEnableHttps = bEnableHttps;
	params.strFileName = strFileName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadUnInit
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_PandoraUploadLibrary::BP_TcUploadUnInit()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadUnInit");

	UBP_PandoraUploadLibrary_BP_TcUploadUnInit_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadInit
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_PandoraUploadLibrary::BP_TcUploadInit()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadInit");

	UBP_PandoraUploadLibrary_BP_TcUploadInit_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadCancel
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            nSessionId                     (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBP_PandoraUploadLibrary::BP_TcUploadCancel(int nSessionId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_TcUploadCancel");

	UBP_PandoraUploadLibrary_BP_TcUploadCancel_Params params;
	params.nSessionId = nSessionId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_GetSavePath
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 strSavePath                    (Parm, OutParm, ZeroConstructor)

void UBP_PandoraUploadLibrary::BP_GetSavePath(struct FString* strSavePath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function PandoraUploadPlugin.BP_PandoraUploadLibrary.BP_GetSavePath");

	UBP_PandoraUploadLibrary_BP_GetSavePath_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (strSavePath != nullptr)
		*strSavePath = params.strSavePath;
}


}

