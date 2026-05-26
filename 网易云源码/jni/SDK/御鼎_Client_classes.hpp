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

// Class Client.ActImageDownloaderMgr
// 0x0050 (0x0078 - 0x0028)
class UActImageDownloaderMgr : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ActImageDownloaderMgr");
		return pStaticClass;
	}


	void RemoveImageDownloader(class UActImageDownloader* DownloaderPtr);
	void ReleaseAllImageDownloader();
	static void OnReleaseForRestart();
	static class UActImageDownloaderMgr* Get();
	void AddImageDownloader(class UActImageDownloader* DownloaderPtr, const struct FString& URL);
};


// Class Client.ActImageDownloader
// 0x0028 (0x0050 - 0x0028)
class UActImageDownloader : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnSuccess;                                                // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnFail;                                                   // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0048(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ActImageDownloader");
		return pStaticClass;
	}


	void SetImageResolveMode(int Mode);
	void SetGIFAnimSwitch(bool bSwitch);
	static void LocalFileExists(const struct FString& URL, bool* bResult, struct FString* PicPath);
	static class UActImageDownloader* GetImageWithGIFAnimSwitch(const struct FString& URL, bool bGIFAnimSwitch);
	static class UActImageDownloader* GetImage(const struct FString& URL);
	static void DeleteLocalImageByUrl(const struct FString& URL);
};


// Class Client.ActionUIInterface
// 0x0000 (0x0028 - 0x0028)
class UActionUIInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ActionUIInterface");
		return pStaticClass;
	}


	void WidgetStartAction();
	void WidgetEndAction();
	void WidgetDeleteAction();
};


// Class Client.ActPakDownloader
// 0x0070 (0x0098 - 0x0028)
class UActPakDownloader : public UObject
{
public:
	unsigned char                                      UnknownData00[0x70];                                      // 0x0028(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ActPakDownloader");
		return pStaticClass;
	}


	bool SuspendCalculateHashThread(bool Suspend);
	bool Stop(const struct FString& InUrl);
	bool Start(const struct FString& InUrl, const struct FString& InSaveDirectory, const struct FString& InSaveFilename, int64_t InTargetSize, int InBlockSize);
	void OnHashCalculateFinished(const struct FString& InFilePath, const struct FString& InHash);
	int64_t GetTotalSize(const struct FString& InUrl);
	static class UActPakDownloader* GetInstance();
	int64_t GetCurrentSize(const struct FString& InUrl);
	bool Clean(const struct FString& InUrl);
	bool CancelCalculateHash(const struct FString& InFilePath);
	bool CalculateHash(const struct FString& InFilePath);
};


// Class Client.AsyncFileCheckManager
// 0x0010 (0x0038 - 0x0028)
class UAsyncFileCheckManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnAsyncFileChecked;                                       // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.AsyncFileCheckManager");
		return pStaticClass;
	}


	void SuspendCheck();
	void StartCheck();
	static void Shutdown();
	void ResumeCheck();
	static bool IsValid();
	static class UAsyncFileCheckManager* GetIfValid();
	void GetCheckedFiles(TMap<struct FString, struct FString>* InCheckedFiles);
	static class UAsyncFileCheckManager* Get();
	TMap<struct FString, struct FString> CancelAsyncCheck(bool bGetCheckedFiles);
	void AsyncTest();
	void AddAsyncCheckFiles(TArray<struct FString> InFiles);
	void AddAsyncCheckFile(const struct FString& InFile);
};


// Class Client.AsyncMD5CheckManager
// 0x0010 (0x0038 - 0x0028)
class UAsyncMD5CheckManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnMD5Checked;                                             // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.AsyncMD5CheckManager");
		return pStaticClass;
	}


	void SuspendCheck();
	void StartCheck();
	static void Shutdown();
	void ResumeCheck();
	static bool IsValid();
	static class UAsyncMD5CheckManager* GetIfValid();
	void GetCheckedFiles(TMap<struct FString, struct FString>* InCheckedFiles);
	static class UAsyncMD5CheckManager* Get();
	TMap<struct FString, struct FString> CancelAsyncCheck(bool bGetCheckedFiles);
	void AsyncTest();
	void AddAsyncCheckFiles(TArray<struct FString> InFiles);
	void AddAsyncCheckFile(const struct FString& InFile);
};


// Class Client.AutoMem
// 0x0000 (0x0028 - 0x0028)
class UAutoMem : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.AutoMem");
		return pStaticClass;
	}


	static void TriggerButton(class ALuaClassObj* InLuaClassObj, const struct FString& ButtonName, const struct FString& ReuseListName, int Idx);
	static struct FString AutoTriggerButton(TArray<class ALuaClassObj*> LuaClassObjList, TArray<struct FString> BannedButtonNames);
};


// Class Client.BattleBPC
// 0x0000 (0x0028 - 0x0028)
class UBattleBPC : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BattleBPC");
		return pStaticClass;
	}


	static void BPC_8Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7, int Param8);
	static void BPC_7Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3, int Param4, int Param5, int Param6, int Param7);
	static void BPC_6Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3, int Param4, int Param5, int Param6);
	static void BPC_5Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3, int Param4, int Param5);
	static void BPC_4Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3, int Param4);
	static void BPC_3Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2, int Param3);
	static void BPC_2Params(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int param1, int param2);
	static void BPC_1Param(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName, int Param);
	static void BPC(class UObject* WorldContextObj, TEnumAsByte<EBPCTarget> TargetType, const struct FName& Name, const struct FString& FuncName);
};


// Class Client.BattleUIFilter
// 0x0010 (0x0038 - 0x0028)
class UBattleUIFilter : public UOptionalUIFilterInterface
{
public:
	TArray<struct FBattleUIFilterConfigItem>           UIFilterList;                                             // 0x0028(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BattleUIFilter");
		return pStaticClass;
	}

};


// Class Client.BLEAdapteBaseInterface
// 0x0008 (0x0030 - 0x0028)
class UBLEAdapteBaseInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEAdapteBaseInterface");
		return pStaticClass;
	}

};


// Class Client.BLEAdapteAndroidInterface
// 0x0000 (0x0030 - 0x0030)
class UBLEAdapteAndroidInterface : public UBLEAdapteBaseInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEAdapteAndroidInterface");
		return pStaticClass;
	}

};


// Class Client.BLEAdapteInterface
// 0x0000 (0x0028 - 0x0028)
class UBLEAdapteInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEAdapteInterface");
		return pStaticClass;
	}

};


// Class Client.BLEAdapteIOSInterface
// 0x0000 (0x0030 - 0x0030)
class UBLEAdapteIOSInterface : public UBLEAdapteBaseInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEAdapteIOSInterface");
		return pStaticClass;
	}

};


// Class Client.BLEConnectMgr
// 0x0010 (0x0038 - 0x0028)
class UBLEConnectMgr : public UObject
{
public:
	TScriptInterface<class UBLEAdapteInterface>        BLEAdapteInterface;                                       // 0x0028(0x0010) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEConnectMgr");
		return pStaticClass;
	}


	void SetServerIDAndString(int ID, const struct FString& ServerStr, int DeviceID, int DeviceType);
	void SetBLEResult(int Result);
	void SetBLEIdendify(const struct FString& Key);
	void Initialize();
	void HoldFunction();
	static class UBLEConnectMgr* GetInstance();
	TArray<struct FString> GetConnectedPeripherals();
	void DisconnectBLE();
	void ConnectBLE();
};


// Class Client.BLEInputMgr
// 0x0360 (0x0388 - 0x0028)
class UBLEInputMgr : public UObject
{
public:
	unsigned char                                      UnknownData00[0x360];                                     // 0x0028(0x0360) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BLEInputMgr");
		return pStaticClass;
	}


	static bool IsBLEInputEnabled();
};


// Class Client.BPBaseDataAsset
// 0x0000 (0x0030 - 0x0030)
class UBPBaseDataAsset : public UDataAsset
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BPBaseDataAsset");
		return pStaticClass;
	}

};


// Class Client.BugReporter
// 0x0088 (0x00B0 - 0x0028)
class UBugReporter : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     ReportBaseURL;                                            // 0x0030(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x70];                                      // 0x0040(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BugReporter");
		return pStaticClass;
	}


	void SendScreenShot(const struct FString& errorReason, const struct FString& errorDescription, const struct FString& ImagePath, float X, float Y, float Z);
	void SendLog(const struct FString& errorReason, const struct FString& errorDescription, float X, float Y, float Z, bool pullAll, int64_t gid);
	void ReadZipLog(const struct FString& Filename);
	void DeleteOldZip(const struct FString& logDirFull);
	bool DeleteLogZip(const struct FString& Dir);
	bool CreateZipFromDirectory(const struct FString& dirPathName, const struct FString& zipFileName, const struct FString& parentDirName, bool useProjDir);
	int CreateAllLogZipV2(const struct FString& Dir, const struct FString& Filename, uint64_t chunkSize);
	int CreateAllLogZip(const struct FString& Dir, const struct FString& Filename);
	TArray<unsigned char> CompressLog(bool pullAllLog);
};


// Class Client.BUIModule_GameBase
// 0x0038 (0x00B8 - 0x0080)
class UBUIModule_GameBase : public UBattleUIModule
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0080(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_GameBase");
		return pStaticClass;
	}


	void ReceiveProcessPrePlayerPawn(class ASTExtraPlayerCharacter* LastPlayerPawn);
	void ReceivePlayerStateInitializedPostOld(class ASTExtraPlayerState* InPlayerState, class ASTExtraPlayerState* InPlayerStateOld);
	void ReceivePlayerStateInitialized(class ASTExtraPlayerState* InPlayerState);
	void ReceivePlayerPawnInitializedPostOld(class ASTExtraPlayerCharacter* InPlayerPawn, class ASTExtraPlayerCharacter* InPlayerPawnOld);
	void ReceivePlayerPawnInitialized(class ASTExtraPlayerCharacter* InPlayerPawn);
	void ReceivePlayerControllerInitializedPostOld(class ASTExtraPlayerController* InPlayerControllerNew, class ASTExtraPlayerController* InPlayerControllerOld);
	void ReceivePlayerControllerInitialized(class ASTExtraPlayerController* InPlayerController);
	void ReceiveLocalMainCharInitialized(class ASTExtraPlayerController* InPlayerController);
	void ReceiveIngameUIRootInitialized(class ASTExtraPlayerController* InPlayerController, class UUAEUserWidget* InRootUI);
	void ReceiveGameStateCreated(class ASTExtraGameStateBase* InGameState);
	void ReceiveGameModeIDInitialized(const struct FString& InGameModeID);
	class UUserWidgetCachePool* GetUICachePool();
	class ASTExtraPlayerState* GetPlayerState();
	class ASTExtraPlayerController* GetPlayerController();
	class ASTExtraPlayerCharacter* GetPlayerCharacter();
	class ASTExtraGameStateBase* GetGameState();
	struct FString GetGameModeId();
};


// Class Client.BUIModule_Action
// 0x0060 (0x0118 - 0x00B8)
class UBUIModule_Action : public UBUIModule_GameBase
{
public:
	TMap<struct FName, struct FActionInfo>             ActionInfoList;                                           // 0x00B8(0x0050) (BlueprintVisible, ZeroConstructor)
	TWeakObjectPtr<class UVerticalBox>                 VerticalBoxPanel;                                         // 0x0108(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class AController>                  PC;                                                       // 0x0110(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_Action");
		return pStaticClass;
	}


	void StartAction(const struct FName& ActionName);
	void ShowNewActionTips();
	void EndAction(const struct FName& ActionName);
	void DeleteAction(const struct FName& ActionName);
	void CreateActionUIList();
	void CreateActionUI(const struct FActionInfo& ActionInfo);
	void AddAction(const struct FName& ActionName, const struct FString& WidgetSoftPath);
};


// Class Client.BUIModule_Activity
// 0x0010 (0x00C8 - 0x00B8)
class UBUIModule_Activity : public UBUIModule_GameBase
{
public:
	TArray<struct FActivityUICacheData>                AsyncCacheData;                                           // 0x00B8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_Activity");
		return pStaticClass;
	}


	void ShowActivityUISync(bool bShow, const struct FName& UIName, class UObject* OwnerObject);
	void ShowActivityUIAsync(bool bShow, const struct FName& UIName, class UObject* OwnerObject);
	void OnAsyncFinishShowUI(class UWidget* UI);
	bool IsUseCPPActivityUIModule();
	class USTExtraClientEventCenter* GetClientEventCenterCpp();
};


// Class Client.BUIModule_BattleField
// 0x01C0 (0x0278 - 0x00B8)
class UBUIModule_BattleField : public UBUIModule_GameBase
{
public:
	float                                              EntireMapPlayerIconScale;                                 // 0x00B8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              TeammateClickAreaScale;                                   // 0x00BC(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<uint32_t, int>                                MyCampPlayerMarkIDs;                                      // 0x00C0(0x0050) (ZeroConstructor)
	TMap<uint32_t, struct FBFPlayerMark>               EnemyCampPlayerMarkIDs;                                   // 0x0110(0x0050) (ZeroConstructor)
	TMap<int, class UUserWidget*>                      TeammateIconClickAreas;                                   // 0x0160(0x0050) (ExportObject, ZeroConstructor)
	TMap<uint32_t, int>                                CachedTeammateIndexs;                                     // 0x01B0(0x0050) (ZeroConstructor)
	int                                                PlayerMarkTypeID;                                         // 0x0200(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0204(0x0004) MISSED OFFSET
	struct FString                                     DeployClickAreaUIPath;                                    // 0x0208(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	bool                                               bAfterWaitToDeploy;                                       // 0x0218(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0219(0x0007) MISSED OFFSET
	uint64_t                                           HitEnemyMessageID;                                        // 0x0220(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<uint32_t, bool>                               CachedPlayerVisible;                                      // 0x0228(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_BattleField");
		return pStaticClass;
	}


	void UpdateTeammateIcon(const struct FBattleFieldCharacterMapItem& PlayerData);
	void UpdatePlayerMark(const struct FBattleFieldCharacterMapItem& PlayerData, int MarkInstanceID, bool bIsMyCamp, bool bUpdate);
	void UpdateOutGameTeammateClickAreas_Lua();
	void UpdateOutGameTeammateClickAreas(TArray<uint32_t> TeamamtePlayerKeys);
	void UpdateInGameTeammateClickAreas_Lua();
	void UpdateInGameTeammateClickAreas(TArray<uint32_t> TeammatePlayerKeys);
	void ShowTeammateDeathIcon(const struct FBattleFieldCharacterMapItem& PlayerData, int MarkInstanceID, bool bUpdate);
	void SetTeammateInFight(int TeammateIndex, bool bInFight);
	void SetTeammateClickArea(class UUserWidget* ClickArea, const struct FString& PlayerKey, bool bCanDeploy);
	void SetEntireMapPlayerIconScale(class UUAEUserWidget* EntireMapPlayerIcon);
	void PreUnload();
	void PostPlayerStateInitialized(class ASTExtraPlayerState* InPlayerState);
	void PostPlayerControllerInitialized(class ASTExtraPlayerController* InPlayerController);
	void OnTeammatePlayerStateChanged();
	void OnRepMyCampPlayerMarks(class ABattleFieldCampActor* BFCampActor);
	void OnRepEnemyCampPlayerMarks(class ABattleFieldCampActor* BFCampActor);
	void OnHitEnemyDataUpdated(const struct FString& MarkingPlayerKey, const struct FString& MarkedPlayerKey, class UObject* MarkingPlayerPawn, class UObject* MarkedPlayerPawn, const struct FString& Msg);
	void OnCampActorReady(class AActor* CampActor);
	bool IsTeammateInVehicle(class ASTExtraPlayerState* TeamatePS);
	bool IsSameTeam(uint32_t PlayerKey);
	void InitTeammateClickAreas(class ASTExtraPlayerState* InPlayerState);
	EMarkStatus GetPlayerMarkStatus(const struct FBattleFieldCharacterMapItem& PlayerData, bool bIsMyCamp, bool bUpdate);
	int GetNewMarkInstanceID();
	class UEntireMapWidget* GetNewEntireMap();
	void CheckAddClickArea(class UUAEUserWidget* TeammateIcon, int Index);
	void BindCampActorInReplay(class ABattleFieldCampActor* BFCampActor);
	void BindCampActorDelegates(class ABattleFieldCampActor* BFCampActor);
	void AddClickArea(class UUAEUserWidget* TeammateIcon, int Index, class UUserWidget* ClickArea);
};


// Class Client.UTClientConfig
// 0x0010 (0x0040 - 0x0030)
class UUTClientConfig : public UDataAsset
{
public:
	struct FString                                     SkinPath;                                                 // 0x0030(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UTClientConfig");
		return pStaticClass;
	}

};


// Class Client.BUIModule_ClientConfig
// 0x0018 (0x00D0 - 0x00B8)
class UBUIModule_ClientConfig : public UBUIModule_GameBase
{
public:
	class UWidgetSkinStyleManager*                     WidgetSkinStyleManager;                                   // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUAEPCUIStyleManager*                        UAEPCUIStyle;                                             // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x00C8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_ClientConfig");
		return pStaticClass;
	}


	void OnUAEUserWdigetNativeConstruct(class UUAEUserWidget* UserWidget);
};


// Class Client.BUIModule_HomeBuildListModule
// 0x0000 (0x00B8 - 0x00B8)
class UBUIModule_HomeBuildListModule : public UBUIModule_GameBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_HomeBuildListModule");
		return pStaticClass;
	}

};


// Class Client.BUIModule_HomeMallModule
// 0x0000 (0x00B8 - 0x00B8)
class UBUIModule_HomeMallModule : public UBUIModule_GameBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_HomeMallModule");
		return pStaticClass;
	}

};


// Class Client.BUIModule_HomeStorageModule
// 0x0000 (0x00B8 - 0x00B8)
class UBUIModule_HomeStorageModule : public UBUIModule_GameBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_HomeStorageModule");
		return pStaticClass;
	}

};


// Class Client.BUIModule_HunterRadar
// 0x0060 (0x0118 - 0x00B8)
class UBUIModule_HunterRadar : public UBUIModule_GameBase
{
public:
	TArray<class AActor*>                              RadarList;                                                // 0x00B8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class AActor*                                      CurrentHunterRadar;                                       // 0x00C8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              OperateDisMin;                                            // 0x00D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseOpreateDegree;                                         // 0x00D4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00D5(0x0003) MISSED OFFSET
	float                                              OpreateDegreeMin;                                         // 0x00D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OpreateDegreeMax;                                         // 0x00DC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseOpreateHeight;                                         // 0x00E0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00E1(0x0003) MISSED OFFSET
	float                                              OpreateHeightMin;                                         // 0x00E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OpreateHeightMax;                                         // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	struct FString                                     UIName;                                                   // 0x00F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class ASTExtraPlayerController*                    MyPlayerController;                                       // 0x0100(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TickFrequence;                                            // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bInitUI;                                                  // 0x010C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xB];                                       // 0x010D(0x000B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_HunterRadar");
		return pStaticClass;
	}


	void RemoveFromRadarList(class AActor* Radar);
	void OnUpdateCurrentHunterRadar(class AActor* Radar);
	void InitRadarUI();
	class AActor* GetFirstRadar();
	void DelayFunc();
	void AddToRadarList(class AActor* Radar);
	void AddDelayFunc(float DelayTime);
};


// Class Client.BUIModule_HunterStore
// 0x0060 (0x0118 - 0x00B8)
class UBUIModule_HunterStore : public UBUIModule_GameBase
{
public:
	TArray<class AActor*>                              StoreList;                                                // 0x00B8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class AActor*                                      CurrentHunterStore;                                       // 0x00C8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              OperateDisMin;                                            // 0x00D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseOpreateDegree;                                         // 0x00D4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00D5(0x0003) MISSED OFFSET
	float                                              OpreateDegreeMin;                                         // 0x00D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OpreateDegreeMax;                                         // 0x00DC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseOpreateHeight;                                         // 0x00E0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00E1(0x0003) MISSED OFFSET
	float                                              OpreateHeightMin;                                         // 0x00E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OpreateHeightMax;                                         // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	struct FString                                     UIName;                                                   // 0x00F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class ASTExtraPlayerController*                    MyPlayerController;                                       // 0x0100(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TickFrequence;                                            // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsStoreUIInit;                                           // 0x010C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xB];                                       // 0x010D(0x000B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_HunterStore");
		return pStaticClass;
	}


	void RemoveFromStoreList(class AActor* Store);
	void OnUpdateCurrentHunterStore(class AActor* Store);
	void InitStoreUI();
	class AActor* GetFirstStore();
	void AddToStoreList(class AActor* Store);
};


// Class Client.BUIModule_MainLocalWindow
// 0x0008 (0x00C0 - 0x00B8)
class UBUIModule_MainLocalWindow : public UBUIModule_GameBase
{
public:
	class ASTExtraPlayerController*                    MyPlayerController;                                       // 0x00B8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_MainLocalWindow");
		return pStaticClass;
	}


	void ShowTeamerKillTip();
};


// Class Client.BUIModule_OB
// 0x0010 (0x00C8 - 0x00B8)
class UBUIModule_OB : public UBUIModule_GameBase
{
public:
	class UWidgetSkinStyleManager*                     WidgetSkinStyleManager;                                   // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x00C0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_OB");
		return pStaticClass;
	}


	void OnUAEUserWdigetNativeConstruct(class UUAEUserWidget* UserWidget);
};


// Class Client.BUIModule_SimulatorModule
// 0x0020 (0x00D8 - 0x00B8)
class UBUIModule_SimulatorModule : public UBUIModule_GameBase
{
public:
	class UUAEPCUIStyleManager*                        UAEPCUIStyle;                                             // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x00C0(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_SimulatorModule");
		return pStaticClass;
	}


	void UnLoadRefWidgetStyle(class UUserRefStyle* RefStyle, TArray<class UUserWidgetStyle*> CurrentApplyStyle);
	void OnUserWidgetStyleUnLoaded(class UUserWidgetStyle* UIStyle, class APlayerController* BroadcastPC);
	void OnUserWidgetStyleLoaded(class UUserWidgetStyle* UIStyle, class APlayerController* BroadcastPC);
	void OnUAEUserWdigetNativeConstruct(class UUAEUserWidget* UserWidget);
	void LoadRefWidgetStyle(class UUserRefStyle* RefStyle, TArray<class UUserWidgetStyle*> CurrentApplyStyle);
};


// Class Client.BUIModule_Subtitle
// 0x0050 (0x0108 - 0x00B8)
class UBUIModule_Subtitle : public UBUIModule_GameBase
{
public:
	TMap<struct FString, struct FString>               SubtitleReplace;                                          // 0x00B8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_Subtitle");
		return pStaticClass;
	}

};


// Class Client.BUIModule_Team
// 0x0008 (0x00C0 - 0x00B8)
class UBUIModule_Team : public UBUIModule_GameBase
{
public:
	class ASTExtraPlayerController*                    MyPlayerController;                                       // 0x00B8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BUIModule_Team");
		return pStaticClass;
	}

};


// Class Client.BusinessHelper
// 0x0008 (0x0030 - 0x0028)
class UBusinessHelper : public UBlueprintFunctionLibrary
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.BusinessHelper");
		return pStaticClass;
	}


	static void WinMSDKLogin(int Platform);
	static class UObject* UIGetResWithPath(const struct FString& DesManagerName);
	static class ALuaClassObj* UIGetLuaManagerByName(class UUAEUserWidget* pUIClass, const struct FString& InManagerName);
	static class ALuaClassObj* UIGetLuaManager(class UUAEUserWidget* pUIClass);
	static void TryFreePCAudioDLL();
	static void TestUnCompressAndBase64(const struct FString& InStr, int InUnCompressedSize);
	static void TestNativeCrashByCrashSight();
	static int TestMaohuaCrash(const struct FString& CrashType);
	static void TestJavaCrashByCrashSight();
	static int TestJackCrash();
	static TArray<struct FString> TestFindFilesInterface(int InterfaceType, const struct FString& Dir, const struct FString& FileExtension, bool bRecursive);
	static int TestCrashInRenderingThread();
	static int TestCrashInCppFun();
	static int TestCrashInAnyThread();
	static void TestCrashByFatalLog();
	static struct FString TestCompressAndBase64(const struct FString& InStr);
	static int TestAniperCrashWithinArr(int MemPreAlloc, int NumPreAlloc, const struct FString& MemType, bool bDeleteAfterCreate, bool bDeleteAsync, int SecWaitBeforeDelete);
	static int TestAniperCrash(int MemPreAlloc, const struct FString& MemType, bool bLogout, bool bDeleteAfterCreate);
	static void StartObjectHash();
	static void SetUserValueCrashSight(const struct FString& Key, const struct FString& Value);
	static void SetUserSceneTagCrashSight(const struct FString& SceneTag);
	static void SetUserIdCrashSight(const struct FString& UserId);
	static void SetUploadLogPath(const struct FString& LogPath);
	static void SetUGCMapId(const struct FString& KeyStr, const struct FString& ValueStr);
	static void SetMobileUGCMapId(const struct FString& KeyStr, const struct FString& ValueStr);
	static void SetCatchMultiSignal(bool bEnable);
	static void SetBuglyReport(const struct FString& Key, const struct FString& Value);
	static struct FString SaveRTToPNG(class UTextureRenderTarget* rt, const struct FString& relPngFile, bool bRevertAlpha);
	static void ReportStuck(int ThreadId, int MaxChecks, int CheckInterval, int DumpNativeType, struct FString* Message, struct FString* ExtraInfo, struct FString* NameStr, struct FString* AttachPath);
	static void ReportLogInfo(const struct FString& MsgType, const struct FString& Msg);
	static void ReportExceptionCrashSight(int Type, const struct FString& ExceptionName, const struct FString& ExceptionMsg, const struct FString& ExceptionStack, TMap<struct FString, struct FString> ExtInfo, bool bDumpNativeStack, const struct FString& ExceptionFile, bool bNeedConvertExceptionFilePath);
	static struct FString ReplaceUnicode(const struct FString& UnicodeString);
	static void PrintFdList();
	static void PrintCppStackAlways();
	static void PrintCppStack();
	static void PrintCallStacks();
	static void OutputCurLLMStat(const struct FString& Label);
	static void MemoryFuzzingTest();
	static void MarkStat(const struct FString& MarkStatName);
	static uint64_t MachPortToTID(uint32_t MachPort);
	static void LogInfoCrashSight(int Level, const struct FString& TagValue, const struct FString& LogValue);
	static bool IsWithWINMSDKV5();
	static bool IsWithWINMSDK();
	static bool IsSavedFileExist(const struct FString& FilePath);
	static bool IsNewDeleteMismatch();
	static bool IsDeviceRooted();
	void HandleReportExceptionCrashSight(const struct FString& ExceptionName, const struct FString& ExceptionMsg);
	static class UUAEUserWidget* GetWidgetByName(class UUAEUserWidget* pUIClass, const struct FString& InManagerName, const struct FString& InWidgtName);
	static float GetTime();
	static int64_t GetRealMemory();
	static TArray<struct FString> GetMountedPakFiles();
	static struct FString GetMobileBasePath(const struct FString& InPath, bool InCreateDir);
	static uint32_t GetGameThreadId();
	static int GetFdLimit();
	static int GetFdCount();
	static class UUAEDataTable* GetDataTable(const struct FString& TableName);
	static int GetCurrentNetworkState();
	static struct FString GetCrashSightDeviceID();
	static class UWidget* GetChildByName(class UUserWidget* pParent, const struct FString& Name);
	static struct FString GetBuglyReportMsg();
	static struct FString GetBuglyReportByKey(const struct FString& Key);
	static void EntrySubMapCrashSight(const struct FString& MapId);
	static void EntryMobileSubMapCrashSight(const struct FString& MapId);
	static void DumpProcFile(const struct FString& ProcFile);
	static void DrawWidgetsToRT(class UTextureRenderTarget2D* rt, class UWidget* Widget, const struct FVector2D& DrawSize, float Scale);
	static int DisplayCallStack();
	static bool DeleteSavedFile(const struct FString& FilePath);
	static void DebugBreak();
	static void CompareStat(const struct FString& MarkStatName);
	static void BroadCastMSG(class UFrontendHUD* FrontendHUD, const struct FString& DesManagerName, const struct FString& Msg);
	static void AttemptRotationToDeviceOrientation();
	static struct FString AsaGetToken();
	static void AsaGetAdAttribution(bool bCheckType);
	static bool AsaAdserviceAvailable();
};


// Class Client.TestHUD
// 0x0000 (0x05D0 - 0x05D0)
class ATestHUD : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TestHUD");
		return pStaticClass;
	}


	void TestFunctionNOParam();
	float TestFunctionBP_LUA();
	float TestFunctionBP();
	float Function_LUA_Call();
	float Function_Lua();
	float Function_CPlus_Call();
	float Function_CPlus();
	float Function_BP_CPP();
	float Function_BP_Call_LUA();
	float Function_BP_Call_CPP();
	float Function_BP_Call_CPlus();
	float Function_BP_Call();
	float Function_BP();
};


// Class Client.IntlHelper
// 0x0000 (0x0028 - 0x0028)
class UIntlHelper : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.IntlHelper");
		return pStaticClass;
	}


	static void OnSwitchLanguage();
	static struct FString GetLocalizationStringWithID(int ID);
	static struct FString GetLocalizationString(const struct FString& Key);
	static struct FString GetLocalizationBattleStringWithID(int ID);
};


// Class Client.CaptureWidget
// 0x00E0 (0x0260 - 0x0180)
class UCaptureWidget : public UWidget
{
public:
	class UTextureRenderTarget2D*                      RenderTarget;                                             // 0x0180(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPixelFormat>                          RtFormat;                                                 // 0x0188(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Capturing;                                                // 0x0189(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x018A(0x0002) MISSED OFFSET
	struct FMargin                                     MarginOffset;                                             // 0x018C(0x0010) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x019C(0x0004) MISSED OFFSET
	class UMaterialInterface*                          Material;                                                 // 0x01A0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x20];                                      // 0x01A8(0x0020) MISSED OFFSET
	struct FSlateBrush                                 ImageBrush;                                               // 0x01C8(0x0078)
	class UMaterialInstanceDynamic*                    DynamicMaterial;                                          // 0x0240(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x18];                                      // 0x0248(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.CaptureWidget");
		return pStaticClass;
	}

};


// Class Client.ClientNetInterface
// 0x0000 (0x0028 - 0x0028)
class UClientNetInterface : public UNetInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ClientNetInterface");
		return pStaticClass;
	}

};


// Class Client.COSDownloadManager
// 0x0090 (0x00B8 - 0x0028)
class UCOSDownloadManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnResStatusUpdated;                                       // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x80];                                      // 0x0038(0x0080) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.COSDownloadManager");
		return pStaticClass;
	}


	void UpdateRes(const struct FString& SystemKey, const struct FString& InUrl, const struct FString& InResId, const struct FString& InSaveFilename, int InTargetSize, const struct FString& InResServerHash, const struct FString& InResServerVer);
	bool UninstallRes(const struct FString& SystemKey, const struct FString& InResId);
	void StopUpdate(const struct FString& SystemKey, const struct FString& InResId);
	void StopAllUpdate();
	bool SaveDiffVerToLocal(const struct FString& SystemKey, const struct FString& InResId);
	void OnUnzipFinished(const struct FString& SystemKey, const struct FString& InResId, bool bSuccess);
	void OnMergePakFinished(const struct FString& SystemKey, const struct FString& InResId, int RetCode);
	void OnCheckHashFinished(const struct FString& SystemKey, const struct FString& InResId, const struct FString& InHash, bool bNotifyError);
	bool IsUpdating(const struct FString& SystemKey, const struct FString& InResId);
	bool IsResNeedUpdate(const struct FString& SystemKey, const struct FString& InResId, const struct FString& InResServerVer);
	bool IsMerging(const struct FString& SystemKey, const struct FString& InResId);
	struct FString GetResVerOnlyFromLocal(const struct FString& SystemKey, const struct FString& InResId);
	ECOSResourceUpdateType GetResUpdateType(const struct FString& SystemKey, const struct FString& InResId, const struct FString& InResDiffVer, const struct FString& InResServerVer);
	ECOSResourceType GetResType(const struct FString& SystemKey, const struct FString& InResId);
	struct FString GetResLocalVer(const struct FString& SystemKey, const struct FString& InResId);
	struct FString GetResLocalHash(const struct FString& SystemKey, const struct FString& InResId);
	struct FCOSResourceInfo GetResInfo(const struct FString& SystemKey, const struct FString& InResId);
	TMap<struct FString, struct FString> GetLocalResVersions(bool IsForCE);
	struct FString GetCurrentBaseDirectionary();
	void DiffUpdateRes(const struct FString& SystemKey, const struct FString& InUrl, const struct FString& InResId, const struct FString& InSaveFilename, int InDiffPakSize, const struct FString& InDiffMD5, const struct FString& InDiffVer, const struct FString& InDiffPakName);
	bool DeleteRes(const struct FString& SystemKey, const struct FString& InResId);
	bool CheckRes(const struct FString& SystemKey, const struct FString& InResId, int InResType, const struct FString& InResName, const struct FString& InResServerHash, const struct FString& InResServerVer);
};


// Class Client.CustomMapManager
// 0x00F8 (0x0120 - 0x0028)
class UCustomMapManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnMapStatusUpdated;                                       // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xE8];                                      // 0x0038(0x00E8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.CustomMapManager");
		return pStaticClass;
	}


	void UpdateMap(const struct FString& InUrl, const struct FString& InMapId, const struct FString& InSaveFilename, int InTargetSize, const struct FString& InMapServerHash, const struct FString& InMapServerVer);
	int UnmountMaps();
	bool UnmountMap(const struct FString& InMapId);
	bool UninstallMap(const struct FString& InMapId);
	void StopUpdate(const struct FString& InMapId);
	void StopAllUpdate();
	void SetUGCMountPriority(int Priority);
	void SetMountInUGCList(int InUGCList);
	bool SaveDiffVerToLocal(const struct FString& InMapId);
	void OnUnzipFinished(const struct FString& InMapId, bool bSuccess);
	void OnMergePakFinished(const struct FString& InMapId, int RetCode);
	void OnCheckHashFinished(const struct FString& InMapId, const struct FString& InHash, bool bNotifyError);
	int MountMaps();
	bool MountMap(const struct FString& InMapId);
	void MarkPendingMount(const struct FString& InMapId);
	bool IsUpdating(const struct FString& InMapId);
	bool IsMerging(const struct FString& InMapId);
	bool IsMapNeedUpdate(const struct FString& InMapId, const struct FString& InMapServerVer);
	struct FString GetMapVerOnlyFromLocal(const struct FString& InMapId);
	EMapUpdateType GetMapUpdateType(const struct FString& InMapId, const struct FString& InMapDiffVer, const struct FString& InMapServerVer);
	struct FString GetMapLocalVer(const struct FString& InMapId);
	struct FString GetMapLocalHash(const struct FString& InMapId);
	TMap<struct FString, struct FString> GetLocalMapVersions();
	TMap<struct FString, int> GetLocalMapSize(TArray<struct FString> InMapIdList);
	struct FString GetLastMountMapId();
	struct FString GetLastMountId();
	int GetBaseOnMapID();
	void ForceSetMountIdByMapIdForAutoRunTest(const struct FString& InMapId, const struct FString& InMountId, const struct FString& InVersion);
	void DiffUpdateMap(const struct FString& InUrl, const struct FString& InMapId, const struct FString& InSaveFilename, int InDiffPakSize, const struct FString& InDiffMD5, const struct FString& InDiffVer, const struct FString& InDiffPakName);
	bool DeleteMap(const struct FString& InMapId);
	void ClearPendingMount();
	bool CheckMap(const struct FString& InMapId, const struct FString& InMapPakName, const struct FString& InMapServerHash, const struct FString& InMountId, const struct FString& InMapServerVer);
};


// Class Client.DeviceControllerComponent
// 0x0058 (0x0180 - 0x0128)
class UDeviceControllerComponent : public UActorComponent
{
public:
	EDeviceVisibilityStrategy                          VisibilityStategy;                                        // 0x0128(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0129(0x0003) MISSED OFFSET
	int                                                DeviceGradeLevelSplit;                                    // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0130(0x0050) UNKNOWN PROPERTY: SetProperty Client.DeviceControllerComponent.DeviceModelArray

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DeviceControllerComponent");
		return pStaticClass;
	}

};


// Class Client.DownloadManager
// 0x0098 (0x00C0 - 0x0028)
class UDownloadManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnDownloadStatusUpdated;                                  // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDownloadCompleted;                                      // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x78];                                      // 0x0048(0x0078) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DownloadManager");
		return pStaticClass;
	}


	void Tick(float DeltaTime);
	void StopAllDownloads();
	bool StartDownload(int TaskID);
	void Shutdown();
	void SetMaxConcurrentTasks(int MaxCount);
	bool ResumeDownload(int TaskID);
	void PauseDownload(int TaskID);
	bool IsTaskDownloading(int TaskID);
	void Init();
	struct FString GetTaskStatusDesc();
	int GetTaskStatus(int TaskID);
	int GetTaskSpeed(int TaskID);
	float GetTaskProgress(int TaskID);
	int GetActiveTaskCount();
	void CancelDownload(int TaskID);
	int AddDownloadTask(const struct FString& URL, const struct FString& SaveDirectory, const struct FString& SaveFilename, int64_t TargetSize);
	int AddAndStartDownloadTask(const struct FString& URL, const struct FString& SaveDirectory, const struct FString& SaveFilename, int64_t TargetSize);
};


// Class Client.DragDropTextBox
// 0x0000 (0x09E0 - 0x09E0)
class UDragDropTextBox : public UEditableTextBox
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DragDropTextBox");
		return pStaticClass;
	}

};


// Class Client.WST_DynaExtSlotDataMap
// 0x0050 (0x0078 - 0x0028)
class UWST_DynaExtSlotDataMap : public UWigetSkinType
{
public:
	TMap<struct FString, struct FDynaExtSlotData>      DynamicChildMap;                                          // 0x0028(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WST_DynaExtSlotDataMap");
		return pStaticClass;
	}

};


// Class Client.WST_DynaPreviewSkinMap
// 0x0050 (0x0078 - 0x0028)
class UWST_DynaPreviewSkinMap : public UWigetSkinType
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) UNKNOWN PROPERTY: MapProperty Client.WST_DynaPreviewSkinMap.PreviewSkinMap

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WST_DynaPreviewSkinMap");
		return pStaticClass;
	}

};


// Class Client.DynaCanvasPanel
// 0x01B0 (0x0368 - 0x01B8)
class UDynaCanvasPanel : public UCanvasPanel
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x01B8(0x0008) MISSED OFFSET
	TMap<struct FString, struct FDynaExtSlotData>      DynamicChildMap;                                          // 0x01C0(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0210(0x0050) UNKNOWN PROPERTY: MapProperty Client.DynaCanvasPanel.PreviewSkinMap
	bool                                               EnableEditPCParam;                                        // 0x0260(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               PreviewPCParam;                                           // 0x0261(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UsePCParam;                                               // 0x0262(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x0263(0x0005) MISSED OFFSET
	TMap<struct FString, struct FDynaExtSlotData>      PCDynamicChildMap;                                        // 0x0268(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData03[0x50];                                      // 0x02B8(0x0050) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnCreateDynaWidget;                                       // 0x0308(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData04[0x50];                                      // 0x0318(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DynaCanvasPanel");
		return pStaticClass;
	}


	void SetDynaWidgetVisibility(const struct FString& dynaWidgetName, ESlateVisibility dynaWidgetVisibility);
	void SetAllDynaWidgetVisibility(ESlateVisibility dynaWidgetVisibility);
	class UUserWidget* ReplaceDynaWidgetClass(const struct FString& dynaWidgetName, const struct FString& newWidgetClassPath, bool isCreateNew);
	void RemoveDynamicWidget(const struct FString& dynaWidgetName);
	void OnCreateDynaWidget__DelegateSignature(class UUserWidget* Widget, const struct FString& dynaWidgetName);
	bool IsCreated(const struct FString& dynaWidgetName);
	class UUserWidget* GetDynaWidgetNew(const struct FString& dynaWidgetName, bool notCreate, bool notShow);
	class UUserWidget* GetDynaWidget(const struct FString& dynaWidgetName, bool notCreate);
	TMap<struct FString, struct FDynaExtSlotData> GetDynamicChildMap();
	struct FString GetChildClassPath(const struct FString& dynaWidgetName);
	void ClearAllAsyncLoad();
	void CancelAsyncLoad(const struct FString& dynaWidgetName);
	void AsyncLoad(const struct FString& dynaWidgetName, bool ModifyVisibilityAfterLoad, ESlateVisibility VisibilityAfterLoad);
};


// Class Client.WST_DynaHBoxSlotDataMap
// 0x0050 (0x0078 - 0x0028)
class UWST_DynaHBoxSlotDataMap : public UWigetSkinType
{
public:
	TMap<struct FString, struct FDynaHBoxSlotData>     DynaChildMap;                                             // 0x0028(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WST_DynaHBoxSlotDataMap");
		return pStaticClass;
	}

};


// Class Client.DynaHorizontalBox
// 0x00C0 (0x0278 - 0x01B8)
class UDynaHorizontalBox : public UHorizontalBox
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x01B8(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnCreateDynaWidget;                                       // 0x01C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FString, struct FDynaHBoxSlotData>     DynaChildMap;                                             // 0x01D0(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x58];                                      // 0x0220(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DynaHorizontalBox");
		return pStaticClass;
	}


	void SetDynaWidgetVisibility(const struct FString& dynaWidgetName, ESlateVisibility dynaWidgetVisibility);
	void SetAllDynaWidgetVisibility(ESlateVisibility dynaWidgetVisibility);
	class UUserWidget* ReplaceDynaWidgetClass(const struct FString& dynaWidgetName, const struct FString& newWidgetClassPath, bool isCreateNew);
	void RemoveDynamicWidget(const struct FString& dynaWidgetName);
	void OnCreateDynaWidget__DelegateSignature(class UUserWidget* Widget, const struct FString& dynaWidgetName);
	bool IsCreated(const struct FString& dynaWidgetName);
	class UUserWidget* GetDynaWidget(const struct FString& dynaWidgetName, bool notCreate);
};


// Class Client.WST_DynaVBoxSlotDataMap
// 0x0050 (0x0078 - 0x0028)
class UWST_DynaVBoxSlotDataMap : public UWigetSkinType
{
public:
	TMap<struct FString, struct FDynaVBoxSlotData>     DynaChildMap;                                             // 0x0028(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WST_DynaVBoxSlotDataMap");
		return pStaticClass;
	}

};


// Class Client.DynaVerticalBox
// 0x00C0 (0x0278 - 0x01B8)
class UDynaVerticalBox : public UVerticalBox
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x01B8(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnCreateDynaWidget;                                       // 0x01C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FString, struct FDynaVBoxSlotData>     DynaChildMap;                                             // 0x01D0(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x58];                                      // 0x0220(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.DynaVerticalBox");
		return pStaticClass;
	}


	void SetDynaWidgetVisibility(const struct FString& dynaWidgetName, ESlateVisibility dynaWidgetVisibility);
	void SetAllDynaWidgetVisibility(ESlateVisibility dynaWidgetVisibility);
	class UUserWidget* ReplaceDynaWidgetClass(const struct FString& dynaWidgetName, const struct FString& newWidgetClassPath, bool isCreateNew);
	void RemoveDynamicWidget(const struct FString& dynaWidgetName);
	void OnCreateDynaWidget__DelegateSignature(class UUserWidget* Widget, const struct FString& dynaWidgetName);
	bool IsCreated(const struct FString& dynaWidgetName);
	class UUserWidget* GetDynaWidget(const struct FString& dynaWidgetName, bool notCreate);
};


// Class Client.ESCapturerInterface
// 0x0020 (0x0048 - 0x0028)
class UESCapturerInterface : public UObject
{
public:
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ESCapturerInterface");
		return pStaticClass;
	}


	void UpdateStartParams(const struct FString& Params);
	void SetGameFrontendHUD(class UGameFrontendHUD* InHUD);
	void ReAuthDouyin();
	void Init(const struct FString& Params);
	class UGameFrontendHUD* GetGameFrontendHUD();
	void GetDouyinToken();
	void GetBroadcastingStatus();
	void Fire(const struct FString& Params);
	void Finish(const struct FString& Params);
	void Download();
	bool Available();
};


// Class Client.GalleryPickerInterface
// 0x0010 (0x0038 - 0x0028)
class UGalleryPickerInterface : public UObject
{
public:
	class UTexture2D*                                  Texture;                                                  // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGameFrontendHUD*                            _GameFrontendHUD;                                         // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GalleryPickerInterface");
		return pStaticClass;
	}


	static void OnGalleryPickerStartNew();
	static void OnGalleryPickerStart();
	void OnGalleryPickerCallback(const struct FString& FilePath, const struct FString& fileType);
	static class UGalleryPickerInterface* GetInstance();
};


// Class Client.GameBackendUtils
// 0x0008 (0x0038 - 0x0030)
class UGameBackendUtils : public UBackendUtils
{
public:
	class UUAETableManager*                            TableManager;                                             // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameBackendUtils");
		return pStaticClass;
	}


	class UUAETableManager* GetTableManager();
	class UUAELoadedClassManager* GetLoadedClassManager();
};


// Class Client.GameBackendHUD
// 0x0000 (0x0060 - 0x0060)
class UGameBackendHUD : public UBackendHUD
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameBackendHUD");
		return pStaticClass;
	}


	class UGameBackendUtils* GetUtils();
	static class UGameBackendHUD* GetInstance();
	class UGameFrontendHUD* GetFirstGameFrontendHUD(class UObject* WorldContextObject);
};


// Class Client.GameBattleHUD
// 0x0090 (0x0120 - 0x0090)
class UGameBattleHUD : public UBattleHUD
{
public:
	struct FString                                     ModeName;                                                 // 0x0090(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x70];                                      // 0x00A0(0x0070) MISSED OFFSET
	class UUserWidgetCachePool*                        UICachePool;                                              // 0x0110(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0118(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameBattleHUD");
		return pStaticClass;
	}


	void OnRepGameModeID();
	void OnIngameUIInitialized();
	void OnDynamicUILoaded(const struct FName& UIClassName);
	void NotifyBackwardUIShow(const struct FName& UIClassName);
	void InitViewOffset();
	class UUserWidgetCachePool* GetUICachePool();
	class ASTExtraPlayerState* GetPlayerState();
	class ASTExtraPlayerCharacter* GetPlayerPawn();
	class ASTExtraPlayerController* GetPlayerController();
	class ASTExtraGameStateBase* GetGameState();
};


// Class Client.GameBusinessManager
// 0x0090 (0x02F0 - 0x0260)
class UGameBusinessManager : public ULogicManagerBase
{
public:
	TArray<struct FGameWidgetConfig>                   WidgetConfigList;                                         // 0x0260(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x70];                                      // 0x0270(0x0070) MISSED OFFSET
	class ALuaClassObj*                                LuaObject;                                                // 0x02E0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x02E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameBusinessManager");
		return pStaticClass;
	}


	class UUAEUserWidget* GetWidgetFromName(const struct FString& WidgetName);
	class UUAEUserWidget* GetWidget(int Index);
	class ALuaClassObj* GetLuaObject();
	class UGameFrontendHUD* GetGameFrontendHUD();
	class UUAEUserWidget* CreateDynamicSingleWidget(const struct FName& GameStatus, const struct FString& WidgetName);
};


// Class Client.GameFrontendHUD
// 0x0CB0 (0x0ED0 - 0x0220)
class UGameFrontendHUD : public UFrontendHUD
{
public:
	struct FScriptMulticastDelegate                    OnFinishModifyUserSettings;                               // 0x0220(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0230(0x0010) MISSED OFFSET
	TMap<struct FName, struct FString>                 GameStatusMap;                                            // 0x0240(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0290(0x0008) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x0290(0x0050) UNKNOWN PROPERTY: SetProperty Client.GameFrontendHUD.TestMarkNameSet
	unsigned char                                      UnknownData03[0x50];                                      // 0x02E8(0x0050) UNKNOWN PROPERTY: SetProperty Client.GameFrontendHUD.UploadLogSet
	unsigned char                                      UnknownData04[0x8];                                       // 0x0338(0x0008) MISSED OFFSET
	class UBasicPCReleasePure*                         PCReleasePure;                                            // 0x0340(0x0008) (ZeroConstructor, IsPlainOldData)
	class UCustomHotSpotManager*                       CustomHotSpotManager;                                     // 0x0348(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class ULobbyWinReleaseMgr*                         LobbyWinReleaseMgr;                                       // 0x0350(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGVoiceInterface*                            GVoice;                                                   // 0x0358(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               DisableGVoice;                                            // 0x0360(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0361(0x0007) MISSED OFFSET
	class ULocalSettingManager*                        SettingManager;                                           // 0x0368(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FName, class UProperty*>               SaveGamePropertyMap;                                      // 0x0370(0x0050) (ZeroConstructor)
	class UHttpHelper*                                 HttpHelper;                                               // 0x03C0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               isInFighting;                                             // 0x03C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x03C9(0x0003) MISSED OFFSET
	int                                                SubModeId;                                                // 0x03CC(0x0004) (ZeroConstructor, IsPlainOldData)
	class UUAETableSwitcher*                           TableSwitcher;                                            // 0x03D0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBugReporter*                                BugReporter;                                              // 0x03D8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGLaunchUtils*                               GLaunchUtils;                                             // 0x03E0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGDolphinUpdater*                            GDolphin;                                                 // 0x03E8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x5];                                       // 0x03F0(0x0005) MISSED OFFSET
	bool                                               bBgDownload;                                              // 0x03F5(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bBgDownloadExternal;                                      // 0x03F6(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x1];                                       // 0x03F7(0x0001) MISSED OFFSET
	TArray<struct FString>                             pufferPakFileList;                                        // 0x03F8(0x0010) (ZeroConstructor)
	class UGPufferUpdater*                             GPuffer;                                                  // 0x0408(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, class UGPufferUpdater*>                  PufferUpdaterPool;                                        // 0x0410(0x0050) (ZeroConstructor)
	TMap<int, class UGPufferUpdater*>                  PufferUpdaterPoolCopy;                                    // 0x0460(0x0050) (ZeroConstructor)
	class UCustomMapManager*                           CustomMapManager;                                         // 0x04B0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UResourceDownloadManager*                    ResourceManager;                                          // 0x04B8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCActorLuaManager*                         UGCActorLuaManager;                                       // 0x04C0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UReplayManager*                              ReplayManager;                                            // 0x04C8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UDownloadManager*                            DownloadManager;                                          // 0x04D0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UCOSDownloadManager*                         COSDownloadManager;                                       // 0x04D8(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bSendCrashSightUrlToWeChatBot;                            // 0x04E0(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x04E1(0x0007) MISSED OFFSET
	struct FString                                     WecomName;                                                // 0x04E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData10[0x10];                                      // 0x04F8(0x0010) MISSED OFFSET
	struct FName                                       UnrealNetworkStatus;                                      // 0x0508(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x18];                                      // 0x0510(0x0018) MISSED OFFSET
	float                                              UnrealNetworkConnectingTimer;                             // 0x0528(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x8];                                       // 0x052C(0x0008) MISSED OFFSET
	float                                              UnrealNetworkConnectingDetectInterval;                    // 0x0534(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              UnrealNetworkRecoverableLostDetectInterval;               // 0x0538(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              UnrealNetworkLostAckDetectInterval;                       // 0x053C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData13[0x22];                                      // 0x0540(0x0022) MISSED OFFSET
	int16_t                                            DetectUnrealNetworkHistoryMax;                            // 0x0562(0x0002) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x0564(0x0002) MISSED OFFSET
	int16_t                                            DetectUnrealNetworkHistoryForExtraIPMax;                  // 0x0566(0x0002) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData15[0x60];                                      // 0x0568(0x0060) MISSED OFFSET
	struct FString                                     CachedRemoteHost;                                         // 0x05C8(0x0010) (ZeroConstructor)
	int                                                CachedMagicPort;                                          // 0x05D8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x164];                                     // 0x05DC(0x0164) MISSED OFFSET
	float                                              UnrealNetworkConnectingTime;                              // 0x0740(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData17[0x44];                                      // 0x0744(0x0044) MISSED OFFSET
	class ULuaStateWrapper*                            LuaStateWrapper;                                          // 0x0788(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     ScriptBPRelativeDir;                                      // 0x0790(0x0010) (ZeroConstructor, Config)
	bool                                               bLuaUseLobbyEnv;                                          // 0x07A0(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bReleaseGameSettingAfterUpdate;                           // 0x07A1(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bPrintObjListAfterShutdownLua;                            // 0x07A2(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData18[0x5];                                       // 0x07A3(0x0005) MISSED OFFSET
	TArray<struct FString>                             DisableSMStreamingMaps;                                   // 0x07A8(0x0010) (ZeroConstructor, Config)
	struct FString                                     ScriptRelativeDir;                                        // 0x07B8(0x0010) (ZeroConstructor, Config)
	bool                                               bWaitForGameRunningForLua;                                // 0x07C8(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData19[0x7];                                       // 0x07C9(0x0007) MISSED OFFSET
	struct FString                                     InGameLuaDir;                                             // 0x07D0(0x0010) (ZeroConstructor, Config)
	struct FString                                     LuaEntryPath;                                             // 0x07E0(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             PreloadLuaDirList;                                        // 0x07F0(0x0010) (ZeroConstructor, Config)
	struct FString                                     LuaCSVDir;                                                // 0x0800(0x0010) (ZeroConstructor, Config)
	struct FString                                     LuaUMGDir;                                                // 0x0810(0x0010) (ZeroConstructor, Config)
	float                                              LuaTickTime;                                              // 0x0820(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bCallLuaTick;                                             // 0x0824(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bDisableMNAOnGameAccelerator;                             // 0x0825(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData20[0x2];                                       // 0x0826(0x0002) MISSED OFFSET
	struct FString                                     ZoneID;                                                   // 0x0828(0x0010) (ZeroConstructor)
	struct FGCloudLoginAccountInfo                     loginAccountInfo;                                         // 0x0838(0x0058)
	unsigned char                                      UnknownData21[0x8];                                       // 0x0890(0x0008) MISSED OFFSET
	struct FString                                     UGC_OfferID_IOS;                                          // 0x0898(0x0010) (ZeroConstructor, Config)
	struct FString                                     UGC_OfferID_Anroid;                                       // 0x08A8(0x0010) (ZeroConstructor, Config)
	struct FString                                     UGC_OfferID_OpenHarmony;                                  // 0x08B8(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData22[0x58];                                      // 0x08C8(0x0058) MISSED OFFSET
	struct FGCloudLoginAccountInfo                     onTimeloginAccountInfo;                                   // 0x0920(0x0058)
	struct FScriptMulticastDelegate                    MidasPayDelegate_Other;                                   // 0x0978(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              TApmTickReportTime;                                       // 0x0988(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              TGPATickReportTime;                                       // 0x098C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	class UTssManager*                                 TssMgr;                                                   // 0x0990(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGCloudMidasManager*                         midasManager;                                             // 0x0998(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bIsCutdownSettingQuality : 1;                             // 0x09A0(0x0001)
	unsigned char                                      UnknownData23[0x77];                                      // 0x09A1(0x0077) MISSED OFFSET
	uint64_t                                           GameID;                                                   // 0x0A18(0x0008) (ZeroConstructor, Config, IsPlainOldData)
	struct FString                                     GameKey;                                                  // 0x0A20(0x0010) (ZeroConstructor, Config)
	struct FString                                     QQAppid;                                                  // 0x0A30(0x0010) (ZeroConstructor, Config)
	struct FString                                     WXAppid;                                                  // 0x0A40(0x0010) (ZeroConstructor, Config)
	uint64_t                                           GameId_CE;                                                // 0x0A50(0x0008) (ZeroConstructor, Config, IsPlainOldData)
	struct FString                                     GameKey_CE;                                               // 0x0A58(0x0010) (ZeroConstructor, Config)
	struct FString                                     QQAppid_CE;                                               // 0x0A68(0x0010) (ZeroConstructor, Config)
	struct FString                                     WXAppid_CE;                                               // 0x0A78(0x0010) (ZeroConstructor, Config)
	struct FString                                     payEnvironment;                                           // 0x0A88(0x0010) (ZeroConstructor, Config)
	struct FString                                     OfferID_IOS;                                              // 0x0A98(0x0010) (ZeroConstructor, Config)
	struct FString                                     OfferID_Anroid;                                           // 0x0AA8(0x0010) (ZeroConstructor, Config)
	struct FString                                     OfferID_OpenHarmony;                                      // 0x0AB8(0x0010) (ZeroConstructor, Config)
	bool                                               bWatchingDetailBtnOpen;                                   // 0x0AC8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData24[0x7];                                       // 0x0AC9(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    UIStackChangeDelegate;                                    // 0x0AD0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UIStackPopBottomDelegate;                                 // 0x0AE0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    LoadingScreenVisibilityChanged;                           // 0x0AF0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UIStackRecoverDelegate;                                   // 0x0B00(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    MidasPayDelegate;                                         // 0x0B10(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FString>                             ListToPrintRefs;                                          // 0x0B20(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             BeforeUpdate;                                             // 0x0B30(0x0010) (BlueprintVisible, ZeroConstructor, Config)
	bool                                               CheckNotGCAsset;                                          // 0x0B40(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               PrintObjCompareList;                                      // 0x0B41(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bSurportReupdate;                                         // 0x0B42(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bShowReleaseNoGCErrorMsgBox;                              // 0x0B43(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bPrintObjListBeforeReinit;                                // 0x0B44(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData25[0x3];                                       // 0x0B45(0x0003) MISSED OFFSET
	struct FString                                     SurportReupdateMapURL;                                    // 0x0B48(0x0010) (ZeroConstructor, Config)
	TArray<class UObject*>                             PersistentAssetRefs;                                      // 0x0B58(0x0010) (ZeroConstructor)
	TArray<struct FString>                             NoGCPackage;                                              // 0x0B68(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             NoGCPackageForPC;                                         // 0x0B78(0x0010) (ZeroConstructor, Config)
	TArray<struct FSoftObjectPath>                     PersistentAssetList;                                      // 0x0B88(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData26[0x1];                                       // 0x0B98(0x0001) MISSED OFFSET
	bool                                               bUseOldSendTssOpenID;                                     // 0x0B99(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData27[0x6];                                       // 0x0B9A(0x0006) MISSED OFFSET
	struct FString                                     UserSettingsClassName;                                    // 0x0BA0(0x0010) (ZeroConstructor, Config)
	struct FString                                     ReplayUserSettingsClassName;                              // 0x0BB0(0x0010) (ZeroConstructor, Config)
	class UClass*                                      UserSettingsClass;                                        // 0x0BC0(0x0008) (ZeroConstructor, IsPlainOldData)
	class USaveGame*                                   UserSettings;                                             // 0x0BC8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     UIElemSettingClassName;                                   // 0x0BD0(0x0010) (ZeroConstructor, Config)
	TArray<struct FCustomSettingSaveGame>              CustomSettingSaveGames;                                   // 0x0BE0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData28[0x68];                                      // 0x0BF0(0x0068) MISSED OFFSET
	class UImageDownloader*                            ImageDownloaderInGame;                                    // 0x0C58(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                FpsForWindowClient;                                       // 0x0C60(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                FpsForWindowClientReplay;                                 // 0x0C64(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData29[0x8];                                       // 0x0C68(0x0008) MISSED OFFSET
	TArray<struct FNativeHUDTickContainer>             NativeHUDTickList;                                        // 0x0C70(0x0010) (ZeroConstructor)
	bool                                               IsNativeHUDTickLock;                                      // 0x0C80(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsShutDown;                                               // 0x0C81(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData30[0x2];                                       // 0x0C82(0x0002) MISSED OFFSET
	int                                                NativeHUDTickIndex;                                       // 0x0C84(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData31[0x10];                                      // 0x0C88(0x0010) MISSED OFFSET
	TArray<struct FSoftObjectPath>                     LobbyPreloadAssets;                                       // 0x0C98(0x0010) (ZeroConstructor, Config)
	bool                                               bEnableLobbyPreloadAsset;                                 // 0x0CA8(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bEnablePreloadAssetFromFighting;                          // 0x0CA9(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData32[0x6];                                       // 0x0CAA(0x0006) MISSED OFFSET
	TArray<struct FString>                             AllowFlushPaths;                                          // 0x0CB0(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             AllowFlushGameModes;                                      // 0x0CC0(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             AllowMissings;                                            // 0x0CD0(0x0010) (ZeroConstructor, Config)
	bool                                               ReportFlushLoading;                                       // 0x0CE0(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               ReportMissingFile;                                        // 0x0CE1(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               ReporObjectArrayGrow;                                     // 0x0CE2(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               LowMemoryCloseMNA;                                        // 0x0CE3(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	int                                                LowMemoryAndroidLimitGB;                                  // 0x0CE4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                LowMemoryIOSLimitGB;                                      // 0x0CE8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData33[0x4];                                       // 0x0CEC(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnUICreatedDelegate;                                      // 0x0CF0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUIDestroyDelegate;                                      // 0x0D00(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUIShowDelegate;                                         // 0x0D10(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUIHideDelegate;                                         // 0x0D20(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBackwardUIListHide;                                     // 0x0D30(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBackwardUIShow;                                         // 0x0D40(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBackwardUICreate;                                       // 0x0D50(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAKAudioRestartDelegate;                                 // 0x0D60(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAKAudioDeviceUpdatedDelegate;                           // 0x0D70(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAKAudioDeviceLostDelegate;                              // 0x0D80(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGameLanguageChanged;                                    // 0x0D90(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnBattleBeginPlayDelegate;                                // 0x0DA0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData34[0x58];                                      // 0x0DB0(0x0058) MISSED OFFSET
	class UGameOverrider*                              GameOverrider;                                            // 0x0E08(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     TableFlyTreeStr;                                          // 0x0E10(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData35[0x28];                                      // 0x0E20(0x0028) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnSingleConditionReady;                                   // 0x0E48(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAllConditionReady;                                      // 0x0E58(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData36[0x68];                                      // 0x0E68(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameFrontendHUD");
		return pStaticClass;
	}


	bool UseStartupLevel();
	void UpdateMidasPF(const struct FString& Pf, const struct FString& PfKey);
	void UpdateAccountInfoByLua(int loginChannel, const struct FString& OpenID, const struct FString& PayToken, const struct FString& Pf, const struct FString& PfKey);
	void UnserializeSaveGameProperties(TArray<struct FPropertySerialize> PropertyData);
	void UGCHandleSubLevelConfig(bool bLoad);
	TArray<struct FString> UGCGetMultiModeConfig();
	void TryPreLoadLobbyAsset(TArray<struct FSoftObjectPath> InAssetPathList, int AndroidMemoryLimit, int IOSMemoryLimit);
	void ToggleTGPAPingCheck(bool bIsOpen);
	void TestSRP(const struct FString& resPath);
	void TestScreenshot();
	void TestPrintGUObjectArray(const struct FString& Filename, const struct FString& RefName, int PrintLevel, bool bOnlyGCedObjects);
	void TestPrintCustomNoGC();
	void TestMountPak(const struct FString& PakName, bool bMount);
	void TestMissingFile(TArray<struct FString> FileNameList);
	void TestMissing(const struct FString& resPath);
	void TestLoadNoGCPackages();
	struct FString TestExecFunc(const struct FString& CmdStr, const struct FString& ExtralStr1, const struct FString& ExtralStr2);
	void TestBoundFunction();
	bool SurportReupdate();
	void StopCheckMissingFilesByExe();
	void StopCheckItemTable();
	void StartPufferPreDownloadTask(TArray<struct FString> FileNameList, TArray<struct FString> Md5List, TArray<int64_t> FileSizeList);
	bool StartGrayUpdate();
	void StartCheckMissingFilesByExe();
	void ShutdownUnrealNetwork(const struct FString& Reason);
	void ShutdownAllPufferUpdaterAsync();
	void ShutdownAllPufferUpdater();
	bool ShouldWatchingDetailBtnOpen();
	void SetZoneID(const struct FString& midasZoneId);
	void SetUserInfo(const struct FString& ChannelId, const struct FString& OpenID);
	void SetSPID(const struct FString& SpecialId);
	void SetPufferPakFileList(TArray<struct FString> pakFileList);
	void SetPayEnvironment(const struct FString& payEnvironment);
	void SetPayEnable_Other(bool IsEnable);
	void SetLuaFullGCDisabled(bool bNewDisable);
	void SetLanguage(const struct FString& lang);
	void SetIsEnableOnTimeToken_Other(bool IsEnable);
	void SetGameStatusMap(TMap<struct FName, struct FString> InGameStatusMap);
	void SetCheckPakFileRes(uint32_t InKey, const struct FString& InDesc);
	void SetCheckIfNeedRegisterPay_Other(const struct FString& offerId, bool isNeed);
	void SetCharmViewParam(bool AllowViewCharmInfoInRank);
	void SetBLEDisableInfo(bool bDisable, TArray<int> BlackList);
	void SetBgDownload(bool Value);
	TArray<struct FPropertySerialize> SerializeSaveGameProperties(TArray<struct FString> Properties);
	void SendCrashSightUrlToWeChatBot();
	int SendAceData_LuaState();
	void SaveNogcInfoToFile(TArray<struct FString> Content, const struct FString& Filename, bool ForceWrite);
	void RetryDownload();
	void ResetUserSettings();
	void ResetIslandShowNicknameValue(bool flag);
	void ReportGVoiceToDS();
	void ReportGameInfoToXpcall(const struct FString& InfoType, const struct FString& InMsg, const struct FString& CallStack, const struct FString& OpenIDStr, bool bLuaNotCheck);
	void ReportGameInfoToBuglyWithFile(const struct FString& InfoType, const struct FString& InMsg, const struct FString& CallStack, const struct FString& AttachFile);
	void ReportGameInfoToBugly(const struct FString& InfoType, const struct FString& InMsg, const struct FString& CallStack);
	static void ReportCrashSight(int Type, const struct FString& Name, const struct FString& Msg, const struct FString& Stack, TMap<struct FString, struct FString> InfoMap, bool bNativeStack);
	void ReloadSettingPropertyMap();
	void ReleaseLobbyWinReleaseMgr();
	void ReleaseLobbyPreloadAsset();
	void ReInitLuaStateWrapper();
	void ReInitialize();
	void RegisterUserSettingsDelegate_Int(const struct FString& PropertyName, const struct FScriptDelegate& Delegate);
	void RegisterUserSettingsDelegate_Float(const struct FString& PropertyName, const struct FScriptDelegate& Delegate);
	void RegisterUserSettingsDelegate_Enum(const struct FString& PropertyName, const struct FScriptDelegate& Delegate);
	void RegisterUserSettingsDelegate_Bool(const struct FString& PropertyName, const struct FScriptDelegate& Delegate);
	void RegisterUserSettingsDelegate(const struct FScriptDelegate& Delegate);
	void RegisterPay_Other(const struct FString& offerId, const struct FString& midasZoneId, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void RegisterPay(const struct FString& useGetTransactionInfoSwitch);
	bool RegisterLuaSystemLibrary();
	void RefreshAccountRecord();
	int RecvSignature_LuaState();
	void PrintFName();
	static void PostUdpToTGPAForMatch(const struct FString& Host, int Port, int freq, int Count, int Interval, int Timeout, const struct FString& Content, bool bIsStart);
	static void PostUdpToTGPA(const struct FString& Host, int Port, int Count, int Interval, int Timeout, const struct FString& Content);
	void PostSavedFileToTGPA(const struct FString& DirPath, const struct FString& FilePath);
	static void PostPingToTGPA(const struct FString& Host, int Count, int Interval, int Timeout, const struct FString& Content);
	static void PostGameStatusToTGPASMap(const struct FString& OpenID, const struct FString& RoleID, const struct FString& appid, const struct FString& PlatID, const struct FString& appver, const struct FString& srcver, bool firstLogin);
	void PostFileToTGPA(const struct FString& ExtraStr, const struct FString& FilePath);
	void Pay_Other(const struct FString& offerId, const struct FString& midasZoneId, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void OnWebviewNotify(const struct FWebviewInfoWrapper& webviewinfo);
	void OnSettingInterfaceClosed();
	void OnRefreshAccountInfo(bool Result, int InChannel, const struct FString& InOpenId);
	int OnRecvAceData_LuaState();
	void OnReceiveGameModeID();
	void OnQuickLoginNotify(const struct FWakeupInfoWrapper& wakeupinfo);
	void OnQueryMyInfoNotify();
	void OnNearByPersonInfoNotify();
	void OnMidasPayNeedLogin_Other();
	void OnMidasPayNeedLogin();
	void OnMidasPayDelegate_Other(const struct FString& offerId, const struct FString& midasZoneId, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void OnMidasPayDelegate(int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void OnMidasPayCallBack_Other(const struct FAPPayResponseInfo& Info);
	void OnMidasPayCallBack(const struct FAPPayResponseInfo& Info);
	void OnMidasLauchMpInfoCallBack_Other(int resultCode, const struct FString& resultString);
	void OnMidasLauchMpInfoCallBack(int resultCode, const struct FString& resultString);
	void OnMidasInitCallBack_Other(const struct FString& Result);
	void OnMidasInitCallBack(const struct FString& Result);
	void OnLocationInfoNotify(const struct FLocationInfoWrapper& locationInfo);
	void OnJSCallback(const struct FString& Info);
	void OnInGameEventNotified(TEnumAsByte<EGamePawnEvent> gEvent);
	void OnHttpImgResponse(class UTexture2D* Texture, class UImageDownloader* Downloader);
	void OnHandleClassFieldAccessDenied(const struct FName& InClassName, const struct FName& InFieldName);
	void OnGroupNotify(const struct FGroupInfoWrapper& groupInfo);
	void OnGISSingleConditionReady(const struct FString& InCondition);
	void OnGISAllConditionReady(const struct FString& ConfigName);
	void OnGenQRImgNotify(int Ret, int Size, const struct FString& ImgPath);
	void OnFlushEnd();
	void OnFlushBegin();
	void OnDirectGroupNotify(const struct FGroupInfoWrapper& groupInfo);
	struct FString OnCrashMessageNotify();
	void OnAccountLoginInfoNotify(int Result, const struct FGCloudLoginAccountInfo& Info);
	void OnAccessTokenRefreshNotify(int Result, const struct FString& OpenID, const struct FString& OpenKey);
	void NotifyUpdateFinalFinished(int ErrorCode);
	void NotifyBackwardUIShow(const struct FName& BackwardUIName);
	void NotifyBackwardUICreate(const struct FName& BackwardUIName);
	void MidasPay_Other(const struct FString& offerId, const struct FString& midasZoneId, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	void MidasPay(int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	void MidasMonthPay_Other(struct FAPMonthPayInfo* Info);
	void MidasMonthPay(const struct FAPMonthPayInfo& Info);
	void MidasGoodsPay_Other(struct FAPGoodsPayInfo* Info);
	void MidasGoodsPay(const struct FAPGoodsPayInfo& Info);
	void MatchVersion();
	void MarkLevelLoadCompleted();
	void MarkFName();
	void LuaStopCheckMissingFiles();
	void LuaStartCheckMissingFiles();
	void LuaRecordStartCheckEnterBattle(const struct FString& Stack);
	void LuaRecordReturnToLobby(const struct FString& Stack);
	void LuaRecordPreEnterBattle(const struct FString& InPreEnterType, const struct FString& InPreEnterID);
	void LoadPauseModule();
	void LauchMpInfo_Other(const struct FString& offerId, const struct FString& midasZoneId, const struct FString& reserv, const struct FString& appExtends);
	void LauchMpInfo();
	void KillPufferPreDownloadTask();
	bool IsUseAllNewIngameUI();
	bool IsSuspendTicking();
	bool IsPayEnable();
	bool IsOpenOnTimeToken();
	int IsNetBarMachine(const struct FString& InOpenId, int InLoginChannel);
	bool IsMNAEnable();
	bool IsLowMemoryDevice();
	bool IsLobbyWinReleaseMgrInited();
	void InitWinReleasePure(const struct FName& WinReleasePureBPPath);
	void InitTableSwitcher(const struct FName& TableSwitchBPPath);
	void InitMidasManager();
	void InitLuaStateWrapper();
	void InitLobbyWinReleaseMgr(const struct FName& LobbyWinReleaseMgrBPPath);
	void InitIIGWAsyn(const struct FString& InOpenId, const struct FString& InToken, int InLoginChannel, int InZoneID);
	struct FString InitIIGW(const struct FString& InOpenId, const struct FString& InToken, int InLoginChannel, int InZoneID);
	class UCustomHotSpotManager* InitCustomHotSpotManager();
	void InitApMac();
	struct FString HandleUQMCrashCallBack();
	void HandleQuitGameReportToCrashSight();
	void HandlePreCompileComplete(int PrecompileSuccessCount, int AsyncPrecompileCount, bool bExit);
	void HandlePermissionCallBack(int RequestCode, const struct FString& PermissionName, bool bGranted);
	void HandleGameAcceleratorInit(int resultCode);
	void HandleBlueToothBufferError();
	void HandleANRDetectCallBack();
	class USaveGame* GetUserSettings();
	class UGDolphinUpdater* GetUpdater();
	TArray<struct FString> GetSkinListFromPaths(TArray<struct FString> InResPaths, bool InNeedAutoLoad);
	struct FCacheLobbyPCSkinInfo GetSkinCfgInfo(class UUserWidget* UserWidget);
	class ULocalSettingManager* GetSettingManager();
	class UResourceDownloadManager* GetResourceDownloadManager();
	struct FString GetReportID(int IDMask);
	class UReplayManager* GetReplayManager();
	class UGPufferUpdater* GetPufferUpdater();
	TArray<struct FString> GetPufferPakFileList();
	struct FString GetPlayerKeyStr();
	struct FString GetPCExtraInfo_UploadWhenCrash();
	class UGCloudMidasManager* GetMidasManager();
	class ULuaStateWrapper* GetLuaStateWrapper();
	int GetLuaGCOverrideStepPause();
	uint32_t GetKeyToString(const struct FString& Str);
	class APlayerController* GetIngameWorldFirstPlayerController(class UObject* WorldContext);
	void GetImportChain(const struct FString& Filename);
	class UHttpHelper* GetHttpHelper();
	class UGVoiceInterface* GetGVoiceInterface();
	class UDownloadManager* GetDownloadManager();
	struct FString GetDeviceInfo(const struct FString& DeviceInfoName);
	int GetDetailNetInfoFromGCloud();
	class USaveGame* GetCustomSetting(const struct FString& InSlotName);
	class UCustomMapManager* GetCustomMapManager();
	TArray<int> GetCurrentActivePufferInstanceIDs();
	class UCOSDownloadManager* GetCOSDownloadManager();
	class UBugReporter* GetBugReporter();
	struct FString GetBigWorldIDStr();
	bool GetBgDownload();
	struct FString GetBattleIDHexStr();
	int GetBarID(const struct FString& DllPath);
	TArray<struct FString> GetAllNOGCAssetObj(TArray<struct FString> BeforeUpdateObj);
	TArray<struct FString> GetAllNoGCAsset();
	TArray<struct FString> GetAllAssetObjBeforeFullGC();
	void FinishModifyUserSettings();
	void DoClientLuaUrl(const struct FString& UrlStr);
	void DoClientLuaString(const struct FString& LuaString);
	void CreateLogicManager(const struct FString& Filename);
	void CreateLobbyEnv();
	int CountFNameMemory();
	static struct FString ConvertTMap2JsonStr(TMap<struct FString, struct FString> MapData);
	void ConditionalInitTableSwitcher(const struct FName& TableSwitchBPPath);
	void CompareNoGCAssetList(TArray<struct FString> AssetsBase, TArray<struct FString> AssetsNow);
	void CompareFName();
	void CollectAssetBefore(bool CollectFile);
	void CollectAssetAfter(bool CollectFile);
	static struct FString ClipboardPaste();
	static void ClipboardCopy(const struct FString& Text);
	void ClearUIElemSettings();
	void ClearLobbyEnv();
	void CheckPufferEnd();
	ECheckPakStateType CheckPakFileState(const struct FString& InPakName);
	void CheckLocalizationLanguage();
	bool CheckIfNeedRegisterPay_Other(const struct FString& offerId);
	bool CheckIfNeedRegisterPay(int loginChannel, const struct FString& OpenID, const struct FString& PayToken, const struct FString& Pf, const struct FString& PfKey, int replaceValue);
	void CheckAddedNoGCAssetObj(TArray<struct FString> DataBase, TArray<struct FString> AfterUpdateNoGC);
	void CallLuaTableFunctionUGC(const struct FString& TableName, const struct FString& FunctionName, const struct FString& Title, const struct FString& Content, int Level);
	struct FString CallLuaTableFunctionRetString(const struct FString& TableName, const struct FString& FunctionName);
	bool CallLuaTableFunctionRetBool(const struct FString& TableName, const struct FString& FunctionName);
	void CallLuaTableFunctionPlus(const struct FString& TableName, const struct FString& FunctionName, const struct FString& Paramters);
	void CallLuaTableFunction(const struct FString& TableName, const struct FString& FunctionName);
	void CallLuaFullGC();
	void CallGlobalScriptFunctionIfExist(const struct FString& InFunctionName);
	void CallGlobalScriptFunction(const struct FString& InFunctionName);
	void BroadcastUIOperationType(EFUIOperationType OperationType, const struct FName& UIName, const struct FString& BlueprintPathName, class UUAEUserWidget* UIWidget);
	void BroadcastBigWorldPakStateChange(bool bMount, const struct FString& InMountId);
	void BroadcastBackwardUIListHide(TArray<struct FName> BackwardUINameList);
	void BindLobbySkinMappingDelegate();
	void BeginModifyUserSettings();
	void AddWidgetToViewport(class UUAEUserWidget* Widget, int ZOrder);
	void AddCustomSetting(const struct FString& InSlotName, class USaveGame* InSaveGame);
	int AceInitAceSync();
	void AceInitAceAsync();
	int AceClientLogout();
	int AceClientLogin(const struct FString& OpenID, uint32_t AccountType, uint32_t WorldID, const struct FString& LoginTicket);
};


// Class Client.GameFrontendUtils
// 0x0000 (0x03B0 - 0x03B0)
class UGameFrontendUtils : public UFrontendUtils
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameFrontendUtils");
		return pStaticClass;
	}

};


// Class Client.GameJoyInterface
// 0x0058 (0x0080 - 0x0028)
class UGameJoyInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x40];                                      // 0x0040(0x0040) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameJoyInterface");
		return pStaticClass;
	}


	void StopManualRecorder();
	void StartMomentsRecording();
	void StartManualRecorder();
	void ShowVideoListDialog();
	void SetVideoQuality(int Quality);
	void SetSwitchOn(bool isOn);
	void SetMomentRecordSwitchOn(bool isOn);
	void SetCurrentRecorderPosition(float X, float Y);
	void SetAudioSource(bool mic);
	void RefreshMSDKTicket(const struct FString& appid, const struct FString& OpenID, int Platform, const struct FString& accessToken);
	void OnVideoShare(int Status);
	void OnShowVideoPlayer(int isShow);
	void OnRecordingStart(int Status);
	void OnRecordingEnd(int64_t Duration);
	void OnManualRecordingStart(int Status);
	void OnCheckSDKPermission(bool isSuccess);
	void OnCheckSDKFeature(int sdkFeatureInt);
	void MarkReturnBattleAfterKillProcess();
	bool IsSDKFeatureSupport();
	bool isRecordingMoments();
	bool IsOK();
	bool IsMomentRecordOK();
	bool IfReEnterBattle();
	bool IfGoBackground();
	int GetServerTimeSec();
	static class UGameJoyInterface* GetInstance();
	int64_t GetDSTimeReallyReocrd();
	float GetDsServerTime();
	int GetCurrentVideoShareChannel();
	void GenerateMomentsVideoNew(TArray<struct FTimeStamp> collectionTimeStamps1, TArray<struct FTimeStamp> collectionTimeStamps2, TArray<struct FTimeStamp> collectionTimeStamps3, TMap<struct FString, struct FString> ExtraInfo);
	void GenerateMomentsVideo(TArray<struct FTimeStamp> shortVideosTimeStampList, TArray<struct FTimeStamp> largeVideosTimeStampList, const struct FString& Title, TMap<struct FString, struct FString> ExtraInfo);
	void EndMomentsRecording(bool needEndCallback);
	void EnableBgmMix(bool Enable);
	void CloseVideoListDialog();
	void CloseGenerateMomentsVideoDialog();
	void ClearMomentsVideo();
};


// Class Client.GameOverrider
// 0x0070 (0x0098 - 0x0028)
class UGameOverrider : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class ASTExtraPlayerController*                    CacheController;                                          // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	class UGameInstance*                               OwnerGameInstance;                                        // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FConsoleVar>                         ConsoleVars;                                              // 0x0048(0x0010) (ZeroConstructor)
	TArray<struct FString>                             WorkOnMaps;                                               // 0x0058(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET
	TArray<struct FMapSetting>                         MapSettings;                                              // 0x0070(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData02[0x18];                                      // 0x0080(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GameOverrider");
		return pStaticClass;
	}


	void OnSpectatorChange();
};


// Class Client.GDolphinUpdater
// 0x02A8 (0x02D0 - 0x0028)
class UGDolphinUpdater : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET
	bool                                               bForceReInit;                                             // 0x0078(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0079(0x0007) MISSED OFFSET
	struct FString                                     AppStoreUrl;                                              // 0x0080(0x0010) (ZeroConstructor, Config)
	bool                                               Disable;                                                  // 0x0090(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               EnableApkDiffUpdate;                                      // 0x0091(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0092(0x0006) MISSED OFFSET
	struct FString                                     UpdateUrl;                                                // 0x0098(0x0010) (ZeroConstructor, Config)
	struct FString                                     UpdateUrl_CE;                                             // 0x00A8(0x0010) (ZeroConstructor, Config)
	struct FString                                     PreUpdateUrl;                                             // 0x00B8(0x0010) (ZeroConstructor, Config)
	struct FString                                     PreUpdateUrl_CE;                                          // 0x00C8(0x0010) (ZeroConstructor, Config)
	uint32_t                                           UpdateChannel;                                            // 0x00D8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelIOS;                                         // 0x00DC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelIOS_CE;                                      // 0x00E0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelAndroid;                                     // 0x00E4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelAndroid_CE;                                  // 0x00E8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelOpenHarmony;                                 // 0x00EC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelOpenHarmony_CE;                              // 0x00F0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelIOS_PVRTC;                                   // 0x00F4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelIOS_PVRTC_CE;                                // 0x00F8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           UpdateChannelIOS_PVRTC_Shipping;                          // 0x00FC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               PreUpdate;                                                // 0x0100(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0101(0x0007) MISSED OFFSET
	struct FString                                     UpdateInfoPath;                                           // 0x0108(0x0010) (ZeroConstructor, Config)
	bool                                               OpenDebugLog;                                             // 0x0118(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               CheckMap;                                                 // 0x0119(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bNeedFirstExtract;                                        // 0x011A(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData04[0x5];                                       // 0x011B(0x0005) MISSED OFFSET
	TArray<struct FString>                             FirstExtractFileList;                                     // 0x0120(0x0010) (ZeroConstructor, Config)
	bool                                               EnableCDNGetVersion;                                      // 0x0130(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0131(0x0003) MISSED OFFSET
	uint32_t                                           VersionGetMode;                                           // 0x0134(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	struct FString                                     Pre_CDNVersionUrl;                                        // 0x0138(0x0010) (ZeroConstructor, Config)
	struct FString                                     CDNVersionUrl;                                            // 0x0148(0x0010) (ZeroConstructor, Config)
	bool                                               EnableIOSBgDownload;                                      // 0x0158(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               EnableSelectP2PDownEngine;                                // 0x0159(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x015A(0x0006) MISSED OFFSET
	TArray<struct FString>                             pakFilesNeedCheckedByDolphin;                             // 0x0160(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData07[0x110];                                     // 0x0170(0x0110) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0280(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x48];                                      // 0x0288(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GDolphinUpdater");
		return pStaticClass;
	}


	void TriggerUpdate(bool AppUpdate, bool checkSource);
	void StartAppUpdate();
	void SetImmEnablePcdnP2P(bool bEnabled);
	void SetEnablePcdnP2P(bool Enable);
	void SetDolphinPredownloadPath(const struct FString& preDownloadPath);
	void SetCurlBufferSize(int msize);
	void SetCheckMap(bool CheckMap);
	int MountExtraPak(TArray<struct FString> InToMountPakFileFullNameList);
	void KillPakMountThread();
	bool IsUpdating();
	bool IsGrayUpdate();
	bool IsExamine();
	void Install();
	TArray<struct FString> GetSkipMountPakKeyWordList();
	struct FString GetPufferPredownloadJsonConfig();
	uint64_t GetPcdnTransferBytes();
	static int GetInitChannelID();
	struct FString GetDolphinPredownloadPath();
	int GetCurStage(float* Percent, int* GetCurVal, int* GetMaxVal);
	float GetCurrentPcdnSharingRatio();
	float GetCurrentPcdnP2PSharingRatio();
	void FinishUpdate();
	void DynamicAdjustDolphinSystemParameter(int Key, const struct FString& Value);
	void ContinueUpdate();
	bool CheckIfPakInSkipMountList(const struct FString& InToCheckPakFullPath, TArray<struct FString> InSkipMountPakKeyWordList);
	void CancelUpdate();
	void CancelResUpdate();
	void CancelAppUpdate();
};


// Class Client.GCloudNotice
// 0x0050 (0x0078 - 0x0028)
class UGCloudNotice : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GCloudNotice");
		return pStaticClass;
	}


	TArray<struct FNoticeInfo> GetNotice(const struct FString& Scene);
	static class UGCloudNotice* GetInstance();
	void ClearNotice();
	void AddNotice(const struct FString& Scene, const struct FNoticeInfo& Info);
};


// Class Client.GPufferUpdater
// 0x0248 (0x0270 - 0x0028)
class UGPufferUpdater : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0040(0x0008) MISSED OFFSET
	bool                                               DisablePuffer;                                            // 0x0048(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               PufferPreUpdate;                                          // 0x0049(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x004A(0x0006) MISSED OFFSET
	struct FString                                     PrePufferServerUrl;                                       // 0x0050(0x0010) (ZeroConstructor, Config)
	struct FString                                     PufferServerUrl;                                          // 0x0060(0x0010) (ZeroConstructor, Config)
	uint32_t                                           PufferProductId;                                          // 0x0070(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           PufferProductIdAndroid;                                   // 0x0074(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           PufferProductIdIOS;                                       // 0x0078(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           PufferProductIdIOSDev;                                    // 0x007C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           PufferProductId5S;                                        // 0x0080(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	struct FString                                     PufferDownloadDir;                                        // 0x0088(0x0010) (ZeroConstructor, Config)
	struct FString                                     PufferEifsDir1;                                           // 0x0098(0x0010) (ZeroConstructor, Config)
	struct FString                                     PufferEifsDir2;                                           // 0x00A8(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData04[0x1B8];                                     // 0x00B8(0x01B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GPufferUpdater");
		return pStaticClass;
	}


	bool UnmountPak(const struct FString& pakFileFullPath);
	bool StopTask(uint64_t TaskID);
	int StopMergeBinDiff(int resID);
	int StopCheckPakFileMD5(int resID);
	void SetImmEnablePcdnP2P(bool bEnabled);
	bool SetImmDLPollingTime(int ImmDLPollingTime);
	bool SetFileStatus(const struct FString& FilePath, int Status, struct FString* md5);
	static void SetDolphinParam(int PufferUpdateType, int PufferDolphinProductId, const struct FString& DolphinAppVersion, const struct FString& DolphinResVersion);
	int ReturnPufferTempCacheFiles_LuaState();
	int ReturnLocalFiles_LuaState();
	void ResumePufferUpdater();
	uint64_t RequestFile(const struct FString& FilePath, bool ForceUpdate);
	bool RemoveFile(const struct FString& FilePath);
	bool RemountPakFiles(const struct FString& downloadDir, const struct FString& PakPrefix);
	struct FString ReadFile(const struct FString& Filename);
	void PausePufferUpdater();
	int PatchPakFileFromBinDiff(const struct FString& InPakFilenameOld, const struct FString& InPakFilenameDiff, const struct FString& InPakFileNew, bool bGenerateRecoredFile, bool bFast, const struct FString& Key, const struct FString& IV);
	int MoveFile(const struct FString& fromPath, const struct FString& toPath);
	bool MountPak(const struct FString& pakFileFullPath, uint32_t pakOrder);
	int MergeBinDiffStart(int resID, const struct FString& InPakFilenameOld, const struct FString& InPakFilenameDiff, const struct FString& InPakFileNew, bool bGenerateRecoredFile, bool bFast, int pufferInstanceID, const struct FString& Key, const struct FString& IV);
	void MergeBinDiffReturn(int resID, int ErrorCode, int pufferInstanceID);
	bool IsInitSuccess();
	bool IsFileReady(const struct FString& FilePath);
	bool IsFileIdValid(const struct FString& FilePath);
	bool IsFileExist(const struct FString& Filename, const struct FString& Extension);
	int GetPufferInstanceID();
	struct FString GetPufferDownloadPath();
	uint64_t GetPcdnTransferBytes();
	uint32_t GetInitErrorCode();
	uint32_t GetFileSizeCompressed(const struct FString& FilePath);
	float GetFileSize(const struct FString& Filename);
	uint32_t GetDownloadedSize(const struct FString& FilePath);
	float GetCurrentPcdnSharingRatio();
	float GetCurrentPcdnP2PSharingRatio();
	void DynamicAdjustPufferSystemParameter(int Key, const struct FString& Value);
	bool DeleteFile(const struct FString& FileFullPath);
	int CheckPakFileStart(int resID, const struct FString& ToCheckPakFileName, int pufferInstanceID);
	void CheckPakFileReturn(int resID, const struct FString& retMD5, int pufferInstanceID);
	bool CheckBinDiffPakFileMD5(const struct FString& InPakFilenameNew, const struct FString& Extension, const struct FString& InPakFilenameNewMD5);
};


// Class Client.GLaunchUtils
// 0x0008 (0x0030 - 0x0028)
class UGLaunchUtils : public UObject
{
public:
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GLaunchUtils");
		return pStaticClass;
	}

};


// Class Client.GuideNotifyWidget
// 0x0018 (0x0820 - 0x0808)
class UGuideNotifyWidget : public UUAEUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnFrameNotify;                                            // 0x0808(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0818(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GuideNotifyWidget");
		return pStaticClass;
	}


	void MarkNextFrameNotify(int Param);
};


// Class Client.GVoiceInterface
// 0x0348 (0x0370 - 0x0028)
class UGVoiceInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    JoinRoomDelegate;                                         // 0x0030(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              lbsRadiusWerewolf;                                        // 0x0040(0x0004) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	float                                              lbsRadiusNormal;                                          // 0x0044(0x0004) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	float                                              lbsRadiusHomeland;                                        // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	bool                                               JWTSignEnable;                                            // 0x004C(0x0001) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	bool                                               isJWTTest;                                                // 0x004D(0x0001) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x004E(0x0002) MISSED OFFSET
	TArray<int>                                        InvokeWhiteList;                                          // 0x0050(0x0010) (BlueprintVisible, ZeroConstructor, Config)
	unsigned char                                      UnknownData02[0xE0];                                      // 0x0060(0x00E0) MISSED OFFSET
	bool                                               isInWerewolfMode;                                         // 0x0140(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x0141(0x0002) MISSED OFFSET
	bool                                               isInDyingState;                                           // 0x0143(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               isLiveStateBinded;                                        // 0x0144(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1B];                                      // 0x0145(0x001B) MISSED OFFSET
	float                                              VoiceInactiveLimit;                                       // 0x0160(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UsePauseWhenInactive;                                     // 0x0164(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               CallLuaWhenInactive;                                      // 0x0165(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x0166(0x0002) MISSED OFFSET
	int                                                fireWallState;                                            // 0x0168(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0xC];                                       // 0x016C(0x000C) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0178(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xB3];                                      // 0x0180(0x00B3) MISSED OFFSET
	bool                                               isNormalInterphoneEnabled;                                // 0x0233(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x16];                                      // 0x0234(0x0016) MISSED OFFSET
	bool                                               LobbyTeamMicOpen;                                         // 0x024A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IngameTeamMicOpen;                                        // 0x024B(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IngameLbsMicOpen;                                         // 0x024C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x1F];                                      // 0x024D(0x001F) MISSED OFFSET
	float                                              uncleVoiceRate;                                           // 0x026C(0x0004) (BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	bool                                               IsUnderagePlayer;                                         // 0x0270(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x27];                                      // 0x0271(0x0027) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnLbsMemberVoice;                                         // 0x0298(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTeamMemberVoice;                                        // 0x02A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<int>                                        MyTeamRoomAudienceMemberIDs;                              // 0x02B8(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     RelevantPlayer;                                           // 0x02C8(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnMemberJoinTeamRoom;                                     // 0x0318(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	TArray<struct FString>                             BigWorldPlayerUidList;                                    // 0x0328(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData11[0x38];                                      // 0x0338(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.GVoiceInterface");
		return pStaticClass;
	}


	void UploadRecordFile(bool bPermanent);
	void TryToChangeVoice();
	void TestOnMemberVoice(const struct FString& RoomName);
	int TestMic();
	bool TeamSpeakerEnable();
	bool TeamMicphoneEnable(bool checkSub);
	void SwitchMicphoneWhenCorpsMode();
	void SwitchAudioSession(bool IsOpen);
	void SwitchAudioMix(bool IsOpen);
	bool SubteamMicphoneEnable();
	void StopRecord();
	void StopPlayRecordFile();
	void StopInterphone();
	bool StartTestVoiceChanger();
	void StartRecord();
	void StartInterphone();
	void SpeechToText();
	void ShowOpenSpeakerAtFirstMsg();
	void ShowLbsNotSupportInRoomMode();
	void ShowCorpsModeCannotUseLBSVoice();
	bool ShouldShowSubteamMic();
	void SetWerewolfModeAudience(TArray<int> Members);
	void SetVolumeByRoomName(const struct FString& RoomName, int Volume);
	void SetVoiceStyle(int soundTag, float ModifiedValue, const struct FString& TagName);
	void SetVoiceMode(int Type);
	void SetVoiceInBGSwitch(bool switchOpen);
	void SetVoiceInBGNotifySwitch(bool switchOpen);
	void SetUserId(const struct FString& UID);
	void SetUseOriginResume(bool useOrigin);
	void SetUseOriginPause(bool useOrigin);
	void SetTeammateAudienceList(TArray<int> Members, bool bNeedCheck);
	void SetSubModeLbsMicSwitch(bool flag);
	void SetSpeakerVolum(float Value);
	void SetSpeakerStatus(bool flag);
	void SetShowReportVoiceSwitch(bool flag);
	void SetShouldShowSubteam(bool shouldShow);
	int SetServerInfo(const struct FString& URL);
	void SetRoomSceneState(bool useScene);
	void SetPlayerVolume(const struct FString& OpenID, int Volume);
	void SetPlayerIsUnderage();
	void SetMicphoneVolum(float Value);
	void SetMicphoneStatus(bool flag);
	void SetMainVolume(float Value);
	void SetMainSoundSwitch(bool flag);
	void SetLobbyAndInGameMicState(bool lobbyTeamMic, bool ingameTeamMic, bool ingameLbsMic);
	void SetLbsVoiceRadius(float Radius);
	void SetLBSVoiceFireWall(int fireWall);
	void SetLbsRoomEnableStatus(bool flag);
	void SetIsSkipTickSpeakDetect(bool IsSkip);
	void SetGvoiceLogState();
	void SetGvoiceJWTSign(const struct FString& jwtSign);
	void SetGameFrontendHUD(class UGameFrontendHUD* InHUD);
	void SetCurrentDownloadFieldID(const struct FString& filedId);
	void SetCivilVoiceStatusForRstt(bool flag);
	void SetChangeVoiceSwitch(bool IsOpen);
	void SetBGMVolume(float Value);
	void SetBGMSwitch(bool flag);
	void SetAutoChangeVoicerRange(bool allTime);
	int SetAudienceList(const struct FString& RoomName, TArray<int> Members, bool bNeedCheck);
	void Resume();
	void ResetWhenLogOut();
	void ResetBeforeInit();
	int ReportUncivilVoice(bool isWerewolf, bool needMsg);
	void ReportTeamRoomNameToDS();
	void ReportMicPhoneAndSpeakerStateToDS();
	void RefreshRoomStatus(bool isMic);
	void ReactiveLbsStatus();
	int QuitViceRoomScene(const struct FString& sceneName);
	int QuitViceRoom(const struct FString& room);
	void QuitUgcRoom();
	void QuitRoom_Replay(const struct FString& room);
	bool QuitRoom();
	void QuitLbsRoom(bool needReenterLbs);
	void QuitGroupRoom(bool mNeedReenter);
	void PlayRecordFile();
	void PC_ToggleSpeakerAndMicphone();
	void PC_ToggleSpeaker();
	void PC_ToggleMicphone();
	void PC_SetSoundDevice(int dType, const struct FString& DeviceName, const struct FString& DeviceID);
	void PC_GetSoundDeviceList(int dType, TArray<struct FString>* outNameList, TArray<struct FString>* outIdList);
	void PC_GetSelectedDevice(int dType, struct FString* DeviceName, struct FString* DeviceID);
	void Pause();
	void OpenVoiceChanger();
	void OpenTeamSpeakerOnly(bool ShowTips);
	int OpenTeamMicphoneOnly(bool ShowTips);
	int OpenTeamInterphone(bool ShowTips);
	int OpenSubteamMicphoneOnly(bool ShowTips);
	int OpenSubteamInterphone(bool ShowTips);
	int OpenSpeaker_Replay(bool Force);
	int OpenSpeaker_Raw();
	int OpenSpeaker(bool Force);
	void OpenMicAndSpeakerAfterJoinRoom();
	int OpenMic_Replay(bool Force);
	int OpenMic_Raw();
	int OpenMic(bool Force);
	bool OpenLocalFile(const struct FString& Filename);
	void OpenGroupSpeakerOnly(bool ShowTips);
	int OpenGroupMicphoneOnly(bool ShowTips);
	int OpenGroupInterphone();
	void OpenAllSpeaker(bool ShowTips);
	int OpenAllMicphone(bool ShowTips);
	int OpenAllInterphone(bool ShowTips);
	void OnRoomTypeChanged(const struct FString& itemtext);
	void OnPlayerStateChanged();
	void OnPlayerPawnStateChanged(const struct FString& UID, bool isBeginPlay);
	void OnPlayerLiveStateChanged();
	void OnPlayerEnterJumping();
	void OnKillClient();
	void ManualPool();
	void ManualPoll_Replay();
	void LeaveUgcSmallRoom();
	void LeaveSilenceMode();
	void LeaveHomeLand();
	void LeaveHideAndSeekMode();
	void LeaveGhostState();
	bool LbsSpeakerEnable();
	bool LbsMicphoneEnable();
	int JoinViceRoomScene(const struct FString& RoomName, const struct FString& sceneName);
	int JoinViceRoom(const struct FString& room);
	void JoinUgcRoom(const struct FString& RoomID, const struct FString& OpenID);
	void JoinRoom_Replay(const struct FString& room);
	void JoinRoom(const struct FString& room, const struct FString& UserId);
	void JoinLbsRoom(const struct FString& lbs, const struct FString& UserId);
	void JoinGroupRoom(const struct FString& groupRoom, const struct FString& UserId);
	bool IsVoiceChangerEnable();
	bool IsTeamInterphoneOpenned(bool checkSub);
	bool IsSupportLbsVoiceInRoomMode();
	bool IsSubteamInterphoneOpened();
	bool IsSpeaking();
	bool IsSpeakerOpened_Replay();
	bool IsSpeakerOpened();
	bool IsSpeakerEnabled();
	bool IsRobotEnable();
	bool IsMicOpened_Replay();
	bool IsMicOpened();
	bool IsMicEnabled();
	bool IsMemberBeForbidVoice(const struct FString& RoomName, int memberID);
	bool IsLbsInterphoneOpenned();
	bool IsInterphoneMode();
	bool IsInRobotWhiteList();
	bool IsInReportCoolDown();
	bool IsIngameNow();
	bool IsGVoiceInited_Replay();
	bool IsGroupInterphoneOpenned();
	bool IsCurUserIdBeForbidden(const struct FString& RoomName, const struct FString& UID);
	int Invoke(int Cmd, int param1, int param2);
	void InitGVoiceComponent_Replay(const struct FString& UserId);
	void InitGVoiceComponent(const struct FString& UserId);
	bool HaveTeamRoom();
	bool HaveLbsRoom();
	bool HaveGroupRoom();
	bool HasTeamRoom();
	bool HasLbsRoom();
	bool HasGroupRoom();
	bool GroupSpeakerEnable();
	bool GroupMicphoneEnable();
	bool GetVoteSilenceStatus();
	TArray<struct FVoiceRoomMemberInfo> GetVoiceRoomMemberInfo_Replay(const struct FString& room);
	TArray<struct FVoiceRoomMemberInfo> GetVoiceRoomMemberInfo(const struct FString& room, int Limit);
	float GetVoiceLength();
	struct FString GetUserIdByRoomMemberID(const struct FString& RoomName, int memberID);
	struct FString GetTeamRoomName();
	int GetSpeakerState();
	bool GetShowReportVoiceSwitch();
	int GetPlayerVolume(const struct FString& OpenID);
	struct FString GetPlayerVoiceRoom();
	int GetMicState();
	int GetMemberVoiceID();
	struct FString GetLbsRoomName();
	int GetLBSRoomMemberID();
	bool GetIsSkipTickSpeakDetect();
	bool GetIsEnableKws();
	int GetGvoiceLogState();
	int GetDeviceConnectedState();
	bool GetCurrentVoiceChangerStatus();
	struct FString GetCurrentSoundTagName();
	void GetAuthKey();
	TArray<struct FVoiceRoomMemberInfo> GetAllTeammateMicState();
	void ForbidVoiceById_Replay(const struct FString& room, int memberID, bool Enable);
	void ForbidTeammateVoiceByIdLBS(int memberID, bool IsEnable);
	void ForbidTeammateVoiceById(int memberID, bool IsEnable);
	void ForbidMemberVoiceById(const struct FString& RoomName, int memberID, bool Enable);
	bool FinishiTestVoiceChanger();
	void EnterWerewolfKilling();
	void EnterUgcSmallRoom(int smallRoomIndex);
	void EnterSilenceMode();
	void EnterHomeland();
	void EnterHideAndSeekMode();
	void EnterGhostState();
	void EndVoiceChangerRecording();
	int EnableTranslate(const struct FString& RoomName, bool Enable, int Type);
	void EnableRoomVoice(int Member, int roomType);
	void EnableRoomSpeaker_Replay(const struct FString& room, bool Enable);
	void EnableRoomMicphone_Replay(const struct FString& room, bool Enable);
	void EnableMemberVoiceByUserId(const struct FString& RoomName, const struct FString& UID, bool Enable);
	void EnableKws(bool IsEnable);
	void EnableCivilVoice(bool flag);
	void EnableBluetoothSCO(bool flag);
	void DownloadRecordFile(bool bPermanent);
	void DisableRoomVoice(int Member, int roomType);
	void CloseVoiceChanger();
	void CloseSpeakerCheck(bool Force);
	int CloseSpeaker_Replay(bool Force);
	int CloseSpeaker_Raw();
	void CloseSpeaker();
	int CloseMic_Replay(bool Force);
	int CloseMic_Raw();
	void CloseMic();
	void CloseAllSpeaker(bool ShowTips);
	void CloseAllMicphone(bool ShowTips);
	void ClearPlayerUnderageState();
	TArray<int> CheckAndAddRelevantPlayer();
	void ChangeSpeakerStateWithRoomName(const struct FString& RoomName, bool Status);
	void ChangeMicphoneStateWithRoomName(const struct FString& RoomName, bool Status);
	void BeginVoiceChangerRecording();
	void AddRelevantPlayer(int SourceMemberID, int targetMemberID);
};


// Class Client.HttpHelper
// 0x0000 (0x0028 - 0x0028)
class UHttpHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.HttpHelper");
		return pStaticClass;
	}


	void HttpGet(const struct FString& URL);
};


// Class Client.HttpRTTC
// 0x0000 (0x0028 - 0x0028)
class UHttpRTTC : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.HttpRTTC");
		return pStaticClass;
	}


	static void SetUseAstcRt(bool InUse);
	static void SetUseAstcArm(bool InUse);
	static void SetRequestTimeOut(bool InTimeOut);
	static void SetRequestLimit(int InLimit);
	static bool LoadFileToArray(const struct FString& FilePath, TArray<unsigned char>* Result);
	static bool GetUseAstcRt();
	static bool GetUseAstcArm();
	static int GetRequestLimit();
	static struct FString GetDebugString();
	static void CancelAllRequest();
};


// Class Client.IDIPRequest
// 0x0000 (0x0028 - 0x0028)
class UIDIPRequest : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.IDIPRequest");
		return pStaticClass;
	}


	void RequestIDIP();
	bool IsRequestSuccessed();
	struct FString GetStartTime(const struct FString& PakName);
	struct FString GetKey(const struct FString& PakName);
	struct FString GetIV(const struct FString& PakName);
	struct FString GetEndTime(const struct FString& PakName);
};


// Class Client.IDIPRequestFromSever
// 0x0000 (0x0028 - 0x0028)
class UIDIPRequestFromSever : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.IDIPRequestFromSever");
		return pStaticClass;
	}


	void RequestIDIP();
	bool IsRequestSuccessed();
	struct FString GetTotalPage();
	struct FString GetStartTime(const struct FString& PakName);
	struct FString GetKey(const struct FString& PakName);
	struct FString GetIV(const struct FString& PakName);
	struct FString GetErrorMessage();
	struct FString GetErrorCode();
	struct FString GetEndTime(const struct FString& PakName);
};


// Class Client.ImageDownloader
// 0x00A8 (0x00D0 - 0x0028)
class UImageDownloader : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnSuccess;                                                // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnFail;                                                   // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FString                                     FileURL;                                                  // 0x0048(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     FileSavePath;                                             // 0x0058(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     UrlHash;                                                  // 0x0068(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               InvalidImageFormat;                                       // 0x0078(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               SaveDiskFile;                                             // 0x0079(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               LoadDiskImageAsync;                                       // 0x007A(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x55];                                      // 0x007B(0x0055) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageDownloader");
		return pStaticClass;
	}


	void Start(const struct FString& URL);
	static void SetSubDirTime(int sec);
	static void SetRootDir(const struct FString& rootDir);
	static void ResetSubDirTime();
	static void ResetRootDir();
	void OnLoadImageCompleted(class UASyncLoadFileLoader* Loader, int InParam);
	static class UImageDownloader* MakeDownloaderInGame();
	static class UImageDownloader* MakeDownloader();
	void ImageDownloaderDelegate__DelegateSignature(class UTexture2D* Texture, class UImageDownloader* ImageDownloader);
	struct FString GetImageSavePath(const struct FString& URL);
	static bool CopyCacheFileFromUrl(const struct FString& UrlTo, const struct FString& UrlFrom);
};


// Class Client.ImageDownloaderV2
// 0x0050 (0x0078 - 0x0028)
class UImageDownloaderV2 : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnImageDownloadFinish;                                    // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x40];                                      // 0x0038(0x0040) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageDownloaderV2");
		return pStaticClass;
	}


	void Start(const struct FString& URL);
	void SetNeedCheckMD5(bool isNeed);
	void SetImageResolveMode(int Mode);
	static void SetDirInfo(const struct FString& Dir, int cache_size);
	void SetDir(const struct FString& Dir);
	static class UImageDownloaderV2* MakeDownloader();
	void ImageDownloadDelegate__DelegateSignature(class UTexture2D* Texture, const struct FString& URL, const struct FString& ImgPath, int ErrorCode);
};


// Class Client.ConfigDownloader
// 0x0000 (0x0028 - 0x0028)
class UConfigDownloader : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ConfigDownloader");
		return pStaticClass;
	}


	void InitOndemandPictureConfig(const struct FString& URL, const struct FString& TexturePlatform);
	void InitDynamicPictureConfig(const struct FString& URL, const struct FString& TexturePlatform);
	void InitConfig(const struct FString& URL, const struct FString& TexturePlatform);
	struct FString GetUrl(const struct FString& Key);
	struct FString GetType(const struct FString& Key);
	struct FString GetDynamicPictureUrl(const struct FString& Key);
};


// Class Client.AssetDownloaderBase
// 0x0048 (0x0070 - 0x0028)
class UAssetDownloaderBase : public UObject
{
public:
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x40];                                      // 0x0030(0x0040) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.AssetDownloaderBase");
		return pStaticClass;
	}


	void SetFileSubDir(const struct FString& InSubDir, bool InGenerateSubDir);
	bool IsConfigDownloadSucceed();
	void DownloadConfig(const struct FString& URL);
	void DownloadAsset(const struct FString& URL);
};


// Class Client.PakDownloader
// 0x0060 (0x00D0 - 0x0070)
class UPakDownloader : public UAssetDownloaderBase
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x0070(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PakDownloader");
		return pStaticClass;
	}


	void SetAfterDownloadFunctionName(const struct FString& FunctionName);
	bool IsFileDownloadSuccess(const struct FString& URL);
	bool IsAllDownloadFinished();
	struct FString GetAssetLocalPath(const struct FString& URL);
	void GetAllUrl(const struct FString& Key, TArray<struct FString>* Urls);
	void DownloadAsset(const struct FString& URL);
};


// Class Client.ImageDownloaderV3Settings
// 0x00B0 (0x00D8 - 0x0028)
class UImageDownloaderV3Settings : public UObject
{
public:
	TMap<struct FString, struct FImageDownloaderV3CacheInfo> CacheInfo;                                                // 0x0028(0x0050) (Edit, ZeroConstructor, Config)
	TArray<struct FImageDownloaderV3CacheInfo>         CacheInfo2;                                               // 0x0078(0x0010) (Edit, ZeroConstructor, Config)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0088(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageDownloaderV3Settings");
		return pStaticClass;
	}

};


// Class Client.ImageDownloaderV3
// 0x0108 (0x0130 - 0x0028)
class UImageDownloaderV3 : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnFinish;                                                 // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnFinishData;                                             // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0xE8];                                      // 0x0048(0x00E8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageDownloaderV3");
		return pStaticClass;
	}


	void Start(const struct FString& InUrl, bool bForceWeb);
	void SetVerb(const struct FString& InVerb);
	void SetTexture(class UTexture2DDynamic* InTexture);
	void SetRetryTimes(int InRetryTimes);
	void SetLoadFromDiskAsync(bool InAsync);
	void SetHeaders(TMap<struct FString, struct FString> InHeaders);
	void SetDataMode(bool InDataMode);
	void SetContent(TArray<unsigned char> InContent);
	bool SetCacheDir(const struct FString& InSubDir);
	static int Predownload(const struct FString& URL, const struct FString& InSubDir, bool bForceWeb, const struct FString& InTableName, const struct FString& InTableFunc, const struct FString& InTableParam);
	void OnFileLoadAsyncCompleted(class UASyncLoadFileLoader* InLoader, int InParam);
	static class UImageDownloaderV3* MakeDownloaderByOuter(class UObject* InOuter);
	static class UImageDownloaderV3* MakeDownloader();
	void ImageDownloadDelegate__DelegateSignature(class UTexture2DDynamic* pTexture, const struct FString& ImgPath, const struct FString& UrlPath);
	void ImageDownloadDataDelegate__DelegateSignature(const struct FString& ImgPath, const struct FString& UrlPath);
	static bool HasCacheFile(const struct FString& URL, const struct FString& InSubDir);
	class UTexture2DDynamic* GetTexture();
	static TArray<struct FString> GetCacheFileNames(const struct FString& InSubDir);
	static bool DeleteCacheFileWithKey(const struct FString& InSubDir, const struct FString& InKey);
	static void CancelPredownload(int InReq);
	void CancelDownload();
	static void CancelAllPredownload();
};


// Class Client.WST_ImageExMapLayoutData
// 0x0050 (0x0078 - 0x0028)
class UWST_ImageExMapLayoutData : public UWigetSkinType
{
public:
	TMap<struct FString, struct FAnchorData>           MapLayoutData;                                            // 0x0028(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WST_ImageExMapLayoutData");
		return pStaticClass;
	}

};


// Class Client.ImageEx
// 0x0108 (0x03F0 - 0x02E8)
class UImageEx : public UImage
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x02E8(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnFlushImageFinish;                                       // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FString, struct FAnchorData>           MapLayoutData;                                            // 0x0300(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0xA0];                                      // 0x0350(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageEx");
		return pStaticClass;
	}


	void TextureAsMaterialParam(bool InTexAsMatParam);
	static void SetWeakObjInRenderThread(bool InWeakObj);
	void SetUseRttc(bool InUseRttc);
	static void SetUseImageDownloadPredownload(bool InImageDownload);
	void SetThumbnailTargetY(int TargetY);
	void SetThumbnailTargetX(int TargetX);
	void SetThumbnailSizeOnLoad(int InThumbnailWidthOnLoad, int InThumbnailHeightOnLoad);
	void SetThumbnailSize(int InThumbnailWidth, int InThumbnailHeight);
	void SetSyncLoadAll(bool InSyncLoadAll);
	void SetRttcParams(const struct FString& InRttcParams);
	static void SetRttcDisabled();
	void SetMaterialParamName(const struct FName& InMatParamName);
	void SetMatchSize(bool InMatchSize);
	static bool SetImageWithTSoft(class UImage* InImage, bool InMatchSize, bool InAsync, bool InAsyncClearFirst);
	static bool SetImageWithPath(class UObject* InImage, const struct FString& InImagePath, bool InMatchSize, bool InAsync, bool InAsyncClearFirst);
	static bool SetImageWithFSoft(class UImage* InImage, const struct FSoftObjectPath& InSoft, bool InMatchSize, bool InAsync, bool InAsyncClearFirst);
	void SetImageSourceType(EImageExSourceType InSourceType);
	void SetImageSource(const struct FString& InImgPath);
	static void SetImageLimitSize(int InWidth, int InHeight);
	void SetForceWeb(bool InForceWeb);
	void SetForceDisk(bool InForceDisk);
	void SetDownloadRetryTimes(int InDownloadRetryTimes);
	void SetDownloadCacheDir(const struct FString& InDownloadCacheDir);
	static void SetDefaultUseRttc(bool InUseRttc);
	static void SetDefaultUseAsync(bool InUseAsync);
	static void SetDefaultSaveRttcFile(bool InSaveRttcFile);
	static void SetCopyDataInRenderThread(bool InCopyData);
	void SetAsyncLoadFromDisk(bool InAsyncLoadFromDisk);
	void SetAsyncLoad(bool InAsyncLoad);
	void SetActLayoutData(const struct FString& InActLayoutData);
	static int Predownload(const struct FString& URL, const struct FString& InSubDir, bool bForceWeb, const struct FString& InTableName, const struct FString& InTableFunc, const struct FString& InTableParam, bool bUseRttc);
	static void LogDumpCacheDyTexture();
	static bool HasCacheFile(const struct FString& URL, const struct FString& InSubDir, bool InUseRttc);
	struct FVector2D GetTextureSizeForTest();
	struct FString GetImageSource();
	static bool GetDefaultUseAsync();
	static struct FString GetCacheFilePath(const struct FString& URL, const struct FString& InSubDir);
	static TArray<struct FString> GetCacheFileNames(const struct FString& InSubDir);
	class UObject* GetBrushObject();
	void FlushImageFinishDelegate__DelegateSignature(int ErrCode, const struct FString& LocalImgPath);
	static bool FlushImageBP(class UImageEx* InImageEx, const struct FString& InUrl, const struct FString& InDownloadCacheDir, bool InMatchSize, bool bNotClearImage, bool InForceWeb, bool InSyncLoadAll, bool bUseRttc, const struct FString& InRttcParams);
	void FlushImage();
	static bool DeleteCacheFileWithHash(const struct FString& InSubDir, const struct FString& InHash);
	void ClearImageSource();
	void ClearImage();
	static void CancelPredownload(int InReq);
	static void CancelAllPredownload();
	void AddImageSource(const struct FString& InImgPath);
};


// Class Client.ImageHQ
// 0x0038 (0x0320 - 0x02E8)
class UImageHQ : public UImage
{
public:
	bool                                               UsageTips;                                                // 0x02E8(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x02E9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x02E9(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Client.ImageHQ.HighQualityImage
	int                                                DeviceLevelLimit;                                         // 0x0318(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x031C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageHQ");
		return pStaticClass;
	}

};


// Class Client.ImageHQBattle
// 0x0050 (0x0338 - 0x02E8)
class UImageHQBattle : public UImage
{
public:
	bool                                               UsageTips;                                                // 0x02E8(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x02E9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x02E9(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Client.ImageHQBattle.HighQualityImage
	int                                                DeviceLevelLimit;                                         // 0x0318(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x14];                                      // 0x031C(0x0014) MISSED OFFSET
	TEnumAsByte<ESlateBrushDrawType>                   OriginDrawAs;                                             // 0x0330(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0331(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageHQBattle");
		return pStaticClass;
	}

};


// Class Client.ImageManipulator
// 0x0058 (0x0080 - 0x0028)
class UImageManipulator : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnFinishUpload;                                           // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x48];                                      // 0x0038(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ImageManipulator");
		return pStaticClass;
	}


	void UploadImageDetail(const struct FString& InImagePath, const struct FString& InUrl, const struct FString& InVerb, TMap<struct FString, struct FString> InHeader);
	void SetUrlIsDownload(bool InUrlIsDownload);
	static void SetTimeOut(float vTimeOut);
	void SetRequestID(const struct FString& InRequestID);
	void SetDownloadUrl(const struct FString& InDownloadUrl);
	static void RequestFileOnePart(const struct FString& InRequestID, const struct FString& InFilePath, int64_t InOffset, int64_t InDataSize, const struct FString& InUrl, const struct FString& InVerb, TMap<struct FString, struct FString> InHeader, const struct FString& InTableName, const struct FString& InTableFunction, const struct FString& InTransParam);
	static void RequestContent(const struct FString& InRequestID, const struct FString& InContent, const struct FString& InUrl, const struct FString& InVerb, TMap<struct FString, struct FString> InHeader, const struct FString& InTableName, const struct FString& InTableFunction, const struct FString& InTransParam);
	static class UImageManipulator* MakeManipulator();
	static struct FString GetUrlEncode(const struct FString& Content);
	struct FString GetRequestID();
	static struct FString GetFilePartHashSha1(const struct FString& InFilePath, int64_t InOffset, int64_t InLen);
	static void CancelRequest(const struct FString& InRequestID);
	static void CancelAllRequest();
};


// Class Client.InGameUIManager
// 0x0090 (0x0380 - 0x02F0)
class UInGameUIManager : public UGameBusinessManager
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x02F0(0x0010) MISSED OFFSET
	TArray<class UClass*>                              InGameUIList;                                             // 0x0300(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0310(0x0004) MISSED OFFSET
	TWeakObjectPtr<class AUAEPlayerController>         OwningController;                                         // 0x0314(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x031C(0x0004) MISSED OFFSET
	TArray<struct FInGameWidgetData>                   MyInGameWidgetData;                                       // 0x0320(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x50];                                      // 0x0330(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.InGameUIManager");
		return pStaticClass;
	}


	void SubUIWidgetListWithMountData(TArray<struct FInGameWidgetData> InGameWidgetDataList, TArray<struct FString> GameStatusStrList, bool InPersistentUI, bool InUsedByControler, bool InOberverOnly, int inUIControlState);
	void SubUIWidgetList(TArray<struct FGameWidgetConfig> InWidgetConfigList, TArray<struct FString> GameStatusStrList, bool InPersistentUI, bool InUsedByControler, bool InOberverOnly, int inUIControlState);
	void HandleUIMessage(const struct FString& UIMessage);
	void HandleMountWidget(class UInGameUIManager* IngameManager);
	void HandleDynamicCreation();
	class UUAEUserWidget* GetWidgetFromName(const struct FString& WidgetName);
};


// Class Client.ItemCheckUIModule_GameBase
// 0x0048 (0x0100 - 0x00B8)
class UItemCheckUIModule_GameBase : public UBUIModule_GameBase
{
public:
	TArray<class AActor*>                              ActorList;                                                // 0x00B8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class AActor*                                      CurrentAotor;                                             // 0x00C8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              OperateDisMin;                                            // 0x00D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00D4(0x0004) MISSED OFFSET
	struct FString                                     UIName;                                                   // 0x00D8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class ASTExtraPlayerController*                    MyPlayerController;                                       // 0x00E8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TickFrequence;                                            // 0x00F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsUIInit;                                                // 0x00F4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xB];                                       // 0x00F5(0x000B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ItemCheckUIModule_GameBase");
		return pStaticClass;
	}


	void UpdateCurrentActor(class AActor* Actor);
	void RemoveActorFromList(class AActor* Actor);
	void CheckCondition(class AActor* InfectItem, class ASTExtraPlayerController* PC);
	void AddActorToList(class AActor* Actor);
};


// Class Client.KeepGameLiveInterface
// 0x0000 (0x0028 - 0x0028)
class UKeepGameLiveInterface : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.KeepGameLiveInterface");
		return pStaticClass;
	}


	void UpdateBackgroundProgress(const struct FString& vTitle, const struct FString& vText, const struct FString& vName, float Progress);
	void StopKeepLiveService();
	void StartKeepLiveService(const struct FString& vTitle, const struct FString& vText, const struct FString& vName);
	static class UKeepGameLiveInterface* GetInstance();
};


// Class Client.LiveBroadcast
// 0x0010 (0x0038 - 0x0028)
class ULiveBroadcast : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LiveBroadcast");
		return pStaticClass;
	}


	void SetFullScreen(bool FullScreen);
	void OpenLiveBroadcast(const struct FString& URL, float Margin);
	static class ULiveBroadcast* GetInstance();
	void CloseWebView();
	void C2JSetIndex(int Index);
};


// Class Client.LoadTexture
// 0x0000 (0x0028 - 0x0028)
class ULoadTexture : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LoadTexture");
		return pStaticClass;
	}


	static void PreLoadTextureToCache();
	static class UTexture2D* LoadTexture2D(const struct FString& ImagePath, bool* IsValid, int* OutWidth, int* OutHeight);
	static class UTexture2D* GetTexture2DFromDiskWithCached(const struct FString& InFileName);
	static class UTexture2D* GetTexture2DFromDiskFile(const struct FString& FilePath);
	static class UTexture2D* GetTexture2DFromDiskAdvance(const struct FString& InFileName, bool WithCache);
	static class UTexture2DDynamic* GetTexture2DDynamicFromDisk(const struct FString& FilePath);
	static struct FVector2D GetLocalPictureResolution(const struct FString& InFileName, int BuffSize);
	static void GetCustomTeammatePicPaths(TArray<struct FString>* PicPaths);
	static void GetCustomLogoPaths(TArray<struct FString>* LogoPaths);
	static void ClearCachedTexture2D();
};


// Class Client.LoadTextureAsyncLoader
// 0x0038 (0x00B8 - 0x0080)
class ULoadTextureAsyncLoader : public UASyncLoadFileLoader
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0080(0x0010) MISSED OFFSET
	class UTexture2D*                                  MyTexture;                                                // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	class UTexture2D*                                  CacheTexture;                                             // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x00A0(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LoadTextureAsyncLoader");
		return pStaticClass;
	}


	void OnLoadCompleted(bool InResult);
	static void LoadTextureFromDiskAsyncBC(const struct FString& FilePath, const struct FScriptDelegate& CompletionCallback, int InParam);
};


// Class Client.LobbyPCSkinDataAsset
// 0x0060 (0x0090 - 0x0030)
class ULobbyPCSkinDataAsset : public UDataAsset
{
public:
	TArray<struct FLobbyPCSkinList>                    SkinInfoList;                                             // 0x0030(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0040(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LobbyPCSkinDataAsset");
		return pStaticClass;
	}

};


// Class Client.LobbyWinReleaseMgr
// 0x0010 (0x0038 - 0x0028)
class ULobbyWinReleaseMgr : public UObject
{
public:
	class UUserResourceMapping*                        SkinResourceMapping;                                      // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class ULobbyPCSkinDataAsset*                       LobbyPCSkinConfig;                                        // 0x0030(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LobbyWinReleaseMgr");
		return pStaticClass;
	}

};


// Class Client.LocalSettingManager
// 0x0220 (0x0248 - 0x0028)
class ULocalSettingManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	TMap<struct FName, float>                          SensibilityConfigMapsLegacy;                              // 0x0040(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FName, float>                          SensibilityConfigMaps;                                    // 0x0090(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                GlobalAccelerate;                                         // 0x00E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ClassicAcc_Rate;                                          // 0x00E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DistanceAcc_Rate;                                         // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSenNoneSniper;                                     // 0x00EC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSenRedDotSniper;                                   // 0x00F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen2XSniper;                                       // 0x00F4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen3XSniper;                                       // 0x00F8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen4XSniper;                                       // 0x00FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen6XSniper;                                       // 0x0100(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSen8XSniper;                                       // 0x0104(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamLensSenNoneSniperFP;                                   // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSenNoneSniper;                                 // 0x010C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSenRedDotSniper;                               // 0x0110(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen2XSniper;                                   // 0x0114(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen3XSniper;                                   // 0x0118(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen4XSniper;                                   // 0x011C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen6XSniper;                                   // 0x0120(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSen8XSniper;                                   // 0x0124(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireCamLensSenNoneSniperFP;                               // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSenNoneSniper;                                   // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSenRedDotSniper;                                 // 0x0130(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen2XSniper;                                     // 0x0134(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen3XSniper;                                     // 0x0138(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen4XSniper;                                     // 0x013C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen6XSniper;                                     // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSen8XSniper;                                     // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GyroscopeSenNoneSniperFP;                                 // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSenNoneSniper;                               // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSenRedDotSniper;                             // 0x0150(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSen2XSniper;                                 // 0x0154(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSen3XSniper;                                 // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSen4XSniper;                                 // 0x015C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSen6XSniper;                                 // 0x0160(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSen8XSniper;                                 // 0x0164(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FireGyroscopeSenNoneSniperFp;                             // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                XaxisInversionSwitch;                                     // 0x016C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SensibilityType;                                          // 0x0170(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityHorizontal;                                    // 0x0174(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityVertical;                                      // 0x0178(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityMD;                                            // 0x017C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityNormalFPP;                                     // 0x0180(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityNormalTPP;                                     // 0x0184(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilityNormalGunADS;                                  // 0x0188(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SensibilityUseSub;                                        // 0x018C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight1X;                                    // 0x0190(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight2X;                                    // 0x0194(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight3X;                                    // 0x0198(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight4X;                                    // 0x019C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight6X;                                    // 0x01A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SensibilitySubSight8X;                                    // 0x01A4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ScopeDOF;                                                 // 0x01A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              VehicleEye;                                               // 0x01AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ParachuteEye;                                             // 0x01B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamFpFreeEye;                                             // 0x01B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SideMirrorMode;                                           // 0x01B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamSenBuildFp;                                            // 0x01BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CamSenBuildTp;                                            // 0x01C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x74];                                      // 0x01C4(0x0074) MISSED OFFSET
	struct FLinearColor                                CustomCrossHairColor;                                     // 0x0238(0x0010) (Edit, BlueprintVisible, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LocalSettingManager");
		return pStaticClass;
	}


	void ResetPlayerControllerParam(class UUAEGameInstance* GameInstance);
	void ReloadAllSetting(class UUAEGameInstance* GameInstance);
	void LuaReloadCustomCrossHairConfig();
	void LuaLoadSensibilityConfig();
	void LuaLoadMiscConfig();
	void LoadSetting(class UUAEGameInstance* GameInstance);
	float FindInSensibilityConfig(const struct FName& Key);
	void AddToSensibilityConfigMap(const struct FName& Key, class UProperty* SetProperty, class USaveGame* SaveGameSetting);
};


// Class Client.LowMemoryGCManager
// 0x0018 (0x0040 - 0x0028)
class ULowMemoryGCManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    GCEvent;                                                  // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0038(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LowMemoryGCManager");
		return pStaticClass;
	}


	static class ULowMemoryGCManager* GetInstance();
	void DoGCAction(float MemoryLeft);
	static void BindGCAlarmSignal();
};


// Class Client.LuaBindingInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaBindingInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaBindingInterface");
		return pStaticClass;
	}

};


// Class Client.LuaClassObj
// 0x0010 (0x05F0 - 0x05E0)
class ALuaClassObj : public ALuaContext
{
public:
	class UGameBusinessManager*                        pManager;                                                 // 0x05E0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x05E8(0x0001) MISSED OFFSET
	bool                                               bClearSourceCodeAfterInitialized;                         // 0x05E9(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x05EA(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaClassObj");
		return pStaticClass;
	}


	void SubUIWidgetList(TArray<struct FGameWidgetConfig> InWidgetConfigList, TArray<struct FString> GameStatusStrList, bool bPersistentUI, bool InStatusConcern, bool bDynamicWidget, bool bKeepDynamicWidget, int inUIControlState, bool bAsyncLoad, bool bUIMsg, bool bSaveAfterOverflow);
	void SubSceneCameraBlendTime(int miliSeconds);
	void SubDefaultSceneCamera(int sceneCameraIndex);
	void SubDefaultChildUI(TArray<struct FString> childList);
	void SubDefaultBaseUI(const struct FString& baseUI);
	void SubCollapseWidgetList(const struct FString& RootWidgetName, TArray<struct FString>* ChildWidgetNames);
	void ResetZOrderImm(int ZOrder, int Index);
	void ResetZOrder(int ZOrder, int Index);
	void ReplaceUIWidgetAbs(TArray<struct FWidgetReplacePair> InReplaceList);
	void ReplaceUIWidget(TArray<struct FWidgetReplacePair> InReplaceList);
	void PushPanel(const struct FString& srcTag, const struct FString& DstTag, bool Singleton);
	void PopPanel();
	bool IsTopStackPanel();
	bool IsPushedPanel();
	void HandleUIMessageNoFetch(const struct FString& UIMessage);
	void HandleUIMessage(const struct FString& UIMessage);
	void HandleSingleDynamicCreation(const struct FString& WidgetName);
	void HandleSceneReady();
	void HandleDynamicDestruction();
	void HandleDynamicCreation();
	class UUAEUserWidget* GetWidgetFromName(const struct FString& WidgetPath);
	struct FString GetTopStackPanelSrcTag();
	struct FString GetTopStackPanelDstTag();
	struct FString GetGameStatus();
	struct FString GetFriendlyName();
	void DestroyUIWidget(class UUserWidget* UserWidget);
	class UUserWidget* CreateUIWidgetWithClass(class UClass* WidgetClass);
	class UUserWidget* CreateUIWidget(const struct FString& WidgetPath);
	void ClearReplaceUI();
	void AddToTopStackPanel();
};


// Class Client.LuaDataInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaDataInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaDataInterface");
		return pStaticClass;
	}

};


// Class Client.LuaOverridingInterface
// 0x0000 (0x0028 - 0x0028)
class ULuaOverridingInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaOverridingInterface");
		return pStaticClass;
	}

};


// Class Client.FileArchive
// 0x0008 (0x0030 - 0x0028)
class UFileArchive : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.FileArchive");
		return pStaticClass;
	}


	int64_t Tell();
	void SerializeUint8(unsigned char* Value);
	void SerializeIntBool(bool* Value);
	void SerializeInt64(int64_t* Value);
	void SerializeInt32(int* Value);
	void SerializeFText(struct FText* Value);
	void SerializeFString(struct FString* Value);
	void SerializeFName(struct FName* Value);
	void SerializeFloat(float* Value);
	void SerializeByte(int64_t Length, TArray<unsigned char>* Buffer);
	void Seek(int64_t InPos);
	bool OpenMemory(EFileArchiveMode Mode, bool bIsPersistent, TArray<unsigned char>* InBytes);
	bool OpenFile(const struct FString& Filename, EFileArchiveMode Mode);
	void Close();
};


// Class Client.LuaUserWidget
// 0x0090 (0x0898 - 0x0808)
class ULuaUserWidget : public UUAEUserWidget
{
public:
	unsigned char                                      UnknownData00[0x8C];                                      // 0x0808(0x008C) MISSED OFFSET
	bool                                               UseLuaBinding;                                            // 0x0894(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseLuaOverriding;                                         // 0x0895(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0896(0x0002) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaUserWidget");
		return pStaticClass;
	}


	int UnBind_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int SetLuaData_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int GetLuaData_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	int Bind_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
};


// Class Client.LuaUserWidgetExtIngame
// 0x00B0 (0x08B8 - 0x0808)
class ULuaUserWidgetExtIngame : public UUAEUserWidget
{
public:
	unsigned char                                      UnknownData00[0x78];                                      // 0x0808(0x0078) MISSED OFFSET
	struct FString                                     LuaFilePath;                                              // 0x0880(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               TickEnable;                                               // 0x0890(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x27];                                      // 0x0891(0x0027) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.LuaUserWidgetExtIngame");
		return pStaticClass;
	}


	bool Visible();
	int ToLua_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	void Show();
	void ReceivedInitByController();
	void OnRemount();
	void OnCreate();
	void OnAfterShow();
	void OnAfterHide();
	void Hide();
	void DestroySelf();
};


// Class Client.MaskBox
// 0x0058 (0x0200 - 0x01A8)
class UMaskBox : public UContentWidget
{
public:
	int                                                Phase;                                                    // 0x01A8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PhaseCount;                                               // 0x01AC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                SampleCycle;                                              // 0x01B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IgnoreStretch;                                            // 0x01B4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x01B5(0x0003) MISSED OFFSET
	int                                                MaskType;                                                 // 0x01B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseLocalSize;                                             // 0x01BC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x01BD(0x0003) MISSED OFFSET
	struct FVector2D                                   MaskTransformPivot;                                       // 0x01C0(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   MaskTransformScale;                                       // 0x01C8(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              MaskTransformAngle;                                       // 0x01D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x01D4(0x0004) MISSED OFFSET
	class UMaterialInterface*                          MaskMaterial;                                             // 0x01D8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UTexture2D*                                  MaskTexture;                                              // 0x01E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x10];                                      // 0x01E8(0x0010) MISSED OFFSET
	bool                                               bModifySyncOrder;                                         // 0x01F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x01F9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.MaskBox");
		return pStaticClass;
	}


	void SetMaskTransformScale(const struct FVector2D& Scale);
	void SetMaskTransformPivot(const struct FVector2D& Pivot);
	void SetMaskTransformAngle(float Angle);
	void SetMaskMaterial(class UMaterialInterface* EffectMaterial);
	void SetBrushFromTexture(class UTexture2D* Texture);
	struct FVector2D GetVector2D__DelegateSignature();
	class UMaterialInstanceDynamic* GetMaskMaterial();
};


// Class Client.MemoryHelper
// 0x0000 (0x0028 - 0x0028)
class UMemoryHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.MemoryHelper");
		return pStaticClass;
	}

};


// Class Client.MemoryDetector
// 0x0000 (0x0028 - 0x0028)
class UMemoryDetector : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.MemoryDetector");
		return pStaticClass;
	}

};


// Class Client.MemoryMonitor
// 0x0000 (0x0028 - 0x0028)
class UMemoryMonitor : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.MemoryMonitor");
		return pStaticClass;
	}


	static void Stop();
	static void Start(float InIntervalTime);
	static void SetUIAlpha(float InUIAlpha);
	static void SetSearchFast(bool InFast);
	static void SetSearchCostTime(bool InCostTime);
	static void SetLogicDetailForIndex(int InIndex);
	static void PaintObjsForOuter(class UObject* InObj);
	static uint32_t GetSelfMemSize();
	static void DumpSummary();
	static void DumpOther();
	static void DumpDetail();
	static void Dump();
	static void DetailReset();
	static void DetailPrevious();
	static void DetailNext();
	static void Detail(class ALuaClassObj* InLuaClsObj);
};


// Class Client.NewButton
// 0x0050 (0x05E8 - 0x0598)
class UNewButton : public UButton
{
public:
	bool                                               UseCustomAkEvent;                                         // 0x0598(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UsePostInPlayerLoc;                                       // 0x0599(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UsePostInCustomLoc;                                       // 0x059A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x059B(0x0001) MISSED OFFSET
	struct FVector                                     CustomPostLoc;                                            // 0x059C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	EButtonClickSoundTypes                             ClickSound;                                               // 0x05A8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x05A9(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnClickedWithIndex;                                       // 0x05B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UAkAudioEvent*                               AkAudioEvent;                                             // 0x05C0(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnHoveredWithIndex;                                       // 0x05C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUnhoveredWithIndex;                                     // 0x05D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.NewButton");
		return pStaticClass;
	}


	void TriggerClickLogicAndPlaySound();
	void SetCustomAudioEvent(class UAkAudioEvent* InAkAudioEvent);
	void SetClickSound(EButtonClickSoundTypes inSoundType);
	struct FVector GetPostSoundLoction();
};


// Class Client.NewCheckBox
// 0x0110 (0x0840 - 0x0730)
class UNewCheckBox : public UCheckBox
{
public:
	EButtonClickSoundTypes                             ClickSound;                                               // 0x0730(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0731(0x0007) MISSED OFFSET
	struct FText                                       Text;                                                     // 0x0738(0x0018) (Edit)
	struct FScriptDelegate                             TextDelegate;                                             // 0x0750(0x0010) (ZeroConstructor, InstancedReference)
	struct FSlateFontInfo                              Font;                                                     // 0x0760(0x0058) (Edit)
	struct FSlateColor                                 CheckedTextColor;                                         // 0x07B8(0x0028) (Edit)
	struct FSlateColor                                 UnCheckedTextColor;                                       // 0x07E0(0x0028) (Edit)
	struct FSlateColor                                 UndeterminedTextColor;                                    // 0x0808(0x0028) (Edit)
	struct FScriptMulticastDelegate                    OnUndeterminedClick;                                      // 0x0830(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.NewCheckBox");
		return pStaticClass;
	}


	void SetTextColor(const struct FSlateColor& checkedColor, const struct FSlateColor& unCheckedColor, const struct FSlateColor& disabledColor);
	void SetText(const struct FText& InText);
	void SetClickSound(EButtonClickSoundTypes inSoundType);
	void SetCheckedState(ECheckBoxState InCheckedState);
	struct FText GetText();
};


// Class Client.ObjectHashMgr
// 0x0000 (0x0028 - 0x0028)
class UObjectHashMgr : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ObjectHashMgr");
		return pStaticClass;
	}

};


// Class Client.OtherPayScriptHelper
// 0x0000 (0x0028 - 0x0028)
class UOtherPayScriptHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.OtherPayScriptHelper");
		return pStaticClass;
	}


	static void SetPayEnable(class UGameFrontendHUD* GameFrontendHUD, bool IsEnable);
	static void SetIsEnableOnTimeToken(class UGameFrontendHUD* GameFrontendHUD, bool IsEnable);
	static void SetIfNeedRegisterPay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& OpenID, bool isNeedRegister);
	static void RegisterPay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& offerId, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	static void MidasPay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& offerId, const struct FString& ZoneID, int payItem, const struct FString& ProductID, const struct FString& reserv, const struct FString& appExtends, const struct FString& useGetTransactionInfoSwitch);
	static void MidasMonthPay(class UGameFrontendHUD* GameFrontendHUD, TMap<struct FName, struct FString> MonthPayInfo);
	static void MidasGoodsPay(class UGameFrontendHUD* GameFrontendHUD, TMap<struct FName, struct FString> GoodsPayInfo);
	static void LauchMpInfo(class UGameFrontendHUD* GameFrontendHUD, const struct FString& offerId, const struct FString& ZoneID, const struct FString& reserv, const struct FString& appExtends);
	static bool CheckIfNeedRegisterPay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& offerId);
};


// Class Client.ParallaxWidget
// 0x0028 (0x01E0 - 0x01B8)
class UParallaxWidget : public UCanvasPanel
{
public:
	struct FVector2D                                   MaxAngle;                                                 // 0x01B8(0x0008) (Edit, IsPlainOldData)
	bool                                               UseExtFactor;                                             // 0x01C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1F];                                      // 0x01C1(0x001F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ParallaxWidget");
		return pStaticClass;
	}


	void SetParallaxFactor(const struct FVector2D& InVec);
	struct FVector2D GetParallaxFactor();
};


// Class Client.ParallaxWidgetSlot
// 0x0030 (0x00A8 - 0x0078)
class UParallaxWidgetSlot : public UCanvasPanelSlot
{
public:
	struct FVector2D                                   OffsetTranslation;                                        // 0x0078(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	float                                              OffsetAngle;                                              // 0x0080(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               OffsetAngleXorY;                                          // 0x0084(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0085(0x0003) MISSED OFFSET
	struct FVector2D                                   OffsetShear;                                              // 0x0088(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	bool                                               OffsetShearFlip;                                          // 0x0090(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0091(0x0003) MISSED OFFSET
	struct FVector2D                                   OffsetScaleSrc;                                           // 0x0094(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FVector2D                                   OffsetScaleDes;                                           // 0x009C(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x00A4(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ParallaxWidgetSlot");
		return pStaticClass;
	}

};


// Class Client.PCGVideoSDKInterface
// 0x01C8 (0x01F0 - 0x0028)
class UPCGVideoSDKInterface : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FPCGTimeStamp>                       _videoStamps;                                             // 0x0060(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x178];                                     // 0x0070(0x0178) MISSED OFFSET
	bool                                               AICommand;                                                // 0x01E8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AITalk;                                                   // 0x01E9(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x01EA(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PCGVideoSDKInterface");
		return pStaticClass;
	}


	void TestVoiceMarkEquipWithStr(const struct FString& Str, class UGameFrontendHUD* HUD);
	void TestVoiceMarkEnemy(class UGameFrontendHUD* HUD);
	void TestVoiceMarkAirDrop(class UGameFrontendHUD* HUD);
	void SetWhitelistSwitch(bool Open, bool ClearData, bool robotSwitch);
	void SetRobotVoiceSwitchByCamp(bool rSwitch);
	void SetNewSchemeFlag(bool flag);
	void ReportRobotBtnStatus(bool BtnCommand, bool BtnTalk);
	void OnRobotSwitchChanged(bool btnStatus);
	int OneClickEffects(const struct FString& GameID, const struct FString& OpenID, const struct FString& cosFileId, int videoClipId, TArray<int64_t> videoReallyStartTimeSecs, TArray<int64_t> videoReallyEndTimeSecs, const struct FString& ExtraData, int extraDataSize);
	bool IsVoiceRobotEnable();
	bool IsPCGOK();
	int IsLogEnable();
	bool IsHighMemoryDevice();
	int Initialize(const struct FString& OpenID, int AccountType, int EnvType);
	void HandleVoiceCommandLua(const struct FString& Content);
	int GetRecordDataNum();
	TArray<struct FPCGTimeStamp> GetRecordData();
	static class UPCGVideoSDKInterface* GetInstance();
	int GetCurrentEnvType();
	void GameEnd(const struct FString& OpenID, const struct FString& ExtraData, int extraDataSize);
	void GameBegin(const struct FString& OpenID, int64_t EventTime, const struct FString& ExtraData, int extraDataSize);
	int DeleteEffectVideo(const struct FString& GameID, const struct FString& OpenID, const struct FString& cosFileId, const struct FString& ExtraData, int extraDataSize);
	void ChangeTaiqLogState();
	void ChangeTaiqEnvType();
};


// Class Client.PerfOptimizationMgr
// 0x0018 (0x0040 - 0x0028)
class UPerfOptimizationMgr : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnTPGAInfoReceived;                                       // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0038(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PerfOptimizationMgr");
		return pStaticClass;
	}


	void SetSupportFrameInterpolationByCamp(bool campSwitch);
	void RequestOpenFramePrediction();
	bool RequestOpenFrameInterpolation(int targetFPS);
	void RequestCloseFramePrediction();
	bool RequestCloseFrameInterpolation();
	bool IsDeviceSupportHardwareFrameInterpolation();
	bool IsDeviceSupportFramePrediction();
	bool IsDeviceSupportFrameInterpolationByCamp();
	bool IsDeviceSupportFrameInterpolation();
	bool IsDeviceOpenSoftwareFrameInterpolation();
	bool IsDeviceOpenHardwareFrameInterpolation();
	bool IsDeviceOpenFrameInterpolation();
	static class UPerfOptimizationMgr* GetInstance();
};


// Class Client.PerspectiveWidget
// 0x0220 (0x03C8 - 0x01A8)
class UPerspectiveWidget : public UContentWidget
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x01A8(0x0010) MISSED OFFSET
	struct FSlateBrush                                 Brush;                                                    // 0x01B8(0x0078) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FSlateBrush                                 RealBrush;                                                // 0x0230(0x0078)
	struct FScriptDelegate                             RealBrushDelegate;                                        // 0x02A8(0x0010) (ZeroConstructor, InstancedReference)
	struct FVector2D                                   DesiredSizeScale;                                         // 0x02B8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FVector2D                                   PivotTopLeft;                                             // 0x02C0(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PivotTopRight;                                            // 0x02C8(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PivotBottomLeft;                                          // 0x02D0(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PivotBottomRight;                                         // 0x02D8(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PerspectiveTranslation;                                   // 0x02E0(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              PerspectiveRotateAngle;                                   // 0x02E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x02EC(0x0004) MISSED OFFSET
	class UMaterialInstanceDynamic*                    PerspectiveMatInst;                                       // 0x02F0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FName                                       MatParameterScaleX;                                       // 0x02F8(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0300(0x0008) MISSED OFFSET
	struct FName                                       MatParameterScaleY;                                       // 0x0308(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0310(0x0008) MISSED OFFSET
	struct FName                                       MatParameterShearX;                                       // 0x0318(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0320(0x0008) MISSED OFFSET
	struct FName                                       MatParameterShearY;                                       // 0x0328(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0330(0x0008) MISSED OFFSET
	struct FName                                       MatParameterPerspectiveX;                                 // 0x0338(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0340(0x0008) MISSED OFFSET
	struct FName                                       MatParameterPerspectiveY;                                 // 0x0348(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData07[0x8];                                       // 0x0350(0x0008) MISSED OFFSET
	struct FName                                       MatParameterShiftX;                                       // 0x0358(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData08[0x8];                                       // 0x0360(0x0008) MISSED OFFSET
	struct FName                                       MatParameterShiftY;                                       // 0x0368(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x8];                                       // 0x0370(0x0008) MISSED OFFSET
	struct FName                                       MatParameterTranslation;                                  // 0x0378(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData10[0x8];                                       // 0x0380(0x0008) MISSED OFFSET
	struct FName                                       MatParameterRotateAngle;                                  // 0x0388(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData11[0x38];                                      // 0x0390(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PerspectiveWidget");
		return pStaticClass;
	}


	void UpdatePerspectiveTrans();
	void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment);
	void SetPivotTopRight(const struct FVector2D& InPivot);
	void SetPivotTopLeft(const struct FVector2D& InPivot);
	void SetPivotBottomRight(const struct FVector2D& InPivot);
	void SetPivotBottomLeft(const struct FVector2D& InPivot);
	void SetPerspectiveTranslation(const struct FVector2D& InTranslation);
	void SetPerspectiveRotateAngle(float InAngle);
	void SetPadding(const struct FMargin& InPadding);
	void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment);
	void SetDesiredSizeScale(const struct FVector2D& InScale);
	void SetBrushFromTexture(class UTexture2D* Texture, bool bMatchSize);
	void SetBrushFromMaterial(class UMaterialInterface* Material);
	void SetBrush(const struct FSlateBrush& InBrush);
	struct FVector2D GetVector2D__DelegateSignature();
	class UMaterialInstanceDynamic* GetDynamicMaterial();
};


// Class Client.PerspectiveWidgetSlot
// 0x0028 (0x0060 - 0x0038)
class UPerspectiveWidgetSlot : public UPanelSlot
{
public:
	struct FMargin                                     Padding;                                                  // 0x0038(0x0010) (Edit, IsPlainOldData)
	TEnumAsByte<EHorizontalAlignment>                  HorizontalAlignment;                                      // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EVerticalAlignment>                    VerticalAlignment;                                        // 0x0049(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x16];                                      // 0x004A(0x0016) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PerspectiveWidgetSlot");
		return pStaticClass;
	}


	void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment);
	void SetPadding(const struct FMargin& InPadding);
	void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment);
};


// Class Client.PlatformAppraise
// 0x0000 (0x0028 - 0x0028)
class UPlatformAppraise : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PlatformAppraise");
		return pStaticClass;
	}

};


// Class Client.PlatformWakeupHelper
// 0x0000 (0x0028 - 0x0028)
class UPlatformWakeupHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PlatformWakeupHelper");
		return pStaticClass;
	}


	static void IOSOpenURL(const struct FString& URL);
	static void IOSOpenUniversalLink(const struct FString& Ulink, const struct FString& BackupURL);
	static bool IOSCanOpenURL(const struct FString& URL);
	static void AndroidLaunchApp(const struct FString& SchemeURL, const struct FString& PackageName);
	static struct FString AndroidGetAppVersionName(const struct FString& PackageName);
};


// Class Client.PPandoraInterface
// 0x0000 (0x0028 - 0x0028)
class UPPandoraInterface : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.PPandoraInterface");
		return pStaticClass;
	}


	static void TestRemovePandoraWidgetFromGame(class UUserWidget* Widget, const struct FString& PanelName);
	static void TestPandoraCallGame(const struct FString& Cmd);
	static void TestGetCurrency();
	static void TestGetAccountToken();
	static void TestAddPandoraWidgetToGame(class UUserWidget* Widget, const struct FString& PanelName, const struct FString& LayerName, int ZOrder, bool needPushPanel);
	static void SetUserData(TMap<struct FString, struct FString>* userdata);
	static void SetSDKVersion(int ver);
	static void SetSDKCoreDataPath(const struct FString& Path);
	static void SetPreRequestData(const struct FString& Data);
	static void SetPreDownloadPaksSavePath(const struct FString& Path);
	static void SetLastGetTokenResult(TMap<struct FString, struct FString>* Results);
	static void SetLastGetCurrencyResult(TMap<struct FString, struct FString>* Results);
	static void SendCmd(const struct FString& Cmd);
	static bool Init(bool Enable, int env, bool isPixUIEnable);
	static struct FString GetSDKVersionString(int ver);
	static int GetSDKVersion();
	static void Close();
};


// Class Client.ReplayManager
// 0x0088 (0x00B0 - 0x0028)
class UReplayManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnReplayStatusUpdated;                                    // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayReplayEvent;                                        // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x68];                                      // 0x0048(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReplayManager");
		return pStaticClass;
	}


	void StopDownload(const struct FString& InReplayId);
	void StopAllDownload();
	bool PlayReplay(const struct FString& InReplayFilename);
	bool IsDownloading(const struct FString& InReplayId);
	void DownloadReplay(const struct FString& ServerIP, const struct FString& InUrl, const struct FString& InReplayId, int InIndex, const struct FString& InSaveFilename, int InTargetSize);
	bool DeleteReplay(const struct FString& InReplayFilename);
	EReplayStatus CheckReplayStatus(const struct FString& InReplayId, int InIndex, const struct FString& InFileName);
	void CancelDownload(const struct FString& InReplayId);
};


// Class Client.ResourceDownloadManager
// 0x00D0 (0x00F8 - 0x0028)
class UResourceDownloadManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnResStatusUpdated;                                       // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x90];                                      // 0x0068(0x0090) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ResourceDownloadManager");
		return pStaticClass;
	}


	void UpdateRes(const struct FString& InUrl, const struct FString& InResId, const struct FString& InSaveFilename, int InTargetSize, const struct FString& InResServerHash, const struct FString& InResServerVer);
	int UnmountRess();
	bool UnmountRes(const struct FString& InResId);
	bool UninstallRes(const struct FString& InResId);
	void StopUpdate(const struct FString& InResId);
	void StopAllUpdate();
	bool SaveDiffVerToLocal(const struct FString& InResId);
	bool OpenShardLibrary(const struct FString& InResId, bool UGCMountWithProjectName, struct FString* Path);
	void OnUnzipFinished(const struct FString& InResId, bool bSuccess);
	void OnMergePakFinished(const struct FString& InResId, int RetCode);
	void OnCheckHashFinished(const struct FString& InResId, const struct FString& InHash, bool bNotifyError);
	int MountRess();
	bool MountRes(const struct FString& InResId, int Order);
	void MarkPendingMount(const struct FString& InResId);
	bool IsUpdating(const struct FString& InResId);
	bool IsResNeedUpdate(const struct FString& InResId, const struct FString& InResServerVer);
	bool IsMerging(const struct FString& InResId);
	struct FString GetResVerOnlyFromLocal(const struct FString& InResId);
	EResourceUpdateType GetResUpdateType(const struct FString& InResId, const struct FString& InResDiffVer, const struct FString& InResServerVer);
	struct FString GetResLocalVer(const struct FString& InResId);
	struct FString GetResLocalHash(const struct FString& InResId);
	TMap<struct FString, struct FString> GetLocalResVersions(bool IsForCE);
	struct FString GetLastMountResId();
	struct FString GetLastMountId();
	struct FString GetCurrentBaseDirectionary();
	void DiffUpdateRes(const struct FString& InUrl, const struct FString& InResId, const struct FString& InSaveFilename, int InDiffPakSize, const struct FString& InDiffMD5, const struct FString& InDiffVer, const struct FString& InDiffPakName);
	bool DeleteTheDirectionary(const struct FString& deleteDictionary);
	bool DeleteRes(const struct FString& InResId);
	bool CloseShardLibrary(const struct FString& InResId, bool UGCMountWithProjectName, struct FString* Path);
	void ClearPendingMount();
	bool CheckRes(const struct FString& InDictionary, const struct FString& InResId, const struct FString& InResPakName, const struct FString& InResServerHash, const struct FString& InMountId, const struct FString& InResServerVer);
	bool ChangeBaseDirectionary(const struct FString& baseDictionary);
};


// Class Client.ResourceUpdater
// 0x00C8 (0x00F0 - 0x0028)
class UResourceUpdater : public UObject
{
public:
	unsigned char                                      UnknownData00[0xC8];                                      // 0x0028(0x00C8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ResourceUpdater");
		return pStaticClass;
	}


	void OnGetVersionData(bool Successful, const struct FString& FileURL, TArray<unsigned char> Data);
	void OnDownloadedOneFile(bool Successful, const struct FString& FileURL, TArray<unsigned char> Data);
};


// Class Client.ScreenCaptureDataReport
// 0x0008 (0x0130 - 0x0128)
class UScreenCaptureDataReport : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ScreenCaptureDataReport");
		return pStaticClass;
	}


	void Remove();
	void OnScreenCapture(const struct FString& CapturePath, int64_t CaptureDelayMS);
	void EndPlay(TEnumAsByte<EEndPlayReason> EndPlayReason);
	void BeginPlay();
};


// Class Client.ScreenshotInterface
// 0x0010 (0x0038 - 0x0028)
class UScreenshotInterface : public UObject
{
public:
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0030(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ScreenshotInterface");
		return pStaticClass;
	}


	void Shutdown();
	void OnScreenCaptured();
	void OnImageGet(const struct FString& FullPath, TArray<struct FColor> vSourceData, int ImgWidth, int ImgHeight);
	void Init();
	static class UScreenshotInterface* GetInstance();
	void EngineMakePicture(int InQuality);
};


// Class Client.ScreenshotMaker
// 0x0058 (0x0080 - 0x0028)
class UScreenshotMaker : public UBlueprintAsyncActionBase
{
public:
	struct FScriptMulticastDelegate                    OnScreenshotMakeComplete;                                 // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x48];                                      // 0x0038(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ScreenshotMaker");
		return pStaticClass;
	}


	void SetThumbnailMaxSize(int InMaxSize);
	static void SetOldSaveImage(bool InOldLogic);
	static bool SaveVideoToPhotosAlbum(const struct FString& pathStr);
	static void SaveToPhotosAlbumV3(const struct FString& pathStr, class UGameFrontendHUD* GameFrontendHUD);
	static void SaveToPhotosAlbumNew(const struct FString& pathStr, class UGameFrontendHUD* GameFrontendHUD);
	static bool SaveToPhotosAlbumEx(const struct FString& pathStr);
	static bool SaveToPhotosAlbum(const struct FString& pathStr);
	static struct FString SaveRTToJPG(class UTextureRenderTarget* rt, const struct FString& relJpgFile, int ThumbnailMaxSize, int* OutWidth, int* OutHeight);
	static bool MakeThumbnail(const struct FString& InPath, int InThumbnailMaxSize, struct FString* OutThumbnailPath);
	static void MakePicture3(bool InShowUI, class UWidget* InWidget, const struct FVector4& InClipArea, const struct FString& InOverridePath, int InQuality, int InThumbnailMaxSize, struct FString* OutPath, struct FString* OutThumbnailPath, int* OutWidth, int* OutHeight);
	static void MakePicture2(bool InShowUI, class UWidget* InWidget, const struct FString& InOverridePath, int InQuality, int InThumbnailMaxSize, struct FString* OutPath, struct FString* OutThumbnailPath, int* OutWidth, int* OutHeight);
	static class UScreenshotMaker* MakePicture(bool isShowUI, const struct FVector4& Area, const struct FString& OverridePath, int InQuality);
	static void MakePicToTexture(const struct FString& InKey, class UWidget* InWidget, const struct FString& InLuaTable, const struct FString& InLuaFunc, float InDelay, bool InOutBorder);
	static int IsExistInPhotosAlbum(const struct FString& localIdentifier);
	static struct FVector2D GetWindowScreenOffset(class UObject* InWorldContextObject);
	static int GetVideoPathInPhotosAlbum(const struct FString& localIdentifier, struct FString* OutPath);
	static int GetSaveVideoStatus();
	static int GetSaveStatus();
	static struct FString GetLastlocalIdentifier();
	static bool GetImageSize(const struct FString& InPath, int* OutWidth, int* OutHeight);
	static TArray<struct FString> GetFilesFromPath(const struct FString& dirPathStr, bool Include);
	static struct FString FullPathToThumbnailPath(const struct FString& InFullPath);
	static void DrawWidgetsToRT(class UTextureRenderTarget2D* rt, class UWidget* Widget, const struct FVector2D& DrawSize, float Scale);
	static bool DeleteDataFiles(const struct FString& dirInData);
	static bool CheckAppExist(TEnumAsByte<EAppChannelType> appChannelType);
};


// Class Client.ScriptHelperClient
// 0x0000 (0x0028 - 0x0028)
class UScriptHelperClient : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ScriptHelperClient");
		return pStaticClass;
	}


	static bool XgClearLocalNotifications();
	static bool XgClearLocalNotification(const struct FString& infoKey, const struct FString& infoValue);
	static bool XgAddOneLocalNotification(const struct FString& Title, const struct FString& androidContent, const struct FString& androidDate, const struct FString& iosContent, const struct FString& iosDate, const struct FString& infoKey, const struct FString& infoValue);
	static bool XgAddLocalNotification_LuaState();
	static void WGSendToWXWithOpenBusinessView(const struct FString& businessType, const struct FString& query, const struct FString& ExtInfo, const struct FString& extData, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WGSendToWXChannelShareVideoInfo(const struct FString& _videoPath, const struct FString& _videoIdentifier, const struct FString& _messageExt, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WGSendToWeixinWithVideo(const struct FString& _thumbUrl, const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _videoPath, const struct FString& _videoUrl, int _shareScene, const struct FString& _mediaTagName, const struct FString& _messageExt, const struct FString& _messageAction, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WGSendToQQWithVideo(const struct FString& _summary, const struct FString& _videoPath, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareWithUrlInfo(const struct FString& _imgPath, const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _userOpenId, const struct FString& _url, int _shareScene, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareWithPhotoNew(const struct FString& _imgPath, const struct FString& _mediaTagName, const struct FString& _messageExt, const struct FString& _messageAction, int _shareScene, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareWithPhoto(const struct FString& _imgPath, const struct FString& _mediaTagName, const struct FString& _messageExt, const struct FString& _messageAction, int _shareScene, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WeChatShareWithMiniApp2(const struct FString& _path, const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _imgWebPath, const struct FString& _imgBackupLocalPath, const struct FString& _webpageUrl, const struct FString& _userName, const struct FString& _userOpenId, const struct FString& _messageExt, const struct FString& _messageAction, int _shareScene, const struct FString& _mediaTagName, int _programType, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WeChatShareWithMiniApp(const struct FString& _messageExt, const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _imgPath, const struct FString& _webpageUrl, const struct FString& _userName, const struct FString& _path, bool _useContent, const struct FString& _messageAction, int _shareScene, const struct FString& _mediaTagName, int _programType, const struct FString& _userOpenId, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareToFriend(const struct FString& mediaId, const struct FString& OpenID, const struct FString& Title, const struct FString& Desc, const struct FString& msdkExtInfo, const struct FString& messageExt, const struct FString& mediaTagName, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareGameCenter(const struct FString& _businessType, const struct FString& _query, const struct FString& _extInfo, const struct FString& _extData, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShareDeepLink(const struct FString& Link, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatShare(const struct FString& _imgPath, const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _userOpenId, const struct FString& _mediaTagName, const struct FString& _messageExt, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatSendToWXStateWithPhoto(const struct FString& stateID, const struct FString& StateTitle, const struct FString& ImgPath, const struct FString& JumpUrl, bool bImgInContent, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatQueryGroup(const struct FString& unionID, const struct FString& OpenIdList, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatLiveSetupKafkaAddr(const struct FString& inKafkAddr);
	static void WechatLaunchMiniApp(const struct FString& _userName, const struct FString& _path, int _programType, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatJoinGroup(const struct FString& unionID, const struct FString& chatRoomNickName, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WechatCreateGroup(const struct FString& unionID, const struct FString& chatRoomName, const struct FString& chatRoomNickName, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void WakeupFromSuspendSound();
	static void UsePrivilegeTestServer(bool isUseTest);
	static void UploadClientLogs();
	static void UpdateMidasPFByLua(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Pf, const struct FString& PfKey);
	static bool UpdateLocalAvatarHashCache();
	static void UpdateAccountInfoByLua(class UGameFrontendHUD* GameFrontendHUD, int loginChannel, const struct FString& OpenID, const struct FString& PayToken, const struct FString& Pf, const struct FString& PfKey);
	static bool UnmountPakFile(const struct FString& InPakFilename, const struct FString& pakPath);
	static bool UnmountPak(const struct FString& PakFileName);
	static bool UnMountBigWorldFile(const struct FString& pakFileFullPath, const struct FString& resID, struct FString* MountId);
	static bool UnLoadOnReadyPakByFullName(const struct FString& FullName);
	static bool UnLoadOnReadyPak(const struct FString& InPakFilename, const struct FString& pakPath);
	static void UncompressMemory(const struct FString& flag, int UncompressSize, TArray<unsigned char> CompressedData, int CompressedSize, TArray<unsigned char>* UncompressData);
	static void UnBindPackageNameResolver();
	static void UnBindActPackageNameResolver();
	static void TssUpdateFinish();
	static void TssStartPvp();
	static void TssSetGameStatus(int Status);
	static struct FString TssSdkIoctl(class UGameFrontendHUD* GameFrontendHUD, int Request, struct FString* Param);
	static void TssEndPvp();
	static bool TryToStartAppUpdate(class UGameFrontendHUD* GameFrontendHUD);
	static void TryCloseOnReadyPaks();
	static void TravelToLevel(class UGameFrontendHUD* GameFrontendHUD, struct FString* LevelName);
	static void TraceObject();
	static void ToggleUseMemoryDetector(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void ToggleTGPAPingCheck(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void ToggleRenderReportLinkShader(bool bIsOpen);
	static void ToggleObjectExceedPrintRef(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void ToggleLoadMapMonitor(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void ToggleLoadBankReport(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void ToggleIngameUIGCCheck(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void TimeTag(struct FString* tagUniqueName, struct FString* tagSubName);
	static void TGALiveSDKUpdateUserInfo(struct FString* jsonStr);
	static void TGALiveSDKUpdateStartParams(struct FString* jsonStr);
	static bool TGALiveSDKTVAvailable(int SourceType);
	static bool TGALiveSDKStartTV(const struct FString& accessToken, int SourceType);
	static bool TGALiveSDKQuitTV(const struct FString& jsonStr);
	static void TGALiveSDKProcessOnEvent(const struct FString& JsonString);
	static void TGALiveSDKPreventAddiction(struct FString* jsonStr);
	static void TGALiveSDKInitialize(const struct FString& jsonStr);
	static void TGALiveSDKInitFriendShip(const struct FString& jsonStr);
	static void TestUI(class UGameFrontendHUD* GameFrontendHUD, bool Show);
	static struct FString TestFunc(class UGameFrontendHUD* GameFrontendHUD, const struct FString& CmdStr);
	static void TestDataTable(const struct FName& TableName);
	static void TestAsanCrash();
	static bool TdmEventReport(int srcID, const struct FString& EventName, TScriptInterface<class UClientNetInterface>* ClientNetInterface, TMap<struct FString, struct FString>* EventData);
	static void TApmPostValueF1(const struct FString& Category, const struct FString& ValueName, float Value);
	static void TapmPostGameStatusToTGPASMap(const struct FString& OpenID, const struct FString& RoleID, const struct FString& appid, const struct FString& PlatID, const struct FString& appver, const struct FString& srcver, bool firstLogin);
	static void TApmDataReport(class UGameFrontendHUD* GameFrontendHUD, int EventId, const struct FString& EventInfo);
	static void TampPostCustomEvent(int Key, const struct FString& Info);
	static void SyncPlayerStateToReplay(int PlayerState);
	static bool SwitchUser(bool useExternalAccount, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void SwitchUIStatus(class UGameFrontendHUD* GameFrontendHUD, const struct FString& GameStatus);
	static void SwitchSceneCamera(class UGameFrontendHUD* GameFrontendHUD, const struct FString& SceneCameraName, float BlendTime, bool bForce);
	static void SwitchGameStatus(class UGameFrontendHUD* GameFrontendHUD, const struct FString& GameStatus);
	static void SuspendSound();
	static void SupervisorControlIngameEmoteSystem(class UGameFrontendHUD* GameFrontendHUD, bool bIsOpen);
	static void StreamableManagerUnload(const struct FSoftObjectPath& SoftObjPath);
	static class UObject* StreamableManagerSyncLoad(const struct FSoftObjectPath& SoftObjPath, bool bOwnerByStreamMgr);
	static bool StopTask(class UGameFrontendHUD* GameFrontendHUD, uint64_t TaskID, int pufferInstanceID);
	static bool StopSMCAudioInfoCollection();
	static bool StopShaderPrecompile();
	static void StopScreenRecordDetect();
	static void StopLuaProfiler(bool UseZip);
	static void StopLiveBroadcast();
	static void StopLastCsvCollectData(bool bImmediately);
	static void StopKeyboardMonitor();
	static void StopAITrain();
	static bool StaticStartCaptureNetwork();
	static bool StaticEndCaptureNetwork();
	static bool StartSMCAudioInfoCollection();
	static void StartShaderPrecompileAsync();
	static bool StartShaderPrecompile();
	static void StartScreenRecordDetect();
	static void StartParseRuntimeUObjectPathAsync(class UClass* Class, int MaxNum);
	static int StartLuaProfiler_LuaState();
	static void StartLiveBroadcast();
	static void StartLHRCDS(class UGameFrontendHUD* GameFrontendHUD, uint64_t GameID, const struct FString& GSIP, uint32_t GSPort, const struct FString& DSIP, uint32_t DSPort);
	static void StartKeyboardMonitor();
	static bool StartGrayUpdate(class UGameFrontendHUD* GameFrontendHUD);
	static void StartCheckRobotUserWhiteList();
	static void StartAITrainFromCommandLine();
	static void StartAITrain(float Frequency, const struct FString& client_id, int game_id, int ep_id, int agent_id, const struct FString& LocalIPv4AddrAI, int LocalIPPortAI, const struct FString& IPv4MasterNode, int MasterIPPort);
	static bool SlugSDKOpenIngameCommunityIOS(const struct FString& URL, int red, int green, int blue, int Alpha, int supportedOrientations);
	static bool SlugSDKOpenIngameCommunityAndroid(const struct FString& URL, int supportedOrientations, const struct FString& ClassName, bool finishShouldSendMsgToGame, const struct FString& webviewBackground);
	static bool SlugSDKInitSlugSDK(bool bInitX, bool bUsePreload);
	static bool SlugSDKCloseProcess();
	static int SizeOfTime_T();
	static void ShutdownUnrealNetwork(class UGameFrontendHUD* GameFrontendHUD);
	static void ShutdownPufferUpdater(class UGameFrontendHUD* GameFrontendHUD, int pufferInstanceID);
	static void ShowVideoListDialog();
	static void ShowScreenDebugMessage(const struct FString& Message);
	static void ShowGameTypeBlack(class UGameFrontendHUD* GameFrontendHUD, int EndTime);
	static void ShowGameType(class UGameFrontendHUD* GameFrontendHUD);
	static void ShowClubLogoInOB(class UGameFrontendHUD* GameFrontendHUD, bool bShow);
	static bool ShowAnimationSplash();
	static bool ShouldShowRequestPermissionRationale(const struct FString& permission);
	static int ShareToZone_LuaState();
	static int ShareToFriend_LuaState();
	static void ShareQQWithMiniApp(const struct FString& targetUrl, const struct FString& Title, const struct FString& Desc, const struct FString& miniProgramAppid, const struct FString& miniProgramPath, int shareScene, const struct FString& _imgPath, bool _inContent, int ProgramType, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static TArray<struct FString> ShareGameLog();
	static void ShaderPrecompileStop();
	static void ShaderPrecompileStartInBackground();
	static bool ShaderPrecompileIsFinished();
	static void SetZoneID(class UGameFrontendHUD* GameFrontendHUD, const struct FString& ZoneID);
	static void SetWorldRendering(bool rendering);
	static void SetWidgetInvalidate(class UWidget* InWidget, int InInvalidate);
	static void SetWeatherInfo(class UGameFrontendHUD* GameFrontendHUD, int WeatherID, const struct FString& WeatherName);
	static void SetVoiceIDIPSwitches(class UGameFrontendHUD* GameFrontendHUD, bool lbs, bool Team, bool All);
	static bool SetUserFocus(uint32_t InUserIndex, class UWidget* InWidget, EFocusCause InCause);
	static void SetupLuaIME(const struct FString& InTableName, const struct FString& InTableFunc, float InDelayUpdate);
	static void SetUIRectOffset(const struct FString& uirect);
	static void SetUdpEchoPort(int Port);
	static int SetTssSdkGameChannelIp(class UGameFrontendHUD* GameFrontendHUD, const struct FString& IP, int Port);
	static void SetTssNetworkStatus(class UGameFrontendHUD* GameFrontendHUD, int Status);
	static void SetTQMConfig(struct FString* OpenID, struct FString* version, struct FString* appid);
	static void SetTestEditorNum(int playerCount, const struct FString& Num, const struct FString& sceneName, int Platform);
	static void SetTestBonesValue(float InScaleValue, float InOffsetValue);
	static void SetTabNavigationEnable(bool IsValid);
	static void SetStringSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key, const struct FString& Value, bool needNotify);
	static void SetStreamableManagerReportHandleEnable(int bEnable);
	static void SetStreamableManagerDelegateLimitEnable(bool bEnable);
	static void SetStreamableManagerDelegateLimit(int LimitCount, float LimitTime);
	static void SetSplitPakFilesFlag(bool bOpen);
	static void SetSkipStuckMonitorAnr(bool bEnable);
	static void SetSkipCreateVertexFactoryStall(int bEnable);
	static void SetSkipCreateTextureReferenceStall(int bEnable);
	static void SetShowNicknameSwitch(class UGameFrontendHUD* GameFrontendHUD, bool flag);
	static void SetShowFriendObservers(class UGameFrontendHUD* GameFrontendHUD, bool bShow);
	static void SetShouldShowWatchingDetialBtn(class UGameFrontendHUD* GameFrontendHUD, bool bCan);
	static void SetSensitiveInfo(const struct FString& SensitiveInfo);
	static int SetSdkIoctl(class UGameFrontendHUD* GameFrontendHUD, int Request, struct FString* Token);
	static void SetScreenHole(const struct FString& sceenHole);
	static void SetRTPCKeyValue(float InValue, struct FString* InRTPCKey);
	static void SetRobotVoiceSwitch(class UGameFrontendHUD* GameFrontendHUD, bool flag);
	static void SetRenderEnvironmentData(TArray<struct FString> MatchPath, const struct FString& ApkPath, const struct FString& PackageName);
	static void SetRealHideLoadingUI(class UGameFrontendHUD* GameFrontHUD);
	static void SetPufferPakFileList(class UGameFrontendHUD* GameFrontendHUD, TArray<struct FString> pakFileList);
	static void SetPrivilegeUserInfo(const struct FString& UserId, int userType, const struct FString& accessToekn, const struct FString& areaInfo);
	static void SetPrivilegeDebuggable(bool isDebuggable);
	static void SetPlayerBaseInfo(class UGameFrontendHUD* GameFrontendHUD, const struct FString& OpenID, uint64_t RoleID, const struct FString& PlayerName, const struct FString& HeadIconUrl, int RoleLevel);
	static void SetPayEnvironment(class UGameFrontendHUD* GameFrontendHUD, const struct FString& PayEnv);
	static void SetPandoraCanUseLobbyTable(bool bCanUse);
	static void SetPacketWatermarkInitialSequence(class UGameFrontendHUD* GameFrontendHUD, uint64_t PlayerID);
	static void SetOpenId(const struct FString& OpenID, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void SetNavigationDirectionFromKey(class UGameFrontendHUD* GameFrontendHUD, bool IsValid);
	static void SetMyFriendObserversDetail(class UGameFrontendHUD* GameFrontendHUD, TArray<struct FFriendObserver> FriendObserversDetails);
	static void SetMSAASwitcher(class UGameFrontendHUD* GameFrontendHUD, bool IsOpen);
	static void SetMailConform(int Type);
	static void SetMailAreadyRead(int Type);
	static void SetMailActionSuccess(int Type, int64_t CurrentTime);
	static void SetLowerLevel();
	static void SetLoginAnimationPlayed();
	static void SetLockCubeTexMode(int InMode);
	static bool SetLocalAvatarHashByPakName(const struct FString& InPakFilename, TArray<unsigned char>* InHash);
	static void SetLoadMapStatus(int Status);
	static void SetLbsMicValidStatus(class UGameFrontendHUD* GameFrontendHUD, bool lbs, bool fSwith, bool silenceSwitch);
	static void SetIsUGCMobile(bool bFlag);
	static void SetIsPermissionGranted(bool bGranted);
	static void SetIsHelmetFightingHide(class UGameFrontendHUD* GameFrontendHUD, bool IsHide);
	static void SetIsFirstLoginPC(bool bIsFirstLoginPC);
	static void SetIntSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key, int Value, bool needNotify);
	static void SetIntDefaultConfig(int Value);
	static void SetInstallChannelMSDKV5(const struct FString& Channel);
	static void SetIngameSoundVolume(float Value);
	static void SetGoActivity(int Type);
	static void SetGlobalUIContainerVisibility(const struct FString& Name, ESlateVisibility Visibility);
	static void SetGameStatusMap(class UGameFrontendHUD* GameFrontendHUD, TMap<struct FName, struct FString> GameStatusMap);
	static void SetGameSrvID(class UGameFrontendHUD* GameFrontendHUD, int GameSrvID);
	static void SetFreeFlowUser(int Type);
	static void SetFlyTreeStr(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FlyTreeStr);
	static void SetFloatSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key, float Value, bool needNotify);
	static void SetEnableWeaponMeshVisibilityCheckReport(int IsEnable);
	static void SetEnableWeaponMeshLoadErrorCheck(int IsEnable);
	static void SetEnableLowMemoryGC(int IsEnable);
	static void SetEnableClearBulletHitRepData(int IsEnable);
	static void SetEnableBattleSceneKeyStateCheck(int IsEnable);
	static void SetEnableAvatarReport(int IsEnable);
	static void SetEnableAvatarMeshSectionVisibilityCorrection(int IsEnable);
	static void SetEnableAvatarMeshSectionVisibilityCheck(int IsEnable);
	static void SetDynamicLevels(class UGameFrontendHUD* GameFrontendHUD, TArray<struct FString> DynamicLevels, TArray<struct FString> BlackLevels);
	static void SetDolphinPredownloadPath(class UGameFrontendHUD* GameFrontendHUD, const struct FString& preDownloadPath);
	static void SetDetectAvatarSickLOD(int IsEnable);
	static void SetCsvCollectDataReportUseMsg(int bUseMsg);
	static void SetCsvCollectDataReportAutoStart(int bAutoStart);
	static void SetClientBigWorldVersion(const struct FString& version);
	static void SetCheckNoAvatarMasterMesh(int IsEnable);
	static void SetCheckAvatarMeshError(int IsEnable);
	static void SetCheckAvatarMeshCompatibleWithMaster(int IsEnable);
	static void SetCaptureEnable(bool Enable);
	static void SetCanWatchEnemy(class UGameFrontendHUD* GameFrontendHUD, bool bCan);
	static void SetBoolSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key, bool Value, bool needNotify);
	static void SetBlindWatermarkingSwitchForClient(bool flag);
	static void SetBlindWatermarkingParamForClint(const struct FString& Context, int ImageSize, int Mx, int My);
	static void SetBlindWatermarkingFontParamForClient(int Interval, int StartY, float FontScale);
	static void SetBLEResult(int Result);
	static void SetBLEIdendify(const struct FString& Key);
	static void SetAvatarFlushReport(int IsEnable);
	static void SetAsyncGetDirectorySizePause(bool bPause);
	static void SetAllowWriteAvatarHashCache(bool AllowAutoWrite);
	static void SetAIStartEndPos(float StartX, float StartY, float startZ, float EndX, float EndY, float endZ);
	static void SendToWXNativeGamePage(const struct FString& _messageAction, const struct FString& _imgPath, const struct FString& _title, const struct FString& _shareData, const struct FString& _mediaTagName, const struct FString& _messageExt, const struct FString& _userOpenId, int _shareScene, const struct FString& Desc, bool _isVideo, int _videoDuration, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int SendToDS_LuaState();
	static void SendRetriveBeginnerFinisheGuideReq(class UGameFrontendHUD* GameFrontendHUD);
	static void SendRequestTracingTaskIDs(class UGameFrontendHUD* GameFrontendHUD);
	static void SendRecordFinishedGuideReq(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TipsID);
	static void SendLobbyChat(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, const struct FString& Content, bool isAcceptInviteReplyText);
	static void SendHttpRequest(class UGameFrontendHUD* GameFrontendHUD, const struct FString& URL, const struct FString& RequestType, const struct FString& ParamString);
	static void SendEditSingleTaskItem(class UGameFrontendHUD* GameFrontendHUD, int TaskID, bool isMarkTracing);
	static void SendDirtyToFilter(class UGameFrontendHUD* GameFrontendHUD, const struct FString& dirtyString, const struct FString& callback_data);
	static void SaveUseFixSize(int bUseFixSize, bool bRead);
	static void SaveStringToFile(const struct FString& FileNameWithSuffix, const struct FString& DirName, const struct FString& inFileString);
	static struct FString SaveSMapsData();
	static bool SaveSavFileWithMemData_LuaState();
	static bool SaveSavFile(const struct FString& CompressedData, const struct FString& Filename, int CompressedSize, int UncompressedSize);
	static void SaveLuaMemoryFile(const struct FString& Filename, const struct FString& InputContent, bool RmExistFile);
	static int SaveGameToCompressBinaryData_LuaState();
	static void SaveFile(const struct FString& Filename, const struct FString& DirName, const struct FString& InputContent);
	static void SaveAvatarPakInfoToJson();
	static int Save_LuaState();
	static bool RHIStatus();
	static void ReturnToLobby(class UGameFrontendHUD* GameFrontendHUD);
	static TArray<struct FString> ReturnLocalFilesFromPhysicalPlatform(const struct FString& Extension, const struct FString& fileDir);
	static TArray<struct FString> ReturnLocalFiles(const struct FString& Extension, const struct FString& fileDir);
	static TArray<struct FString> ReturnInvalidPakFiles();
	static TArray<struct FString> ReturnFilesInContent(const struct FString& Extension);
	static TArray<struct FString> ReturnCheckErrorPakFiles();
	static void ResetReportComplaintNames(class UGameFrontendHUD* GameFrontendHUD);
	static int ResetReplaceTable_LuaState();
	static void ResetForceReload(class UGameFrontendHUD* GameFrontendHUD);
	static void RequestWebService(const struct FString& serviceName, const struct FString& URL, const struct FString& Verb, const struct FString& Content);
	static uint64_t RequestFile(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath, bool ForceUpdate, int pufferInstanceID);
	static void RequestExit();
	static bool RequestAsyncLoadSingleObject(class UObject* InObject, const struct FString& InResPath, const struct FString& TableName, const struct FString& FuncName, const struct FString& Param);
	static void RequestAsyncLoad(class UGameFrontendHUD* GameFrontendHUD, TArray<struct FString> aResPath, const struct FString& TableName, const struct FString& FuncName);
	static void ReportWindowsBenchmarkGradeLevel(bool bHotUpdateEnable);
	static void ReportWeGameAction(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Action, bool Success, const struct FString& Ext);
	static int ReportToBugly_LuaState();
	static void ReportTlog(int TlogType, int buttonType, int Reason, const struct FString& ext_arg1, const struct FString& ext_arg2);
	static void ReportPrajna(const struct FString& SerialNumber, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void ReportNetDriver(class UGameFrontendHUD* GameFrontendHUD);
	static void ReportHASGroupChat(class UGameFrontendHUD* GameFrontendHUD);
	static void ReportException(int InType, struct FString* InName, struct FString* InMessage, struct FString* InStackTrace, struct FString* InExtras);
	static void ReportBattleChat(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Msg);
	static void ReplyInvite(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, bool bReply, const struct FString& Msg);
	static void ReplyAddFriend(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, bool bReply);
	static int ReplaceTableData_LuaState();
	static int ReplaceTable_LuaState();
	static void RepairPak(class UGameFrontendHUD* GameFrontendHUD);
	static void RemoveTssLoginInfo();
	static void RemoveResMapping(TArray<struct FString> PathKeys);
	static bool RemovePakFileFromLocalAvatarHashCache(const struct FString& InPakFilename);
	static bool RemovePackageNamePrefixToPakName(const struct FString& Prefix);
	static int RemoveKnownMissingPackageByPakName(const struct FString& PakName, bool bRemoveFromCore);
	static bool RemoveKnownMissingPackage(const struct FName& PackageName);
	static int RemoveDynamicDemandPakPrefix(const struct FString& PakName);
	static void RemoveBlackResMapping();
	static void RemoveActResMappingByPak(const struct FString& InPakFullPath, const struct FString& InLimitedARPath, const struct FString& InLimitedARSubPath);
	static void RemoveActResMapping(const struct FString& InARPath, const struct FString& InARSubPath);
	static void RemindBattleString(class UGameFrontendHUD* GameFrontendHUD, int remindID);
	static void ReleaseCSVTableByName(const struct FString& TableName);
	static void ReleaseAllCSVTable();
	static void ReInitPufferUpdaterNoShutdown(class UGameFrontendHUD* GameFrontendHUD, bool needCheck, int maxDownloadsPerTask, int maxDownTask, int maxDownloadSpeed, bool forEditor, int UpdateChannel, int eifsDirFlag, int pufferInstanceID, bool EnablePcdnP2P);
	static void ReInitPufferUpdater(class UGameFrontendHUD* GameFrontendHUD, bool needCheck, int maxDownloadsPerTask, int maxDownTask, int maxDownloadSpeed, bool forEditor, int UpdateChannel, int eifsDirFlag, int pufferInstanceID, bool EnablePcdnP2P);
	static void RegistScreenRecordLiveBroadcast();
	static void RegistScreenRecordBroadcast();
	static void RegisterWindowCloseRequested(bool Handled);
	static void RegisterPay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& useGetTransactionInfoSwitch);
	static void RefreshToken(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void RefreshCacheRecord(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void ReEnterBattle(class UGameFrontendHUD* GameFrontendHUD);
	static bool ReceiveLiveVideoPushUrl(const struct FString& URL);
	static void QuitVoiceRoom(class UGameFrontendHUD* GameFrontendHUD);
	static void QuitLbsVoiceRoom(class UGameFrontendHUD* GameFrontendHUD);
	static void QuitFightChat(class UGameFrontendHUD* GameFrontendHUD);
	static void QueryMyInfo(int ChannelType, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QueryAccelDelay();
	static void QQShareWithPhotoExtra(const struct FString& _imgPath, const struct FString& _extraScene, const struct FString& _messageExt, int _shareScene, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQShareWithPhoto(const struct FString& _descShare, const struct FString& _titleShare, const struct FString& _imgPath, int _shareScene, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQShareWithCommon(const struct FString& ServiceId, const struct FString& extraJson, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQShareWithArk(const struct FString& URL, const struct FString& Title, const struct FString& Desc, int shareScene, const struct FString& imgUrl, const struct FString& JsonString, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQShareToFriend(const struct FString& targetUrl, int act, const struct FString& OpenID, const struct FString& Title, const struct FString& Desc, const struct FString& msdkExtInfo, const struct FString& imgUrl, const struct FString& previewText, const struct FString& gameTag, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQShare(const struct FString& _imgPath, const struct FString& _descShare, const struct FString& _titleShare, int _shareScene, const struct FString& _imgUrl, const struct FString& _url, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQLaunchMiniApp(const struct FString& ProgramAppid, const struct FString& ProgramPath, int ProgramType, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void QQAddFriend(const struct FString& OpenID, const struct FString& Desc, const struct FString& Message, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void PrivilegeOnGetTokenCallbackOnGameThread(int errorCodeNew, const struct FString& errorMsgNew, const struct FString& deviceIdNew, const struct FString& tokenNew, int expireTimeNew, const struct FString& authUrlNew);
	static void PrivilegeOnGetTokenCallbackOnChildThread(int errorCodeNew, const struct FString& errorMsgNew, const struct FString& deviceIdNew, const struct FString& tokenNew, int expireTimeNew, const struct FString& authUrlNew);
	static void PrintObjectRefs(const struct FString& InObjectPackageName);
	static void PrintLowLevelLog(const struct FString& Log);
	static void PrintFName(class UGameFrontendHUD* GameFrontendHUD);
	static void PrintConfigObjectRefs();
	static void PreReturnToLobby(class UGameFrontendHUD* GameFrontendHUD);
	static void PreloadResource(const struct FString& Path);
	static bool PreLoadLiveReplayMap(class UGameFrontendHUD* GameFrontendHUD, const struct FString& SubModeId);
	static bool PreGameplayStaticsLoadGameFromSloat(const struct FString& SlotName, int UserIndex, int MaxSerSize, const struct FString& TableName, const struct FString& FuncName);
	static void PostUdpToTGPA(const struct FString& Host, int Port, int Count, int Interval, int Timeout, const struct FString& Content);
	static void PostSavedFileToTGPA(class UGameFrontendHUD* GameFrontendHUD, const struct FString& DirPath, const struct FString& FilePath);
	static void PostPingToTGPA(const struct FString& Host, int Count, int Interval, int Timeout, const struct FString& Content);
	static void PostGameStatusToTGPASS(const struct FString& Key, const struct FString& Value);
	static void PostGameStatusToTGPAIS(int Key, const struct FString& Value);
	static bool PostGameplayStaticsLoadGameFromSloat(const struct FString& SlotName, int UserIndex, int MaxSerSize, const struct FString& TableName, const struct FString& FuncName);
	static void PostFileToTGPA(class UGameFrontendHUD* GameFrontendHUD, const struct FString& ExtraStr, const struct FString& OverrideFilePath);
	static void PopPanel(const struct FString& managerName);
	static void PopAllPanel();
	static void PopAllExcept(const struct FString& managerName);
	static bool PlayLocalObReplayWithFilePath(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath);
	static bool PlayLiveObReplay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& GameID, const struct FString& ServerIP);
	static void PIESwitchDS(class APlayerController* PC, int ServerID, const struct FString& UID, uint32_t PlayerKey, const struct FString& PlayerName, const struct FString& GuidMappingStr);
	static void PIEEnterBattle(class UGameFrontendHUD* GameFrontendHUD, const struct FString& HostnameOrIP, int ServerID, uint32_t PlayerKey, const struct FString& PlayerName, bool bSwitchDS, const struct FString& GuidMappingStr, int ClientId);
	static bool PC_LoadLibraryExA(const struct FString& DllPath, int LoadType);
	static void ParseRuntimeUObjectPathAsync();
	static void ParseRuntimeUObjectPath(class UClass* Class, int MaxNum);
	static void PandoraTickEnable();
	static void PandoraTickDisable();
	static void PandoraSendCmd(const struct FString& jsonStr);
	static void PandoraInit(const struct FString& InOpenId, const struct FString& InRoleId, const struct FString& InAppId, const struct FString& InPlatId, const struct FString& InAccType, const struct FString& InArea, const struct FString& InPartion, const struct FString& InCloudTest, const struct FString& InAccessToken, const struct FString& InSdkVersion, const struct FString& InGameVersion, const struct FString& InRoleName, const struct FString& InPayToken, const struct FString& InHeadUrl, const struct FString& InChanelId, const struct FString& InInstallChannelID, const struct FString& InSexPlat, const struct FString& InSexGame);
	static void PandoraClose();
	static int PACTInit(int MaxNofindGap, int ValidNofindCounts, int TargetMoveDist, int FollowerMoveDist, int SpreadDistForVoice, int SpreadDistForMark, int SpreadTimeForFind, int SpreadDistForAim, int MaxAngleForAim, int MaxFovFindAim, int MaxSessionGap, int MaxFindGap, int MaxDistToCombine, int ValidDistForAim);
	static void OutputProfileTimeTag();
	static void OpenURLWebViewV5(const struct FString& URL, int screenType, bool IsFullScreen, bool isUseURLEncode, const struct FString& extraJson, bool isBrowser);
	static void OpenURLExt(const struct FString& URL, int Dir, bool FullScreen, bool isUseURLEncode, const struct FString& extraJson);
	static void OpenUrl(const struct FString& URL, int Dir, bool FullScreen, bool isUseURLEncode, const struct FString& extraJson);
	static void OpenShaderLibrary(const struct FString& ShaderVersion);
	static bool OpenShaderBigWorld(struct FString* MountId);
	static bool OpenSavedDirFile(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Filename);
	static void OpenGameLog(const struct FString& Filename);
	static void OpenFullScreenWebViewWithJson(const struct FString& Json, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void OpenEncryptAsset();
	static void OpenEmbeddedWebView(const struct FString& URL, bool FullScreen, bool isUseURLEncode, const struct FString& extraJson, int Dir);
	static void OpenDevelopmentAssetRegistry(const struct FString& SourceFilename, const struct FName& InPackageName);
	static bool OpenContentDirFile(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Filename);
	static void OnWeChatLogin(class UGameFrontendHUD* GameFrontendHUD, const struct FString& OpenID);
	static void OnUnrealNetworkConnectingTimeout(class UGameFrontendHUD* GameFrontendHUD);
	static int OnTableReleaseAll_LuaState();
	static void OnTableRelease(const struct FName& TableName);
	static void OnSlugSDKCallbackOnGameThread();
	static void OnSlugSDKCallback();
	static void OnSDKTVCallbackOnGameThread(int ClientType, const struct FString& Msg);
	static void OnSDKTVCallback(int ClientType, const struct FString& Msg);
	static void OnReceiveTracingTaskIDs(class UGameFrontendHUD* GameFrontendHUD, TArray<int> TracedTaskIDs);
	static void OnReceiveBLEMsg(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Msg);
	static void OnQQLogin(class UGameFrontendHUD* GameFrontendHUD, const struct FString& OpenID);
	static void OnOBBattleResult(class UGameFrontendHUD* GameFrontendHUD);
	static void OnNotifyFightFriendChat(class UGameFrontendHUD* GameFrontendHUD, const struct FFightFriendChat& Data);
	static void OnNetDelayQuality4(float pingAvg, float HighPingPercent);
	static void OnNetDelay(int millis);
	static void OnInviteNextBattle(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, const struct FString& Name, const struct FString& Msg, TArray<struct FString> refuse_texts);
	static void OnHttpPostResponse(bool bWasSuccessful, int iRetCode, const struct FString& Result, const struct FString& URL);
	static void OnHttpGetResponse(bool bWasSuccessful, int iRetCode, const struct FString& Result, const struct FString& URL);
	static void OnGuestLogin(class UGameFrontendHUD* GameFrontendHUD, const struct FString& OpenID);
	static void OnGalleryPickerStartNew();
	static void OnGalleryPickerStart();
	static void OnFilterFinish(class UGameFrontendHUD* GameFrontendHUD, const struct FString& filterText, const struct FString& callback_data);
	static void OnEnterLobbyForWindowsBenchmark(class UGameFrontendHUD* GameFrontendHUD);
	static void OnBattleResult(class UGameFrontendHUD* GameFrontendHUD, const struct FBattleResultData& BattleResultData);
	static void OnBattleCheckString(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Content, int CheckType);
	static void OnAddFriendInBattle(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, const struct FString& Name, const struct FString& Msg, TArray<struct FString> refuse_texts);
	static void OnAccelRecommendationWindowPop(int Type);
	static void OnAccelRecommendationResult(int Type, bool isConfirm);
	static void NotifyTGPAResponse(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Code, const struct FString& Msg, const struct FString& Param, const struct FString& Data, const struct FString& Cmd);
	static void NotifyLiveReplayInFinalTime(class UGameFrontendHUD* GameFrontHUD);
	static void NotifyBeginnerFinishedGuideUpdated(class UGameFrontendHUD* GameFrontendHUD, bool GuideSwitch, TArray<struct FPlayerFinishedGuide> finished_guide, int player_level, int player_exp_type);
	static void NoLogToMemory();
	static bool NeedHandleUltimatePak();
	static bool NameChangedByDS(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid);
	static void MsgBox(const struct FString& Msg);
	static int MSDKV5_XgAddLocalNotification_LuaState();
	static void MSDKV5_UnbindGroup(const struct FString& unionID, const struct FString& unionName, const struct FString& ZoneID, const struct FString& RoleID, const struct FString& extraJson);
	static void MSDKV5_SetSensitiveInfo(const struct FString& jsonInfo);
	static void MSDKV5_SetCouldCollectSensitiveInfo(bool couldCollect);
	static void MSDKV5_SetCollectSensitiveInfo(const struct FString& jsonInfo);
	static void MSDKV5_SendGroupMessage(int Type, int actionReport, const struct FString& Title, const struct FString& Desc, const struct FString& Link, const struct FString& extraJson, const struct FString& unionID);
	static void MSDKV5_RemindToBindGroup(const struct FString& unionID, const struct FString& ZoneID, const struct FString& RoleID, const struct FString& RoleName, const struct FString& leaderOpenID, const struct FString& leaderRoleID, const struct FString& extraJson);
	static void MSDKV5_OpenDeepLink(const struct FString& Link);
	static void MSDKV5_Login(const struct FString& Channel, const struct FString& Permissions, const struct FString& SubChannel, const struct FString& extraJson);
	static void MSDKV5_JoinGroup(const struct FString& unionID, const struct FString& ZoneID, const struct FString& RoleID, const struct FString& GroupID, const struct FString& extraJson);
	static bool MSDKV5_IsAppInstall(const struct FString& App);
	static struct FString MSDKV5_GetLoginRetInfo(const struct FString& Name);
	static void MSDKV5_GetGroupState(const struct FString& unionID, const struct FString& ZoneID, const struct FString& extraJson);
	static void MSDKV5_GetGroupRelation(const struct FString& TargetID, const struct FString& extraJson);
	static void MSDKV5_GetGroupList();
	static bool MSDKV5_GetFreeFlowInfo(const struct FString& Key, const struct FString& extraJson);
	static struct FString MSDKV5_GetEncodeURL(const struct FString& URL);
	static void MSDKV5_CreateGroup(const struct FString& unionID, const struct FString& unionName, const struct FString& RoleName, const struct FString& ZoneID, const struct FString& RoleID, const struct FString& extraJson);
	static void MSDKV5_CloseWebView();
	static void MSDKV5_ClearLoginObserver();
	static void MSDKV5_ChannelPermissionAuth(const struct FString& Channel, const struct FString& Permissions, const struct FString& SubChannel, const struct FString& extraJson);
	static void MSDKV5_CallJS(const struct FString& jsonJsPara);
	static void MSDKV5_BindGroup(const struct FString& unionID, const struct FString& ZoneID, const struct FString& RoleID, const struct FString& GroupID, const struct FString& GroupName, const struct FString& extraJson);
	static void MSDKV5_AutoLogin();
	static void MSDKV5_AddFriend(int Type, const struct FString& User, const struct FString& Title, const struct FString& Desc);
	static int MoveFile(const struct FString& fromPath, const struct FString& toPath);
	static void MountTmpNotOnDamand();
	static bool MountPufferFilesWithoutArray(const struct FString& downloadDir, TArray<struct FString> pakFileList, const struct FString& PakPrefix);
	static void MountPufferFilesNewAsync(const struct FString& downloadDir, TArray<struct FString> pakFileList, const struct FString& PakPrefix);
	static int MountPufferFilesNew(const struct FString& downloadDir, TArray<struct FString> pakFileList, const struct FString& PakPrefix);
	static bool MountPufferFiles(const struct FString& downloadDir, const struct FString& PakPrefix);
	static bool MountPakFile(const struct FString& pakFileFullPath, uint32_t pakOrder);
	static void MountMapPakAsync();
	static bool MountEncryptPak(const struct FString& PakName, const struct FString& pakPath, uint32_t pakOrder, const struct FString& Key, const struct FString& IV);
	static bool MountBigWorldFile(const struct FString& pakFileFullPath, uint32_t pakOrder, const struct FString& resID, int MountInUGCList, struct FString* mountPointPath, struct FString* MountId);
	static bool MountBeforeLoginPakAsync(TArray<struct FString> pakFileList);
	static void MountAllDemandPaks();
	static void MNA_TransportInfoFriend(class UGameFrontendHUD* GameFrontendHUD);
	static void MNA_TransportInfo(class UGameFrontendHUD* GameFrontendHUD, int MsgType, struct FString* nameBase64);
	static void MNA_SetUserName(class UGameFrontendHUD* GameFrontendHUD, int Platform, struct FString* OpenID, struct FString* UserId, struct FString* AreaID);
	static void MidasPay(class UGameFrontendHUD* GameFrontendHUD, int payItem, const struct FString& ProductID, const struct FString& useGetTransactionInfoSwitch);
	static void MidasMonthPay(class UGameFrontendHUD* GameFrontendHUD, TMap<struct FName, struct FString> MonthPayInfo);
	static void MidasGoodsPay(class UGameFrontendHUD* GameFrontendHUD, TMap<struct FName, struct FString> GoodsPayInfo);
	static int MD5LuaString_LuaState();
	static struct FString MD5HashAnsiString(const struct FString& Str);
	static void MatchVersion(class UGameFrontendHUD* GameFrontendHUD);
	static void MarkLocalAvatarHashNotExist(const struct FString& InPakFilename);
	static void MarkFName(class UGameFrontendHUD* GameFrontendHUD);
	static uint32_t MakePakOrder(const struct FString& PakName, const struct FString& pakPath);
	static int LuaSnapShot_LuaState();
	static void LuaProfileStop(const struct FString& TagName);
	static void LuaProfileOpen(const struct FString& TagName);
	static int LuaClientReceivePeaceMemoryInfo_LuaState();
	static void LogStrAscii(const struct FString& InStr);
	static void Logout(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void Login(uint32_t Channel, const struct FString& ExtJson, const struct FString& Permissions, const struct FString& SubChannel, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void LocalReplayRecordingStop();
	static void LocalReplayRecording(const struct FString& Filename);
	static void LocalReplayPlaying(const struct FString& Filename);
	static void LobbyShowHideCharacter(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TableName, const struct FString& FunctionName, const struct FString& DstTag, const struct FString& UID, bool isShow);
	static void LobbyLevelStreamCompleted(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TableName, const struct FString& FunctionName, int LevelID);
	static void LoadWhiltList();
	static int LoadSavFile_LuaState();
	static void LoadOnReadyPakConfig();
	static bool LoadOnReadyPakByFullName(const struct FString& FullName);
	static bool LoadOnReadyPak(const struct FString& InPakFilename, const struct FString& pakPath);
	static void LoadNoGCPackages(class UGameFrontendHUD* GameFrontendHUD);
	static void LoadLuaFile(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Filename);
	static TArray<struct FLocalReplayFileInfo> LoadLocalObReplayFiles(class UGameFrontendHUD* GameFrontendHUD);
	static struct FLocalReplayFileInfo LoadLocalObReplayFile(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath);
	static struct FString LoadFileToString(const struct FString& FileNameWithSuffix, const struct FString& DirName);
	static bool LoadDllCheck(const struct FString& Path);
	static bool LoadAvatarPakInfoFromJson();
	static int Load_LuaState();
	static void LauchMpInfo(class UGameFrontendHUD* GameFrontendHUD);
	static void JumpSettingPage();
	static void JumpNoticeCenterPage();
	static bool JudgeSigFile();
	static bool JudgeAllFiles();
	static void JoinVoiceRoom(class UGameFrontendHUD* GameFrontendHUD, const struct FString& RoomName, const struct FString& UserId);
	static void JoinLbsVoiceRoom(class UGameFrontendHUD* GameFrontendHUD, const struct FString& lbsRoomName, const struct FString& OpenID, const struct FString& UID);
	static void IterateRemoveResARMapping(const struct FString& InARRoot);
	static void IterateAddResARMapping(const struct FString& InARRoot);
	static bool IsWithWINMSDK(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsWinReleaseBuild();
	static bool IsWinOBAgent();
	static bool IsWindowOB();
	static bool IsWidgetVisible(class UWidget* InWidget);
	static bool IsWidgetEnable(class UWidget* InWidget);
	static bool IsWidgetChildofSoftClass(class UWidget* Target);
	static bool IsUnrealNetworkRecoverableLost(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsUGCMSecurityClient();
	static bool IsTS();
	static bool IsTGALiveIniEnable();
	static bool IsTestBuild();
	static bool IsTeammateWithUID(class UGameFrontendHUD* GameFrontendHUD, int64_t InUID, bool ExcludeSelf);
	static int IsTableDataExist_LuaState();
	static bool IsSupportVulkan(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsSupportHDR(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsSupportDeviceSensor(EUDeviceSensorType Type);
	static bool IsSupportArm64();
	static bool IsSpectatingEnemy(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsSMCAudioInfoCollectionActivate();
	static bool IsSimulatePC();
	static bool IsShippingDevBuild();
	static bool IsShippingBuild();
	static bool IsSettingConfigExist(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key);
	static bool IsScreenRecord();
	static bool IsRunningSpecialClient();
	static bool IsRunningForWechatVideo();
	static bool IsRunningForWechatReplay();
	static bool IsRunningForWechatLive();
	static bool IsRuningOnVulkan();
	static bool IsReplayClient();
	static bool IsPlayWithEditor();
	static bool IsPlayingOBReplay(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsPlatformSupportStoreKit();
	static bool IsPhotoPermissionAvalible();
	static bool IsPaused();
	static bool IsPatchVersionNumRight(const struct FString& PakFileName, const struct FString& AppVersion, const struct FString& SrcVersion);
	static bool IsPandoraCanUseLobbyTable();
	static bool IsPakNeedDeleteForVersionNum(const struct FString& PakFileName, const struct FString& AppVersion, const struct FString& SrcVersion);
	static bool IsPaknameNotNeedMountInInitializeGame(const struct FString& Filename);
	static bool IsPakFileMD5Match(const struct FString& InPakFilenameNew, const struct FString& Extension, const struct FString& InPakFilenameNewMD5, const struct FString& pakPath, bool FastMode, int64_t SliceLen, int64_t BufferSize);
	static bool IsPakFileExist(const struct FString& DirPath, const struct FString& Filename, const struct FString& Extension);
	static bool IsPadDevice();
	static bool IsOpenTimeTag();
	static bool IsNoLogToMemory();
	static int IsMSAAOpen(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsMicroPhonePermissionAvalible();
	static bool IsMapOnDamend();
	static bool IsLoginAnimationPlayed();
	static bool IsLocationPermissionAvalible();
	static bool IsLocalNetworkPermissionAvalible();
	static bool IsLocalAvatarHashExist(const struct FString& InPakFilename);
	static bool IsLocalAvatarHashEqualZero(const struct FString& InPakFilename);
	static bool IsKnownMissingPak(const struct FString& PakName);
	static bool IsKnownMissingPackage(const struct FName& PackageName);
	static bool IsInstallWX(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static bool IsInstallQQ(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static bool IsInEscapeModeAndHideLoadingUI(class UGameFrontendHUD* GameFrontHUD);
	static bool IsHomeSecurityClient();
	static bool IsGMWatcher(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsGameJoyEnable();
	static bool IsGameButtonVisible(class UButton* InButton);
	static bool IsForCE();
	static bool IsFileReady(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath, int pufferInstanceID);
	static bool IsFileExist2(const struct FString& Filename);
	static bool IsFileExist(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Filename, int pufferInstanceID);
	static bool IsES2Device(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsEnableWindowsBenchmarkRecommendRenderQuality();
	static bool IsEnablePause(class UGameFrontendHUD* GameFrontendHUD);
	static bool IsEmulatorWhenInit();
	static bool IsEmulator();
	static bool IsEagleEyeVersion();
	static bool IsDevelopmentBuild();
	static bool IsDeferredRendering();
	static bool IsDebuggerPresent();
	static bool IsCPUArch64();
	static bool IsConnected(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static bool IsCloseLoadingByControllerSetting(class UGameFrontendHUD* GameFrontHUD);
	static bool IsCalendarPermissionAvalible();
	static bool IsCalendarEventExist(const struct FString& Title, uint32_t StartStamp, uint32_t EndStamp);
	static bool IsBluetoothPermissionAvalible();
	static bool IsAvatarPak(const struct FString& resID);
	static bool IsAutoReplayClient();
	static bool IsArm64();
	static bool IsAppActive();
	static bool IsApMacEnable();
	static bool IsAndroidReplay();
	static bool IsAccelOpened();
	static bool InvokeButtonEvent(class UButton* InButton, const struct FVector2D& InClickPos, bool InCheckClick, int InEvent);
	static bool InvokeButtonClicked(class UButton* InButton, const struct FVector2D& InClickPos, bool InCheckClick);
	static void InstallNewApp(class UGameFrontendHUD* GameFrontendHUD);
	static bool InstalledABIArm64();
	static int InitTableServerTime_LuaState();
	static void InitRenderTarget2D(class UTextureRenderTarget2D* InRt, int InSizeX, int InSizeY, TEnumAsByte<EPixelFormat> InOverrideFormat, bool bInForceLinearGamma);
	static void InitRemarkNameByIni();
	static void InitPufferUpdater(class UGameFrontendHUD* GameFrontendHUD, bool needCheck, int maxDownloadsPerTask, int maxDownTask, int maxDownloadSpeed, bool forEditor, int UpdateChannel, int eifsDirFlag, int pufferInstanceID, bool EnablePcdnP2P);
	static void InitPrivilegeSDK(int GameID);
	static void InitLoginAccount(uint64_t AccUin, const struct FString& AccPswd, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static bool InitLocalAvatarHashCache(const struct FString& CachePath);
	static int InitGlobalDropList_LuaState();
	static int InitDH2048(const struct FString& gen_hex, const struct FString& prime_hex, int v_srand);
	static int InitDH(const struct FString& Gen, const struct FString& Prime, int v_srand);
	static bool InitAvatarPakInfoByLua_LuaState();
	static int HttpSendWeChatTofTipsLua_LuaState();
	static bool HttpSendWeChatTofTips(const struct FTofRTXMsgParams& Params, const struct FString& ReceiverWeChatID, const struct FString& Title, const struct FString& Content);
	static void HttpPostRequest(const struct FString& URL, const struct FString& ParamStr);
	static void HttpGetRequest(const struct FString& URL);
	static bool HasPermission(const struct FString& permission);
	static bool HasPakMounted(const struct FString& PakFullName);
	static int HasNotice_LuaState();
	static bool HasInvalidPakNeedFixDolphin(TArray<struct FString> PufferPakList);
	static bool HasInLocateWindowPoint(class UWidget* InWidget, const struct FVector2D& InClickPos);
	static bool HasCheckErrorPakNeedFix(TArray<struct FString> PufferPakList);
	static bool HasActiveWifi();
	static void GuildPlatformAppraiseWithType(int Type);
	static void GotoPlatformAppraise();
	static struct FString GetWXAppId();
	static class UWonderfulPlayback* GetWonderfulPlayback();
	static class UWonderfulRecordingCut* GetWondefulRecordingCut();
	static struct FIntPoint GetWindowsBenchmarkRecommendedResolution();
	static int GetWindowsBenchmarkRecommendedRenderQuality();
	static int GetWindowsBenchmarkRecommendedMaxFps();
	static int GetWindowsBenchmarkGrade();
	static TArray<struct FVector2D> GetWidgetTestClickPos(class UWidget* InWidget);
	static void GetWidgetsByClassRecursion(class UWidget* Parent, class UClass* Type, TArray<class UWidget*>* Children);
	static void GetWidgetsByClass(class UWidget* Parent, class UClass* Type, TArray<class UWidget*>* Children);
	static bool GetWidgetPosForRoot(class UWidget* InWidget, class UWidget* InWidgetRoot, float* OutPosX, float* OutPosY, float* OutSizeX, float* OutSizeY);
	static struct FIngameStatusToWechatInfo GetWechatReplayStateList(class UGameFrontendHUD* GameFrontHUD);
	static int GetVPNStatus(int ControlFLag);
	static struct FString GetVIPValidTime();
	static struct FVector2D GetViewportSize();
	static float GetViewportScale(class UGameFrontendHUD* GameFrontentHUD);
	static struct FString GetUTF8HashSha256(const struct FString& InStr);
	static struct FString GetUTF8HashSha1(const struct FString& InStr);
	static struct FString GetUTF8_Sha1(const struct FString& InStr);
	static struct FString GetUTF8_HMACSha1AndBase64(const struct FString& InKey, const struct FString& InData);
	static struct FString GetUTF8_HMACSha1(const struct FString& InKey, const struct FString& InData);
	static struct FString GetUserTagName(int Request);
	static int GetUserTag(int Request);
	static int GetUserQualitySettingLevel(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetUserInfo();
	static struct FString GetUserId(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetUserAsaToken();
	static void GetUserAgentAsync();
	static int GetUseFixSize();
	static bool GetUseBigWorldPaksFlag();
	static void GetUrlAndContents(const struct FString& StartTime, const struct FString& EndTime, const struct FString& PakName, const struct FString& Key, const struct FString& IV, struct FString* URL, struct FString* Content);
	static int GetUObjectNum_Dev();
	static struct FString GetUnrealNetworkStatus(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetUniqueAdvertisingId();
	static TArray<struct FString> GetUMGObjListInfo();
	static struct FString GetUIStackTopSrcTag();
	static struct FString GetUIStackTopPanel();
	static struct FString GetUIStackTopDstTag();
	static struct FString GetUIRectOffset();
	static struct FString GetUGCWatermarkId();
	static struct FString GetUGCPIEEnvironment();
	static void GetTypedChildrenOfWidget(class UWidget* Parent, const struct FString& Type, TArray<class UWidget*>* Children);
	static uint32_t GetThreadID();
	static struct FVector2D GetTextureSurfaceSize(class UTexture* pTexture);
	static struct FVector2D GetTextureSize(class UTexture2D* Texture);
	static struct FString GetTexturePlat(bool IsPVRTC);
	static class UTexture2D* GetTextureFromPath(const struct FString& Filename);
	static struct FString GetTestUrl();
	static struct FString GetTestType();
	static struct FString GetTestOpenId();
	static struct FString GetTelecomSvr();
	static struct FString GetTeamHiddenNameByName(const struct FString& PlayerName, bool ExcludeSelf);
	static int GetTabletInfo_LuaState();
	static TArray<struct FName> GetTableNamesWithRegex(const struct FString& RegexPattern);
	static int GetTableDataField_LuaState();
	static int GetTableData_LuaState();
	static int GetTableCount(const struct FString& TableName);
	static int GetTable_LuaState();
	static int GetSwitchTableData_LuaState();
	static int GetSwitchTable_LuaState();
	static int64_t GetSubmodeId(class UGameFrontendHUD* GameFrontendHUD);
	static TArray<struct FName> GetSubAvatarPakInfo(const struct FString& BPID);
	static struct FString GetStringVersionNum(const struct FString& PatchName);
	static struct FString GetStringSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key);
	static struct FString GetStreamLevelPackageName(class UGameFrontendHUD* GameFrontendHUD, class ULevelStreaming* levelStream);
	static int64_t GetSndTraffic();
	static bool GetSMCAudioInfoCollectionFiles(int MaxFileNums);
	static struct FString GetSMCAudioInfoCollectionCachedLogsSync();
	static bool GetSMCAudioInfoCollectionCachedLogsAsync();
	static TArray<struct FString> GetSMapsDataList();
	static int GetShaderPrecompileProgress();
	static void GetSettingGameStaticFrontendHUD(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetSettingConfigType(const struct FString& Key);
	static float GetServerWorldTimeInSeconds(class UGameFrontendHUD* GameFrontHUD);
	static void GetScriptCallStack(class UGameFrontendHUD* fHud, struct FString* outBpStack, struct FString* outLuaStack);
	static int GetScreenWidth();
	static struct FString GetScreenHole();
	static int GetScreenHight();
	static int GetScreenDensity();
	static struct FString GetSaveFullPath(const struct FString& save_file_path);
	static struct FString GetSavedPaksDirPath();
	static void GetRuntimeUObjectPath(class UClass* Class);
	static TArray<struct FString> GetRHIGPUInfo();
	static int GetRHIFeatureLevel(class UGameFrontendHUD* GameFrontendHUD);
	static TArray<struct FString> GetResPathInButton(class UButton* InButton);
	static struct FString GetReplayGameID();
	static bool GetRenderSpaceName(struct FString* Name);
	static bool GetRenderMapList(TArray<struct FString>* RenderList);
	static bool GetRenderDeivceIOS(const struct FString& DataStr);
	static bool GetRenderDeivce(const struct FString& DataStr);
	static struct FString GetRemarkNameByGID(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid, const struct FString& PlayerName);
	static struct FString GetRegisterChannelID(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int64_t GetRcvTraffic();
	static struct FString GetRawAppVersion();
	static struct FString GetQQAppId();
	static TArray<struct FString> GetPufferPakFileList(class UGameFrontendHUD* GameFrontendHUD);
	static bool GetPufferInitResult(class UGameFrontendHUD* GameFrontendHUD, int pufferInstanceID);
	static uint32_t GetPufferInitErrCode(class UGameFrontendHUD* GameFrontendHUD, int pufferInstanceID);
	static struct FString GetPublicKey(const struct FString& cli_pri_key);
	static struct FString GetProjectSavedDir();
	static struct FString GetProjectDir();
	static struct FString GetProjectConfigDir();
	static uint64_t GetProcessID();
	static struct FString GetPrivateKey();
	static struct FString GetPreDownloadPathFromTGPA();
	static int GetPlatformTimeSeconds_LuaState();
	static struct FString GetPhoneType();
	static struct FString GetPhoneDeviceID();
	static struct FString GetPfKey(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetPf(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static class UPerfOptimizationMgr* GetPerfOptimizationMgrInstance();
	static class UPCGVideoSDKInterface* GetPCGVideoInstance();
	static struct FString GetPayToken(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetPathName(class UObject* Object);
	static uint64_t GetPatchVersionNum(const struct FString& pakFillFullPath);
	static struct FVector2D GetPaperSpriteSourceUV(class UPaperSprite* PaperSprite);
	static class UTexture2D* GetPaperSpriteSourceTexture(class UPaperSprite* PaperSprite);
	static struct FVector2D GetPaperSpriteSize(class UPaperSprite* PaperSprite);
	static TArray<struct FString> GetPakListBySubDir(const struct FString& InPrefix, const struct FString& InSuffix, bool bFindContentDir, struct FString* InSubDir);
	static TArray<struct FString> GetPakFileList();
	struct FString GetPakDownloadConfigUrl();
	static struct FString GetPakCleanFileName(const struct FString& pakFillFullPath);
	static struct FString GetOSVersion();
	static bool GetOriginalPath(const struct FName& Path, struct FName* OriginalPath);
	static struct FString GetOpenId(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int GetOpenedOnReadyNum();
	static int GetOnReadyPakHandleNum();
	static int GetOneOnReadyPakHandleNum(const struct FString& InPakFilename);
	static struct FString GetNetWorkType();
	static struct FString GetNetUtilServeTime();
	static struct FString GetNetTimeoutHelp(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetNetTimeoutContext(class UGameFrontendHUD* GameFrontendHUD);
	static void GetNearbyPersonInfo(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static TArray<struct FString> GetMyFriendObservers(class UGameFrontendHUD* GameFrontendHUD);
	static TArray<struct FString> GetMyCampFriendObservers(class UGameFrontendHUD* GameFrontendHUD);
	static uint32_t GetMountOrder(const struct FString& CleanPakName, bool IsEncrypt);
	static TArray<struct FString> GetMountedPakList();
	static struct FString GetMobileBrand();
	static struct FString GetMobileBasePath(const struct FString& InPath);
	static struct FString GetMemoryStr();
	static int GetMemoryStats_LuaState();
	static int GetMemorySize();
	static float GetMaxFPS();
	static struct FString GetMapName(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetMailAction(int64_t CurrentTime);
	static struct FString GetMAddress();
	static struct FString GetLuaRootDir();
	static void GetLuaReturnValue(const struct FString& retval);
	static int GetLoginChannel(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int getLocationPermissionState();
	static void GetLocationInfo(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int GetLocalAvatarHashCacheCount();
	static TArray<unsigned char> GetLocalAvatarHashByPakName(const struct FString& InPakFilename);
	static double GetLoadSoUseTime();
	static bool GetLiveStatus2();
	static bool GetLiveStatus1();
	static struct FString GetLiveReplayTargetUID();
	static int64_t GetLiveReplayRealDSTimestamp(class UGameFrontendHUD* GameFrontHUD);
	static int GetLastUserInteractionTime_LuaState();
	static int GetKnockDownTimes();
	static bool GetIsUGCMobile();
	static bool GetIsTrainingMode(class UGameFrontendHUD* GameFrontendHUD);
	static bool GetIsPakMountAsyncFinished();
	static bool GetIsOpenBattlePlayback(class UGameFrontendHUD* GameFrontendHUD);
	static bool GetIsNotch();
	static bool GetIsGetDamendPaKDataAsyncFinished();
	static bool GetIsFPPGameMode(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetIpAddr();
	static int64_t GetIOSUsedMemory();
	static uint32_t GetiOSDeviceFreeSpace();
	static int GetIntSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key);
	static int GetIntDefaultOffset();
	static struct FString GetInstallChannelID(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static int GetIniUseFixSize();
	static struct FHitResult GetHitResultAtScreenPosition(class APlayerController* PC, float ScreenPositionX, float ScreenPositionY, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, TArray<class AActor*> IgnoreActors);
	static struct FGroupInfoWrapper GetGroupInfo(int SnsAction, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetGPSCity(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetGLVersion();
	static struct FString GetGLType();
	static struct FVector2D GetGestureLocation(int Index);
	static float GetGeometryScale(const struct FGeometry& InGeometry);
	static struct FString GetGCloudInstanceId();
	static struct FString GetGAPKFilename();
	static struct FString GetGameStatus(class UGameFrontendHUD* GameFrontendHUD);
	static int GetGameRatingId(class UGameFrontendHUD* GameFrontendHUD);
	static TArray<struct FString> GetGameLogPathList();
	static struct FString GetGameJoyIOSLog();
	static class UGameJoyInterface* GetGameJoyInstance();
	static uint64_t GetGameID(class UGameFrontendHUD* GameFrontendHUD);
	static class UFrontendUtils* GetFrontendHudUtil();
	static float GetFPS();
	static bool GetForceReload(class UGameFrontendHUD* GameFrontendHUD);
	static float GetFloatSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key);
	static int64_t GetFileSizeV2(const struct FString& InFilePath);
	static uint32_t GetFileSizeCompressed(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath, int pufferInstanceID);
	static int64_t GetFileSize(const struct FString& InFilePath);
	static struct FString GetFileMD5AndBase64(const struct FString& file);
	static struct FString GetFileMD5(const struct FString& file);
	static TArray<struct FString> GetFileListInPak(const struct FString& InPakFullPath, const struct FString& InLimitedSubPath);
	static struct FString GetFileHashSha1WithCompress(const struct FString& FilePath, int DstWidth);
	static int GetFileHashSha1AndBytes(const struct FString& file, struct FString* HashValue);
	static struct FString GetFileHashSha1(const struct FString& file);
	static struct FString GetFileEntryInfo(const struct FString& Filename);
	static struct FCustomPakEntryInfo GetFileCustomPakEntryInfo(const struct FString& Filename);
	static TArray<bool> GetESInfo();
	static struct FString GetEngineVersion();
	static int GetEngineShaderPrecompileProgress();
	static struct FString GetEncryptPakKey(const struct FString& PakName);
	static struct FString GetEncodeUrl(const struct FString& URL);
	static bool GetEnableStuckMonitor();
	static bool GetEnablePakCheck();
	static bool GetEnableFDCheck();
	static struct FString GetEmulatorName();
	static bool GetEffectVolumeFromCmdLine(float* OutValue);
	static struct FString GetDSVersion(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetDSBuildTime(class UGameFrontendHUD* GameFrontendHUD);
	static float GetDragTriggerDistance();
	static struct FString GetDolphinPredownloadPath(class UGameFrontendHUD* GameFrontendHUD);
	static int GetDisplayWidth();
	static int GetDisplayHeight();
	static int GetDH2048PublicKey_LuaState();
	static int GetDH2048PrivateKey_LuaState();
	static int GetDH2048BattleKey_LuaState();
	static int GetDeviceUpdateVersionFlag(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetDeviceStatusData(const struct FString& TokenStr, bool bWait);
	static struct FString GetDevicePlatformName();
	static struct FString GetDeviceName();
	static int GetDeviceMaxSupportLevel();
	static int GetDeviceLevel(class UGameFrontendHUD* GameFrontendHUD);
	static uint64_t GetDeviceFreeSpace();
	static struct FString GetDetectUnrealNetworkHistory(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString GetDemandPakFilename(const struct FString& PackageName, const struct FString& InExtension, bool bIsAssetFileName);
	static void GetDemandPakDataAndCheck_OfflineHash(TArray<struct FString> pakFileList);
	static void GetDemandPakDataAndCheck(TArray<struct FString> pakFileList);
	static int GetDecryptBattleKey_LuaState();
	static int GetCVarIntValue(const struct FString& Key, int DefaultValue);
	static struct FVector2D GetCursorPos();
	static struct FGeometry GetCursorGeometry();
	static struct FString GetCurrentLanguage();
	static int GetCurrentGameSubMode(class UGameFrontendHUD* GameFrontHUD);
	static struct FString GetCurRenderApi();
	static struct FString GetCpuType();
	static struct FString GetContinueActivityInfo();
	static struct FString GetContentPaksDirPath();
	static struct FString GetContentFullPath(const struct FString& content_file_path);
	static void GetConnectIPURL(const struct FString& domanName, const struct FString& URL, const struct FString& httpDNSUrl, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static TArray<struct FString> GetConfigValueStrArray(const struct FString& InSectionName, const struct FString& InKey, const struct FString& InFullFileName);
	static int GetConfigValueInt(const struct FString& InSectionName, const struct FString& InKey, const struct FString& InFullFileName);
	static bool GetConfigValueBool(const struct FString& InSectionName, const struct FString& InKey, const struct FString& InFullFileName);
	static struct FString GetConfigValue(const struct FString& InSectionName, const struct FString& InKey, const struct FString& InFullFileName);
	static struct FString GetConfigStrContent(const struct FString& ConfigIniName, bool bLogout, bool bIsEngineConfig);
	static int GetClipBoardCheckResult();
	static struct FString GetCleanFilename(const struct FString& InPath);
	static TArray<class UButton*> GetButtonsFromAction(const struct FName& InAction);
	static struct FString GetBuildInfo();
	static bool GetBoolSettingConfig(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Key);
	static EUBLEType GetBLEDeviceType();
	static struct FString GetBinCompileTime();
	static struct FString GetBattleKey(const struct FString& svr_pub_key, const struct FString& cli_pri_key);
	static int GetBaseVersionNum(const struct FString& PakFileName, const struct FString& AppVersion);
	static struct FString GetBackUpLogFileName();
	static TArray<struct FAvatarDownloadPakInfo> GetAvatarPakInfoNew();
	static TMap<struct FName, struct FAvatarPakInfo> GetAvatarPakInfo();
	static int GetAvailablePhysical_LuaState();
	static bool GetAsyncGetDirectorySizePause();
	static struct FString GetAppVersion();
	static int GetAppOrientationLandscape();
	static struct FString GetAppid(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetAndroidGPUFamily();
	static struct FString GetAllPaksInfo();
	static TMap<struct FString, struct FString> GetAllPackageNamePrefixToPakName();
	static int GetAllOnReadyPakNum();
	static TArray<class UObject*> GetAllObj(const struct FString& CLSName);
	static TArray<struct FString> GetAllKnownMissingPak();
	static TArray<struct FString> GetAllEncPak();
	static TArray<struct FString> GetAllDynamicDemandPakPrefix();
	static TArray<class UButton*> GetAllButtons(bool InNeedEnable);
	static struct FVector GetActorLocation(class AActor* Actor);
	static struct FString GetActiveProfileName();
	static int GetAccurateMilliSecondTime2();
	static void GetAccurateMilliSecondTime(class UObject* WorldContextObject, int* MilliSecondTime);
	static struct FString GetAccessToken(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static struct FString GetAccelRecommendationTag(int Type);
	static int GetAccelRecommendation();
	static int GetAccelerationStatus();
	static struct FString GetAccelDelay();
	static uint32_t GeRenderDataByFlag(uint32_t flag);
	static uint32_t GeRenderData(uint32_t flag);
	static void GenerateQRImage(int Tag, int Size, const struct FString& Content, const struct FString& logoPath, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void GameJoySwitchOn(int isOn);
	static void GameJoyStopManualRecord();
	static void GameJoyStartMomentsRecord();
	static void GameJoyStartManualRecord();
	static void GameJoySetVideoQuality(int Quality);
	static void GameJoySetMomentRecordSwitchOn(int isOn);
	static void GameJoySetCurrentRecorderPosition(float X, float Y);
	static void GameJoyRefreshToken(const struct FString& appid, const struct FString& OpenID, int Platform, const struct FString& accessToken);
	static void GameJoyMarkReturnBattleAfterKillProcess();
	static bool GameJoyIsSDKFeatureSupport();
	static void GameJoyGenerateMomentsVideo(TArray<struct FTimeStamp> shortVideosTimeStampList, TArray<struct FTimeStamp> largeVideosTimeStampList, const struct FString& Title, TMap<struct FString, struct FString> ExtraInfo);
	static void GameJoyEndMomentsRecord();
	static void GameJoyClearMomentsVideo();
	static void GameAcceleratorStop();
	static void GameAcceleratorStart();
	static void GameAcceleratorSetUserToken(const struct FString& UserId, const struct FString& Token, const struct FString& appid);
	static void GameAcceleratorSetSDKConfig(int emitterIdValue);
	static bool GameAcceleratorIsInit();
	static int GameAcceleratorInitSync(int hookType, const struct FString& Guid, const struct FString& netLibName, int echoPort);
	static int GameAcceleratorInit(int hookType, const struct FString& Guid, const struct FString& netLibName, int echoPort, const struct FString& UserId, const struct FString& Token, const struct FString& appid);
	static struct FString GameAcceleratorGetWebUIUrl(int Type);
	static int GameAcceleratorGetInitResult();
	static void GameAcceleratorGameForeground();
	static void GameAcceleratorGameBackground();
	static void GameAcceleratorAddAccelAddress(const struct FString& Protocol, const struct FString& IP, int Port);
	static struct FDateTime FromUnixTimestamp(int64_t inTimestamp);
	static void FreePaksMemoryHashes();
	static void FreeOnePakMemoryHashes(const struct FString& Filename);
	static void ForceReload(class UGameFrontendHUD* GameFrontendHUD);
	static void ForceReconnectDS(class UGameFrontendHUD* GameFrontendHUD);
	static bool ForceLoadIniFile(const struct FString& IniName, bool bIsBaseIniName);
	static int ForceCollectUnusedWidgets(class UGameFrontendHUD* GameFrontendHUD);
	static bool FO_MakeDirectory(const struct FString& Directory, bool bTree);
	static TArray<struct FString> FO_FindFilesV2(const struct FString& Directory, const struct FString& Filename, bool bFiles, bool bDirectories, bool bPhysicalPlatform, bool bRecursive);
	static TArray<struct FString> FO_FindFiles(const struct FString& Directory, const struct FString& FileExtension, bool bPhysicalPlatform, bool bRecursive);
	static int64_t FO_FileSize(const struct FString& Filename, bool bOnlyPhysicalPlatform);
	static bool FO_FileExists(const struct FString& Filename, bool bOnlyPhysicalPlatform);
	static bool FO_DirectoryExists(const struct FString& Directory, bool bOnlyPhysicalPlatform);
	static bool FO_DeleteFile(const struct FString& Filename, bool bOnlyPhysicalPlatform);
	static bool FO_DeleteDirectory(const struct FString& Directory, bool bTree);
	static bool FlushSMCAudioInfoCollectionCache();
	static void FlushAsyncLoadingUsedByLua();
	static void FinishCheckGameLobbyType(class UGameFrontendHUD* GameFrontendHUD, int gameLobbyType);
	static TArray<struct FString> FindFilesNew(const struct FString& Dir, bool Files, bool Directories);
	static TArray<struct FString> FindFiles(const struct FString& Dir, const struct FString& FileExtension, bool bRecursive);
	static bool FileExistsPhysics(const struct FString& Filename);
	static bool FileExists(const struct FString& FilePath);
	static TArray<struct FNearByPersonInfo> FetchNearByPersonInfo(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void ExitGame();
	static void EnterGameLoadDynamicUIBP(class UGameFrontendHUD* GameFrontendHUD, TArray<struct FString> ModeUIMgrArray);
	static void EnterFightChat(class UGameFrontendHUD* GameFrontendHUD, const struct FString& gid);
	static void EnterBattle(class UGameFrontendHUD* GameFrontendHUD, const struct FString& HostnameOrIP, uint32_t Port, uint32_t PlayerKey, const struct FString& PlayerName, const struct FString& PacketKey, uint64_t GameID, const struct FString& AuthKey, bool bIsPark, int64_t SubModeId, bool bSwitchDS, const struct FString& GuidMappingStr);
	static void EndRound(const struct FString& OpenID, const struct FString& pvpId);
	static void EndAllowFlush();
	static struct FString EncryptStrByAES(int Base64OrHex, const struct FString& Str, const struct FString& IV, const struct FString& Key);
	static struct FString EncryptServerKey(const struct FString& ServerKey);
	static struct FString Encrypt(const struct FString& TargetStr);
	static void EnableUnrealNetworkIPv6Resolution(bool bEnable);
	static void EnableStuckMonitorThread();
	static void EnablePacketWatermark(class UGameFrontendHUD* GameFrontendHUD, bool bEnable);
	static void EnableEnergySavingModeConfigs(bool bEnergySaving);
	static void EnableDSHTTPDNSResolution(bool bEnable);
	static void EnableCivilVoiceForRSTT(class UGameFrontendHUD* GameFrontendHUD, bool flag);
	static void EnableCivilVoice(class UGameFrontendHUD* GameFrontendHUD);
	static void Enable120fpsConfigs(bool bEnable);
	static void EmptyResMapping();
	static void EmptyPackageNamePrefixToPakName();
	static void EmptyKnownMissingPackagePakName(bool bRemoveFromCore);
	static void EmptyDynamicDemandPakPrefix(const struct FString& PakName);
	static void EmptyBlackResMapping();
	static void DumpLog();
	static void DumpJniReferenceTables2();
	static void DumpJniReferenceTables();
	static void DumpFName();
	static int DrawOnDebugCanvas_LuaState();
	static void DownloadDynamicPicturesConfig(const struct FString& URL);
	static bool DoesPackageExist(const struct FString& PackagePath);
	static void DisplayBattleLuaError(const struct FString& ErrorMsg);
	static void DisconnectBLE();
	static void DisConnect(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void DisableStuckMonitorThread();
	static void DisableNewbieGuideComponent();
	static void DisableLoadNoGCPackages(class UGameFrontendHUD* GameFrontendHUD);
	static bool DirectoryExists(const struct FString& DirPath);
	static int DH2048BN2Hex_LuaState();
	static void DetectUnrealNetwork(class UGameFrontendHUD* GameFrontendHUD);
	static bool DelSavFile(const struct FString& Filename);
	static void DeletePakFileNameInInvalidPakFiles(const struct FString& PakFileName);
	static void DeletePakFileNameInCheckErrorPakFiles(const struct FString& PakFileName);
	static bool DeletePakFile(const struct FString& InPakFilename, const struct FString& pakPath);
	static bool DeleteLocalObReplayWithFilePath(class UGameFrontendHUD* GameFrontendHUD, const struct FString& FilePath);
	static bool DeleteLocalFile_LuaState();
	static void DeleteLocalDir(const struct FString& localDir);
	static void DeleteFilesWithExt(const struct FString& FolderPath, const struct FString& Extension);
	static bool DeleteFilesFromImageDownload(int MaxNum);
	static bool DeleteFileIfExist(const struct FString& InPath);
	static bool DeleteDirectoryRecursively(const struct FString& InPath);
	static bool DeleteCalendarEvent(const struct FString& Title, uint32_t StartStamp, uint32_t EndStamp);
	static struct FString DecryptStrByAES(int Base64OrHex, const struct FString& Data, const struct FString& IV, const struct FString& Key);
	static struct FString DecodeCompressedBase64Str(const struct FString& InCompressedStrBase64, int InUncompressSize);
	static void DebugPrivilegeLog(const struct FString& Msg);
	static void DebugLocateWindowMouse();
	static TArray<class UWidget*> DebugFindWidgets(const struct FString& InFindName);
	static bool DeactivateEmitterComponent(class UParticleSystemComponent* ParticalComp);
	static int CurFocusedEditCanInput();
	static bool CreatFileZipV2(const struct FString& FilePath, const struct FString& ZipPath, uint64_t chunkSize);
	static void CreatFileZipAsyncAndUploadFile(const struct FString& FilePath, const struct FString& ZipPath, const struct FString& CustomPath, const struct FString& CustomName, const struct FString& RequestFilePath);
	static bool CreatFileZip(const struct FString& FilePath, const struct FString& ZipPath);
	static void CreateOrDeleteNoLogToMemoryTxt(bool IsDelete);
	static void CreateNotificationChannel(const struct FString& ChannelId, const struct FString& ChannelName);
	static void CreateHandleAsync(const struct FString& Filename, int Number);
	static void CreateDiretoryTree2(const struct FString& fullDirName);
	static void CreateDiretoryTree(const struct FString& DirName);
	static void CreateCalendarEvent(const struct FString& Title, const struct FString& Notes, uint32_t StartStamp, uint32_t EndStamp, int ReminderInAdvanceMinutes, bool bAllDayForIOS, const struct FString& URLForIOS);
	static void CreateAllLogZipAsyncAndUploadFile(const struct FString& LogDir, const struct FString& ZipPath, const struct FString& CustomPath, const struct FString& CustomName, const struct FString& RequestFilePath);
	static struct FString CPUCoreInfo();
	static int CountFNameMemory(class UGameFrontendHUD* GameFrontendHUD);
	static struct FString CopyFile_SavePath(const struct FString& SourceFilePath, const struct FString& TargetFilePath);
	static bool CopyFile(const struct FString& SourceFilePath, const struct FString& TargetFilePath);
	static struct FString CopyContentPathToSavePath(const struct FString& content_file_path, const struct FString& save_file_path);
	static void CopyAllGamePatchList();
	static struct FString ConvertRelativeToFullPath(const struct FString& RelativePath);
	static void ConnectToURLByType(const struct FString& URL, int Type, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void ConnectToURL(const struct FString& URL, TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void ConnectBLE();
	static int CompressImageByPath(const struct FString& LoadPath, const struct FString& WritePath, int DstWidth);
	static int CompressBinaryDataToSaveGame_LuaState();
	static void CompareFName(class UGameFrontendHUD* GameFrontendHUD);
	static void CollectUnusedWidgets(class UGameFrontendHUD* GameFrontendHUD);
	static void CloseVideoListDialog();
	static bool CloseShaderBigWorld(struct FString* MountId);
	static void CloseOnReadyPaks();
	static struct FString ClipboardPaste();
	static void ClipboardCopy(const struct FString& Text);
	static bool ClipBoardCheck(bool isCheckChgCnt);
	static void ClientStopLiveReplay(class UGameFrontendHUD* GameFrontendHUD);
	static void ClientSetUseBigWorldPaksFlag(bool bFlag);
	static int ClientReceiveReplayBattleResultRawData_LuaState();
	static bool ClientPlayLiveReplay(class UGameFrontendHUD* GameFrontendHUD, const struct FString& SubModeId, const struct FString& GameID, const struct FString& PlayerUID, bool bEnableUIDisplay);
	static void ClientObJudgeKill(class UGameFrontendHUD* GameFrontendHUD, const struct FString& PlayerKey);
	static struct FString ClientGetCommandLineValue(const struct FString& Key);
	static void ClientExecConsoleCommand(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Cmd);
	static void ClientEnterWarMode(class UGameFrontendHUD* GameFrontendHUD);
	static void ClearKnownMissingPackage(const struct FString& Prefix);
	static void ClearGameLog();
	static void ClearFrontendHUDLobbyAsset(class UGameFrontendHUD* GameFrontendHUD);
	static void ClearAsyncLoadSingleObject(class UObject* InObject);
	static void ClearAllUserFocus();
	static void ClearAccelAddresses();
	static void CleanRecord(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void CleanLocation(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void CheckWhiltListAsync();
	static bool CheckVpnConnected();
	static bool CheckSoftPath(const struct FString& Path);
	static void CheckPhotoPermission();
	static void CheckPermission(const struct FString& permission);
	static bool CheckPakFile(const struct FString& PakFileName, TArray<struct FString> PackageNames, TArray<struct FString> Extensions, bool bFullCheck);
	static bool CheckNoticeCenterPermission();
	static void CheckMicroPhonePermission();
	static void CheckLocationPermission();
	static void CheckLocalNetworkPermission();
	static bool CheckIsiOS13();
	static bool CheckIfNeedRegisterPay(class UGameFrontendHUD* GameFrontendHUD, int loginChannel, const struct FString& OpenID, const struct FString& PayToken, const struct FString& Pf, const struct FString& PfKey, int replaceValue);
	static bool CheckIfMenuOpen(class UGameFrontendHUD* GameFrontendHUD, int MenuKey);
	static bool CheckHaveSavePathFile(const struct FString& save_file_path, int file_size);
	static bool CheckHaveContentPathFile(const struct FString& content_file_path, int file_size);
	static void CheckGroupPermissions(bool bOmitTime, TArray<struct FString> PermissionList);
	static bool CheckFileExist(const struct FString& FilePath, bool AllowLocal);
	static bool CheckDirectoryExist(const struct FString& Directory, bool AllowLocal, bool AllowAsset);
	static void CheckCalendarPermission(bool bAllowJumpSetting);
	static void CheckBluetoothPermission();
	static void CheckAllPak();
	static bool CanPlayVideoInBattle();
	static bool CanClickWidget(class UWidget* InWidget, const struct FVector2D& InClickPos);
	static bool CanClickButton(class UButton* InButton, const struct FVector2D& InClickPos);
	static void CancelWaterMarkTask(int TID);
	static void CallToEmbeddedWebView(const struct FString& Params);
	static int CallLuaTableFunctionRetInt32(const struct FString& TableName, const struct FString& FunctionName);
	static bool CallLuaTableFunctionRetBool(const struct FString& TableName, const struct FString& FunctionName);
	static int CallLuaTableFunctionDelay_LuaState();
	static struct FString CallLuaGlobalFunctionRetString(const struct FString& FunctionName);
	static int CallLuaGlobalFunctionRetInt32(const struct FString& FunctionName);
	static bool CallLuaGlobalFunctionRetBool(const struct FString& FunctionName);
	static void CallLuaFunctionByTableAndFunctionNameWithOneParam(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TableName, const struct FString& FunctionName, int Param);
	static void CallLuaFunctionByTableAndFunctionName(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TableName, const struct FString& FunctionName);
	static void CallIngameFirstTimeTips(class UGameFrontendHUD* GameFrontendHUD, const struct FString& TableName, const struct FString& FunctionName);
	static void CallFlushResourceStreaming();
	static float CalcDeltaTimeSecond(int64_t startTimestamp, const struct FString& timeHMS, float TotalTime);
	static uint32_t BKDRHash(struct FString* InStr);
	static void BindPackageNameResolver();
	static void BindGameplayStaticsLoadGameGuard(const struct FString& TableName_Entrance, const struct FString& FuncName_Entrance, const struct FString& TableName_Exit, const struct FString& FuncName_Exit);
	static void BindActPackageNameResolver();
	static void BeginRound(const struct FString& OpenID, const struct FString& pvpId);
	static void BeginAllowFlush();
	static bool BeaconReportEvent(const struct FString& EventName, const struct FString& Payload, bool isReal);
	static void BattleCheckString(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Str, int CheckType);
	static void AutoTestWaitForSecond(int sec);
	static bool AutoTestWaitForJumpPlane();
	static void AutoTestVehicleMoveTo(float X, float Y, float Z);
	static void AutoTestVaultWall();
	static void AutoTestUseItemEx(int ItemID);
	static void AutoTestUseItem(int ItemID);
	static void AutoTestUseInfecttionTDMSkill(int SkillID);
	static void AutoTestThrowBoom(int SkillID);
	static void AutoTestSwitchWeapon(int WeaponType);
	static void AutoTestSwitchMode(const struct FString& FunName);
	static void AutoTestSwipe(const struct FString& Path, float DuringTime, int start_x, int start_y, int end_x, int end_y, int p_TouchIndex, int p_ControllerId, int screensize_x, int screensize_y);
	static void AutoTestStopRecordStats();
	static void AutoTestStopRecordInputByMutiPlayer();
	static void AutoTestStopRecordInput();
	static void AutoTestStopPlayInputByMutiPlayer();
	static void AutoTestStopPlayInput();
	static void AutoTestStartRecordStats(const struct FString& FileStr);
	static void AutoTestStartRecordInputByMutiPlayer(const struct FString& Command, const struct FString& GameID, uint32_t testid, unsigned char PlayerNum);
	static void AutoTestStartRecordInput(const struct FString& Command);
	static void AutoTestStartPlayInputByMutiPlayer(const struct FString& Filename, const struct FString& UsePos, const struct FString& GameID, uint32_t testid, unsigned char PlayerNum);
	static void AutoTestStartPlayInput(const struct FString& Filename, const struct FString& UsePos);
	static void AutoTestStartFireXV(int X, int Y, int Z, int sec);
	static void AutoTestSpawnVehicleBicycle();
	static void AutoTestSpawnVehicle(const struct FString& resPath);
	static void AutoTestSetWantedFrameCount(uint32_t InFrameCount);
	static void AutoTestSetVehicleRotation(int X, int Y, int Z, bool bKeepSpeed);
	static void AutoTestSetRecordFrequency(uint32_t Frequency);
	static void AutoTestSetCameraAndSpringArmConfig(float NewPitch, float NewYaw, const struct FVector& NewSocketOffset, const struct FVector& NewTargetOffset, float NewTargetArmLength);
	static void AutoTestSetActorYaw(float Rate);
	static void AutoTestSetActorRotation(float Rate, float Speed);
	static void AutoTestSetActorPitch(float Rate);
	static void AutoTestSetActorFacePointWithZ(int X, int Y, int Z);
	static void AutoTestSetActorFacePoint(int X, int Y, int Z);
	static void AutoTestServerEnableItem(int ItemType, int TypeSpecificID, bool bEnable);
	static void AutoTestSendBuffertoSvr(TScriptInterface<class UClientNetInterface>* ClientNetInterface);
	static void AutoTestScreenShot(const struct FString& Filename);
	static void AutoTestResponse(const struct FString& CmdStr);
	static void AutoTestReplaySkeletonWriteStart(const struct FString& replay_fullpath);
	static void AutoTestReplaySkeletonCompareStart(const struct FString& replay_fullpath, const struct FString& data_fullpath, float InThreshold, const struct FString& cameradata_fullpath);
	static void AutoTestReplayCameraWriteStart(const struct FString& replay_fullpath);
	static void AutoTestReplayCameraCompareStart(const struct FString& replay_fullpath, const struct FString& cameradata_fullpath);
	static void AutoTestRegisterInputProcessorBySyncSvr();
	static void AutoTestRegisterInputProcessor();
	static void AutoTestPlayAnimationStartParam(const struct FString& InAvatarList, const struct FString& InParse, int InEmojiID, float InScaleValue, float InOffsetValue);
	static void AutoTestPlayAnimationStart(const struct FString& InAvatarList, const struct FString& InParse, int InEmojiID);
	static void AutoTestPlayAnimationSetTestParam(int InParam);
	static void AutoTestPickupItemByID(int ItemID);
	static struct FVector2D AutoTestPickupItem();
	static void AutoTestPausePlayInput();
	static void AutoTestOperateRadar();
	static void AutoTestOpenTraceRPC();
	static void AutoTestOpenScope(bool bOpenScope);
	static void AutoTestOnReleasedBtn(const struct FString& BtnName);
	static void AutoTestOnPressedBtn(const struct FString& BtnName);
	static void AutoTestOnMouseButtonUpEvent(const struct FString& BtnName);
	static void AutoTestOnMouseButtonDownEvent(const struct FString& BtnName);
	static void AutoTestOnClickedBtn(const struct FString& BtnName);
	static void AutoTestNoPickMoveToPoint(int X, int Y, int Z);
	static void AutoTestMultiCheckStaticMesh(float Radius, float DeformationDistance, const struct FString& CheckComplexCollisionQuery, const struct FString& MapName);
	static void AutoTestMoveVehicleForward(float Speed, float Rate, float sec);
	static void AutoTestMoveToPoint(int X, int Y, int Z);
	static void AutoTestKarakinBuyItem(int ItemID, int ItemCount);
	static void AutoTestJumpPlane(int sec);
	static void AutoTestJump();
	static bool AutoTestIsInWhiteCircle();
	static bool AutoTestIsInBlueCircle();
	static bool AutoTestIsAnimating();
	static void AutoTestInputRecordeWriteStart(const struct FString& RecordFileName, const struct FString& AddStartItems, const struct FString& RecordInstanceClass);
	static void AutoTestInputRecordeCompareStart(const struct FString& RecordFileName, const struct FString& AddStartItems, const struct FString& RecordInstanceClass);
	static void AutoTestInputMovement(float Rate);
	static void AutoTestHideOrShowOtherPlayers(bool bHide);
	static void AutoTestGMGoto(int X, int Y, int Z, bool bFlushLevelStreaming);
	static void AutoTestGMCommand(const struct FString& Command);
	static float AutoTestGetWhiteCircleRadius();
	static struct FVector AutoTestGetWhiteCircleLocation();
	static struct FVector AutoTestGetVehicleLocation();
	static void AutoTestGetTestState();
	static struct FVector AutoTestGetSiXiangFieldInfo();
	static void AutoTestGetRuntimeStats();
	static void AutoTestGetRenderTimeDetail();
	static float AutoTestGetRadiaCircleRadia();
	static struct FVector AutoTestGetRadiaCircleLocation();
	static void AutoTestGetPrimitivesDetail();
	static TArray<int> AutoTestGetPickupWeapon();
	static int AutoTestGetParticleLodNum(const struct FString& ParticlePath);
	static float AutoTestGetParticleDuration(const struct FString& ParticlePath);
	static void AutoTestGetOnVehiclePassengers();
	static void AutoTestGetOnVehicle();
	static void AutoTestGetOffVehicle();
	static struct FVector AutoTestGetNearVehiclePos();
	static TArray<struct FVector> AutoTestGetNearItemLocation(float Radius);
	static struct FVector AutoTestGetNearestWeaponLocation(float Radius);
	static void AutoTestGetMemoryDetail();
	static struct FString AutoTestGetMapName();
	static int AutoTestGetInfecttionTDMPlayerState(const struct FString& PlayerName);
	static int AutoTestGetInfectionTDMInfectType(const struct FString& PlayerName);
	static TArray<int> AutoTestGetInfectionTDMAvailableType(const struct FString& PlayerName);
	static TArray<struct FVector> AutoTestGetHunterLifeRadarLocations();
	static struct FString AutoTestGetGameModeState();
	static struct FVector AutoTestGetFrameInfo();
	static TArray<struct FVector2D> AutoTestGetFlightLocation();
	static void AutoTestGetDrawCallDetail();
	static int AutoTestGetDis2D(int X, int Y, int Z, int x2, int y2, int z2);
	static void AutoTestGetDetailedRuntimeStatsHeader();
	static void AutoTestGetDetailedRuntimeStats();
	static TArray<struct FVector> AutoTestGetAllVendingMachinePos();
	static struct FString AutoTestGetActorName();
	static struct FVector AutoTestGetActorLocationWithBattleFieldDeath(const struct FString& PlayerName, bool* bInBattleFieldDeath);
	static struct FVector AutoTestGetActorLocation(const struct FString& PlayerName);
	static struct FString AutoTestGetActiveHardPoint();
	static void AutoTestFindPath(int X, int Y, int Z, int x2, int y2, int z2);
	static void AutoTestDSMoveToPoint(int X, int Y, int Z);
	static void AutoTestDestoryVehicleBicycle();
	static void AutoTestControllerBluePrintCall(const struct FString& BluePrintCall);
	static void AutoTestContinuousMoveTo(float X, float Y, float Z);
	static void AutoTestContinuePlayInput();
	static void AutoTestConsoleCommand(const struct FString& Command);
	static void AutoTestCloseWeather(int WeatherID);
	static void AutoTestCloseTraceRPC();
	static void AutoTestClickButton(const struct FString& Path, float DuringTime, int start_x, int start_y, int end_x, int end_y, int p_TouchIndex, int p_ControllerId, int screensize_x, int screensize_y, const struct FString& UsePos);
	static struct FVector AutoTestCheckJumpPos(float X, float Y, float Z);
	static void AutoTestCheckIsInSign(int X, int Y, int Z);
	static bool AutoTestCheckActorHasStates(const struct FString& PlayerName, EPawnState nState);
	static void AutoTestChangePlatformAvatar(int Type, int ItemID);
	static void AutoTestBatchOperation(const struct FString& Msg);
	static void AutoTestAutoMoveForward(bool StartAutoMoveForward);
	static void AutoTestAnimationTestGetAllAvatarList();
	static void AutoTestAddItemXV(int ItemID, int nCount);
	static void AutoTestAddAvatarSuit(int ItemID);
	static void AuthenticatePlayer(class UGameFrontendHUD* GameFrontendHUD, const struct FString& AuthKey);
	static bool AsyncGetDirectorySize(const struct FString& InDirectory, const struct FString& InLuaFunc, int InTop, int InHierarchy, int InFileOrDir, float InOnceCost, const struct FString& InExcludeWildcard, bool bGetModifyTime);
	static void AsyncGetDataFromTGPA(const struct FString& Key, const struct FString& Value);
	static void Async_OpenUrl(const struct FString& URL, int WebViewType, bool FullScreen, bool isUseURLEncode, const struct FString& extraJson);
	static void Async_Login(uint32_t _Channel, const struct FString& ExtJson, const struct FString& Permissions, const struct FString& SubChannel);
	static void AskPrivilegeUnlockSuspectedAccount();
	static void AskPrivilege2(const struct FString& lat, const struct FString& lng);
	static void AskPrivilege(float lat, float lng);
	static void ApmMarkLevelLoadCompleted();
	static void ApmMarkLevelFin();
	static void AkAudio_UnloadInitBank();
	static void AkAudio_UnloadAllFilePackages();
	static void AkAudio_UnInit(class UWorld* World, int InWindowsAssetLevel, bool bInStopPlay, bool bInRestartEvent, bool bInIgnoreLastStatue);
	static void AkAudio_StopAllSounds(bool bShouldStopUISounds);
	static void AkAudio_ReInit(const struct FString& InDir);
	static void AkAudio_LoadInitBank();
	static void AkAudio_Flush(class UWorld* WorldToFlush);
	static void AkAudio_ClearBanks();
	static struct FRotator AdjustRotationForMovement(const struct FVector& OriginalLocation, const struct FVector& NewLocation, const struct FVector& CameraLocation, const struct FRotator& OriginalRotation);
	static int AddWatermarkToVideo(const struct FString& inputVideoPath, const struct FString& inputImagePath, const struct FString& outputVideoPath, int PosX, int PosY);
	static bool AddSkipBackupAttributeToItemAtPath(const struct FString& SubPath);
	static void AddResPathMapping(TMap<struct FString, struct FString> InPackagePathRemap);
	static void AddResMapping(TMap<struct FName, struct FName> InPackageNameRemap);
	static void AddResARMapping();
	static void AddPackageNamePrefixToPakName(const struct FString& Prefix, const struct FString& PakName);
	static void AddNotifycation(float Duration, struct FString* Content);
	static bool AddKnownMissingPackagePakName(const struct FName& PackageName, const struct FString& InExtension);
	static void AddKnownMissingPackage(const struct FName& PackageName);
	static void AddDynamicDemandPakPrefix(const struct FString& PakName);
	static void AddDownloadedAvatarPak(const struct FString& InPakFilename);
	static void AddBlackResMapping();
	static struct FString AddActResARMappingByPak(const struct FString& InPakFullPath, const struct FString& InLimitedARPath, const struct FString& InLimitedARSubPath);
	static void AddActResARMapping(const struct FString& InARPath, const struct FString& InARSubPat);
	static bool ActivateSMCAudioInfoCollection(int CollectType);
};


// Class Client.ScriptHelperEngine
// 0x0000 (0x0028 - 0x0028)
class UScriptHelperEngine : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ScriptHelperEngine");
		return pStaticClass;
	}

};


// Class Client.SwitchHelper
// 0x0100 (0x0128 - 0x0028)
class USwitchHelper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0028(0x0068) MISSED OFFSET
	TMap<struct FString, bool>                         DeviceFeatureBlackMap;                                    // 0x0090(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<struct FNamedSwitchInfoData>                namedSwitchInfoMap_Lobby;                                 // 0x00E0(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FNamedSwitchInfoData>                namedSwitchInfoMap_Fighting;                              // 0x00F0(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FNeedRevertCVarSwitchData>           NeedRevertCVarSwitchData;                                 // 0x0100(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FString>                             needDeferProcessSwitchData;                               // 0x0110(0x0010) (Edit, ZeroConstructor, EditConst)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0120(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.SwitchHelper");
		return pStaticClass;
	}


	static void UpdateSwitchInfo(int switchId, bool IsOpen);
	static void UpdateNamedSwitchInfo(const struct FString& cmdName, int Type, int MapId, int GameModeId, int isCVar, float CVarValue);
	static void UpdateDeviceFeatureBlackMap(const struct FString& Feature, bool IsOpen);
	void RevertCVarSwitchData();
	void OnNotifySetNamedSwitch_Lobby();
	void OnNotifyAbnormalNamedSwitch(const struct FString& ExtraMsg);
	void OnGameStatusSwitched_Lobby(class APlayerController* PCOwner);
	void OnGameStatusSwitched_Fighting(class APlayerController* PCOwner, int MapId, int GameModeId);
	static bool IsOpen(int switchId);
	static bool IsFeatureOpen(const struct FString& Feature);
	void DeferProcessSwitchData(class APlayerController* PCOwner);
	static void ClearDeviceFeatureMap();
	static void Clear();
	static void BroadCastSwitchInfoChange();
};


// Class Client.TipsFocusPanel
// 0x0020 (0x01D8 - 0x01B8)
class UTipsFocusPanel : public UCanvasPanel
{
public:
	struct FScriptMulticastDelegate                    OnFocusLost;                                              // 0x01B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnShowOrHide;                                             // 0x01C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TipsFocusPanel");
		return pStaticClass;
	}


	void ToggleTips();
	void ShowTips();
	void OnShowOrHideDelegate__DelegateSignature(bool isShow);
	void OnFocusLostDelegate__DelegateSignature();
	void HideTips();
};


// Class Client.TransformWidget
// 0x0038 (0x01E0 - 0x01A8)
class UTransformWidget : public UContentWidget
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x01A8(0x0004) MISSED OFFSET
	struct FVector2D                                   PivotTopRight;                                            // 0x01AC(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PivotBottomLeft;                                          // 0x01B4(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   PivotBottomRight;                                         // 0x01BC(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01C4(0x0004) MISSED OFFSET
	class UTexture2D*                                  TestTexture;                                              // 0x01C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x01D0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TransformWidget");
		return pStaticClass;
	}


	void SetPivotTopRight(const struct FVector2D& InPivot);
	void SetPivotTopLeft(const struct FVector2D& InPivot);
	void SetPivotBottomRight(const struct FVector2D& InPivot);
	void SetPivotBottomLeft(const struct FVector2D& InPivot);
	struct FVector2D GetVector2D__DelegateSignature();
};


// Class Client.TssManager
// 0x0000 (0x0028 - 0x0028)
class UTssManager : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TssManager");
		return pStaticClass;
	}


	int SendSkdData_LuaState();
	int SendEigeninfoData_LuaState();
	int OnRecvData_LuaState();
};


// Class Client.UAEClientGameMode
// 0x0000 (0x0750 - 0x0750)
class AUAEClientGameMode : public AGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UAEClientGameMode");
		return pStaticClass;
	}

};


// Class Client.UAEStartupGameMode
// 0x0000 (0x0750 - 0x0750)
class AUAEStartupGameMode : public AUAEClientGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UAEStartupGameMode");
		return pStaticClass;
	}

};


// Class Client.UAELoginGameMode
// 0x0000 (0x0750 - 0x0750)
class AUAELoginGameMode : public AUAEClientGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UAELoginGameMode");
		return pStaticClass;
	}

};


// Class Client.UAELobbyGameMode
// 0x0000 (0x0750 - 0x0750)
class AUAELobbyGameMode : public AUAEClientGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UAELobbyGameMode");
		return pStaticClass;
	}

};


// Class Client.UAELobbyPlayerController
// 0x0000 (0x0AA0 - 0x0AA0)
class AUAELobbyPlayerController : public APlayerController
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UAELobbyPlayerController");
		return pStaticClass;
	}

};


// Class Client.UTRichTextBlock
// 0x07A8 (0x0928 - 0x0180)
class UUTRichTextBlock : public UWidget
{
public:
	struct FScriptMulticastDelegate                    OnHyperlinkClicked;                                       // 0x0180(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FText                                       ContentText;                                              // 0x0190(0x0018) (Edit)
	struct FSlateFontInfo                              Font;                                                     // 0x01A8(0x0058) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FVector2D                                   ShadowOffset;                                             // 0x0200(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FLinearColor                                ShadowColorAndOpacity;                                    // 0x0208(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	bool                                               bSupportHyLink;                                           // 0x0218(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bSupportImage;                                            // 0x0219(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreSnapping;                                          // 0x021A(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreStyle;                                             // 0x021B(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                TextColor;                                                // 0x021C(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	TEnumAsByte<ETextJustify>                          Justification;                                            // 0x022C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               AutoWrapText;                                             // 0x022D(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x022E(0x0002) MISSED OFFSET
	float                                              WrapTextAt;                                               // 0x0230(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               AutoEllipsisText;                                         // 0x0234(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0235(0x0003) MISSED OFFSET
	struct FScrollBarStyle                             ScrollBarStyle;                                           // 0x0238(0x0440) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	struct FMargin                                     HScrollBarPadding;                                        // 0x0678(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FMargin                                     VScrollBarPadding;                                        // 0x0688(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FMargin                                     Margin;                                                   // 0x0698(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	float                                              LineHeightPercentage;                                     // 0x06A8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FMargin                                     HyperlinkPadding;                                         // 0x06AC(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x06BC(0x0004) MISSED OFFSET
	struct FString                                     HyperlinkDecoratorTag;                                    // 0x06C0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     HyperlinkCallBackFunctionName;                            // 0x06D0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     HyperlinkCallBackTableName;                               // 0x06E0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               AsyncLoadForParse;                                        // 0x06F0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               AsyncLoadConfig;                                          // 0x06F1(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               AsyncLoadClearDirtyText;                                  // 0x06F2(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x5];                                       // 0x06F3(0x0005) MISSED OFFSET
	struct FTextBlockStyle                             DefaultStyle;                                             // 0x06F8(0x01C8)
	TArray<class UObject*>                             ObjRefArray;                                              // 0x08C0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData04[0x30];                                      // 0x08D0(0x0030) MISSED OFFSET
	class UGameFrontendHUD*                            GameFrontendHUD;                                          // 0x0900(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             ContentTextDelegate;                                      // 0x0908(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnRichTextBlockTextChangeDelegate;                        // 0x0918(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UTRichTextBlock");
		return pStaticClass;
	}


	void SetWrapTextAt(float InWrapTextAt);
	void SetTextSlateColor(const struct FSlateColor& InColorAndOpacity);
	void SetText(const struct FText& InText);
	void SetJustification(int NewJustification);
	void SetGameFrontendHUD(class UGameFrontendHUD* InHUD);
	void SetDefaultStyle(const struct FTextBlockStyle& Style);
	static void SetDefaultAsyncLoadConfig(bool InDefaultAsyncLoadConfig);
	void SetColorAndOpacity(const struct FString& SRGBHexColor);
	void SetAutoWrapText(bool InAutoWrapText);
	void SetAutoEllipsisText(bool InAutoEllipsisText);
	void SetAsyncLoadForParse(bool InAsync);
	void SetAsyncLoadConfig(bool InAsyncLoadConfig);
	void RichTextBlockTextChangeDelegate__DelegateSignature(const struct FText& TextChanged);
	void OnHyperlinkClickedDelegate__DelegateSignature(const struct FSlateHyperlinkMetadata& MetaData);
	void MarkDirty();
	struct FText GetText();
};


// Class Client.CommonSkinRoot
// 0x0028 (0x02D8 - 0x02B0)
class UCommonSkinRoot : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnLoadSkinAsync;                                          // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x18];                                      // 0x02C0(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.CommonSkinRoot");
		return pStaticClass;
	}


	void OnLoadSkinAsync__DelegateSignature(class UUserWidget* Widget);
	bool LoadSkinAsync2(const struct FString& InWidgetClassPath, TArray<struct FString> InOtherPath);
	bool LoadSkinAsync(const struct FString& InWidgetClassPath);
	class UUserWidget* LoadSkin(const struct FString& InWidgetClassPath);
	class UUserWidget* GetCurWidget();
	void ClearSkin();
	void CancelLoadSkinAsync();
};


// Class Client.UGCDragDropTextBox
// 0x0008 (0x02B8 - 0x02B0)
class UUGCDragDropTextBox : public UUserWidget
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x02B0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UGCDragDropTextBox");
		return pStaticClass;
	}


	void SetText(const struct FText& InText);
	void SetIsReadOnly(bool bReadOnly);
	void SetHintText(const struct FText& InText);
	void SetError(const struct FText& InError);
	bool HasError();
	struct FText GetUGCDragDropTextBoxText();
	void ClearError();
};


// Class Client.UGCRealTimeLog
// 0x0010 (0x02C0 - 0x02B0)
class UUGCRealTimeLog : public UUserWidget
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x02B0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UGCRealTimeLog");
		return pStaticClass;
	}

};


// Class Client.UGCScriptHelper
// 0x0000 (0x0028 - 0x0028)
class UUGCScriptHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UGCScriptHelper");
		return pStaticClass;
	}

};


// Class Client.UIParticleEmitterHQ
// 0x0038 (0x0230 - 0x01F8)
class UUIParticleEmitterHQ : public UUIParticleEmitter
{
public:
	bool                                               UsageTips;                                                // 0x01F8(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x01F9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x28];                                      // 0x01F9(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Client.UIParticleEmitterHQ.HighQualityAsset
	int                                                DeviceLevelLimit;                                         // 0x0228(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x022C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UIParticleEmitterHQ");
		return pStaticClass;
	}

};


// Class Client.UIParticleEmitterHQBattle
// 0x0048 (0x0240 - 0x01F8)
class UUIParticleEmitterHQBattle : public UUIParticleEmitter
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x01F8(0x0010) MISSED OFFSET
	bool                                               UsageTips;                                                // 0x0208(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0209(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData02[0x28];                                      // 0x0209(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Client.UIParticleEmitterHQBattle.HighQualityAsset
	int                                                DeviceLevelLimit;                                         // 0x0238(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x023C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UIParticleEmitterHQBattle");
		return pStaticClass;
	}


	void OnAssetLoaded();
};


// Class Client.ReuseFallC
// 0x0980 (0x0C30 - 0x02B0)
class UReuseFallC : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnBeforeNewItem;                                          // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAfterNewItem;                                           // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnOverscrollState;                                        // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTouchFinish;                                            // 0x0300(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScrollBoxStyle                             ScrollBoxStyle;                                           // 0x0310(0x01E8) (Edit)
	EWidgetClipping                                    ScrollBoxClipping;                                        // 0x04F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x04F9(0x0007) MISSED OFFSET
	struct FScrollBarStyle                             ScrollBarStyle;                                           // 0x0500(0x0440) (Edit)
	ESlateVisibility                                   ScrollBarVisibility;                                      // 0x0940(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0941(0x0003) MISSED OFFSET
	struct FVector2D                                   ScrollbarThickness;                                       // 0x0944(0x0008) (Edit, IsPlainOldData)
	bool                                               bScrollEnabled;                                           // 0x094C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPreciseScroll;                                           // 0x094D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x094E(0x0002) MISSED OFFSET
	int                                                ColumnNum;                                                // 0x0950(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemHeight;                                               // 0x0954(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemPaddingX;                                             // 0x0958(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemPaddingY;                                             // 0x095C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverscrollLength;                                         // 0x0960(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverscrollLooseness;                                      // 0x0964(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ItemClass;                                                // 0x0968(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, class UClass*>                OtherItemClass;                                           // 0x0970(0x0050) (Edit, ZeroConstructor)
	int                                                PreviewCount;                                             // 0x09C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemPoolMaxNum;                                           // 0x09C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TopSpaceReserved;                                         // 0x09C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                BottomSpaceReserved;                                      // 0x09CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UpdateForceLayoutPrepass;                                 // 0x09D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AdjustItemSize;                                           // 0x09D1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AlwaysAdjustItem;                                         // 0x09D2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x35];                                      // 0x09D3(0x0035) MISSED OFFSET
	class UClass*                                      CurItemClass;                                             // 0x0A08(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x220];                                     // 0x0A10(0x0220) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReuseFallC");
		return pStaticClass;
	}


	void SetScrollPrecise(bool InScrollPrecise);
	void SetScrollOffset(float NewScrollOffset);
	void SetScrollEnabled(bool InScrollEnabled);
	void SetKeyNewItem(int __Idx, const struct FString& __Key);
	void SetItemFullStyle(int Idx);
	void SetDesiredKeyNewItem(const struct FString& __Key);
	bool SetCurItemClass(const struct FString& StrName);
	void ScrollToStart();
	void ScrollToEnd();
	void ResetCurItemClassToDefault();
	void Reload(int __ItemCount);
	void RefreshOne(int __Idx);
	void Refresh();
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnTouchFinishDelegate__DelegateSignature(EReuseFallOverscrollState State);
	void OnTouchFinishCallback();
	void OnOverscrollStateDelegate__DelegateSignature(EReuseFallOverscrollState State);
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void OnBeforeNewItemDelegate__DelegateSignature(int Idx);
	void OnAfterNewItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void JumpByIdx(int __Idx, bool bImmediate);
	TArray<int> GetVisibleItemIdx(int InBottomOffset);
	struct FVector2D GetViewSize();
	TMap<int, float> GetSpecialSizeMap();
	float GetScrollOffset();
	EReuseFallOverscrollState GetOverscrollState();
	int GetItemCount();
	struct FVector2D GetContentSize();
	void GetAllItems(bool OnlyVisible, TArray<class UUserWidget*>* ResultItemList);
	class UUserWidget* FindItem(int InIdx);
	void ClearItemFullStyle();
	void Clear();
	void AddSpecialSizeMap(TMap<int, float> __Map);
	void AddSpecialSize(int __Idx, float __Size);
};


// Class Client.ReuseListC
// 0x0870 (0x0B20 - 0x02B0)
class UReuseListC : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItemParam;                                        // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBeforeNewItem;                                          // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAfterNewItem;                                           // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnScrollItem;                                             // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPreScrollItem;                                          // 0x0300(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x0310(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDoReload;                                               // 0x0320(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnOverscrollState;                                        // 0x0330(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTouchFinish;                                            // 0x0340(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScrollBoxStyle                             ScrollBoxStyle;                                           // 0x0350(0x01E8) (Edit)
	EWidgetClipping                                    ScrollBoxClipping;                                        // 0x0538(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ESlateVisibility                                   ScrollBoxVisibility;                                      // 0x0539(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x053A(0x0006) MISSED OFFSET
	struct FScrollBarStyle                             ScrollBarStyle;                                           // 0x0540(0x0440) (Edit)
	ESlateVisibility                                   ScrollBarVisibility;                                      // 0x0980(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0981(0x0003) MISSED OFFSET
	struct FVector2D                                   ScrollbarThickness;                                       // 0x0984(0x0008) (Edit, IsPlainOldData)
	bool                                               bScrollEnabled;                                           // 0x098C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPreciseScroll;                                           // 0x098D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x098E(0x0002) MISSED OFFSET
	int                                                ItemWidth;                                                // 0x0990(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemHeight;                                               // 0x0994(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PaddingX;                                                 // 0x0998(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PaddingY;                                                 // 0x099C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TitleSize;                                                // 0x09A0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TitlePadding;                                             // 0x09A4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoTitleSize;                                            // 0x09A8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListStyle                                    Style;                                                    // 0x09A9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x09AA(0x0006) MISSED OFFSET
	class UClass*                                      ItemClass;                                                // 0x09B0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListNotFullAlignStyle                        NotFullAlignStyle;                                        // 0x09B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListGridAlign                                GridAlign;                                                // 0x09B9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NotFullScrollBoxHitTestInvisible;                         // 0x09BA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UpdateForceLayoutPrepass;                                 // 0x09BB(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoSizeRuntime1;                                         // 0x09BC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ESlateVisibility                                   NotFullScrollBoxVisibility1;                              // 0x09BD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x09BE(0x0002) MISSED OFFSET
	float                                              OverscrollLength;                                         // 0x09C0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverscrollLooseness;                                      // 0x09C4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListSortZOrder                               SortZOrder;                                               // 0x09C8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDisableDragListScroll;                                   // 0x09C9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x09CA(0x0002) MISSED OFFSET
	int                                                ItemCacheNum;                                             // 0x09CC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DelayUpdateTimeLimitMS;                                   // 0x09D0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UpdateForScroll;                                          // 0x09D4(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x14B];                                     // 0x09D5(0x014B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReuseListC");
		return pStaticClass;
	}


	static void TestMem();
	void SetTitleSlotAutoSize(bool as);
	void SetTitleSize(int sz);
	void SetScrollPrecise(bool InScrollPrecise);
	void SetScrollOffsetClamp(float NewScrollOffset);
	void SetScrollOffset(float NewScrollOffset);
	void SetScrollEnabled(bool InScrollEnabled);
	void SetPaddingY(int InPaddingY);
	void SetPaddingX(int InPaddingX);
	void SetKeyNewItem(int __Idx, const struct FString& __Key);
	void SetItemWidth(int InItemWidth);
	void SetItemHeight(int InItemHeight);
	void SetItemClass(class UClass* InItemClass);
	void SetDragListScrollEnabled(bool InDragListScrollEnabled);
	void SetDesiredKeyNewItem(const struct FString& __Key);
	void ScrollToStart();
	void ScrollToEnd();
	void ResetMaxSize(const struct FVector2D& maxSize);
	void Reset(class UClass* __ItemClass, EReuseListStyle __Style, int __ItemWidth, int __ItemHeight, int __PaddingX, int __PaddingY);
	void Reload(int __ItemCount);
	void RefreshParam(const struct FString& _Param);
	void RefreshOneParam(int __Idx, const struct FString& _Param);
	void RefreshOne(int __Idx);
	void Refresh();
	void OnUpdateItemParamDelegate__DelegateSignature(class UUserWidget* Widget, int Idx, const struct FString& Param);
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnTouchFinishDelegate__DelegateSignature(EReuseListOverscrollState State);
	void OnTouchFinishCallback();
	void OnScrollItemDelegate__DelegateSignature(int BeginIdx, int EndIdx);
	void OnOverscrollStateDelegate__DelegateSignature(EReuseListOverscrollState State);
	void OnDoReloadDelegate__DelegateSignature(int Count);
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void OnBeforeNewItemDelegate__DelegateSignature(int Idx);
	void OnAfterNewItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void JumpByIdxStyle(int __Idx, EReuseListJumpStyle __Style);
	void JumpByIdx(int __Idx);
	void InvalidateViewSize();
	struct FVector2D GetViewSize();
	float GetScrollOffset();
	int GetRowNum();
	int GetPaddingY();
	int GetPaddingX();
	float GetJumpScrollOffset(int _JumpIdx, EReuseListJumpStyle _JumpStyle, bool _IncludePadding, bool _NotFixOffset);
	int GetItemWidthAndPaddingX();
	int GetItemWidth();
	int GetItemHeightAndPaddingY();
	int GetItemHeight();
	int GetItemCount();
	class UClass* GetItemClass();
	TArray<int> GetCurScrollDisplayItems(float InViewAnchor);
	struct FVector2D GetContentSize();
	int GetColNum();
	void GetAllWidgetItems(TArray<class UUserWidget*>* ResultItemList);
	void GetAllItems(bool OnlyVisible, TArray<class UUserWidget*>* ResultItemList);
	class UUserWidget* FindItem(int Idx);
	void ClearMaxSize();
	void Clear();
};


// Class Client.ReuseListDiff
// 0x08A8 (0x0B58 - 0x02B0)
class UReuseListDiff : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPreUpdateItem;                                          // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScrollBoxStyle                             ScrollBoxStyle;                                           // 0x02E0(0x01E8) (Edit)
	struct FScrollBarStyle                             ScrollBarStyle;                                           // 0x04C8(0x0440) (Edit)
	ESlateVisibility                                   ScrollBarVisibility;                                      // 0x0908(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0909(0x0003) MISSED OFFSET
	struct FVector2D                                   ScrollbarThickness;                                       // 0x090C(0x0008) (Edit, IsPlainOldData)
	int                                                ItemSize;                                                 // 0x0914(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemPadding;                                              // 0x0918(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListDiffStyle                                Style;                                                    // 0x091C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x091D(0x0003) MISSED OFFSET
	class UClass*                                      ItemClass;                                                // 0x0920(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, class UClass*>                ItemClassMap;                                             // 0x0928(0x0050) (Edit, ZeroConstructor)
	int                                                PreviewCount;                                             // 0x0978(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListDiffNotFullAlignStyle                    NotFullAlignStyle;                                        // 0x097C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NotFullScrollBoxHitTestInvisible;                         // 0x097D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoAdjustItemSize;                                       // 0x097E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x097F(0x0001) MISSED OFFSET
	int                                                ItemPoolMaxNum;                                           // 0x0980(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                OneBlockItemNum;                                          // 0x0984(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NeedReleaseBlock;                                         // 0x0988(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0989(0x0003) MISSED OFFSET
	int                                                CacheNum;                                                 // 0x098C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x38];                                      // 0x0990(0x0038) MISSED OFFSET
	class UClass*                                      CurItemClass;                                             // 0x09C8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x188];                                     // 0x09D0(0x0188) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReuseListDiff");
		return pStaticClass;
	}


	void SetScrollOffset(float NewScrollOffset);
	void SetScrollEnabled(bool InScrollEnabled);
	void SetOneBlockItemNum(int __OneBlockItemNum);
	void SetNeedReleaseBlock(bool __NeedReleaseBlock);
	void SetCurItemClass(const struct FString& StrName);
	void SetCacheNum(int __CacheNum);
	void ScrollToStart();
	void ScrollToEnd();
	void ResetCurItemClassToDefault();
	void Reset(class UClass* __ItemClass, EReuseListDiffStyle __Style, int __ItemSize, int __ItemPadding);
	void Reload(int __ItemCount);
	void RefreshOne(int __Idx);
	void Refresh();
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnPreUpdateItemDelegate__DelegateSignature(int Idx);
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void JumpByIdx(int __Idx);
	struct FVector2D GetViewSize();
	float GetScrollOffset();
	struct FVector2D GetContentSize();
	void ClearDiffSize();
	void Clear();
	void AddDiffSize(int __Idx, int __Size);
};


// Class Client.ReuseListSp
// 0x0918 (0x0BC8 - 0x02B0)
class UReuseListSp : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItemParam;                                        // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPreUpdateItem;                                          // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnScrollItem;                                             // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnReleaseItem;                                            // 0x0300(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnOverscrollState;                                        // 0x0310(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTouchFinish;                                            // 0x0320(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDoJumpFinish;                                           // 0x0330(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScrollBoxStyle                             ScrollBoxStyle;                                           // 0x0340(0x01E8) (Edit)
	EWidgetClipping                                    ScrollBoxClipping;                                        // 0x0528(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0529(0x0007) MISSED OFFSET
	struct FScrollBarStyle                             ScrollBarStyle;                                           // 0x0530(0x0440) (Edit)
	ESlateVisibility                                   ScrollBarVisibility;                                      // 0x0970(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0971(0x0003) MISSED OFFSET
	struct FVector2D                                   ScrollbarThickness;                                       // 0x0974(0x0008) (Edit, IsPlainOldData)
	bool                                               bScrollEnabled;                                           // 0x097C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPreciseScroll;                                           // 0x097D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDisableDragListScroll;                                   // 0x097E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x097F(0x0001) MISSED OFFSET
	int                                                ItemSize;                                                 // 0x0980(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                ItemPadding;                                              // 0x0984(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListSpStyle                                  Style;                                                    // 0x0988(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0989(0x0007) MISSED OFFSET
	class UClass*                                      ItemClass;                                                // 0x0990(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, class UClass*>                OtherItemClass;                                           // 0x0998(0x0050) (Edit, ZeroConstructor)
	int                                                PreviewCount;                                             // 0x09E8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseListSpNotFullAlignStyle                      NotFullAlignStyle;                                        // 0x09EC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UpdateForceLayoutPrepass;                                 // 0x09ED(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               NotFullScrollBoxHitTestInvisible;                         // 0x09EE(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AutoAdjustItemSize;                                       // 0x09EF(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               AlwaysAdjustItem;                                         // 0x09F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x09F1(0x0003) MISSED OFFSET
	int                                                ItemPoolMaxNum;                                           // 0x09F4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                JumpNumOneFrame;                                          // 0x09F8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverscrollLength;                                         // 0x09FC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverscrollLooseness;                                      // 0x0A00(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               ContentGreaterView;                                       // 0x0A04(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsRefreshAfterApplySkin;                                  // 0x0A05(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsSupportItemSize0;                                       // 0x0A06(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x39];                                      // 0x0A07(0x0039) MISSED OFFSET
	class UClass*                                      CurItemClass;                                             // 0x0A40(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x180];                                     // 0x0A48(0x0180) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReuseListSp");
		return pStaticClass;
	}


	void UpdateOne(int Idx);
	void SetScrollPrecise(bool InScrollPrecise);
	void SetScrollOffset(float NewScrollOffset);
	void SetScrollEnabled(bool InScrollEnabled);
	void SetKeyNewItem(int __Idx, const struct FString& __Key);
	void SetItemSize(int InItemSize);
	void SetItemPadding(int InItemPadding);
	void SetItemClass(class UClass* ItemClass);
	void SetDragListScrollEnabled(bool InDragListScrollEnabled);
	void SetDesiredKeyNewItem(const struct FString& __Key);
	void SetCurItemClass(const struct FString& StrName);
	void ScrollToStart();
	void ScrollToEnd();
	void ResetCurItemClassToDefault();
	void Reset(class UClass* __ItemClass, EReuseListSpStyle __Style, int __ItemSize, int __ItemPadding);
	void Reload(int __ItemCount);
	void RefreshParam(const struct FString& InParam);
	void RefreshOneParam(int InIdx, const struct FString& InParam);
	void RefreshOne(int __Idx, bool InImm);
	void Refresh(bool InImm);
	void PinEnd(bool InStop);
	void OnUpdateItemParamDelegate__DelegateSignature(class UUserWidget* Widget, int Idx, const struct FString& Param);
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnTouchFinishDelegate__DelegateSignature(EReuseListSpOverscrollState State);
	void OnTouchFinishCallback();
	void OnScrollItemDelegate__DelegateSignature(int BeginIdx, int EndIdx);
	void OnReleaseItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void OnPreUpdateItemDelegate__DelegateSignature(int Idx);
	void OnOverscrollStateDelegate__DelegateSignature(EReuseListSpOverscrollState State, float OverscrollOffset);
	void OnDoJumpFinishDelegate__DelegateSignature(int ErrCode, float Offset, int Idx);
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	bool JumpClampImm(int InIdx);
	void JumpByIdxImm(int InIdx);
	void JumpByIdx(int InIdx);
	bool ItemIsShow(int InIdx, int InOffsetBegin, int InOffsetEnd);
	struct FVector2D GetViewSize();
	float GetScrollOffset();
	int GetItemSize();
	int GetItemPadding();
	int GetItemCount();
	int GetCurScrollDisplayItems(float InViewAnchor);
	struct FVector2D GetContentSize();
	void GetAllItems(bool OnlyVisible, TArray<class UUserWidget*>* ResultItemList);
	class UUserWidget* FindItem(int InIdx);
	void ClearSpecialSize();
	void ClearCache();
	void Clear();
	void AddSpecialSize(int __Idx, int __Size);
	void AddOne(int clampLength);
};


// Class Client.ReuseMapC
// 0x0210 (0x04C0 - 0x02B0)
class UReuseMapC : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDragBegin;                                              // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDragEnd;                                                // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDragging;                                               // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTick;                                                   // 0x0300(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      ItemClass;                                                // 0x0310(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseMapContentType                               ContentType;                                              // 0x0318(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EReuseMapOverDragType                              OverDragType;                                             // 0x0319(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsPreciseDrag : 1;                                        // 0x031A(0x0001) (Edit)
	unsigned char                                      UseMouseCapture : 1;                                      // 0x031A(0x0001) (Edit)
	EWidgetClipping                                    CanvasClipping;                                           // 0x031B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DelayUpdateTimeLimitMS;                                   // 0x031C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              OverDragInertial;                                         // 0x0320(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x19C];                                     // 0x0324(0x019C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReuseMapC");
		return pStaticClass;
	}


	void SetUseOverDrag(bool InUseOverDrag);
	void SetOverDragType(EReuseMapOverDragType InOverDragType);
	void SetOverDragSize(const struct FVector2D& InOverDragSize);
	void SetOverDragDis(float InOverDragDis);
	void SetOffset(const struct FVector2D& InOffset);
	void SetMove(float InSpeed, float InAngle);
	void SetItemData(int InIdx, const struct FVector2D& InPos, const struct FVector2D& InSize);
	void SetContentType(EReuseMapContentType InType);
	void SetContentSize(const struct FVector2D& InSize);
	void RemoveItemData(int InIdx);
	void RemoveAllItemData();
	void RefreshOne(int InIndex);
	void Refresh();
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnTickDelegate__DelegateSignature(float InDeltaTime);
	void OnDraggingDelegate__DelegateSignature();
	void OnDragEndDelegate__DelegateSignature();
	void OnDragBeginDelegate__DelegateSignature();
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void JumpIdx(int InIndex);
	bool ItemIsShow(int InIdx);
	struct FVector2D GetViewSize();
	TArray<int> GetShowItemIdx();
	struct FVector2D GetOffsetFromCenter();
	struct FVector2D GetOffset();
	float GetMoveSpeed();
	float GetMoveAngle();
	float GetItemDistanceToCenter(int InIdx);
	class UUserWidget* GetItem(int InIdx);
	EReuseMapContentType GetContentType();
	struct FVector2D GetContentSize();
	void GetAllItems(bool OnlyVisible, TArray<class UUserWidget*>* ResultItemList);
	void ComputeContent();
	void AddOffset(const struct FVector2D& InOffsetDelta);
};


// Class Client.ReusePageC
// 0x01B8 (0x0468 - 0x02B0)
class UReusePageC : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPageChanged;                                            // 0x02C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCreateItem;                                             // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBeginDrag;                                              // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnEndDrag;                                                // 0x02F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnEndScroll;                                              // 0x0300(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTouchStart;                                             // 0x0310(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTouchEnd;                                               // 0x0320(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnMouseLost;                                              // 0x0330(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      ItemClass;                                                // 0x0340(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsLoopPage : 1;                                           // 0x0348(0x0001) (Edit)
	unsigned char                                      IsVertical : 1;                                           // 0x0348(0x0001) (Edit)
	unsigned char                                      CanDrag : 1;                                              // 0x0348(0x0001) (Edit)
	unsigned char                                      IsPreciseDrag : 1;                                        // 0x0348(0x0001) (Edit)
	unsigned char                                      DisableOverscroll : 1;                                    // 0x0348(0x0001) (Edit)
	unsigned char                                      IsConstantScroll : 1;                                     // 0x0348(0x0001) (Edit)
	unsigned char                                      IsWheelTurnToPages : 1;                                   // 0x0348(0x0001) (Edit)
	unsigned char                                      IsEnterStopAutoPlay : 1;                                  // 0x0348(0x0001) (Edit)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0349(0x0003) MISSED OFFSET
	float                                              DragTriggerDistance;                                      // 0x034C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             CanDragLimit;                                             // 0x0350(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0351(0x0003) MISSED OFFSET
	float                                              AutoPlayRate;                                             // 0x0354(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             ShowPageNum;                                              // 0x0358(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             PageOffset;                                               // 0x0359(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	int8_t                                             DragPageNum;                                              // 0x035A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1];                                       // 0x035B(0x0001) MISSED OFFSET
	float                                              DChgPageParam;                                            // 0x035C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ScrollInertial;                                           // 0x0360(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ScrollRate;                                               // 0x0364(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EWidgetClipping                                    CanvasClipping;                                           // 0x0368(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xFF];                                      // 0x0369(0x00FF) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.ReusePageC");
		return pStaticClass;
	}


	void SetDesiredOffset(float InOffset);
	void SetAutoPlayRate(float Rate);
	void SelectPage(int InIdx);
	void ReloadOnlyCount(int InCount);
	void Reload(int InCount);
	void RefreshOne(int InIndex);
	void Refresh();
	void PlayConstant(int InSpeed);
	void Play(bool bPlay);
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void OnSimpleDelegate__DelegateSignature();
	void OnPageChangedDelegate__DelegateSignature(int PageIdx);
	void OnEndScrollDelegate__DelegateSignature(int PageIdx);
	void OnEndDragDelegate__DelegateSignature(int PageIdx);
	void OnCreateItemDelegate__DelegateSignature(class UUserWidget* Widget);
	void MovePrePage();
	void MoveNextPage();
	bool IsDragging();
	int GetPageCount();
	int GetPage();
	float GetOffset();
	float GetAutoPlayRate();
	void GetAllItems(bool OnlyVisible, TArray<class UUserWidget*>* ResultItemList);
	void ClearCache();
};


// Class Client.TPCTipWidget
// 0x01E0 (0x09E8 - 0x0808)
class UTPCTipWidget : public UUAEUserWidget
{
public:
	unsigned char                                      UnknownData00[0x1E0];                                     // 0x0808(0x01E0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TPCTipWidget");
		return pStaticClass;
	}

};


// Class Client.TLogicUIToPCUI
// 0x0050 (0x0080 - 0x0030)
class UTLogicUIToPCUI : public UDataAsset
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty Client.TLogicUIToPCUI.LogicUIToPCUIMapping

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TLogicUIToPCUI");
		return pStaticClass;
	}

};


// Class Client.UTPCTipsManager
// 0x0058 (0x0080 - 0x0028)
class UUTPCTipsManager : public UUAEPCTipsManager
{
public:
	class UTLogicUIToPCUI*                             TLogicUIToPCUI;                                           // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty Client.UTPCTipsManager.LogicUIToPCUIMappingRunTime

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UTPCTipsManager");
		return pStaticClass;
	}


	void InitUTTipsManager();
};


// Class Client.TPCUIMappingWidget
// 0x0230 (0x0A38 - 0x0808)
class UTPCUIMappingWidget : public UUAEUserWidget
{
public:
	unsigned char                                      UnknownData00[0x230];                                     // 0x0808(0x0230) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TPCUIMappingWidget");
		return pStaticClass;
	}

};


// Class Client.TPCUIMappingConfig
// 0x0050 (0x0080 - 0x0030)
class UTPCUIMappingConfig : public UDataAsset
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty Client.TPCUIMappingConfig.PCUIMapping

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TPCUIMappingConfig");
		return pStaticClass;
	}

};


// Class Client.TPCUIMappingManager
// 0x0068 (0x0090 - 0x0028)
class UTPCUIMappingManager : public UUAEPCUIMappingManager
{
public:
	class UTPCUIMappingConfig*                         PCUIMappingConfig;                                        // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty Client.TPCUIMappingManager.PCUIMappingRuntime
	unsigned char                                      UnknownData01[0x10];                                      // 0x0080(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.TPCUIMappingManager");
		return pStaticClass;
	}


	void InitUIMappingManager();
};


// Class Client.UDPPingCollector
// 0x0090 (0x00B8 - 0x0028)
class UUDPPingCollector : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	TMap<struct FString, struct FPingServerInfo>       mUDPPingInfoMap;                                          // 0x0058(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x00A8(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.UDPPingCollector");
		return pStaticClass;
	}


	void TickUDPPing(float DeltaTime);
	void setUDPPingServerAddress(const struct FString& ServerIP, const struct FString& ServerPort, int ZoneID);
	static class UUDPPingCollector* MakeUDPPingCollector();
	bool IsChooingZoneAccess();
	bool isAllZoneHasPingValue();
	void Init(float MinPingintervalTime, float pingintervalTime, float pingTimeoutSecond, float normalDelayMilliSecond, float maxAutoChooseZoneDelayMilliSecond);
	float GetZoneServerDelay(const struct FString& ServerAddress);
	int GetMinDealyAddress();
	void ForceUDPPing();
	void ClearTargetAddr(const struct FString& AddrIP);
	void Clear();
	void ChoosingZone(int ZoneID, const struct FString& AddrIP);
};


// Class Client.WrapGroupBox
// 0x0028 (0x01F0 - 0x01C8)
class UWrapGroupBox : public UWrapBox
{
public:
	struct FScriptMulticastDelegate                    OnUpdateItem;                                             // 0x01C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      ItemClass;                                                // 0x01D8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PreviewCount;                                             // 0x01E0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x01E4(0x0004) MISSED OFFSET
	class UClass*                                      LastItemClass;                                            // 0x01E8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WrapGroupBox");
		return pStaticClass;
	}


	void Reset(class UClass* __ItemClass);
	void Reload(int __ItemCount);
	void OnUpdateItemDelegate__DelegateSignature(class UUserWidget* Widget, int Idx);
	void GetAllItems(TArray<class UUserWidget*>* ResultItemList);
};


// Class Client.Vector2DPanel
// 0x0140 (0x02C0 - 0x0180)
class UVector2DPanel : public UWidget
{
public:
	struct FSlateBrush                                 BackgroundBrush;                                          // 0x0180(0x0078) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FSlateBrush                                 SelectorBrush;                                            // 0x01F8(0x0078) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               IsOnlyHorizontal;                                         // 0x0270(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsOnlyVerital;                                            // 0x0271(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0272(0x0002) MISSED OFFSET
	struct FVector2D                                   SelectorValue;                                            // 0x0274(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x027C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnMouseCaptureBegin;                                      // 0x0280(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnMouseCaptureEnd;                                        // 0x0290(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnVector2DPanelValueChanged;                              // 0x02A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData02[0x10];                                      // 0x02B0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.Vector2DPanel");
		return pStaticClass;
	}


	void SetSelectorValueXY(float X, float Y);
	void SetSelectorValue(const struct FVector2D& Value);
	void SetSelectorBrush(const struct FSlateBrush& InBrush);
	void SetIsOnlyVertical(bool IsVertical);
	void SetIsOnlyHorizontal(bool isHorizontal);
	void SetBackgroundBrush(const struct FSlateBrush& InBrush);
	bool IsPressed();
	struct FVector2D GetValue();
};


// Class Client.VideoDownloader
// 0x0070 (0x0098 - 0x0028)
class UVideoDownloader : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnVideoDownloadFinish;                                    // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x60];                                      // 0x0038(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.VideoDownloader");
		return pStaticClass;
	}


	void VideoDownloadDelegate__DelegateSignature(int VideoID, const struct FString& URL, const struct FString& Path, int ErrorCode, bool isFromLocal, const struct FString& Ext);
	void Start(const struct FString& URL, int VideoID);
	void SetNeedCheckMD5(bool isNeed);
	void SetExtraParam(const struct FString& ExtParam);
	void SetDir(const struct FString& Dir);
	void SetDelegateDelay(float InDelegateDelay);
	static class UVideoDownloader* MakeDownloaderSingle();
	static class UVideoDownloader* MakeDownloader();
	struct FString GetFileSavedDir();
	void CancleCurRequest();
};


// Class Client.VideoConfigDownloader
// 0x0010 (0x0038 - 0x0028)
class UVideoConfigDownloader : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnVideoConfigDownloadFinish;                              // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.VideoConfigDownloader");
		return pStaticClass;
	}


	void VideoConfigDownloadDelegate__DelegateSignature(int ErrorCode, class UVideoConfigDownloader* Downloader);
	static bool IsVideoIDExist(const struct FString& Key);
	static bool IsConfigInitialized();
	void InitConfig(const struct FString& URL);
	static struct FString GetUrl(const struct FString& Key);
	static struct FString GetSize(const struct FString& Key);
	static TArray<struct FString> GetAllVideoID();
};


// Class Client.VoiceRobotCommand
// 0x0000 (0x0028 - 0x0028)
class UVoiceRobotCommand : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.VoiceRobotCommand");
		return pStaticClass;
	}


	static void TestVoiceMarkPoint(class UGameFrontendHUD* GameFrontendHUD);
	static void TestVoiceMarkEquipWithStr(class UGameFrontendHUD* GameFrontendHUD, const struct FString& Str);
};


// Class Client.WebService
// 0x0010 (0x0038 - 0x0028)
class UWebService : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WebService");
		return pStaticClass;
	}

};


// Class Client.WeGameUtils
// 0x0000 (0x0028 - 0x0028)
class UWeGameUtils : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WeGameUtils");
		return pStaticClass;
	}

};


// Class Client.WindowsBenchmark
// 0x0000 (0x0028 - 0x0028)
class UWindowsBenchmark : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WindowsBenchmark");
		return pStaticClass;
	}

};


// Class Client.WindowsGraphicsSettingsHelper
// 0x0038 (0x0060 - 0x0028)
class UWindowsGraphicsSettingsHelper : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnMonitorFromWindowChanged;                               // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnMonitorListChanged;                                     // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnCurrentMonitorResolutionChanged;                        // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WindowsGraphicsSettingsHelper");
		return pStaticClass;
	}


	static void SwitchGameStatus(const struct FString& Status);
	static void SetVRAMEstimationParameter(struct FVRAMEstimationParameter* InVRAMEstimationParameter);
	static void SetSuperResolution(int InFunction, int InQuality);
	static void SetRes(const struct FString& InCmd);
	static void SetRenderingStyle(int InStyle);
	static void SetQualityPreset(int InQualityPreset, bool bForce, bool bSetSG);
	static void SetIsFullModeMoveWindowToMonitor(bool bFullMode);
	static void SetGraphicsSettingValue(const struct FString& InKeyName, int InValue);
	static void ResetSuperResolutionHistory();
	static void RemoveOccupiedCVarKey(const struct FString& InKey);
	static void RemoveCurrentStatusOverride(const struct FString& InStatus);
	static void RefreshAllCVars();
	static TMap<struct FString, struct FString> ReadLevelOverrideConfigs(const struct FString& LevelName, const struct FString& ConfigName, bool ForceReload);
	void MonitorListChanged__DelegateSignature();
	void MonitorFromWindowChanged__DelegateSignature();
	static void ModifyLevelOverrideConfigs(const struct FString& LevelName, const struct FString& ConfigName, TMap<struct FString, struct FString> ConfigsToSet, TArray<struct FString> ConfigsToRemove);
	static bool IsDLSSSupported();
	static bool IsDLSSQualitySupported(int InQuality);
	static struct FVRAMStatsHelper GetVRAMStatsInGB();
	static struct FVRAMEstimationParameter GetVRAMEstimationParameter();
	static float GetVRAMEstimation();
	static void GetSuperResolution(int* OutFunction, int* OutQuality);
	static struct FString GetRes();
	static int GetRenderingStyle();
	static int GetQualityPreset();
	static TArray<struct FString> GetMonitorList();
	static bool GetIsUseWindowsGraphicsSettingModule();
	static class UWindowsGraphicsSettingsHelper* GetInstance();
	static int GetGraphicsSettingValue(const struct FString& InKeyName);
	static int GetGraphicsSettingLevelByQualityPreset(const struct FString& InKeyName, int InValue);
	static int GetDefaultValueForKey(const struct FString& InKeyName);
	static void GetDefaultSuperResolution(int* OutFunction, int* OutQuality);
	static struct FString GetDefaultRes();
	static TArray<struct FIntPoint> GetCurrentMonitorSupportedResolutions();
	static void GetCurrentMonitorResolution(int* OutX, int* OutY);
	static void GetCurrentMonitorMaxNativeResolution(int* OutX, int* OutY);
	static int GetBenchmarkVideoMemoryGrade();
	static int GetBenchmarkGrade();
	static int GetBenchmarkGPUGrade();
	static int GetBenchmarkCPUGrade();
	static TArray<struct FString> GetAdapterList();
	void CurrentMonitorResolutionChanged__DelegateSignature();
	static void AddOccupiedCVarKey(const struct FString& InKey);
	static void AddCurrentStatusOverride(const struct FString& InStatus);
};


// Class Client.WinSSDUtils
// 0x0000 (0x0028 - 0x0028)
class UWinSSDUtils : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Client.WinSSDUtils");
		return pStaticClass;
	}


	static int IsDriveSSD(const struct FString& Path);
	static struct FString GetGamePath();
};


}

