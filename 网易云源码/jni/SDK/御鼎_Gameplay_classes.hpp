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

// Class Gameplay.RacingTrack
// 0x00F0 (0x06C0 - 0x05D0)
class ARacingTrack : public AActor
{
public:
	int                                                RaceRounds;                                               // 0x05D0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RaceTotalTime;                                            // 0x05D4(0x0004) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	class ARacingCheckPoint*                           StartCheckPoint;                                          // 0x05D8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class ARacingCheckPoint*                           EndCheckPoint;                                            // 0x05E0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      VehicleClass;                                             // 0x05E8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05F0(0x0008) MISSED OFFSET
	TArray<struct FPlayerRacingRecord>                 PlayerRacingRecords;                                      // 0x05F8(0x0010) (Net, ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0608(0x0010) MISSED OFFSET
	TMap<uint32_t, class AController*>                 AllRacingPlayers;                                         // 0x0618(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x58];                                      // 0x0668(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RacingTrack");
		return pStaticClass;
	}


	void StartRace();
	void PreStartRace();
	void OnRep_PlayerRacingRecords();
};


// Class Gameplay.UAERegionActor
// 0x0010 (0x05E0 - 0x05D0)
class AUAERegionActor : public AActor
{
public:
	bool                                               bStatic;                                                  // 0x05D0(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	ERegionSizeIndex                                   RegionSize;                                               // 0x05D1(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bNeedUpdateNetworkInfo;                                   // 0x05D2(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIsPurelyClientObject;                                    // 0x05D3(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x05D4(0x0001) MISSED OFFSET
	bool                                               bMRegionEnabled;                                          // 0x05D5(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0xA];                                       // 0x05D6(0x000A) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAERegionActor");
		return pStaticClass;
	}


	void ToggleRegionID(bool bOn);
	void SetRegionSize(ERegionSizeIndex InRegionSize);
	ERegionSizeIndex GetRegionSize();
	void DisableRegionBasedNetConsideration();
};


// Class Gameplay.GameModeBaseComponent
// 0x0028 (0x0150 - 0x0128)
class UGameModeBaseComponent : public UActorComponent
{
public:
	class AUAEGameMode*                                OwnerGameMode;                                            // 0x0128(0x0008) (ZeroConstructor, IsPlainOldData)
	class UWorld*                                      OwnerWorld;                                               // 0x0130(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasInitialized;                                          // 0x0138(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0139(0x0007) MISSED OFFSET
	TArray<EGMDataType>                                AssociatedDatas;                                          // 0x0140(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GameModeBaseComponent");
		return pStaticClass;
	}


	void Update(float DeltaTime);
	void Uninit();
	bool IsAssociatedDatasValid();
	void Init();
	void FinishCreateAssociatedDatas(ESubSystemType InSubSystemType);
};


// Class Gameplay.UAECharacter
// 0x0160 (0x0C20 - 0x0AC0)
class AUAECharacter : public ACharacter
{
public:
	unsigned char                                      UnknownData00[0x19];                                      // 0x0AC0(0x0019) MISSED OFFSET
	TEnumAsByte<EUAECharacterRegionSize>               CharacterRegionSize;                                      // 0x0AD9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0ADA(0x0006) MISSED OFFSET
	struct FName                                       PlayerType;                                               // 0x0AE0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0AE8(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	struct FString                                     RemarkName;                                               // 0x0AF8(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0B08(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0B0C(0x0004) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0B10(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0B20(0x0008) MISSED OFFSET
	uint64_t                                           UID;                                                      // 0x0B28(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerOpenID;                                             // 0x0B30(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               IsPossessed;                                              // 0x0B40(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x27];                                      // 0x0B41(0x0027) MISSED OFFSET
	int                                                TeamID;                                                   // 0x0B68(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bTeamLeader;                                              // 0x0B6C(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	ECharacterGender                                   DefaultCharacterGender;                                   // 0x0B6D(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x0B6E(0x0002) MISSED OFFSET
	TArray<struct FGameModePlayerItem>                 InitialItemList;                                          // 0x0B70(0x0010) (ZeroConstructor)
	int                                                playerFaceHandleID;                                       // 0x0B80(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsAI;                                                    // 0x0B84(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsMLAI;                                                  // 0x0B85(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPartner;                                               // 0x0B86(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAIHosting;                                             // 0x0B87(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                AIModelType;                                              // 0x0B88(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                MLAIGatherSN;                                             // 0x0B8C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                AIStyle;                                                  // 0x0B90(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x20];                                      // 0x0B94(0x0020) MISSED OFFSET
	unsigned char                                      SecMarkType;                                              // 0x0BB4(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xF];                                       // 0x0BB5(0x000F) MISSED OFFSET
	float                                              PawnInputRollScale;                                       // 0x0BC4(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              PawnInputPitchScale;                                      // 0x0BC8(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              PawnInputYawScale;                                        // 0x0BCC(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bCalcuPawn;                                               // 0x0BD0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0BD1(0x0007) MISSED OFFSET
	struct FTimerHandle                                TimerHandle_ForceUpdateSpringArm;                         // 0x0BD8(0x0008)
	struct FTimerHandle                                TimerHandle_DelayCalcuPawn;                               // 0x0BE0(0x0008)
	TArray<struct FSceneComponentState>                SpringArmStateList;                                       // 0x0BE8(0x0010) (ZeroConstructor)
	class UOnlyActorCompManagerComponent*              CompManagerComponent;                                     // 0x0BF8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               showNickname;                                             // 0x0C00(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x1F];                                      // 0x0C01(0x001F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharacter");
		return pStaticClass;
	}


	void UnlockAvatarDisassemblingState();
	void UnlockAvatarAssemblingState(bool InIsCheckDefaultFallback);
	void UnLockAvatarAssemblingDisuseReason(EBattleItemDisuseReason InLockDisuseReason);
	void SetShowNickname(bool isShow);
	void SetMLAIGatherSN(int InGatherSN);
	void SetIsAIHosting(bool IsAIHosting, const struct FString& Reason);
	void SetBaseAndJumpOff(class UPrimitiveComponent* NewBaseComponent, const struct FName& InBoneName, bool bNotifyPawn, class UPrimitiveComponent* JumpOffBaseComponent);
	void SetAvatarAssembleInfo(TArray<int> InAvatarIDList);
	void ServerSetShowNicknameValue(bool flag);
	void ResetAvatarAssembleInfo();
	void OnRep_TeamID();
	void OnRep_ShowNicknameChangeEx();
	void OnRep_SecMarkType();
	void OnRep_RemarkName();
	void OnRep_PlayerUIDLua();
	void OnRep_PlayerUID();
	void OnRep_PlayerOpenID();
	void OnRep_PlayerName();
	void OnRep_PlayerKey();
	void OnRep_IsPossessed();
	void OnRep_bIsAIHosting();
	void OnRep_bIsAI();
	void OnInitWithParams(const struct FGameModePlayerParams& Params);
	void OnForceUpdateSpringArmTimer();
	void OnDelayCalcuPawnTimer();
	bool LockToAvatarDisassemblingState();
	bool LockToAvatarAssemblingState();
	bool LockAvatarAssemblingDisuseReason(EBattleItemDisuseReason InLockDisuseReason);
	bool IsSuitGenderEnable();
	bool IsAlive();
	struct FString GetToString();
	struct FString GetPlayerKey();
	TArray<class UActorComponent*> GetNonSimulatedComponents_OnFighting();
	TArray<class UActorComponent*> GetNonSimulatedComponents_NonTeammates();
	TArray<class UActorComponent*> GetNonSimulatedComponents();
	TArray<class UActorComponent*> GetNonDedicatedComponents();
	int64_t GetInt64UID();
	int64_t GetInt64PlayerKey();
	int64_t GetInstanceID();
	bool GetInPlayerActiveRegions();
	unsigned char GetCachedcampID();
	ECharacterGender GetAvatarSuitGender();
	int GetAvatarAppearanceGender();
	void ForceUpdateSpringArm();
	int FetchSuitFallbackItemID(int InTestSuitItemID);
	void ClientAcknowledgeReconnection_3(uint32_t Token);
	void BPOnPlayerActiveRegionsChanged(bool bEnter);
};


// Class Gameplay.UAEPlayerController
// 0x0EA0 (0x1940 - 0x0AA0)
class AUAEPlayerController : public APlayerController
{
public:
	unsigned char                                      UnknownData00[0x24];                                      // 0x0AA0(0x0024) MISSED OFFSET
	float                                              DelayNotifyBattleBeginPlay;                               // 0x0AC4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FTimerHandle                                TimerHandle_DelayedNotifyBattleBeginPlay;                 // 0x0AC8(0x0008)
	unsigned char                                      UnknownData01[0x48];                                      // 0x0AD0(0x0048) MISSED OFFSET
	struct FName                                       PlayerType;                                               // 0x0B18(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0B20(0x0010) (Net, ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0B30(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0B34(0x0004) MISSED OFFSET
	struct FString                                     PlayerUID;                                                // 0x0B38(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x0B48(0x0010) MISSED OFFSET
	struct FString                                     PlayerOpenID;                                             // 0x0B58(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                TeamID;                                                   // 0x0B68(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                OriginTeamID;                                             // 0x0B6C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      CachedCampID;                                             // 0x0B70(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsCampModeCaptain;                                       // 0x0B71(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0B72(0x0002) MISSED OFFSET
	int                                                CachedCampPlayerIndex;                                    // 0x0B74(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnCachedCampIDDelegate;                                   // 0x0B78(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0B88(0x0008) MISSED OFFSET
	struct FVector                                     CharacterLocation;                                        // 0x0B90(0x000C) (Net, IsPlainOldData)
	int                                                RoomMode;                                                 // 0x0B9C(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	struct FWeatherInfo                                WeatherInfo;                                              // 0x0BA0(0x0030) (Net)
	int                                                PlayerStartID;                                            // 0x0BD0(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bUsedSimulation;                                          // 0x0BD4(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bDestoryResetUsedSimulation;                              // 0x0BD5(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x2];                                       // 0x0BD6(0x0002) MISSED OFFSET
	struct FPlayerNetStats                             NetStats;                                                 // 0x0BD8(0x00B0)
	bool                                               bIsForReplay;                                             // 0x0C88(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIsForFakePCTest;                                         // 0x0C89(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bReplaySightUseWeaponYaw;                                 // 0x0C8A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData07[0x5];                                       // 0x0C8B(0x0005) MISSED OFFSET
	class ACharacter*                                  MainCharacter;                                            // 0x0C90(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      IdxInTeam;                                                // 0x0C98(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x0C99(0x0003) MISSED OFFSET
	float                                              ClientSendDSPrintLogCDConfig;                             // 0x0C9C(0x0004) (Edit, ZeroConstructor, Config, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x8];                                       // 0x0CA0(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnDSSendMessageDelegate;                                  // 0x0CA8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bIsGM;                                                    // 0x0CB8(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsEnableUGCGM;                                           // 0x0CB9(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bUGCGMEnabled;                                            // 0x0CBA(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x9];                                       // 0x0CBB(0x0009) MISSED OFFSET
	bool                                               bIsTeammateEscaped;                                       // 0x0CC4(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x0CC5(0x0003) MISSED OFFSET
	class AActor*                                      CastUIMsgTempActorParam;                                  // 0x0CC8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	ECharacterGender                                   DefaultCharacterGender;                                   // 0x0CD0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData12[0x7];                                       // 0x0CD1(0x0007) MISSED OFFSET
	TArray<struct FGameModePlayerItem>                 InitialItemList;                                          // 0x0CD8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FBackpackItemParams>                 ItemListInServerDepot;                                    // 0x0CE8(0x0010) (ZeroConstructor)
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemPropertiesInServerDepot;                              // 0x0CF8(0x0010) (ZeroConstructor)
	int                                                playerFaceHandleID;                                       // 0x0D08(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x4];                                       // 0x0D0C(0x0004) MISSED OFFSET
	struct FSuitSkinData                               SuitSkinData;                                             // 0x0D10(0x0030)
	TArray<int>                                        ConfessionMessage;                                        // 0x0D40(0x0010) (ZeroConstructor)
	TArray<struct FWeaponModData>                      WeaponModDatas;                                           // 0x0D50(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayerItem>                 InitialWeaponAvatarList;                                  // 0x0D60(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FGameModePlayer_WearInfo                    InitialWearInfo;                                          // 0x0D70(0x00F0) (BlueprintVisible, BlueprintReadOnly)
	TMap<int, int>                                     WeaponAvatarItemList;                                     // 0x0E60(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FVehicleAvatarItemPairData>          RepWeaponAvatarItemArray;                                 // 0x0EB0(0x0010) (Net, ZeroConstructor)
	TMap<int, struct FGameModePlayerItemList>          WeaponAttachmentItemList;                                 // 0x0EC0(0x0050) (ZeroConstructor)
	TMap<int, struct FVehicleAvatarSkinItem>           VehicleAvatarItemList;                                    // 0x0F10(0x0050) (ZeroConstructor)
	bool                                               HasVehicleOnBornLand;                                     // 0x0F60(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasVehicleDazzlingAppearanceAbility;                     // 0x0F61(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasAlreadyCallVehicleOnBornLand;                         // 0x0F62(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasAlreadyCallAircraftOnBornLand;                        // 0x0F63(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x4];                                       // 0x0F64(0x0004) MISSED OFFSET
	TArray<struct FVehicleAvatarItemPairData>          RepVehicleAvatarItemList;                                 // 0x0F68(0x0010) (Net, ZeroConstructor)
	TArray<struct FGameModePlayerExpressionItem>       InitialExpressionItemList;                                // 0x0F78(0x0010) (ZeroConstructor)
	TArray<struct FPlayerOBInfo>                       PlayerOBInfoList;                                         // 0x0F88(0x0010) (Net, ZeroConstructor)
	int                                                LobbyShowWeaponID;                                        // 0x0F98(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x0F9C(0x0004) MISSED OFFSET
	TArray<struct FGameModePlayerDecalItem>            InitialDecalItemList;                                     // 0x0FA0(0x0010) (ZeroConstructor)
	TArray<struct FGameModePlayerTaskData>             InitialTaskDataList;                                      // 0x0FB0(0x0010) (ZeroConstructor)
	TArray<struct FSpecialPickItem>                    InitialSpecialPickItemList;                               // 0x0FC0(0x0010) (ZeroConstructor)
	int                                                AnchorPlatResID;                                          // 0x0FD0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AnchorPlatColorID;                                        // 0x0FD4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PassCardBuyType;                                          // 0x0FD8(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                PassCardBuyLevel;                                         // 0x0FDC(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               NeedShowEnjoyCard;                                        // 0x0FE0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x3];                                       // 0x0FE1(0x0003) MISSED OFFSET
	int                                                LikeLevel;                                                // 0x0FE4(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FCommonFlagData>                     CommonFlagData;                                           // 0x0FE8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData17[0x4];                                       // 0x0FF8(0x0004) MISSED OFFSET
	int                                                InitDropId;                                               // 0x0FFC(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InitDropIdList;                                           // 0x1000(0x0010) (ZeroConstructor)
	int                                                SeasonWeekIndex;                                          // 0x1010(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                JoinSourceType;                                           // 0x1014(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   LobbyTeammates;                                           // 0x1018(0x0010) (ZeroConstructor)
	int                                                RatingScoreDiffID;                                        // 0x1028(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x4];                                       // 0x102C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPlayerGotoSpectatingDelegate;                           // 0x1030(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerQuitSpectatingDelegate;                           // 0x1040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHasBegunPlay;                                           // 0x1050(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FString>                             AllImprisonTeammateName;                                  // 0x1060(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FString>                             DS_ReportTeammateNameByTeamHurt;                          // 0x1070(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FReportTeammateInfo>   HurtYouTeammateInfo;                                      // 0x1080(0x0050) (ZeroConstructor)
	TArray<struct FReportKillerInfo>                   KillerYouCanReportBecauseOfMeleeDeath;                    // 0x10D0(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	float                                              MilitarySupPoint;                                         // 0x10E0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class APawn>                        DefaultControlPawn;                                       // 0x10E4(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData19[0x4];                                       // 0x10EC(0x0004) MISSED OFFSET
	int64_t                                            LastGameResultTime;                                       // 0x10F0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsObserver;                                              // 0x10F8(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsObserverInBattle;                                      // 0x10F9(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsObserverHost;                                          // 0x10FA(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData20[0x1];                                       // 0x10FB(0x0001) MISSED OFFSET
	int                                                OBGM;                                                     // 0x10FC(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bHasPausePrivilege;                                       // 0x1100(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData21[0x7];                                       // 0x1101(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnShowOutlineDelegate;                                    // 0x1108(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bIsGMWatcher;                                             // 0x1118(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEagleWatch;                                              // 0x1119(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData22[0x2];                                       // 0x111A(0x0002) MISSED OFFSET
	int                                                EagleWatchType;                                           // 0x111C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnRepIsEagleWatchDelegate;                                // 0x1120(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FString                                     WatchPlayerUID;                                           // 0x1130(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               AutoChangeViewTargetWhileTargetIsDead;                    // 0x1140(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData23[0x7];                                       // 0x1141(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnRepWatchPlayerUIDDelegate;                              // 0x1148(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnEagleWatchEndDelegate;                                  // 0x1158(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnTotalPlayerListUpdateDelegate;                          // 0x1168(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnReceiveSucceedDelegate;                                 // 0x1178(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData24[0x20];                                      // 0x1188(0x0020) MISSED OFFSET
	bool                                               bIsSpectating;                                            // 0x11A8(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      SpecialWatchType;                                         // 0x11A9(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData25[0x6];                                       // 0x11AA(0x0006) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnRepSpecialWatchTypeDelegate;                            // 0x11B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bNeedCloseLoading;                                        // 0x11C0(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData26[0x3];                                       // 0x11C1(0x0003) MISSED OFFSET
	float                                              CloseLoadingSecond;                                       // 0x11C4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAliveSpectator;                                        // 0x11C8(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData27[0x7];                                       // 0x11C9(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnRepIsSpectatingDelegate;                                // 0x11D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	uint32_t                                           WatchPlayerKey;                                           // 0x11E0(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData28[0x4];                                       // 0x11E4(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnRepWatchPlayerKey;                                      // 0x11E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRepIsGlobalObserverDelegate;                            // 0x11F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRepIsGlobalObserverHostDelegate;                        // 0x1208(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRepIsGM;                                                // 0x1218(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                ObserverEnemyDistSquare;                                  // 0x1228(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData29[0x9];                                       // 0x122C(0x0009) MISSED OFFSET
	bool                                               bIsWatchEnd;                                              // 0x1235(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData30[0x1];                                       // 0x1236(0x0001) MISSED OFFSET
	bool                                               bCanBeLikedByOther;                                       // 0x1237(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeLikedByFriend;                                      // 0x1238(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeLikedByTeammate;                                    // 0x1239(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBePositiveLikeByTeammate;                             // 0x123A(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData31[0x26];                                      // 0x123B(0x0026) MISSED OFFSET
	bool                                               bIsSpectatingSameCamp;                                    // 0x1261(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData32[0x6];                                       // 0x1262(0x0006) MISSED OFFSET
	bool                                               bIsSpectatingEnemy;                                       // 0x1268(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData33[0x7];                                       // 0x1269(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnInitInGameUICompleted;                                  // 0x1270(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnWatchGameUIInitCompleted;                               // 0x1280(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData34[0x58];                                      // 0x1290(0x0058) MISSED OFFSET
	TWeakObjectPtr<class UUAEUserWidget>               InGameUIRoot;                                             // 0x12E8(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData35[0x7];                                       // 0x12F0(0x0007) MISSED OFFSET
	bool                                               bReconnected;                                             // 0x12F7(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bReconnecting;                                            // 0x12F8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData36[0x7];                                       // 0x12F9(0x0007) MISSED OFFSET
	float                                              ViewTargetCriticalLevelsLoadThreshold;                    // 0x1300(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData37[0xC];                                       // 0x1304(0x000C) MISSED OFFSET
	struct FScriptMulticastDelegate                    PlayerControllerLostDelegate;                             // 0x1310(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerLostWithTimeDelegate;                     // 0x1320(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerRecoveredDelegate;                        // 0x1330(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ClientPlayerControllerRecoveredDelegate;                  // 0x1340(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData38[0x10];                                      // 0x1350(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    PlayerControllerAboutToReconnectDelegate;                 // 0x1360(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerReconnectedDelegate;                      // 0x1370(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerRespawnedDelegate;                        // 0x1380(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerAboutToExitDelegate;                      // 0x1390(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerReceivedExitMsgDelegate;                  // 0x13A0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerOnSerializeNewActorDelegate;              // 0x13B0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PlayerControllerClientHasReactivatedDelegate;             // 0x13C0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData39[0x10];                                      // 0x13D0(0x0010) MISSED OFFSET
	TArray<int>                                        AvatarEditorTestList;                                     // 0x13E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bDSNeedTickHouse;                                         // 0x13F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      KillTipMinLevel;                                          // 0x13F1(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData40[0x6];                                       // 0x13F2(0x0006) MISSED OFFSET
	struct FAllPlayerFixInfo                           CacheAllPlayerFixInfo;                                    // 0x13F8(0x0060)
	struct FString                                     MedalClubID;                                              // 0x1458(0x0010) (ZeroConstructor)
	int                                                MedalClubLevel;                                           // 0x1468(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData41[0x2C];                                      // 0x146C(0x002C) MISSED OFFSET
	float                                              NegotiateDHKeyTimer;                                      // 0x1498(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              NegotiateDHKeyTimeout;                                    // 0x149C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DumpPlayerReplicationDetails_MaxCount;                    // 0x14A0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                DumpPlayerReplicationDetails_RatioOfMax;                  // 0x14A4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                DumpPlayerReplicationDetails_Threshold;                   // 0x14A8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                DumpPlayerReplicationDetails_TriggerFrames;               // 0x14AC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData42[0x8];                                       // 0x14B0(0x0008) MISSED OFFSET
	float                                              DumpPlayerParachuting_Interval;                           // 0x14B8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                DumpPlayerParachuting_TriggerFrames;                      // 0x14BC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData43[0x4];                                       // 0x14C0(0x0004) MISSED OFFSET
	bool                                               bCanAutoForceOpenParachute;                               // 0x14C4(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData44[0x3];                                       // 0x14C5(0x0003) MISSED OFFSET
	int                                                LastRetCodeZeroAndLenZeroThreshold;                       // 0x14C8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	int                                                ContinueRetCodeZeroAndLenZeroThreshold;                   // 0x14CC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	bool                                               ReportedLongTimeNoReceived;                               // 0x14D0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData45[0x3];                                       // 0x14D1(0x0003) MISSED OFFSET
	int                                                LongTimeNoReceivedCount;                                  // 0x14D4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PathNameMappingConfig;                                    // 0x14D8(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData46[0xCC];                                      // 0x14DC(0x00CC) MISSED OFFSET
	struct FScriptMulticastDelegate                    PlayerSwitchDSStateChangedDelegate;                       // 0x15A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData47[0x10];                                      // 0x15B8(0x0010) MISSED OFFSET
	float                                              TryingSwitchOutTimeoutSeconds;                            // 0x15C8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              SwitchingOutTimeoutSeconds;                               // 0x15CC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	float                                              SwitchedOutTimeoutSeconds;                                // 0x15D0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bIsSwitchingDS;                                           // 0x15D4(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsSwitchDSPlayer;                                        // 0x15D5(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData48[0xA];                                       // 0x15D6(0x000A) MISSED OFFSET
	EPlayerSwitchDSState                               PlayerSwitchDSStatePrivate;                               // 0x15E0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData49[0xF];                                       // 0x15E1(0x000F) MISSED OFFSET
	struct FFastRemoteReplicationCarrier               FastRemoteReplicationCarrier;                             // 0x15F0(0x00F0) (Net)
	bool                                               bHasBindFRRClientPendingNGuid;                            // 0x16E0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData50[0x3];                                       // 0x16E1(0x0003) MISSED OFFSET
	float                                              GoodmoveAckTimeStamp;                                     // 0x16E4(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	struct FClientAckTimeStamp                         GoodmoveAckTimeStampCompressed;                           // 0x16E8(0x0008) (Net)
	unsigned char                                      UnknownData51[0x58];                                      // 0x16F0(0x0058) MISSED OFFSET
	unsigned char                                      UnknownData52[0x28];                                      // 0x16F0(0x0028) UNKNOWN PROPERTY: SoftClassProperty Gameplay.UAEPlayerController.ClientMsgReporterClassPath
	struct FScriptMulticastDelegate                    DeathPlaybackFileSavedDelegate;                           // 0x1770(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    BattleAvatarStageActionUIMsgDelegate;                     // 0x1780(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData53[0x38];                                      // 0x1790(0x0038) MISSED OFFSET
	int                                                ServerCheckClientPossessionCount;                         // 0x17C8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IntP;                                                     // 0x17CC(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	float                                              FltP;                                                     // 0x17D0(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData54[0x4];                                       // 0x17D4(0x0004) MISSED OFFSET
	class UObject*                                     ObjP;                                                     // 0x17D8(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     StrP;                                                     // 0x17E0(0x0010) (Net, ZeroConstructor)
	struct FName                                       NameP;                                                    // 0x17F0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	struct FTestFastRep                                StructP1;                                                 // 0x17F8(0x0010) (Net, IsPlainOldData)
	struct FTestFastRep_Custom                         StructP2;                                                 // 0x1808(0x0010) (Net, IsPlainOldData)
	struct FTestFastRep_Composite                      StructP3;                                                 // 0x1818(0x0020) (Net, IsPlainOldData)
	unsigned char                                      UnknownData55[0x4];                                       // 0x1838(0x0004) MISSED OFFSET
	bool                                               bOpenBackpackExtendFeature;                               // 0x183C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenBackpackExtendFeatureLT;                             // 0x183D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenDiamondArenaFeature;                                 // 0x183E(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData56[0x1];                                       // 0x183F(0x0001) MISSED OFFSET
	class UClass*                                      BackpackExtendClass;                                      // 0x1840(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData57[0x50];                                      // 0x1848(0x0050) MISSED OFFSET
	TMap<int, int>                                     TwinsMap;                                                 // 0x1898(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     GenItemsTakeOutLimitMap;                                  // 0x18E8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData58[0x8];                                       // 0x1938(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEPlayerController");
		return pStaticClass;
	}


	void UpdatePlayerOBBattleInfo(const struct FString& UIDString, const struct FPlayerOBBattleInfo& NewBattleInfo);
	void UnloadAllLandscape();
	void TrackPlayerDiagnosticInfo(const struct FString& TargetPlayerName);
	void TestShowLiveTime();
	void TestRemoveMapItem(int Type, int ID);
	void TestRemoveLiveMapItem(int ID);
	void TestPushOneOBInfo();
	void TestLuaNetwork();
	void TestLogout(int destroyController, int destroyCharacter);
	void TestLiveTips(int Type);
	void TestAddMapItem(int Type, int ID);
	void TestAddLiveMapItem(int ID);
	void SetUsedSimulationCVar(bool Value);
	void SetShowIslandNicknameValue(bool flag);
	void SetPlayerSwitchDSState(EPlayerSwitchDSState NewPlayerSwitchDSState);
	void SetPanels(TArray<class UUAEUserWidget*> panels);
	void SetFRRUserData(int BridgeIndex, TArray<int> InData);
	void ServerTestLogout(bool bDestroyController, bool bDestroyCharacter);
	void ServerSetVoiceId(int VoiceID);
	void ServerSetVoiceChangerSwitch(bool IsOpen);
	void ServerSetRobotVoiceId(int VoiceID);
	void ServerRevClientPrintLog(int InLogTypeID, int64_t ClientTime, const struct FVector& InVector, const struct FVector& InVector2, int inInt, const struct FString& InExtendStr);
	void ServerReportViolationUID(const struct FString& ReportUID);
	void ServerReportUID(const struct FString& ReportUID, int InType);
	void ServerReportDynaConfigMiss(const struct FDynaConfigInfo& DynaConfigInfo);
	void ServerReportCollectedEventDataWithPlayerValidation_OnlyIntValues(unsigned char EventId, const struct FCollectedEventOnlyIntValues& OnlyIntValues);
	void ServerReportCollectedEventDataWithPlayerValidation(unsigned char EventId, const struct FCollectedEventKeysValues& KeysValues);
	void ServerReportCollectedEventData(unsigned char EventId, const struct FCollectedEventKeysValues& KeysValues);
	void ServerLoadAllLevels(bool bEnterFight);
	void ServerKickSelf();
	void ServerHandleClientMsgReport(unsigned char MsgCount, TArray<unsigned char> InMsgData, unsigned char Index);
	void ServerHandleClassFieldAccessDenied(uint32_t InPlayerKey, const struct FName& InClassName, const struct FName& InFieldName);
	void ServerGlobalObserverExeCmd(const struct FString& Cmd);
	void ServerGetOneOBInfo(const struct FString& UID);
	void ServerExitGame();
	void ServerCheckPathNameMapVersion(int VersionID);
	void ServerAuthenticatePlayer(const struct FString& AuthKey);
	void ServerAcknowledgeReconnection_2(uint32_t Token);
	void SendRawDataToServer(TArray<unsigned char> InData);
	void SendRawDataToClient(TArray<unsigned char> InData);
	void RPC_ServerNegotiateDHKey(const struct FString& ClientPublicKey, const struct FString& CRC, int8_t KeyIndex, int Seq);
	void RPC_Server_GetPawnReplicatedComponentsNumber(TArray<struct FString> ClientComponentName);
	void RPC_Server_DumpActorParams();
	void RPC_ClientNegotiateDHKey(const struct FString& Gen, const struct FString& Prime, const struct FString& ServerPublicKey, int8_t KeyIndex, int Seq);
	void ResetUsedSimulationCVar();
	void ResetToControlPawn();
	bool ReportCollectedEventDataWithPlayerValidation(unsigned char EventId, const struct FScriptDelegate& CollectReportedEventDataCallback);
	bool ReportCollectedEventData(unsigned char EventId, const struct FCollectedEventData& Data);
	void ReleaseInGameUI();
	void RecordControlPawn();
	void ReceiveAddPlaneItemsFromLobby(int ItemID, int ItemNum);
	void ReceiveAddFuelItemsFromLobby(int ItemID, int ItemNum);
	void PrintStatistics();
	void PrintExtendInfoHasMiddleSimply(const struct FString& Title, const struct FString& Subtitle, const struct FString& MiddleSimplyStr, const struct FString& EndStr);
	void PostLoginInit(class AUAEGameMode* GameMode);
	bool PlayerWillBeRevival();
	void PlayerStartIDReceived();
	void OnTryingSwitchOutDS();
	void OnSwitchingOutDS();
	void OnSwitchingInDS();
	void OnSwitchedOutDS();
	void OnSwitchedInDS();
	void OnSwitchDSLogin();
	void OnSwitchDSFailed();
	void OnSwitchDSExit();
	void OnSetVoiceId(int VoiceID);
	void OnRep_WeaponAvatarItemList();
	void OnRep_WatchPlayerUID();
	void OnRep_WatchPlayerKey();
	void OnRep_VehicleAvatarItemList();
	void OnRep_UsedSimulation();
	void OnRep_TeamID();
	void OnRep_StructP3(struct FTestFastRep_Composite* OldP);
	void OnRep_StructP2(struct FTestFastRep_Custom* OldP);
	void OnRep_StructP1(struct FTestFastRep* OldP);
	void OnRep_StrP(const struct FString& OldP);
	void OnRep_SpecialWatchType();
	void OnRep_RoomMode();
	void OnRep_PlayerUID();
	void OnRep_PlayerOBInfoList();
	void OnRep_PathNameMappingConfig();
	void OnRep_ObjP(class UObject* OldP);
	void OnRep_OBGM();
	void OnRep_NeedCloseLoading();
	void OnRep_NameP(const struct FName& OldP);
	void OnRep_LastGameResultTime();
	void OnRep_KillerYouCanReportBecauseOfMeleeDeath();
	void OnRep_IsUGCGMEnabled();
	void OnRep_IsUGCGM();
	void OnRep_IsSpectatingSameCamp();
	void OnRep_IsSpectatingEnemy();
	void OnRep_IsSpectating();
	void OnRep_IsObserverHost();
	void OnRep_IsObserver();
	void OnRep_IsGMWatcher();
	void OnRep_ISGM();
	void OnRep_IsCampModeCaptain();
	void OnRep_IntP(int OldP);
	void OnRep_FltP(float OldP);
	void OnRep_FastRemoteReplicationCarrier();
	void OnRep_EagleWatch();
	void OnRep_CharacterLocation();
	void OnRep_CachedCampID();
	void OnPreInitWatchUI();
	void OnPreInitOBUI();
	void OnPreInitInGameUI();
	void OnLogoutCustom();
	void OnLocalSettingChanged();
	void OnCharacterPositionUpdatedByServer(float Distance);
	void NotifyFakeLandscapeCreated();
	void NotifyClientNetworkLost();
	void LoadAllLandscape();
	bool LimitedItemByAntiCheat(int ItemID, uint64_t InstanceID, ELimitedItemCase LimitedCase);
	void KickSelf();
	bool IsSupportTPPFreeView();
	bool IsSpectatorOrReplaying();
	bool IsSpectator();
	bool IsRoomMode();
	bool IsReplaySightUseWeaponYaw();
	bool IsPureSpectator();
	bool IsPlayerCollectedEventDataReportingEnabled(unsigned char EventId);
	bool IsObserverHost();
	bool IsObserver();
	bool IsOBGM();
	bool IsInTeamerSpeacting();
	bool IsInSpectatingSameCamp();
	bool IsInSpectatingEnemy();
	bool IsInSpectating();
	bool IsInDead();
	bool IsGMWatcher();
	bool IsGlobalObserverOrReplaying();
	bool IsGlobalObserver();
	bool IsFriendOrEnemySpectator();
	bool IsFriendObserver();
	bool IsExited();
	bool IsEagleWatch();
	bool IsDemoRecSpectator();
	bool IsDemoPlaySpectator();
	bool IsCanEnterFreeView();
	void InitWithPlayerParams(const struct FGameModePlayerParams& Params);
	void InitWeaponAvatarItems();
	void InitWeaponAttachmentAvatarItems();
	void InitVehicleAvatarItems();
	void InitPlayerWearInfo();
	void InitInGameUI(bool Respawn, bool bIsNetRecover);
	void HandleReconnectingFriendObservers();
	void HandleFriendObserverEnter();
	void HandleCampFriendObserverList(TArray<uint64_t>* NewCampFriendObserverList);
	void HandleBreakUAEWindow(int WinNum);
	int GotoSpectating(int PlayerID);
	class UWidget* GetWidgetByName(const struct FString& WidgetName, const struct FString& OuterName, bool bUseContains, const struct FName& LogicManager, bool bUseStartWith);
	class UWidget* GetWidgetByClassPath2(const struct FString& WidgetName);
	bool GetWeaponPandentReflect(int wraponID, int* pendantID);
	bool GetWeaponModuleListWithOutParam(int WeaponID, int ModeID, TArray<int>* OutList);
	TArray<int> GetWeaponModuleList(int WeaponID, int ModeID);
	TArray<int> GetVehicleAvatarSkinList(int InTargetVehicleID);
	TArray<int> GetValidVehicleAvatarKey(TArray<int> AllVehicleTypeList);
	struct FString GetToString();
	uint64_t GetSpectatingPlayerUID();
	uint32_t GetSpectatingPlayerKey();
	unsigned char GetSpecialWatchType();
	class AActor* GetSpecialOBViewTarget();
	int GetReportFlagByTeammateName(const struct FString& TeammateName);
	EPlayerSwitchDSState GetPlayerSwitchDSState();
	TArray<struct FPlayerOBInfo> GetPlayerOBInfoListReference();
	int GetPlayerOBInfoItemNum();
	float GetPlayerNetworkPing();
	class APawn* GetPawnFinally();
	struct FString GetOBPlayerUIDString(const struct FPlayerOBInfo& PlayerOBInfo);
	struct FNetRelevancyGroup GetNetRelevancyGroup();
	float GetLastPing();
	TArray<class UBattleItemHandleBase*> GetItemsNeedSwitchDS();
	bool GetIsForbitPickUpItem(const struct FItemDefineID& DefineID, int* expectedPickupCount);
	int64_t GetInt64UID();
	int64_t GetInt64PlayerKey();
	int64_t GetInstanceID();
	class UUAEUserWidget* GetIngameUIRoot();
	unsigned char GetIndexInTeam();
	uint32_t GetCurrentOBPlayerKey();
	int GetCurrentOBPlayerInfoIndex();
	TArray<int> GetAllVehicleAvatarSkinListByType(TArray<int> AllVehicleTypeList);
	TArray<int> GetAllVehicleAvatarSkinList();
	TArray<int> GetAllVehicleAvatarKey();
	void ForceNetReady();
	bool ForBidUseItemByPlayerController(class UBattleItemHandleBase* ItemHandle);
	bool ForBidDropItemByPlayerController(class UBattleItemHandleBase* ItemHandle);
	bool ForBidDisUseItemByPlayerController(class UBattleItemHandleBase* ItemHandle);
	void ExitGame();
	void ExhaustCPU();
	void ExecDSCommand(const struct FString& DSCommand);
	void ExcuteIntRecord(const struct FString& Key, int Count);
	void ExcuteIntCounterRecord(const struct FString& Key, int Count);
	bool EnableLimitCheck();
	void EnableInGameUI();
	void DumpViewTargetCriticalLevels();
	void DumpUAENetActors();
	void DumpRegions();
	void DumpPlayerReplicationDetails();
	void DumpPlayerLiteStatsEvent(const struct FString& Content);
	void DumpObjectRelations();
	void DumpNetActors();
	void DumpDemoNetActors();
	void DumpCharacters();
	void DumpAllUI();
	void DumpAllObjects(bool bStepDump, int DumpStep, class UClass* InClass);
	void DumpAllGCObjects();
	void DumpAllActors();
	void DoReponceVehicleAvatarItemList();
	void DoCrash();
	void DisableInGameUI();
	void DelayedNotifyBattleBeginPlay();
	void DebugCollectedEvent(bool bCollectedEventDataReportingEnabled, int CollectedEventType);
	bool CustomCanPickUpItem(class AActor* Target, int AdditionalParam, int pickCount);
	struct FCollectedEventData CollectReportedEventDataCallback__DelegateSignature(class AUAEGameState* UAEGameState, class AUAEPlayerController* UAEPlayerController, unsigned char EventId);
	void ClientShowTeammateEscapeNotice();
	void ClientSendFastRepRemoteContent(const struct FFastRepRemoteContent& Content);
	void ClientSendFastRemoteReplication(TArray<struct FFastRemoteReplicationBridge> BridgeList_Changed);
	void ClientSendDSPrintLog(int InLogTypeID, const struct FVector& InVector, const struct FVector& InVector2, int inInt, const struct FString& InExtendStr);
	void ClientRPC_NetAddr(const struct FString& RemoteIP, int RemotePort);
	void ClientRPC_CastUIMsgTwoParams(const struct FString& strMsg, const struct FString& module, const struct FString& param1, const struct FString& param2);
	void ClientRPC_CastUIMsgParams(const struct FString& strMsg, const struct FString& module, int Type);
	void ClientRPC_CastUIMsg(const struct FString& strMsg, const struct FString& module);
	void ClientRPC_BroadcastRespawnComplete();
	void ClientReportMsg(const struct FString& ControlMsg);
	void ClientReconnectingInPaused();
	void ClientReceiveBanSucceed(uint32_t BadPlayerKey, uint64_t BanPlayerUID, unsigned char SecMarkType, bool ReportedByMe, int64_t TimeStamp);
	void ClientPushOneOBInfo(const struct FPlayerOBInfo& Info);
	void ClientInitPlayerOBInfoButton();
	void ClientHandleClassFieldAccessDenied(const struct FName& InClassName, const struct FName& InFieldName);
	void ClientGetDSLog(const struct FString& InDSLog);
	void ClientEnterSpectatorFreeView(const struct FVector& InPos);
	void ClientDumpDeathPlayBack();
	void ClientBroadcastReconnectionSuccessful();
	void ClientAcknowledgeReconnection_4(uint32_t Token);
	void ClientAckGoodMoveCompressed();
	void ClientAckGoodMove(float TimeStamp);
	void Client_GetPawnReplicatedComponentsNumber();
	void Client_DumpActorParams();
	void Client_DelFriendObservers(const struct FString& InPlayerName);
	void Client_AddFriendObservers(const struct FString& InPlayerName);
	void Client_AddCampFriendObserverList(TArray<uint64_t> NewCampFriendObserverList);
	void ClearWatchPlayerKey();
	void ClearUIFunctionCacheByUIMsg(const struct FString& strMsg, const struct FString& module);
	void ClearRecordControlPawn();
	void ClearFRRUserData(int BridgeIndex);
	void ClearAllFRRUserData();
	void CheckPlayerOBInfoButtonInit();
	bool CheckCanSafeQuit();
	bool CheckAcknowledgedPawn(class APawn* InPawn);
	void CastUIMsgWithTarget(const struct FString& strMsg, const struct FString& module, const struct FName& TargetName);
	void CastUIMsgWithActorParam(const struct FString& strMsg, class AActor* Actor, const struct FString& module);
	void CastUIMsg(const struct FString& strMsg, const struct FString& module);
	bool CanPickupItemInDeath();
	bool CanPickupItemByAntiCheat(const struct FItemDefineID& DefineID, EBattleItemPickupReason Reason);
	bool CanPause();
	bool CanObserveOtherPlayer(const TScriptInterface<class UUAEOBHelperInterface>& InOther);
	bool CanDropItemInDeath();
	bool CanConsumeItem(int ItemID);
	void CallLuaTableFunction(const struct FString& TableName, const struct FString& FunctionName);
	void CallLuaGlobalFunction(const struct FString& FunctionName);
	void BroadcastRespawnComplete();
	void BPOnTryingSwitchOutDS();
	void BPOnSwitchingOutDS();
	void BPOnSwitchingInDS();
	void BPOnSwitchedOutDS();
	void BPOnSwitchedInDS();
	void BPOnSwitchDSLogin();
	void BPOnSwitchDSFailed();
	void BPOnSwitchDSExit();
	void AutoSelectObservedTargetByServer();
};


// Class Gameplay.UAEGameMode
// 0x25D0 (0x2D30 - 0x0760)
class AUAEGameMode : public ABasicGameMode
{
public:
	TMap<struct FString, class UObject*>               NetCallbacks;                                             // 0x0760(0x0050) (ZeroConstructor, Transient)
	float                                              GridCheckSize;                                            // 0x07B0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DeepCheckSize;                                            // 0x07B4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x07B8(0x0008) MISSED OFFSET
	int                                                MaxPlayerLimit;                                           // 0x07C0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableClimbing;                                          // 0x07C4(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDoubleVault;                                       // 0x07C5(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               IsUseFpsVault;                                            // 0x07C6(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	EVaultType                                         VaultType;                                                // 0x07C7(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                DefaultTimeoutInRoomMode;                                 // 0x07C8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bRemoveDSPlayerAfterGone;                                 // 0x07CC(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bServerOpenPassWallCheck;                                 // 0x07CD(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x07CE(0x0002) MISSED OFFSET
	int                                                WeatherID;                                                // 0x07D0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x07D4(0x0004) MISSED OFFSET
	struct FString                                     WeatherName;                                              // 0x07D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                PCWeatherID;                                              // 0x07E8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x07EC(0x0004) MISSED OFFSET
	struct FString                                     PCWeatherName;                                            // 0x07F0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                RoomMode;                                                 // 0x0800(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0804(0x0004) MISSED OFFSET
	struct FString                                     RoomName;                                                 // 0x0808(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                GameModeId;                                               // 0x0818(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MainModeId;                                               // 0x081C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                CustomGameModeId;                                         // 0x0820(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0824(0x0004) MISSED OFFSET
	int64_t                                            LobbySyncTime;                                            // 0x0828(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int64_t                                            DSReceiveSyncLocalTime;                                   // 0x0830(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0838(0x0008) MISSED OFFSET
	bool                                               IsMatchRoom;                                              // 0x0840(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsWaitingObserverHost;                                    // 0x0841(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2];                                       // 0x0842(0x0002) MISSED OFFSET
	int                                                EagleWatcherCount;                                        // 0x0844(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsCompetitionOnline;                                      // 0x0848(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsGMatchRoom;                                             // 0x0849(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsPeakCompetition;                                        // 0x084A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x1];                                       // 0x084B(0x0001) MISSED OFFSET
	int                                                SeasonIdx;                                                // 0x084C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                AirdropId;                                                // 0x0850(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MeteorShowerRatio;                                        // 0x0854(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTableName;                                            // 0x0858(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     ItemClassPath;                                            // 0x0868(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<struct FString, int>                          ItemTypeParam;                                            // 0x0878(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<struct FString, int>                          ItemSubTypeParam;                                         // 0x08C8(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<struct FString, int>                          VehicleTypeParam;                                         // 0x0918(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, int>                          VehicleSubTypeParam;                                      // 0x0968(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               UseSelfAiming;                                            // 0x09B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x09B9(0x0007) MISSED OFFSET
	struct FString                                     PickupBoxConfigClassPath;                                 // 0x09C0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	float                                              DeadTombBoxLifeSpan;                                      // 0x09D0(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseAutoGroupParachuteTeam;                               // 0x09D4(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAllowSwitchRideTogetherRelationshipInPlane;              // 0x09D5(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x2];                                       // 0x09D6(0x0002) MISSED OFFSET
	struct FString                                     PickupBoxConfigDataTableName;                             // 0x09D8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     VehicleTableName;                                         // 0x09E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     VehicleClassPath;                                         // 0x09F8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                GameType;                                                 // 0x0A08(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SubGameType;                                              // 0x0A0C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, float>                        BattleCustomConfig;                                       // 0x0A10(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                MaxAllowReplicatedCharacterCount;                         // 0x0A60(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                AINoRepTimeInReady;                                       // 0x0A64(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UClass*                                      ObserverPlayerStateClass;                                 // 0x0A68(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, NoClear, IsPlainOldData)
	int                                                NetServerMaxTickRateInMatchRoom;                          // 0x0A70(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               bPlayerExitClearPlayerData;                               // 0x0A74(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bPlayerExitClearPlayerController;                         // 0x0A75(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bKillCharacterOnPlayerExit;                               // 0x0A76(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseSpawnItemZombieMax;                                   // 0x0A77(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FSpawnZombieActiveMaxCfg>            SpawnZombieActiveMaxList;                                 // 0x0A78(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FSpawnZombieActiveMaxCfg>            SpawnZombieActiveMaxCfgList;                              // 0x0A88(0x0010) (ZeroConstructor, Config)
	TArray<uint32_t>                                   ReplaceTextureOrMeshIDIPWhiteIDList;                      // 0x0A98(0x0010) (ZeroConstructor, Config)
	bool                                               bUseRandomClientStatReport;                               // 0x0AA8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x0AA9(0x0003) MISSED OFFSET
	int                                                RandomClientStatReportRate;                               // 0x0AAC(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIntervalSendDSLiteStatInfo;                              // 0x0AB0(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0AB1(0x0003) MISSED OFFSET
	int                                                SendDSLiteStatInfoInterval;                               // 0x0AB4(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<class UGroupSpotSceneComponent*>            ItemGroupComponents;                                      // 0x0AB8(0x0010) (ExportObject, ZeroConstructor)
	TArray<int>                                        BuildingAdvertismentIds;                                  // 0x0AC8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                MapId;                                                    // 0x0AD8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x4];                                       // 0x0ADC(0x0004) MISSED OFFSET
	struct FString                                     MapName;                                                  // 0x0AE0(0x0010) (ZeroConstructor)
	struct FString                                     NavlinkPath;                                              // 0x0AF0(0x0010) (ZeroConstructor)
	struct FString                                     NavMeshPath;                                              // 0x0B00(0x0010) (ZeroConstructor)
	ERouteSegmentMode                                  RouteSegmentMode;                                         // 0x0B10(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x7];                                       // 0x0B11(0x0007) MISSED OFFSET
	TMap<int, struct FRouteSegment>                    RouteSegmentList;                                         // 0x0B18(0x0050) (ZeroConstructor)
	TMap<int, int>                                     CompetitionModeTeamOrder;                                 // 0x0B68(0x0050) (ZeroConstructor)
	int                                                IsGameModeFpp;                                            // 0x0BB8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsUGCGameMode;                                           // 0x0BBC(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bUseUserDefinedMap;                                       // 0x0BBD(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableCustomPackItem;                                    // 0x0BBE(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x1];                                       // 0x0BBF(0x0001) MISSED OFFSET
	TArray<struct FDropdownSchemeData>                 DropdownSchemeArray;                                      // 0x0BC0(0x0010) (ZeroConstructor)
	bool                                               bKillThanksEnabled;                                       // 0x0BD0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bEnableSoundSpatialization;                               // 0x0BD1(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData16[0x2];                                       // 0x0BD2(0x0002) MISSED OFFSET
	int                                                FilmMode;                                                 // 0x0BD4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                PeakCompetitionMatchType;                                 // 0x0BD8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData17[0x4];                                       // 0x0BDC(0x0004) MISSED OFFSET
	struct FString                                     MLAIProxyHost;                                            // 0x0BE0(0x0010) (ZeroConstructor)
	int                                                MLAIProxyPort;                                            // 0x0BF0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamNum;                                                  // 0x0BF4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                TeamSize;                                                 // 0x0BF8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsEnableMilitaryBox;                                     // 0x0BFC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x3];                                       // 0x0BFD(0x0003) MISSED OFFSET
	TArray<float>                                      AllPlayerMilitarySupPoint;                                // 0x0C00(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData19[0x10];                                      // 0x0C10(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnNotifyPlayerExitDelegate;                               // 0x0C20(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData20[0x10];                                      // 0x0C30(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPlayerStateChanged;                                     // 0x0C40(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData21[0x30];                                      // 0x0C50(0x0030) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnGameModeStateChangedMultiDelegate;                      // 0x0C80(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData22[0x188];                                     // 0x0C90(0x0188) MISSED OFFSET
	struct FScriptMulticastDelegate                    PreSendTeamBattleResult;                                  // 0x0E18(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    SendTeamBattleResult_Dynamic;                             // 0x0E28(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData23[0x10];                                      // 0x0E38(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    PreSendTeamBattleResultBatch;                             // 0x0E48(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData24[0x170];                                     // 0x0E58(0x0170) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnGameModeExitReady;                                      // 0x0FC8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    SendDeathMatchBattleResult;                               // 0x0FD8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    DeletateSendAiModelBattleResult;                          // 0x0FE8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    DeletateSendAiModelBattleResultSinglePlayer;              // 0x0FF8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    DelegateFetchGmInfo;                                      // 0x1008(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    SendDeathMatchPlayerEscapeBattleResult;                   // 0x1018(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData25[0x470];                                     // 0x1028(0x0470) MISSED OFFSET
	struct FScriptMulticastDelegate                    GetSoloPeakBattleRecordDelegate;                          // 0x1498(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    FilterFireworksWishRspDelegate;                           // 0x14A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    FilterMaterialTXTRspDelegate;                             // 0x14B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData26[0x18];                                      // 0x14C8(0x0018) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnGameModeInitFinished;                                   // 0x14E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bCollectedEventDataReportingEnabled;                      // 0x14F0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData27[0x7];                                       // 0x14F1(0x0007) MISSED OFFSET
	TMap<unsigned char, bool>                          EnabledCollectedEventDataEventIds;                        // 0x14F8(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Config)
	unsigned char                                      UnknownData28[0x10];                                      // 0x1548(0x0010) MISSED OFFSET
	int                                                PlayersUnionCollectedEventType;                           // 0x1558(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData29[0x24];                                      // 0x155C(0x0024) MISSED OFFSET
	bool                                               bIsPreCreatingPlayerController;                           // 0x1580(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsPreCreatingPlayerActors;                               // 0x1581(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData30[0x166];                                     // 0x1582(0x0166) MISSED OFFSET
	float                                              OBInfoTimeStep;                                           // 0x16E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              OBFiringTimeStep;                                         // 0x16EC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData31[0x10];                                      // 0x16F0(0x0010) MISSED OFFSET
	TArray<struct FPlayerStaticInfoInOB>               PlayerStaticInfoList;                                     // 0x1700(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData32[0xA0];                                      // 0x1710(0x00A0) MISSED OFFSET
	TArray<class AUAEPlayerController*>                ObserverControllerList;                                   // 0x17B0(0x0010) (ZeroConstructor)
	TArray<class AUAEPlayerController*>                EagleWatchControllerList;                                 // 0x17C0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData33[0xC0];                                      // 0x17D0(0x00C0) MISSED OFFSET
	TArray<struct FAdvertisementActorConfig>           AdvConfigList;                                            // 0x1890(0x0010) (ZeroConstructor)
	TMap<int, struct FAdvertisementActorConfig>        AdvTobeInit;                                              // 0x18A0(0x0050) (ZeroConstructor)
	TMap<int, class AUAEAdvertisementActor*>           AdvActorList;                                             // 0x18F0(0x0050) (ZeroConstructor)
	TMap<int, int>                                     DropItemStrategyIDMap;                                    // 0x1940(0x0050) (ZeroConstructor)
	bool                                               bEnablePlaneBanner;                                       // 0x1990(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bPlaneBannerOnlyVisibleToObserver;                        // 0x1991(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData34[0x6];                                       // 0x1992(0x0006) MISSED OFFSET
	struct FString                                     HttpPlaneBannerLeftImgPath;                               // 0x1998(0x0010) (ZeroConstructor)
	struct FString                                     HttpPlaneBannerRightImgPath;                              // 0x19A8(0x0010) (ZeroConstructor)
	TArray<struct FReplaceTextureURLCfg>               ReplaceTextureURLList;                                    // 0x19B8(0x0010) (ZeroConstructor)
	TArray<struct FReplaceTextureURLCfg>               ReplaceMeshAssetPathList;                                 // 0x19C8(0x0010) (ZeroConstructor)
	TArray<struct FReplaceTextureURLCfg>               NewAddList;                                               // 0x19D8(0x0010) (ZeroConstructor)
	TArray<struct FCompetitionDisplayLevelCfg>         CompetitionDisplayLevelList;                              // 0x19E8(0x0010) (ZeroConstructor)
	float                                              HostLimitTime;                                            // 0x19F8(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TotalHostTime;                                            // 0x19FC(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                HostLimitCount;                                           // 0x1A00(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bHostOverload;                                            // 0x1A04(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData35[0x3];                                       // 0x1A05(0x0003) MISSED OFFSET
	struct FCakeInfo                                   CakeInfo;                                                 // 0x1A08(0x0020)
	class UItemGeneratorComponent*                     ItemGenerator;                                            // 0x1A28(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UVehicleAndTreasureBoxGeneratorComponent*    VehicleGenerator;                                         // 0x1A30(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      ReplaySwitch;                                             // 0x1A38(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData36[0x3];                                       // 0x1A39(0x0003) MISSED OFFSET
	int                                                GameRatingId;                                             // 0x1A3C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ChooseRatingType;                                         // 0x1A40(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData37[0x4];                                       // 0x1A44(0x0004) MISSED OFFSET
	TArray<uint32_t>                                   NeedReplayPlayers;                                        // 0x1A48(0x0010) (ZeroConstructor)
	TArray<uint32_t>                                   NeedLiveReplayPlayers;                                    // 0x1A58(0x0010) (ZeroConstructor)
	TArray<uint32_t>                                   NeedLiveReplayParserPlayers;                              // 0x1A68(0x0010) (ZeroConstructor)
	TArray<uint32_t>                                   NeedLiveCampPlayers;                                      // 0x1A78(0x0010) (ZeroConstructor)
	int                                                TotalPlayerNum;                                           // 0x1A88(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData38[0x4];                                       // 0x1A8C(0x0004) MISSED OFFSET
	TArray<uint64_t>                                   CachedUIDList;                                            // 0x1A90(0x0010) (ZeroConstructor)
	int                                                TotalRealPlayerNum;                                       // 0x1AA0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData39[0x4];                                       // 0x1AA4(0x0004) MISSED OFFSET
	int                                                TotalGeneratedPickup;                                     // 0x1AA8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               BisUseTeammateDamage;                                     // 0x1AAC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData40[0xCBB];                                     // 0x1AAD(0x0CBB) MISSED OFFSET
	class UDSTestComponent*                            DSTestComponent;                                          // 0x2768(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	TArray<struct FDeadBoxItem>                        InitialDeadBoxItemList;                                   // 0x2770(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData41[0x28];                                      // 0x2780(0x0028) MISSED OFFSET
	TMap<uint64_t, struct FTrainingStatisticsData>     TrainingStatisticsDataMap;                                // 0x27A8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData42[0x58];                                      // 0x27F8(0x0058) MISSED OFFSET
	bool                                               UseGMSpawnItemSpotDefaultTag;                             // 0x2850(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData43[0x7];                                       // 0x2851(0x0007) MISSED OFFSET
	struct FString                                     GMSpawnItemSpotDefaultTag;                                // 0x2858(0x0010) (ZeroConstructor)
	unsigned char                                      CampType;                                                 // 0x2868(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      LobbyCampCaptainType;                                     // 0x2869(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      LobbyCampShowCaptain;                                     // 0x286A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      LobbyCampCaptainRevivalTimes;                             // 0x286B(0x0001) (ZeroConstructor, IsPlainOldData)
	int                                                WeMatchTournamentId;                                      // 0x286C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                WeMatchStageStatus;                                       // 0x2870(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               isLessTeam;                                               // 0x2874(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData44[0x3];                                       // 0x2875(0x0003) MISSED OFFSET
	int                                                MaxSubJoinTime;                                           // 0x2878(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EscapeSpecialBossID;                                      // 0x287C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EscapeSpecialWeatherID;                                   // 0x2880(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LobbyEscapeGameType;                                      // 0x2884(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableWFA;                                               // 0x2888(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData45[0x3];                                       // 0x2889(0x0003) MISSED OFFSET
	int                                                RoomClothingStyle;                                        // 0x288C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AIHostType;                                               // 0x2890(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData46[0xA4];                                      // 0x2894(0x00A4) MISSED OFFSET
	class UGMDataManager*                              DataManager;                                              // 0x2938(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UGMComponentManager*                         ComponentManager;                                         // 0x2940(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FObjectPoolReservation>              ObjectPoolReservations;                                   // 0x2948(0x0010) (Edit, ZeroConstructor)
	float                                              DelayKillDSTimeWhenClassFieldAccessDeniedTime;            // 0x2958(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData47[0x4];                                       // 0x295C(0x0004) MISSED OFFSET
	struct FString                                     TrueSightGameModeName;                                    // 0x2960(0x0010) (Edit, ZeroConstructor)
	bool                                               bReadyStateWithoutCountDown;                              // 0x2970(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bClearDSPlayerListImmediately;                            // 0x2971(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bForceClearPendingExitPlayerWhenReenter;                  // 0x2972(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData48[0x1];                                       // 0x2973(0x0001) MISSED OFFSET
	float                                              ClearPendingExitDSPlayerTimeout;                          // 0x2974(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               CheckForBunkerKill;                                       // 0x2978(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData49[0x77];                                      // 0x2979(0x0077) MISSED OFFSET
	bool                                               bAbortedGame;                                             // 0x29F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData50[0x27];                                      // 0x29F1(0x0027) MISSED OFFSET
	TArray<struct FIDIPChildActorConfig>               IDIPChildActorConfigList;                                 // 0x2A18(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData51[0x1A0];                                     // 0x2A28(0x01A0) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnGameModeStageEnter;                                     // 0x2BC8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnGameModeStageExit;                                      // 0x2BD8(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData52[0x50];                                      // 0x2BE8(0x0050) MISSED OFFSET
	bool                                               bForceOnePlayerOneTeam;                                   // 0x2C38(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData53[0x57];                                      // 0x2C39(0x0057) MISSED OFFSET
	TArray<uint32_t>                                   CachedPreCreatePlayerKeys;                                // 0x2C90(0x0010) (ZeroConstructor)
	bool                                               bIsCloseMoveStuck;                                        // 0x2CA0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData54[0x7];                                       // 0x2CA1(0x0007) MISSED OFFSET
	TArray<class UIDIPHandle*>                         IDIPHandles;                                              // 0x2CA8(0x0010) (ZeroConstructor)
	struct FScriptMulticastDelegate                    OnDsHudShutDown;                                          // 0x2CB8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData55[0x68];                                      // 0x2CC8(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEGameMode");
		return pStaticClass;
	}


	void TestPlaneBannerInEditor();
	void SyncPlayerStaticInfo();
	void SyncNewCorpsData(TArray<struct FDSCorpsInfo> OutCorpsData);
	void SyncLiveInfo(uint64_t UID, const struct FString& LiveID, int LiveType);
	void SyncInBattleVariationAI(uint64_t InVariationFromAIUID, uint32_t InVariationFromAIPlayerKey, uint64_t InVariationToAIUID, uint32_t InVariationToAIPlayerKey);
	void SyncBanLogin(uint64_t UID, int EndTime, const struct FString& Reason, bool watcherOpen, bool allOpen);
	void SyncBanInfo(uint64_t UID, int BanType, int EndTime, const struct FString& BanReason);
	class APawn* SpawnUAEPawnFor(class AController* NewPlayer, const struct FTransform& Trans);
	void SpawnIDIPHandlesByInfo(TMap<struct FString, struct FString> IDIPHandlesPathAndParams);
	class APawn* SpawnDefaultPawnAtTransformInBigWorld(class AController* NewPlayer, const struct FTransform& Trans);
	void SoftKickPlayer(uint32_t PlayerKey, const struct FName& PlayerType, bool bSendFailure, const struct FString& FailureMessage);
	void SoftCloseConnection(class UNetConnection* Connection, bool bSendFailure, const struct FString& FailureMessage);
	void SimulateDSGameInfos();
	void SetTrainingStatisticsData(uint64_t UID, const struct FTrainingStatisticsData& TrainingStatisticsData);
	void SetPlayerOpenId(uint32_t InPlayerKey, const struct FString& InPlayerOpenID);
	void SetPlayerAllowWatch(uint32_t PlayerKey, bool allowWatch);
	void SetMLAIEpisodeID(const struct FString& InMLAIEpisodeID);
	void SetConsoleVariableForGameMode(const struct FString& Name, float Value);
	struct FGameModeTeamBattleResultData RetrieveTeamBattleResultData(int TeamID);
	TArray<int> RetrieveRemainingTeams();
	struct FGameModeMatchGoalAchievedData RetrieveGameModeMatchGoalAchievedData();
	void RestartPlayerAtPlayerStartWithClass(class AController* NewPlayer, class AActor* StartSpot, class UClass* PawnClass);
	void RestartPlayerAtPlayerStart(class AController* NewPlayer, class AActor* StartSpot);
	void Rescue(int RescuerKey, uint32_t SavorKey);
	bool ReportCollectedEventDataWithPlayerValidation(class AUAEPlayerController* UAEPlayerController, unsigned char EventId, const struct FScriptDelegate& CollectReportedEventDataCallback);
	bool ReportCollectedEventDataWithPlayersValidation(unsigned char EventId, const struct FScriptDelegate& CollectReportedEventDataCallback);
	bool ReportCollectedEventDataGlobal(unsigned char EventId, const struct FScriptDelegate& CollectReportedEventDataCallback);
	bool ReportCollectedEventData(const struct FString& UID, unsigned char EventId, const struct FCollectedEventData& Data);
	void RemoveUnuseComponentInternal(class UActorComponent* CompToRemove);
	int RemoveLocationFromExcludeSpot(const struct FVector& Location);
	void RegisterItemGroupSpotsByTag(const struct FName& Tag, class UGroupSpotSceneComponent* GroupSpotComponent);
	void RegisterItemGroupSpots(class UGroupSpotSceneComponent* GroupSpotComponent);
	void RefreshWatchTeammates(class AUAEPlayerController* InController, int InTeamID, bool IsAITeam);
	void RefreshPlayerStaticInfo(uint32_t InPlayerKey, const struct FString& InPlayerName, const struct FString& PlayerUID, int TeamID, unsigned char IdxInTeam, int JumpSegmentID, bool IsLogin);
	int RecoardAlivePlayerNum();
	void ReceivedIDIPStates(TMap<int, struct FIDIPStateInfo> IDIPStateInfos);
	bool QuitGameIsNotEscape();
	void PreRestartPlayer(class AController* NewPlayer);
	class AUAECharacter* PreCreatePlayerPawn(uint64_t UID, class AController* NewPlayer);
	class APlayerController* PreCreatePlayerController(uint32_t PlayerKey);
	void PostInitializedByDSUtils();
	void OnPlayerStopFire(uint32_t InPlayerKey);
	void OnPlayerStartFire(uint32_t InPlayerKey);
	void OnPlayerRealExit(class APlayerController* Exiting);
	void OnObserverLogout(class AUAEPlayerController* InController);
	void OnObserverLogin(class AUAEPlayerController* InController);
	void OnNotifyPlayerExit(class AUAEPlayerController* ExitPlayer, const struct FString& Message);
	void OnNormalPlayerLogin(class AUAEPlayerController* InController);
	void OnMsg(const struct FString& Msg);
	void NotifyTeamParamsSynced(TArray<struct FGameModeCollectedEventTeamParams> TeamParams);
	void NotifyPrePlayerExit(uint32_t PlayerKey, const struct FName& PlayerType);
	void NotifyPlayerReenter(uint32_t PlayerKey, const struct FName& PlayerType);
	void NotifyPlayerPrompt(uint32_t PlayerKey, int TeamID, int PromptType, const struct FString& Msg);
	void NotifyPlayerExitInstance(uint64_t InstanceID, uint64_t UID);
	void NotifyPlayerExit(uint32_t PlayerKey, const struct FName& PlayerType, bool bDestroyPlayerController, bool bDestroyCharacter, bool bSendFailure, const struct FString& FailureMessage);
	void NotifyPlayerEnterInstance(uint64_t InstanceID, uint64_t UID);
	void NotifyPlayerAbleToExitSafely(uint32_t PlayerKey, const struct FName& PlayerType);
	void NotifyGameModeInit();
	void NotifyCollectedEventDatasInfoSynced(TArray<struct FCollectedEventDataInfo> InCollectedEventDatasInfo);
	float ModifyVehicleDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AController* VictimController, class AActor* DamageCauser);
	void ModifySpecMotionRestCostCountResponse(uint32_t PlayerKey, const struct FName& PlayerType, int Result, int ItemID, int Count);
	float ModifyReductionDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AController* VictimController, class AActor* DamageCauser);
	void ModifyGlideCountResponse(uint32_t PlayerKey, const struct FName& PlayerType, int Result, int ItemID, int Count);
	float ModifyFinalRecoverHealth(float RecoverValue, class AController* CauserInstigator, class AController* TargetController, class AActor* RecoveryCauser, class AActor* TargetActor, TArray<struct FGameplayTag> ExtraRecoverTags, struct FExtraDamageCalculationResult* ExtraResult);
	float ModifyFinalDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AController* VictimController, class AActor* DamageCauser, class AActor* VictimActor, struct FExtraDamageCalculationResult* ExtraResult);
	void ModifyDecalDyeCountResponse(uint32_t PlayerKey, const struct FName& PlayerType, int Result, int ItemID, int Count);
	float ModifyDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AController* VictimController, class AActor* DamageCauser);
	void Killed(class AController* Killer, class AController* VictimPlayer, class APawn* VictimPawn, const struct FDamageEvent& DamageEvent);
	void KillCharacterOnPlayerExit(class APlayerController* PC);
	bool IsPlayerCollectedEventDataReportingEnabled(class AUAEPlayerController* UAEPlayerController, unsigned char EventId);
	bool IsPCDS();
	bool IsFeatureSupported(ESubSystemType SubSystemType);
	bool IsCollectedEventEnabled(unsigned char EventId);
	void InitAdvertisement();
	bool HasMatchGoalAchieved();
	void HandlePlayerPaintDecalResponse(uint32_t PlayerKey, const struct FName& PlayerType, int Result, int DecalId, int Count);
	void HandlePlayerGiftItemResponse(uint32_t PlayerKey, const struct FName& PlayerType, int Result, int GiftResID, int Count);
	bool HandlePlayerExit(class AUAEPlayerController* ExitPC);
	void GotoNearDeath(class AController* DamageInstigator, class APawn* VictimPawn);
	int GetUniqueLogicID();
	struct FTrainingStatisticsData GetTrainingStatisticsDataByUID(uint64_t UID);
	int GetSurvivingTeamCount();
	int GetSurvivingCharacterCount();
	bool GetSpawnSpot(class AActor* Actor, const struct FVector& StartLocation, const struct FRotator& StartRotation, bool OnlyZ, float PawnRadius, float PawnHeight, struct FVector* OutSpawnSpot);
	TArray<class AUAEPlayerState*> GetPlayerStateListWithTeamID(int TeamID, const struct FName& PlayerType);
	class AUAEPlayerState* GetPlayerStateIncludeAIByUID(const struct FString& UID);
	class AUAEPlayerState* GetPlayerStateByUID(const struct FString& UID);
	TArray<class AUAEPlayerController*> GetPlayerControllerListWithTeamID(int TeamID, const struct FName& PlayerType);
	void GetPlayerAndRealAiNum(int* OutPlayerNum, int* OutRealAiNum);
	struct FString GetPlayerAddress(uint32_t PlayerKey);
	TArray<class AUAEPlayerController*> GetObserverControllerList();
	bool GetNewAddPath(int ID, struct FString* OutPath, bool* bOutOnlyVisibleToObserver);
	TArray<struct FDynamicBattleRankInfo> GetDynamicBattleRankInfoList();
	TArray<struct FGameModePlayerParams> GetDSPlayerList();
	int GetDeviceType(class AUAEPlayerController* PC);
	struct FDateTime GetCurrentLobbyTime();
	float GetCircleStartTime(int CircleIndex);
	float GetCircleEndTime(int CircleIndex);
	int GetCircleConfigNum();
	class AUAEPlayerState* FindPlayerStateWithPlayerKey(uint32_t PlayerKey, const struct FName& PlayerType);
	class AUAEPlayerController* FindPlayerControllerWithPlayerKey(uint32_t PlayerKey, const struct FName& PlayerType);
	class AUAEPlayerController* FindPlayerControllerWithInt64PlayerKey(int64_t PlayerKey);
	class UIDIPHandle* FindIDIPHandleByClass(class UClass* InputClass);
	TArray<class UIDIPHandle*> FindAllIDIPHandleByClass(class UClass* InputClass);
	void EnsureEscapeReason(class APlayerController* Exiting);
	void EnableMilitaryBox();
	void DSForceEnterFinishState();
	void DoSomethingBeforeDrop(class UBattleItemHandleBase* Handle, EBattleItemDropReason Reason);
	void DoSomethingAfterPickup(class UBattleItemHandleBase* Handle, EBattleItemUseReason Reason, bool ToBackpack);
	void DestroyCharacterForPlayerController(class APlayerController* PC);
	void demo_net_callback(uint64_t UID, const struct FString& Msg);
	void DebugEnterFriendObserver(class AUAEPlayerController* InController);
	bool CustomFilterNeedSaveBattleItem(class UItemHandleBase* ItemHandle);
	void CreateDynamicComponentForPlayerController(class APlayerController* NewPlayer);
	void CreateDynamicComponentForCharacter(class APawn* NewPawn);
	void CreateCheatCommandComponentForRoom();
	struct FCollectedEventData CollectReportedEventDataCallback__DelegateSignature(class AUAEGameMode* UAEGameMode, class AUAEPlayerController* UAEPlayerController, unsigned char EventId);
	void CollectAllPlayerMilitarySupPoint();
	bool CheckRevivalSaveItemLimit(class UItemHandleBase* InTargetItem, class UBackpackComponent* InTargetBackpack, int* OutLimitedItemCount);
	bool CheckPickupItemLimitedCount(const struct FItemDefineID& InTargetItem, class UBackpackComponent* InTargetBackpack, int InTargetPickupCount, int* OutLimitedItemCount);
	bool CheckOverrideRestartPlayer();
	bool CheckFeatureSupported(unsigned char SubSystemId);
	void ChangeName(class AController* Controller, const struct FString& NewName, bool bNameChange);
	void ChangeAdvertisementURL(int AdvID, const struct FString& URL);
	class AUAEPlayerState* BPFindPlayerStateWithPlayerKey(const struct FString& PlayerKey);
	class AUAEPlayerController* BPFindPlayerControllerWithPlayerKey(const struct FString& PlayerKey);
	bool AllowReconnectionWhenDead();
};


// Class Gameplay.UAEGameState
// 0x0250 (0x0890 - 0x0640)
class AUAEGameState : public AGameState
{
public:
	struct FScriptMulticastDelegate                    UAEGameStateReplicatedWorldTimeSecondsSynced;             // 0x0640(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    EnterMatchRoom;                                           // 0x0650(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                DSGameType;                                               // 0x0660(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                MonsterCount;                                             // 0x0664(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                ItemCount;                                                // 0x0668(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                VehicleCount;                                             // 0x066C(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                InactiveZombieCount;                                      // 0x0670(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                DeactiveZombieCount;                                      // 0x0674(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableAllPlayerFixInfo;                                  // 0x0678(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0679(0x0007) MISSED OFFSET
	struct FAllPlayerFixInfo                           AllPlayerFixInfo;                                         // 0x0680(0x0060) (BlueprintVisible, BlueprintReadOnly)
	uint64_t                                           GameID;                                                   // 0x06E0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     GameIDString;                                             // 0x06E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bDSLowFrame;                                              // 0x06F8(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x06F9(0x0007) MISSED OFFSET
	bool                                               IsGenerateItem;                                           // 0x0700(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IsGeneRateZombie;                                         // 0x0701(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsGeneRateStaticConfigZombie;                             // 0x0702(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsCanRegion;                                              // 0x0703(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0704(0x0004) MISSED OFFSET
	TArray<struct FString>                             ModeUIManagerArray;                                       // 0x0708(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x0718(0x0010) MISSED OFFSET
	bool                                               IsSetItemMaxCount;                                        // 0x0728(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0729(0x0003) MISSED OFFSET
	float                                              ReplayStartRecordTime;                                    // 0x072C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bShouldUseCompletePB;                                     // 0x0730(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bUseMoveInputStateUseSixteenDir;                          // 0x0731(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x0732(0x0002) MISSED OFFSET
	int                                                GameRatingId;                                             // 0x0734(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                ChooseRatingType;                                         // 0x0738(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               IsMatchRoom;                                              // 0x073C(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x073D(0x0003) MISSED OFFSET
	int64_t                                            LobbySyncTime;                                            // 0x0740(0x0008) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int64_t                                            DSReceiveSyncLocalTime;                                   // 0x0748(0x0008) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                RoomMode;                                                 // 0x0750(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsUGCGameMode;                                           // 0x0754(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bUseUserDefinedMap;                                       // 0x0755(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               IsCompetitionOnline;                                      // 0x0756(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               IsGMatchRoom;                                             // 0x0757(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bKillThanksEnabled;                                       // 0x0758(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableSoundSpatialization;                               // 0x0759(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2];                                       // 0x075A(0x0002) MISSED OFFSET
	int                                                FilmMode;                                                 // 0x075C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bShowKillingTips;                                         // 0x0760(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bShowVoiceInMinimap;                                      // 0x0761(0x0001) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData08[0x2];                                       // 0x0762(0x0002) MISSED OFFSET
	int                                                PeakCompetitionMatchType;                                 // 0x0764(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bCollectedEventDataReportingEnabled;                      // 0x0768(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x0769(0x0007) MISSED OFFSET
	TArray<unsigned char>                              DisabledCollectedEventDataEventIds;                       // 0x0770(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, EditConst)
	unsigned char                                      UnknownData10[0x28];                                      // 0x0780(0x0028) UNKNOWN PROPERTY: SoftClassProperty Gameplay.UAEGameState.WidgetToTextureRenderTarget2DManagerClass
	bool                                               bRoomEnablePause;                                         // 0x07A8(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x07A9(0x0003) MISSED OFFSET
	int                                                MaxCapacity;                                              // 0x07AC(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	class UClass*                                      LoadedWidgetToTextureRenderTarget2DManagerClass;          // 0x07B0(0x0008) (ZeroConstructor, Config, IsPlainOldData)
	class UWidgetToTextureRenderTarget2DManager*       WidgetToTextureRenderTarget2DManager;                     // 0x07B8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VoiceVisualizationFlag;                                   // 0x07C0(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x07C4(0x0004) MISSED OFFSET
	struct FDynaConfigRep                              DynaConfigRepData;                                        // 0x07C8(0x0070)
	int                                                CheckEscapeType_TNM;                                      // 0x0838(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                CheckEscapeType;                                          // 0x083C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               CanSafeQuit;                                              // 0x0840(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x7];                                       // 0x0841(0x0007) MISSED OFFSET
	TArray<uint32_t>                                   SafeQuitedPlayerKey;                                      // 0x0848(0x0010) (ZeroConstructor)
	TArray<int>                                        SafeQuitedTeamID;                                         // 0x0858(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                MinHumanCfg;                                              // 0x0868(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bCanShowPromotionTips;                                    // 0x086C(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bGameModeEnableWeaponNewID;                               // 0x086D(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x086E(0x0002) MISSED OFFSET
	struct FSoftObjectPath                             GameModeGeneralConfig;                                    // 0x0870(0x0018) (Edit, DisableEditOnInstance)
	class UGameModeGeneralDataAsset*                   GameModeGeneralDataAsset;                                 // 0x0888(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEGameState");
		return pStaticClass;
	}


	void UpdateBornLandVehicles();
	bool ShouldInitPrachuteItem();
	void SetVoiceVisualizationFlag(int InVoiceVisualizationFlag);
	void SetTeamCanSafeQuit(int TeamID);
	void SetReplicateWorldTimeSeconds(float TimeSeconds);
	void SetLobbyTime(int64_t LobbyTime, int64_t DSReceiveTime);
	void SetCheckEscapeType_TNM(int InType);
	void SetCheckEscapeType(int InType);
	void SetCanSafeQuit(bool bCanQuit);
	void SafeQuitedTeamID_BP(int InTeamID);
	void OnRep_VoiceVisualizationFlag();
	void OnRep_UseUserDefinedMap();
	void OnRep_UseMoveInputStateUseSixteenDir();
	void OnRep_ShowVoiceInMinimap();
	void OnRep_ReplicatedWorldTimeSeconds(float OldValue);
	void OnRep_PeakCompetitionMatchType();
	void OnRep_ModeUIManagerArray();
	void OnRep_IsUGCGameMode();
	void OnRep_IsMatchRoom();
	void OnRep_GameID();
	void OnRep_DynaConfigRepData();
	void OnRep_bEnableSoundSpatialization();
	void OnRep_bDSLowFrame();
	void OnRep_AllPlayerFixInfo(struct FAllPlayerFixInfo* OldInfo);
	void OnDSLowFrame(bool bLowFrame);
	bool IsCollectedEventEnabled(unsigned char EventId);
	bool IsBigWorld();
	void InitGameStateParams(TMap<struct FString, struct FString> GameStateParams);
	void InitGameModeGeneralConfig();
	class UWidgetToTextureRenderTarget2DManager* GetWidgetToTextureRenderTarget2DManager();
	int GetVoiceVisualizationFlag();
	int GetResumePlayerNum(class AUAEPlayerState* InPlayerState, int* SpecialNum);
	ECampRelation GetGeneralCampRelation(int CampA_ID, int CampB_ID);
	struct FString GetGeneralCampNameByCampID(int CampID);
	void GetDeathMatchPlayerEscapeBattleResultData(int64_t PlayerKey, struct FDeathMatchBattleResultData* BattleResultData);
	void GetDeathMatchBattleResultData(struct FDeathMatchBattleResultData* DeathMatchBattleResultData);
	struct FDateTime GetCurrentLobbyTime();
	int GetCurAlivePlayerNum();
	void CheckMaxRealHuamNum();
	void ChangeGameStateParams(TMap<struct FString, struct FString> GameStateParams, const struct FString& Specifier);
	void BigWorldSubWorldChange();
	void AddSafeQuitedPlayerKey(uint32_t InPlayerKey);
	void AddReplicatedDynaConfig(const struct FDynaConfigInfo& Info);
};


// Class Gameplay.UAEOBState
// 0x0090 (0x0700 - 0x0670)
class AUAEOBState : public APlayerState
{
public:
	uint32_t                                           PlayerKey;                                                // 0x0670(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPureSpectator;                                         // 0x0674(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0675(0x0003) MISSED OFFSET
	struct FGameBaseInfo                               GameBaseInfo;                                             // 0x0678(0x0080) (Net)
	unsigned char                                      UnknownData01[0x8];                                       // 0x06F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEOBState");
		return pStaticClass;
	}


	bool IsPureSpectator();
};


// Class Gameplay.UAEPlayerState
// 0x0F10 (0x1580 - 0x0670)
class AUAEPlayerState : public APlayerState
{
public:
	struct FPlayerRestartConfig                        PlayerRestartConfig;                                      // 0x0670(0x0040)
	float                                              Pronetime;                                                // 0x06B0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              BeInWaterTime;                                            // 0x06B4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              SwimmingDistance;                                         // 0x06B8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              marchDistance;                                            // 0x06BC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              MarchTime;                                                // 0x06C0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              travelDistance;                                           // 0x06C4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              driveDistance;                                            // 0x06C8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                destroyVehicleNum;                                        // 0x06CC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                rescueTimes;                                              // 0x06D0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreCampRescue;                                        // 0x06D4(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x06D5(0x0003) MISSED OFFSET
	int                                                RescueStartCnt;                                           // 0x06D8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              NightMarchDistance;                                       // 0x06DC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillWolfNum;                                              // 0x06E0(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                GVMemberID;                                               // 0x06E4(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x06E8(0x0004) MISSED OFFSET
	bool                                               bIsPureSpectator;                                         // 0x06EC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x06ED(0x0003) MISSED OFFSET
	struct FName                                       PlayerType;                                               // 0x06F0(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           FinalTeamleaderUID;                                       // 0x06F8(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // 0x0700(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0704(0x0004) MISSED OFFSET
	struct FString                                     RealPlayerName;                                           // 0x0708(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x0718(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerUID;                                                // 0x0720(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     PlayerOpenID;                                             // 0x0730(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               bAIPlayer;                                                // 0x0740(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x0741(0x0007) MISSED OFFSET
	struct FString                                     IconURL;                                                  // 0x0748(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                Gender;                                                   // 0x0758(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                PlayerLevel;                                              // 0x075C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                SegmentLevel;                                             // 0x0760(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                TopSegmentTimes;                                          // 0x0764(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                CurModeRating;                                            // 0x0768(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x076C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnTopSegmentTimesChange;                                  // 0x0770(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FPetDataInfo                                PetDataInfo;                                              // 0x0780(0x0010) (BlueprintVisible)
	struct FString                                     RemarkName;                                               // 0x0790(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               ChangedNameByDS;                                          // 0x07A0(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x07A1(0x0007) MISSED OFFSET
	struct FString                                     LiveID;                                                   // 0x07A8(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                LiveType;                                                 // 0x07B8(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                imprint_info;                                             // 0x07BC(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                AvatarBoxId;                                              // 0x07C0(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // 0x07C4(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IdxInTeam;                                                // 0x07C8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasSendTeamBattleResult;                                 // 0x07C9(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPureWatcherReplay;                                     // 0x07CA(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x5];                                       // 0x07CB(0x0005) MISSED OFFSET
	uint64_t                                           RoomTeammatesID;                                          // 0x07D0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bForbidReportTeammate;                                    // 0x07D8(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x07D9(0x0003) MISSED OFFSET
	int                                                ReportUncivilizedCount;                                   // 0x07DC(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bWarningForUncivilizedBehavior;                           // 0x07E0(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x07E1(0x0003) MISSED OFFSET
	int                                                RemainTeammateHurtCount;                                  // 0x07E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainTeammateKillCount;                                  // 0x07E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RemainTeammateCarInterruptSaveCount;                      // 0x07EC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnTeamIDChange;                                           // 0x07F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnLiveStatusChange;                                       // 0x0800(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FString                                     UDPSenderAddress;                                         // 0x0810(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                PlayerBornPointID;                                        // 0x0820(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                Kills;                                                    // 0x0824(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	class AActor*                                      LastHitted;                                               // 0x0828(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData10[0x8];                                       // 0x0830(0x0008) MISSED OFFSET
	int                                                Assists;                                                  // 0x0838(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x14];                                      // 0x083C(0x0014) MISSED OFFSET
	unsigned char                                      PlatformGender;                                           // 0x0850(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsFireworksActOpen;                                      // 0x0851(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x2];                                       // 0x0852(0x0002) MISSED OFFSET
	int                                                MatchLabel;                                               // 0x0854(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               IsBanPublicMic;                                           // 0x0858(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x0859(0x0003) MISSED OFFSET
	int                                                JumpSegmentID;                                            // 0x085C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsWorkManGetChestLimit;                                   // 0x0860(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x7];                                       // 0x0861(0x0007) MISSED OFFSET
	struct FString                                     WorkManChestLimitStr;                                     // 0x0868(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FPrivacyProtectDetail                       PrivacyDetail;                                            // 0x0878(0x0020) (Net)
	struct FScriptMulticastDelegate                    OnPrivacyDataReady;                                       // 0x0898(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	uint32_t                                           Killer;                                                   // 0x08A8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x08AC(0x0004) MISSED OFFSET
	struct FString                                     KillerName;                                               // 0x08B0(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	TArray<struct FHitDownPlayerTypeInfoData>          HitDownPlayersInfoData;                                   // 0x08C0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                HitDownOther;                                             // 0x08D0(0x0004) (ZeroConstructor, IsPlainOldData)
	int8_t                                             is_regress;                                               // 0x08D4(0x0001) (ZeroConstructor, IsPlainOldData)
	int8_t                                             not_counter_ai;                                           // 0x08D5(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x2];                                       // 0x08D6(0x0002) MISSED OFFSET
	int                                                KillerWeaponId;                                           // 0x08D8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              KillerDistance;                                           // 0x08DC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillerMLPlayerType;                                       // 0x08E0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KnockDownMLPlayerType;                                    // 0x08E4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               KilledByMLAI;                                             // 0x08E8(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x3];                                       // 0x08E9(0x0003) MISSED OFFSET
	int                                                ShootWeaponShotNum;                                       // 0x08EC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnAddWeaponShootNum;                                      // 0x08F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                ShootWeaponShotAndHitPlayerNum;                           // 0x0900(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                HeadShotNum;                                              // 0x0904(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                HealTimes;                                                // 0x0908(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DamageAmount;                                             // 0x090C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DamageAmountExceptAI;                                     // 0x0910(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              ShootWeaponDamageAmount;                                  // 0x0914(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              HealAmount;                                               // 0x0918(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x4];                                       // 0x091C(0x0004) MISSED OFFSET
	TMap<int, struct FWeaponKillData>                  WeaponKillsMap;                                           // 0x0920(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, int>                                     WeaponSkinHistoryKillCounter;                             // 0x0970(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<struct FGameModePlayer_WearItem>            RepWeaponSkinHistoryKillCounter;                          // 0x09C0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	TArray<struct FString>                             KillFlow;                                                 // 0x09D0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData19[0x60];                                      // 0x09E0(0x0060) MISSED OFFSET
	struct FSuitSkinFlow                               SuitSkinFlow;                                             // 0x0A40(0x0010)
	unsigned char                                      UnknownData20[0x10];                                      // 0x0A50(0x0010) MISSED OFFSET
	TArray<struct FTLog_PickUpItemFlow>                TLog_PickUpItemFlowData;                                  // 0x0A60(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUseItemFlow>                        UseItemFlow;                                              // 0x0A70(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FTLog_PropEquipUnequipFlow>          TLog_PropEquipUnequipFlowData;                            // 0x0A80(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	float                                              OutsideBlueCircleTime;                                    // 0x0A90(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TotalBlueCircleTime;                                      // 0x0A94(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<struct FVehicleDriveDisData>                VehicleDriveDisDataArray;                                 // 0x0A98(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData21[0xA0];                                      // 0x0AA8(0x00A0) MISSED OFFSET
	int                                                FirstOpenedTombBoxNum;                                    // 0x0B48(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FirstOpenedAirDropBoxNum;                                 // 0x0B4C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FirstOpenedMonsterTombBoxNum;                             // 0x0B50(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PickupMonsterTombBoxNum;                                  // 0x0B54(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData22[0x4];                                       // 0x0B58(0x0004) MISSED OFFSET
	int                                                FirstOpenedSuperWeaponBoxNum;                             // 0x0B5C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              HitEnemyHeadAmount;                                       // 0x0B60(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData23[0x4];                                       // 0x0B64(0x0004) MISSED OFFSET
	TArray<int>                                        BuildFlow;                                                // 0x0B68(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<int>                                        DestroyShelterFlow;                                       // 0x0B78(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                ZombieKilledUsingTraps;                                   // 0x0B88(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              HitShelterDamage;                                         // 0x0B8C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              ShelterTakeDamage;                                        // 0x0B90(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                PlayerSetLevel;                                           // 0x0B94(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              PlayerSetExp;                                             // 0x0B98(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FFlareGunReport                             FlareGunReport;                                           // 0x0B9C(0x0010)
	struct FVector                                     LandLocation;                                             // 0x0BAC(0x000C) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	bool                                               bHasPopupTopFiveTips;                                     // 0x0BB8(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData24[0x3];                                       // 0x0BB9(0x0003) MISSED OFFSET
	int                                                TopFiveTipsUseResponse;                                   // 0x0BBC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              SignalHealAmount;                                         // 0x0BC0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SignalHealCount;                                          // 0x0BC4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FVector                                     DeadLocation;                                             // 0x0BC8(0x000C) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData25[0x4];                                       // 0x0BD4(0x0004) MISSED OFFSET
	struct FString                                     DeadDamangeType;                                          // 0x0BD8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     DeadTimeStr;                                              // 0x0BE8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FDateTime                                   DeadTime;                                                 // 0x0BF8(0x0008) (BlueprintVisible, BlueprintReadOnly)
	int64_t                                            DeadTimeUnixTimestampMS;                                  // 0x0C00(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                LeftAlivePlayersWhenDead;                                 // 0x0C08(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                DeadTimes;                                                // 0x0C0C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    KillerUIDs;                                               // 0x0C10(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FKillerPlayerTypeInfoData>           KillersInfo;                                              // 0x0C20(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                BeDownTimes;                                              // 0x0C30(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KnockDownTimes;                                           // 0x0C34(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                GeneralKnockDownTimes;                                    // 0x0C38(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TerminateTeamKillNum;                                     // 0x0C3C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	uint32_t                                           CurBeKnockDownPlayer;                                     // 0x0C40(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BeSavedTimes;                                             // 0x0C44(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BeSavedStartTimes;                                        // 0x0C48(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData26[0x4];                                       // 0x0C4C(0x0004) MISSED OFFSET
	struct FEquipmentData                              EquipmentData;                                            // 0x0C50(0x0080)
	unsigned char                                      UnknownData27[0x4];                                       // 0x0CD0(0x0004) MISSED OFFSET
	int                                                TotalScore;                                               // 0x0CD4(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData28[0x4];                                       // 0x0CD8(0x0004) MISSED OFFSET
	bool                                               bIsGameTerminator;                                        // 0x0CDC(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData29[0x3];                                       // 0x0CDD(0x0003) MISSED OFFSET
	int                                                GamePlayingTime;                                          // 0x0CE0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ObserverTime;                                             // 0x0CE4(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TouchDownAreaID;                                          // 0x0CE8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TouchDownLocTypeID;                                       // 0x0CEC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     TouchDownObjectName;                                      // 0x0CF0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FGameModePlayerTaskDataSim>          CompletedTaskList;                                        // 0x0D00(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FReportCollection>                   SpecialCollectionList;                                    // 0x0D10(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FWeaponDamageRecord>                 WeaponDamageRecordList;                                   // 0x0D20(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<int>                                        SecretAreaIDList;                                         // 0x0D30(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FSpecialPickItemState>               CollectItemRecord;                                        // 0x0D40(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	float                                              DrivingHelicopterTime;                                    // 0x0D50(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              InHelicopterTime;                                         // 0x0D54(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                RevivalNum;                                               // 0x0D58(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BeRevivedNum;                                             // 0x0D5C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                SelfRevivedNum;                                           // 0x0D60(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillNumInVehicle;                                         // 0x0D64(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillPlayerNum;                                            // 0x0D68(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillPlayerNum_Logical;                                    // 0x0D6C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillAINum;                                                // 0x0D70(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillAINum_Logical;                                        // 0x0D74(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KOMLAINum;                                                // 0x0D78(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillMLAINum;                                              // 0x0D7C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TotalSprintDistance;                                      // 0x0D80(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TotalBeenDamageAmount;                                    // 0x0D84(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              TotalBeenDamageAmountByAI;                                // 0x0D88(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              DestroyVehicleWheelNum;                                   // 0x0D8C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BreakDoorNum;                                             // 0x0D90(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData30[0x4];                                       // 0x0D94(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnBreakDoor;                                              // 0x0D98(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FAreaTriggerRecord>                  AreaTriggerRecordList;                                    // 0x0DA8(0x0010) (ZeroConstructor)
	TArray<struct FUseItemFlow>                        UseSpecificBulletFlow;                                    // 0x0DB8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FActivityEventReportData>            ActivityEventRecordList;                                  // 0x0DC8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FWeaponLobbyInitialData                     WeaponLobbyInitialData;                                   // 0x0DD8(0x0010)
	int                                                WeaponCreateStuckAutoRecoverNum;                          // 0x0DE8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData31[0x4];                                       // 0x0DEC(0x0004) MISSED OFFSET
	TArray<struct FString>                             DestroyVehicleFlow;                                       // 0x0DF0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                UseHelicoperNum;                                          // 0x0E00(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              UseHelicoperDistance;                                     // 0x0E04(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                UseDragonBoatNum;                                         // 0x0E08(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      CharmRankIndex;                                           // 0x0E0C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData32[0x3];                                       // 0x0E0D(0x0003) MISSED OFFSET
	unsigned char                                      UnknownData33[0x50];                                      // 0x0E0D(0x0050) UNKNOWN PROPERTY: SetProperty Gameplay.UAEPlayerState.UseHelicoperRecord
	float                                              TotalDamageShieldTake;                                    // 0x0E60(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GlidingDistance;                                          // 0x0E64(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                BreakGlassNum;                                            // 0x0E68(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData34[0x4];                                       // 0x0E6C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnBreakGlass;                                             // 0x0E70(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                SlidingTackleNum;                                         // 0x0E80(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                ClimbObstacleNum;                                         // 0x0E84(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FRedpackData>          FireworksRedpackData;                                     // 0x0E88(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FDamageKillData>                  WeaponDamageKillDataMap;                                  // 0x0ED8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FDamageKillData>                  GrenadeDamageKillDataMap;                                 // 0x0F28(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<struct FEmoteAnimIData>                     EmoteAnimIDataArray;                                      // 0x0F78(0x0010) (ZeroConstructor)
	bool                                               showNickname;                                             // 0x0F88(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData35[0x3];                                       // 0x0F89(0x0003) MISSED OFFSET
	int                                                MemberIdInVoiceRoom;                                      // 0x0F8C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                RobotVoiceMemberId;                                       // 0x0F90(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bUseVoiceChange;                                          // 0x0F94(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               PlayerVoiceEnable;                                        // 0x0F95(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData36[0x16];                                      // 0x0F96(0x0016) MISSED OFFSET
	int                                                FollowState;                                              // 0x0FAC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                InviteTimes;                                              // 0x0FB0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               NoFollowState;                                            // 0x0FB4(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeWatchedByFriend;                                    // 0x0FB5(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBeWatchedByOB;                                        // 0x0FB6(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData37[0x1];                                       // 0x0FB7(0x0001) MISSED OFFSET
	int                                                OpnedMosnterBoxNum;                                       // 0x0FB8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsInspector;                                              // 0x0FBC(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsOnline;                                                 // 0x0FBD(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData38[0x2];                                       // 0x0FBE(0x0002) MISSED OFFSET
	struct FString                                     LogoutTimeStamp;                                          // 0x0FC0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData39[0x10];                                      // 0x0FD0(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnWolfKillNumChange;                                      // 0x0FE0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FGiftSentData>                       GiftSentData;                                             // 0x0FF0(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FGiftReceivedData>                   GiftReceivedData;                                         // 0x1000(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                InactiveZombieCount;                                      // 0x1010(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                DeactiveZombieCount;                                      // 0x1014(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bCollectedEventDataReportingEnabled;                      // 0x1018(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData40[0x3];                                       // 0x1019(0x0003) MISSED OFFSET
	int                                                CollectedEventType;                                       // 0x101C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bLiveVideoReplay;                                         // 0x1020(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bLiveSecurityReplay;                                      // 0x1021(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedLiveReplayParser;                                    // 0x1022(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedCampLiveReplay;                                      // 0x1023(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData41[0x4];                                       // 0x1024(0x0004) MISSED OFFSET
	class UUAEDataTable*                               CollectedEventTable;                                      // 0x1028(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bCollectedEVLiveEventDataReportingEnabled;                // 0x1030(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData42[0x3];                                       // 0x1031(0x0003) MISSED OFFSET
	float                                              ClientFPS;                                                // 0x1034(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	float                                              ServerFPS;                                                // 0x1038(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	float                                              InLostPacketRate;                                         // 0x103C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	float                                              OutLostPacketRate;                                        // 0x1040(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData43[0x4];                                       // 0x1044(0x0004) MISSED OFFSET
	struct FGameBaseInfo                               GameBaseInfo;                                             // 0x1048(0x0080)
	int8_t                                             AreaID;                                                   // 0x10C8(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	int8_t                                             PlatID;                                                   // 0x10C9(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData44[0xE];                                       // 0x10CA(0x000E) MISSED OFFSET
	float                                              PlayerLandedTimeStamp;                                    // 0x10D8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Promotion;                                                // 0x10DC(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               IsRescueAllTeam;                                          // 0x10E0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               PendingBecomeRescuer;                                     // 0x10E1(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData45[0x2];                                       // 0x10E2(0x0002) MISSED OFFSET
	int                                                KillKingNum;                                              // 0x10E4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<uint64_t, uint16_t>                           MutualAid;                                                // 0x10E8(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           WhoRescuedMe;                                             // 0x1138(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           IRescuedWhom;                                             // 0x1188(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           WhoRevivedMe;                                             // 0x11D8(0x0050) (ZeroConstructor)
	TMap<uint64_t, uint16_t>                           IRevivedWhom;                                             // 0x1228(0x0050) (ZeroConstructor)
	struct FEmotionalMemoryData                        EmotionalMemoryData;                                      // 0x1278(0x0050)
	int                                                RespawnTimes;                                             // 0x12C8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData46[0x4];                                       // 0x12CC(0x0004) MISSED OFFSET
	struct FRevengeEvent                               RevengeEvent;                                             // 0x12D0(0x0050)
	int                                                MinimalLevelOfKillThanks;                                 // 0x1320(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                KillThanksCount;                                          // 0x1324(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bPartiallyKillThanksToOthersEnabled;                      // 0x1328(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bPartiallyKillThanksFromOthersEnabled;                    // 0x1329(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData47[0x6];                                       // 0x132A(0x0006) MISSED OFFSET
	struct FScriptMulticastDelegate                    ResponseCanShowKillThanksUIDelegate;                      // 0x1330(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ResponseKillThanksDelegate;                               // 0x1340(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRepWeaponSkinHistoryKillCounterDelegate;                // 0x1350(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FWeaponRecord                               CurWeaponRecord;                                          // 0x1360(0x0048) (Net)
	bool                                               bRepRealTimeOrder;                                        // 0x13A8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData48[0x3];                                       // 0x13A9(0x0003) MISSED OFFSET
	int                                                RealTimeOrder;                                            // 0x13AC(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnRealTimeOrderChanged;                                   // 0x13B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FPlayerStageBattleRecord                    BattleRecord;                                             // 0x13C0(0x0048) (BlueprintVisible, BlueprintReadOnly)
	struct FPlayerClubTeamInfo                         ClubTeamInfo;                                             // 0x1408(0x0028) (BlueprintVisible, BlueprintReadOnly, Net)
	struct FVector                                     LeaveScenePos;                                            // 0x1430(0x000C) (Net, IsPlainOldData)
	unsigned char                                      UnknownData49[0x4];                                       // 0x143C(0x0004) MISSED OFFSET
	struct FUGCPlayerInfo                              UGCPlayerInfo;                                            // 0x1440(0x0078) (Net)
	int                                                CampToolNum;                                              // 0x14B8(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bUseInValidCircleFixedRevivalLoc;                         // 0x14BC(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               EnableNewFPPMode;                                         // 0x14BD(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData50[0x2];                                       // 0x14BE(0x0002) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPlayerStateNewFPPModeChange;                            // 0x14C0(0x0010) (ZeroConstructor, InstancedReference)
	TMap<int, struct FBackpackLobbyItem>               PlayerBattleResultGenItems;                               // 0x14D0(0x0050) (ZeroConstructor)
	TMap<int, struct FBackpackLobbyItem>               TeamBattleResultGenItems;                                 // 0x1520(0x0050) (ZeroConstructor)
	float                                              RatingScore;                                              // 0x1570(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData51[0xC];                                       // 0x1574(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEPlayerState");
		return pStaticClass;
	}


	void SetRealTimeOrder(int InOrder);
	void SetLogOutStamp(const struct FString& Stamp);
	void SetGVMemberIDServerCall(int memberID);
	void SetGVMemberID(int memberID);
	void ServerSetShowNicknameValue(bool flag);
	void ServerSetCampToolNumValue(int Count);
	void Server_RequestCanShowKillThanksUI(const struct FRequestResponseCanShowKillThanksUIContext& Context);
	void Server_KillThanksTo(const struct FRequestResponseKillThanksContext& Context);
	void ReportTriggerAreaData(unsigned char TriggerAreaType, int TriggerAreaID);
	void ReportTaskExtInfo(int TaskID, const struct FString& ExtInfo);
	void ReportTaskData(int TaskID, int process, bool IsCumulative);
	void ReportSpecialCollection(int ItemID, int Count);
	void ReportSecretAreaID(int SecretAreaID);
	void ReportLandLocType(int TouchDownLocType, const struct FString& TouchDownLocName);
	void ReportLandArea(int TouchDownArea);
	void ReportClientNetStateInfo(float FPS);
	void ReportActivityEventDataExt(int EventId, int InCount, int ExtraParam, const struct FVector& Loc, const struct FString& Str);
	void ReportActivityEventData(const struct FTLog_ActivityEventType& InEventType, int InCount);
	void RefreshWeaponDamageRecordList();
	void RecordUseHelicoper(uint32_t UseHelicoperId);
	void RecordUseDragonBoat(uint32_t UseDragonBoatId);
	void RecordCharmRankInfo(unsigned char RankIndex);
	void ReceiveInitWithParams(const struct FGameModePlayerParams& Params);
	void ReceiveInitWithExtraParams(const struct FGameModePlayerExtraParams& Params);
	TArray<struct FString> ParseKillFlowIntoArray(int RecorIndex);
	void OnShieldTakeDamage(class AActor* Shield, float Damage);
	void OnReportTaskData(int TaskID);
	void OnReportSpecificBulletUsed(int ItemID, int Count);
	void OnRep_WolfKillNumChange();
	void OnRep_WeaponSkinHistoryKillCounter();
	void OnRep_UseVoiceChange();
	void OnRep_UID();
	void OnRep_UGCPlayerInfo();
	void OnRep_UDPSenderAddress();
	void OnRep_TopSegmentTimes();
	void OnRep_TeamID();
	void OnRep_ShowNicknameChange();
	void OnRep_RobotVoiceMemberId();
	void OnRep_RemarkName();
	void OnRep_RealTimeOrder();
	void OnRep_PrivacyDetail();
	void OnRep_PlayerKillsChange();
	void OnRep_PlayerCurWeaponRecord();
	void OnRep_Owner();
	void OnRep_OpenID();
	void OnRep_MemberIdInVoiceRoom();
	void OnRep_MatchLabel();
	void OnRep_LiveStatus();
	void OnRep_LeaveScenePos();
	void OnRep_IsBanPublicMic();
	void OnRep_imprint_info();
	void OnRep_HasSendTeamBattleResult();
	void OnRep_EnableNewFPPMode();
	void OnRep_CollectItemRecord();
	void OnRep_ChangedNameByDS();
	void OnRep_CanBeWatchedByOB();
	void OnRep_Assists();
	void OnRep_AreaID();
	void OnPostGetPlayerBattleResultData(const struct FGameModePlayerBattleResultData& Data);
	void OnPlayerControllerReady(class AUAEPlayerController* InPC);
	void ModifyMapMarkParticleActor();
	bool IsTeammate(class AUAEPlayerState* PlayerState);
	bool IsSpecialPickItemCollectionCompleted(int ItemID);
	bool IsSpecialPickItem(int ItemID);
	bool IsRobotMember(int memberID);
	bool IsPureSpectator();
	bool IsPlayerReconnected();
	bool IsPlayerLostConnection();
	bool IsEscapeReasonable();
	bool IsCollectedEventMatchingType(unsigned char EventId);
	bool IsAlive();
	uint32_t GetUserIDByMemberID(int memberID);
	int GetTypeChatCount();
	int GetTriggerTimesByAreaType(int AreaType);
	int GetTriggerTimesByAreaID(int AreaID);
	struct FTrainingStatisticsData GetTrainingStatisticsData();
	struct FTeammateHeroData GetTeammateBattleResultData_Hero();
	struct FGameModeTeammateBattleResultData GetTeammateBattleResultData();
	struct FBattleResultGenItemData GetTeamBattleResultGenItems();
	int GetTeamBattleResultGenItemCount(int TypeSpecificID);
	struct FString GetTaskExtInfo(int TaskID);
	struct FVector GetPlayerLocation();
	struct FString GetPlayerKey();
	struct FGameModePlayerFlowResultData GetPlayerFlowResultData();
	TMap<int, struct FWeaponSkinKillDetail> GetPlayerBattleResultWeaponKillsData();
	TMap<int, struct FBackpackLobbyItem> GetPlayerBattleResultGenItems();
	int GetPlayerBattleResultGenItemCount(int TypeSpecificID);
	struct FGameModePlayerBattleResultData_SuperCold GetPlayerBattleResultData_SuperCold();
	struct FGameModePlayerBattleResultData_Hero GetPlayerBattleResultData_Hero();
	struct FGameModePlayerBattleResultData_GunMaster GetPlayerBattleResultData_GunMaster(const struct FString& Reason);
	struct FGameModePlayerBattleResultData_BountyHunter GetPlayerBattleResultData_BountyHunter();
	struct FGameModePlayerBattleResultData GetPlayerBattleResultData();
	int GetPlatID();
	struct FVector GetInValidCircleFixedRevivalLoc();
	int64_t GetInt64UID();
	int64_t GetInt64PlayerKey();
	struct FHunterRevivalDataFlow GetHunterRevivalDataFlow();
	int GetCharmRankIndex();
	TMap<int, struct FBackpackLobbyItem> GetBackpackLobbyItem();
	int GetAreaID();
	TArray<class AUAEPlayerState*> GetAliveTeammates();
	int GetActivityEventTimes(int EventId);
	void DeleteTeamBattleResultGenItem(int TypeSpecificID, int Count);
	void DeletePlayerBattleResultGenItem(int TypeSpecificID, int Count);
	void CollectTrainingStatisticsData();
	void ClientSetShowNicknameValue(bool flag);
	void ClientSetCampToolNumValue(int Count);
	void ClientRPC_ClientRespawnCompleteForReplay();
	void Client_ResponseKillThanks(const struct FRequestResponseKillThanksContext& Context);
	void Client_ResponseCanShowKillThanksUI(const struct FRequestResponseCanShowKillThanksUIContext& Context);
	bool CheckToRecordDeadTime();
	void ChangeCollectItemRecord(int InItemID, bool InNewState);
	bool CanKillThanksTo(struct FRequestResponseKillThanksContext* Context);
	void AddWeaponKillNum(int WeaponID, int KillNum);
	void AddWeaponDamageAmount(int WeaponID, float InDamageAmount);
	void AddTeamBattleResultGenItem(int TypeSpecificID, int Count);
	void AddPlayerBattleResultGenItem(int TypeSpecificID, int Count);
	void AddGrenadeKillNum(int GrenadeID, int KillNum);
	void AddGrenadeDamageAmount(int GrenadeID, float InDamageAmount);
	void AddGiftSentData(class AUAEPlayerState* ReceiverPlayerState, int GiftID, int Count);
	void AddGiftReceivedData(class AUAEPlayerState* SenderPlayerState, int GiftID, int Count);
};


// Class Gameplay.BackpackBaseItem
// 0x0008 (0x0030 - 0x0028)
class UBackpackBaseItem : public UObject
{
public:
	TWeakObjectPtr<class UBaseBackpackComponent>       OwnerBackpackWeakPtr;                                     // 0x0028(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackBaseItem");
		return pStaticClass;
	}

};


// Class Gameplay.BaseItemReporter
// 0x0000 (0x0028 - 0x0028)
class UBaseItemReporter : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BaseItemReporter");
		return pStaticClass;
	}

};


// Class Gameplay.BaseBackpackComponent
// 0x0588 (0x06B0 - 0x0128)
class UBaseBackpackComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0128(0x0050) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnItemSourceDirtyDelegate;                                // 0x0178(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnItemSourceInsertDeleteDelegate;                         // 0x0188(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnItemInsertDelegate;                                     // 0x0198(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnItemUpdateDelegate;                                     // 0x01A8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnItemDeleteDelegate;                                     // 0x01B8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUseItemDelegate;                                        // 0x01C8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDisUseItemDelegate;                                     // 0x01D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemEquipDelegate;                                        // 0x01E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemUnEquipDelegate;                                      // 0x01F8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemEquippedChangeDelegate;                               // 0x0208(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBackpackBatchAddItemsRspDelegate;                       // 0x0218(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBackpackBatchDelItemsRspDelegate;                       // 0x0228(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRequestAddItemResultDelegate;                           // 0x0238(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRequestDeleteItemResultDelegate;                        // 0x0248(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommonItemUpdatedDelegate;                                // 0x0258(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommonItemDeleteDelegate;                                 // 0x0268(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bIsInitialDepotItem;                                      // 0x0278(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bReplicateItemsSwitch;                                    // 0x0279(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x027A(0x0006) MISSED OFFSET
	struct FNetVirtualItemArray                        NetVirtualItemArray;                                      // 0x0280(0x00D0) (Transient)
	TMap<struct FItemDefineID, struct FItemDataBaseStruct> ItemAdditionPropertiesCached;                             // 0x0350(0x0050) (ZeroConstructor, Transient)
	TMap<struct FItemDefineID, TScriptInterface<class UItemInterface>> ItemIDMap;                                                // 0x03A0(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData02[0x8];                                       // 0x03F0(0x0008) MISSED OFFSET
	TMap<struct FItemPlaceTab, struct FItemArray>      ItemTabMap;                                               // 0x03F8(0x0050) (ZeroConstructor, Transient)
	struct FItemCircularTimer                          ItemCircularTimer;                                        // 0x0448(0x00A8) (Transient)
	unsigned char                                      UnknownData03[0x10];                                      // 0x04F0(0x0010) MISSED OFFSET
	TMap<struct FName, TScriptInterface<class UBackpackItemInterface>> BackpackInterfaceMap;                                     // 0x0500(0x0050) (ZeroConstructor, Transient)
	struct FItemEquipSlots                             ItemEquipSlots;                                           // 0x0550(0x00C0) (Edit, Net, DisableEditOnInstance)
	struct FUIShowConfig                               UIShowConfig;                                             // 0x0610(0x00A0) (Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BaseBackpackComponent");
		return pStaticClass;
	}


	void UseVirtualItem(const struct FItemDefineID& DefineID);
	bool UseItemInternal(const struct FItemDefineID& DefineID);
	void UseItem(const TScriptInterface<class UItemInterface>& Item);
	bool UnEquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	void TickReplicateItems();
	void TickExpireTimeItems(float DeltaTime);
	void TickBackpack(float DeltaTime);
	void StartTimerForExpireTimeItems();
	void SetUIShowConfig(const struct FUIShowConfig& Config);
	void SetItemEquipSlotsDirty();
	void SetItemAdditionFloatProperty(const struct FItemDefineID& DefineID, const struct FName& Name, EAdditionPropertyType PropertyType, float Value);
	void SetInitialDepotItems(bool bInitial);
	void ServerUseItemInternal(const struct FItemDefineID& DefineID);
	void ServerUseItem(const TScriptInterface<class UItemInterface>& Item);
	void ServerDisUseItemInternal(const struct FItemDefineID& DefineID);
	void ServerDisuseItem(const TScriptInterface<class UItemInterface>& Item);
	void SendBackpackUpdateItemAdditionPropertiesReq(TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties);
	void SendBackpackSyncDepotReq();
	void SendBackpackBatchUpdateUGCVirtualItemsReq(TArray<struct FBackpackItemParams> Items);
	void SendBackpackBatchRemoveItemNewFlagsReq(TArray<struct FBackpackItemParams> Items);
	void SendBackpackBatchDelItemsReq(TArray<struct FBackpackItemParams> Items, int Reason, int ReqID, bool not_retry);
	void SendBackpackBatchAddItemsReq(TArray<struct FBackpackItemParams> Items, int Reason, int ReqID);
	void ReportServerRequestFailed(const struct FString& RequestName, TArray<struct FBackpackItemParams> Items, int Result);
	void ReplicateVirtualItems(bool bReinitialized);
	void OnSerializeNewActor();
	void OnRep_ItemEquipSlots();
	void OnReconnectOnServer();
	void OnItemUpdate(TArray<struct FItemDefineID> ItemIDList);
	void OnItemListUpdated();
	void OnItemDelete(TArray<struct FItemDefineID> ItemIDList);
	void OnBackpackUpdateItemAdditionPropertiesRsp(int Result);
	void OnBackpackSyncDepotRsp(TArray<struct FBackpackItemParams> Items, TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties);
	void OnBackpackGetItemAdditionPropertiesRsp(TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties, int Result);
	void OnBackpackDepotChangeNtf(TArray<struct FBackpackItemParams> Items);
	void OnBackpackBatchUpdateUGCVirtualItemRsp(TArray<struct FBackpackItemParams> Items, int Result);
	void OnBackpackBatchRemoveItemNewFlagsRsp(TArray<struct FBackpackItemParams> Items, int Result);
	void OnBackpackBatchDelItemsRsp(TArray<struct FBackpackItemParams> Items, int Result, int ReqID, bool not_retry);
	void OnBackpackBatchAddItemsRsp(TArray<struct FBackpackItemParams> Items, int Result, int ReqID);
	void OnAsyncLoadVirtualItemFuncBP(const struct FSoftClassPath& ClassPath, const struct FItemDefineID& DefineID);
	bool IsVirtualItemCanUse(const struct FItemDefineID& DefineID);
	bool IsVirtualItem(int TypeSpecificID);
	bool IsShowInBackpack(int TypeSpecificID);
	bool IsItemExpired(const struct FItemDefineID& DefineID);
	bool IsItemEquipping(const struct FItemDefineID& DefineID);
	bool IsItemDroppable(int TypeSpecificID);
	bool IsItemCanUse(const struct FItemDefineID& DefineID);
	bool IsItemCanMerge(int TypeSpecificID);
	bool IsItemCanEquip(int TypeSpecificID);
	bool IsItemCanConsume(int TypeSpecificID);
	bool IsBattleItem(int TypeSpecificID);
	bool HasItemAdditionProperty(const struct FItemDefineID& DefineID, const struct FName& Name);
	struct FItemPlaceTab GetWrapperItemPlaceTab(const TScriptInterface<class UItemInterface>& ItemInterface);
	struct FString GetVirtualItemFuncBPPath(const struct FItemDefineID& DefineID);
	struct FUIShowConfig GetUIShowConfig();
	struct FName GetSuitableItemEquipSlot(int TypeSpecificID);
	int GetSlotIndex(const struct FName& SlotName);
	TArray<TScriptInterface<class UItemInterface>> GetItemSourceByTab(const struct FItemPlaceTab& ItemPlaceTab);
	TArray<struct FItemDefineID> GetItemsByItemID(int TypeSpecificID);
	bool GetItemIsNewByDefineID(const struct FItemDefineID& DefineID);
	int GetItemExpireTimeByDefineID(const struct FItemDefineID& DefineID);
	struct FName GetItemEquipingSlot(const struct FItemDefineID& DefineID);
	struct FItemDefineID GetItemDefineID(const TScriptInterface<class UItemInterface>& Item);
	struct FItemDataBaseStruct GetItemDataByDefineID(const struct FItemDefineID& DefineID);
	int GetItemCountLimit(int TypeSpecificID);
	int GetItemCountByDefineID(const struct FItemDefineID& DefineID);
	int GetItemCount(int TypeSpecificID);
	TArray<struct FAdditionProperty> GetItemAdditionProperties(const struct FItemDefineID& DefineID);
	float GetItemAdditionFloatProperty(const struct FItemDefineID& DefineID, const struct FName& Name);
	TArray<struct FName> GetEquipSlots();
	struct FName GetEquipSlot(int TypeSpecificID);
	struct FItemDefineID GetEquippedItem(const struct FName& SlotName);
	EBackpackType GetBackpackType();
	TScriptInterface<class UBackpackItemInterface> GetBackPackItemInterface(int TypeSpecificID);
	TScriptInterface<class UItemFuncInterface> FindOrCreateVirtualItemFunc(class UClass* Class);
	bool EquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	void DisUseItemInternal(const struct FItemDefineID& DefineID);
	void DisuseItem(const TScriptInterface<class UItemInterface>& Item);
	void ClientOnReplicateVirtualItems(TArray<struct FNetRepVirtualItemData> RepItems, bool bReinitialized);
	static void ClearVirtualItemFuncCache();
	bool CheckVirtualItemFuncLoaded(const struct FItemDefineID& DefineID);
	static bool CheckItemIsExpired(int ExpireTime);
	static bool CheckItemExpireTimeValid(int ExpireTime);
	bool CanAddItem(const struct FItemDefineID& ItemDefineID, int Count);
	static int CalculateExpireTime(int Type, const struct FString& ExpireTimeString, int ValidHours);
	void BroadCastUIShowItemChangeDelegate(const struct FItemDefineID& DefineID, int Count);
	void BroadcastRequestDeleteItemResult(int ReqID, int ErrorCode);
	void BroadcastRequestAddItemResult(int ReqID, int ErrorCode, const struct FItemDefineID& DefineID);
	void AsyncLoadVirtualItemFuncBP(const struct FItemDefineID& DefineID);
};


// Class Gameplay.BackpackVirtualItem
// 0x0008 (0x0038 - 0x0030)
class UBackpackVirtualItem : public UBackpackBaseItem
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0030(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackVirtualItem");
		return pStaticClass;
	}


	void DisUseItemInternal(const struct FItemDefineID& DefineID);
};


// Class Gameplay.UAEBuffApplierActor
// 0x0000 (0x05D0 - 0x05D0)
class AUAEBuffApplierActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEBuffApplierActor");
		return pStaticClass;
	}


	class AController* GetTheInstigatorController();
};


// Class Gameplay.ItemSceneComponent
// 0x0000 (0x0300 - 0x0300)
class UItemSceneComponent : public USceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.SpotSceneComponent
// 0x0010 (0x0310 - 0x0300)
class USpotSceneComponent : public UItemSceneComponent
{
public:
	bool                                               bRepeatGenerateItem;                                      // 0x0300(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsSpotValid;                                             // 0x0301(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0302(0x0002) MISSED OFFSET
	float                                              LineOffsetZ;                                              // 0x0304(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0308(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.SpotSceneComponent");
		return pStaticClass;
	}


	void SetSpotValid(bool Valid);
	bool LineTraceSingle(class UObject* WorldContextObject, const struct FVector& Start, const struct FVector& End, bool bTraceComplex, TArray<class AActor*> ActorsToIgnore, bool bIgnoreSelf, struct FHitResult* OutHit);
	bool IsSpotValid();
	bool GenerateSpot();
	class AActor* GenerateActor(class UClass* ActorClass, ESpawnActorCollisionHandlingMethod SpawnActorCollisionHandlingMethod, const struct FItemGenerateSpawnClass& ItemData, struct FVector* ActorLocation, struct FRotator* ActorRotator);
};


// Class Gameplay.EscapeItemReporter
// 0x0000 (0x0028 - 0x0028)
class UEscapeItemReporter : public UBaseItemReporter
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.EscapeItemReporter");
		return pStaticClass;
	}

};


// Class Gameplay.InstanceBaseConfig
// 0x0000 (0x0028 - 0x0028)
class UInstanceBaseConfig : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.InstanceBaseConfig");
		return pStaticClass;
	}

};


// Class Gameplay.UAEProjectile
// 0x0060 (0x0630 - 0x05D0)
class AUAEProjectile : public AUAEBuffApplierActor
{
public:
	struct FProjIsExplodeCPPInfo                       ProjIsServerExplodeInfo;                                  // 0x05D0(0x0014) (BlueprintVisible, Net)
	struct FVector                                     ProjInitialRelativeOffset;                                // 0x05E4(0x000C) (BlueprintVisible, Net, IsPlainOldData)
	struct FVector                                     ProjStandOffset;                                          // 0x05F0(0x000C) (BlueprintVisible, BlueprintReadOnly, Net, IsPlainOldData)
	struct FVector                                     ProjCrouchOffset;                                         // 0x05FC(0x000C) (BlueprintVisible, BlueprintReadOnly, Net, IsPlainOldData)
	struct FVector                                     ProjProneOffset;                                          // 0x0608(0x000C) (BlueprintVisible, BlueprintReadOnly, Net, IsPlainOldData)
	struct FVector                                     ProjVehicleOffset;                                        // 0x0614(0x000C) (BlueprintVisible, BlueprintReadOnly, Net, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    ProjPrevoisOwnerPose;                                     // 0x0620(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0621(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEProjectile");
		return pStaticClass;
	}


	void WorkAsBuffApplierEvent(const struct FString& BuffName, class APawn* BuffTarget);
	void TimeoutExplodeMulticast_CPP();
	void TimeoutExplodeMulticast_BPEvent();
	void StartFlyMulticast_CPP(const struct FVector& vel, bool isHighMode);
	void StartFlyMulticast_BPEvent(const struct FVector& vel, bool isHighMode);
	void SetActorInitialRelativeOffset(const struct FVector& Offset, const struct FVector& StandOffset, const struct FVector& CrouchOffset, const struct FVector& ProneOffset, const struct FVector& VehicleOffset, TEnumAsByte<ECharacterPoseType> PrevoisOwnerPose);
	void OnRep_IsServerAlreadyExplodedCpp();
	void IsServerAlreadyExplodedCppNotify();
	bool IsOwnerAutomous();
	void GlassDetect(const struct FVector& Start, const struct FVector& End);
	float GetRemainingEffectTime();
	void ExplodeNotifyFromBP(const struct FVector& Pos);
	void ExplodeImmediately();
};


// Class Gameplay.ItemActorComponent
// 0x0000 (0x0128 - 0x0128)
class UItemActorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemActorComponent");
		return pStaticClass;
	}

};


// Class Gameplay.BaseGeneratorComponent
// 0x01D8 (0x0300 - 0x0128)
class UBaseGeneratorComponent : public UItemActorComponent
{
public:
	bool                                               bWorldTileGenerator;                                      // 0x0128(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bModeStateControl;                                        // 0x0129(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x012A(0x0002) MISSED OFFSET
	int                                                GenerateSpotCountPerTick;                                 // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     ItemTableName;                                            // 0x0130(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UUAEDataTable*                               ItemTable;                                                // 0x0140(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsWriteStatisticsToLog;                                   // 0x0148(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0149(0x0003) MISSED OFFSET
	int                                                DefaultParam;                                             // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<TEnumAsByte<ESpotGroupType>, struct FGroupSpotComponentArray> AllGroupSpots;                                            // 0x0150(0x0050) (ZeroConstructor)
	TArray<class USpotSceneComponent*>                 AllSpotsToTick;                                           // 0x01A0(0x0010) (ExportObject, ZeroConstructor)
	TMap<int, struct FWorldTileSpotArray>              WorldTileSpots;                                           // 0x01B0(0x0050) (ZeroConstructor)
	TArray<class UGroupSpotSceneComponent*>            RepeatGroups;                                             // 0x0200(0x0010) (ExportObject, ZeroConstructor)
	float                                              DetalRepeatTime;                                          // 0x0210(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0214(0x0004) MISSED OFFSET
	float                                              LineOffsetZ;                                              // 0x0218(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x021C(0x0004) MISSED OFFSET
	struct FString                                     CookedFilePath;                                           // 0x0220(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             CookedFilePathForLayers;                                  // 0x0230(0x0010) (Edit, ZeroConstructor)
	struct FUAESpotDataSerialize                       SpotDataSerialize;                                        // 0x0240(0x00B0) (Transient)
	bool                                               bUseVehicleLocalSpotFile;                                 // 0x02F0(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x02F1(0x0003) MISSED OFFSET
	int                                                MaxItemCount;                                             // 0x02F4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x8];                                       // 0x02F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BaseGeneratorComponent");
		return pStaticClass;
	}


	void RegisterWorldTileSpot(class USpotSceneComponent* Spot);
	void RegisterSpotComponentToTick(class USpotSceneComponent* SpotComponent);
	void RegisterGroupSpotComponent(class UGroupSpotSceneComponent* GroupSpotComponent);
	void GeneratorWorldTileSpots(struct FWorldTileSpotArray* SpotArray);
	void GenerateSpots();
	void GenerateSpotOnTick(float DeltaTime);
	class AActor* GeneratePickupActor(class UClass* ActorClass, ESpawnActorCollisionHandlingMethod SpawnActorCollisionHandlingMethod, const struct FItemGenerateSpawnClass& ItemData, struct FVector* ActorLocation, struct FRotator* ActorRotator);
	void CheckTileLevelsVisible();
};


// Class Gameplay.GMDataSource
// 0x0008 (0x0030 - 0x0028)
class UGMDataSource : public UObject
{
public:
	EGMDataType                                        DataType;                                                 // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GMDataSource");
		return pStaticClass;
	}

};


// Class Gameplay.GroupAndSpotDataModifyBase
// 0x0000 (0x0028 - 0x0028)
class UGroupAndSpotDataModifyBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GroupAndSpotDataModifyBase");
		return pStaticClass;
	}

};


// Class Gameplay.UAEHouseActor
// 0x0110 (0x0700 - 0x05F0)
class AUAEHouseActor : public AUAENetActor
{
public:
	struct FVector                                     PreciseScale;                                             // 0x05F0(0x000C) (Net, IsPlainOldData)
	bool                                               TestCleanWindows;                                         // 0x05FC(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x05FD(0x0003) MISSED OFFSET
	float                                              WindowHideDistanceSquared;                                // 0x0600(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              WindowLoadDistanceSquared;                                // 0x0604(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              WindowLoadDistanceSquaredOnVeryLowDevice;                 // 0x0608(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              WindowLoadDistanceSquaredOnServer;                        // 0x060C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bDestroyChildActor;                                       // 0x0610(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0611(0x0007) MISSED OFFSET
	TArray<struct FUAEWindowRepData>                   WindowList;                                               // 0x0618(0x0010) (Edit, Net, ZeroConstructor, EditConst)
	TMap<int, class UUAEWindowComponent*>              WindowComponents;                                         // 0x0628(0x0050) (ExportObject, ZeroConstructor, Transient)
	bool                                               bEnableWindow;                                            // 0x0678(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x87];                                      // 0x0679(0x0087) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEHouseActor");
		return pStaticClass;
	}


	static void ProcessWindowCreateList();
	void OnRep_WindowList();
	void OnRep_PreciseScale();
	void OnRep_PreciseLocation();
	void OnPawnDestroyed(class AActor* DestroyedActor);
	class AComponentPoolActor* GetWindowsPoolActor();
	void BroadcastWindowRepDataUpdated(const struct FUAEWindowRepData& InRepData);
};


// Class Gameplay.IDIPHandle
// 0x0018 (0x0040 - 0x0028)
class UIDIPHandle : public UObject
{
public:
	struct FString                                     RawInfo;                                                  // 0x0028(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class AGameMode*                                   GameMode;                                                 // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.IDIPHandle");
		return pStaticClass;
	}


	void InitWithParam(const struct FString& InputInfo);
};


// Class Gameplay.GroupSpotSceneComponent
// 0x0010 (0x0310 - 0x0300)
class UGroupSpotSceneComponent : public UItemSceneComponent
{
public:
	bool                                               bPickUp;                                                  // 0x0300(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bRepeatGenerateItem;                                      // 0x0301(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasRegisterToGenenrator;                                 // 0x0302(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsValidGroup;                                            // 0x0303(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0304(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GroupSpotSceneComponent");
		return pStaticClass;
	}


	void SetGroupValid(bool Valid);
	bool IsValidGroup();
	int FindWorldCompositionID();
	void DoPickUp();
};


// Class Gameplay.MoveablePlatformBaseActor
// 0x0010 (0x05E0 - 0x05D0)
class AMoveablePlatformBaseActor : public AActor
{
public:
	class URelativeMoveMgrComponent*                   RelativeMoveMgrComp;                                      // 0x05D0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.MoveablePlatformBaseActor");
		return pStaticClass;
	}


	class URelativeMoveMgrComponent* GetRelativeMoveMgrComponent();
};


// Class Gameplay.UAEDoorActor
// 0x0010 (0x0600 - 0x05F0)
class AUAEDoorActor : public AUAENetActor
{
public:
	struct FVector                                     PreciseScale;                                             // 0x05F0(0x000C) (Net, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x05FC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEDoorActor");
		return pStaticClass;
	}


	void SetNetCullDistanceSquared(float InNetCullDistanceSquared);
	void OnRep_PreciseScale();
	void OnRep_PreciseLocation();
};


// Class Gameplay.UAESpawnActorComponent
// 0x0000 (0x0128 - 0x0128)
class UUAESpawnActorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAESpawnActorComponent");
		return pStaticClass;
	}


	class AActor* UAESpawnActor(const struct FUAESpawnActorParam& Param);
	class UClass* PrepareSpawnData(int TemplateID);
	void InitializeActor(class AActor* InActor, int TemplateID);
};


// Class Gameplay.ExtraAnimDataConfigBase
// 0x0008 (0x0030 - 0x0028)
class UExtraAnimDataConfigBase : public UObject
{
public:
	struct FName                                       ExtraAnimDataTypeName;                                    // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ExtraAnimDataConfigBase");
		return pStaticClass;
	}


	void OnRemoveAnimData(class UUAECharAnimListCompBase* OwnerAnimList, class UUAECharAnimListCompBase* RegistToAnimList);
	void OnAddAnimData(class UUAECharAnimListCompBase* OwnerAnimList, class UUAECharAnimListCompBase* RegistToAnimList);
	bool CanRemoveAnimData(class UUAECharAnimListCompBase* OwnerAnimList, class UUAECharAnimListCompBase* RegistToAnimList);
	bool CanAddAnimData(class UUAECharAnimListCompBase* OwnerAnimList, class UUAECharAnimListCompBase* RegistToAnimList);
};


// Class Gameplay.UAEPhysicsBaseActor
// 0x0010 (0x05E0 - 0x05D0)
class AUAEPhysicsBaseActor : public AActor
{
public:
	float                                              LastRepReplicatedMovementTime;                            // 0x05D0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x05D4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEPhysicsBaseActor");
		return pStaticClass;
	}


	void SetPhysActive(bool bActive);
	void OnRep_ReplicatedMovement();
	bool GetPhysActive();
	void AddImpulseAtLocation(const struct FVector& Impulse, const struct FVector& Location, const struct FName& BoneName);
	void AddImpulse(const struct FVector& Impulse, const struct FName& BoneName, bool bVelChange);
	void AddForceAtLocation(const struct FVector& Force, const struct FVector& Location, const struct FName& BoneName);
	void AddForce(const struct FVector& Force, const struct FName& BoneName, bool bAccelChange);
};


// Class Gameplay.UAEPhysicsStaticMeshActor
// 0x0010 (0x05F0 - 0x05E0)
class AUAEPhysicsStaticMeshActor : public AUAEPhysicsBaseActor
{
public:
	class UCustomStaticMeshComponent*                  CustomStaticMeshComponent;                                // 0x05E0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	bool                                               bUsePhysicsReplication;                                   // 0x05E8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x05E9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEPhysicsStaticMeshActor");
		return pStaticClass;
	}


	void SetPhysActive(bool bActive);
	bool GetPhysActive();
	void AddImpulseAtLocation(const struct FVector& Impulse, const struct FVector& Location, const struct FName& BoneName);
	void AddImpulse(const struct FVector& Impulse, const struct FName& BoneName, bool bVelChange);
	void AddForceAtLocation(const struct FVector& Force, const struct FVector& Location, const struct FName& BoneName);
	void AddForce(const struct FVector& Force, const struct FName& BoneName, bool bAccelChange);
	void ActiveUpperPhysics();
};


// Class Gameplay.UAECharAnimListCompBase
// 0x0170 (0x0418 - 0x02A8)
class UUAECharAnimListCompBase : public UUAEAnimListComponentBase
{
public:
	struct FWeaponAnimTypeConfig                       WeaponAnimTypeConfig;                                     // 0x02A8(0x0068) (Edit, BlueprintVisible)
	TArray<struct FWeaponAnimTypeConfig>               WeaponAnimTypeConfigStack;                                // 0x0310(0x0010) (BlueprintVisible, ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0320(0x0008) MISSED OFFSET
	struct FWeaponAnimTypeConfig                       WeaponAnimTypeConfigStack_CombineResult;                  // 0x0328(0x0068) (BlueprintVisible, Transient)
	TArray<struct FCharacterAsynLoadedTypeAnim>        CharacterAsynLoadedAnims;                                 // 0x0390(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bCanEditAnimList;                                         // 0x03A0(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x03A1(0x0007) MISSED OFFSET
	TArray<class UClass*>                              ExtraAnimDataConfigs;                                     // 0x03A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UExtraAnimDataConfigBase*>            ExtraAnimDataConfigInstances;                             // 0x03B8(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<struct FName, struct FExtraAnimDataRecordArray> ExtraAnimDataConfigStack;                                 // 0x03C8(0x0050) (BlueprintVisible, ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharAnimListCompBase");
		return pStaticClass;
	}


	void RemoveExtraAnimDataConfig(class UExtraAnimDataConfigBase* ChildExtraAnimDataConfig, class UUAECharAnimListCompBase* ChildComp, int AnimLayer);
	void RemoveChildCompWeaponAnimConfig(class UUAECharAnimListCompBase* ChildComp);
	void RemoveChildCompExtraAnimDataConfig(class UUAECharAnimListCompBase* ChildComp, int AnimLayer);
	struct FWeaponAnimTypeConfig GetWeaponAnimTypeConfig();
	class UExtraAnimDataConfigBase* GetExtraAnimDataConfigBP(class UClass* TargetClass);
	class UExtraAnimDataConfigBase* GetExtraAnimDataConfigBase(const struct FName& ExtraAnimDataTypeName);
	TArray<class UExtraAnimDataConfigBase*> GetAllExtraAnimDataConfigBase();
	void BPRequestSetChildComponent(class UUAECharAnimListCompBase* ChildComp, TEnumAsByte<EAnimLayerType> AnimLayer, bool bFpp, bool bAdd, bool bForceLoadFPP, int GameModeMask);
	void AddExtraAnimDataConfig(class UExtraAnimDataConfigBase* ChildExtraAnimDataConfig, class UUAECharAnimListCompBase* ChildComp, int AnimLayer);
	void AddChildCompWeaponAnimConfig(class UUAECharAnimListCompBase* ChildComp, int AnimLayer);
	void AddChildCompExtraAnimDataConfig(class UUAECharAnimListCompBase* ChildComp, int AnimLayer);
};


// Class Gameplay.ActorJumOffInterface
// 0x0000 (0x0028 - 0x0028)
class UActorJumOffInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ActorJumOffInterface");
		return pStaticClass;
	}


	void SetBaseAndJumpOff(class UPrimitiveComponent* NewBaseComponent, const struct FName& InBoneName, bool bNotifyPawn, class UPrimitiveComponent* JumpOffBaseComponent);
};


// Class Gameplay.AnimAdditiveDataAsset
// 0x0070 (0x00A0 - 0x0030)
class UAnimAdditiveDataAsset : public UDataAsset
{
public:
	struct FAnimAdditiveParams                         AdditiveParams;                                           // 0x0030(0x0070) (Edit, BlueprintVisible, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.AnimAdditiveDataAsset");
		return pStaticClass;
	}

};


// Class Gameplay.AreaDuplicationComponent
// 0x0018 (0x0140 - 0x0128)
class UAreaDuplicationComponent : public UActorComponent
{
public:
	struct FAreaDuplicationConfig                      DuplicationConfig;                                        // 0x0128(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly)
	bool                                               bIsPrototype;                                             // 0x0138(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0139(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.AreaDuplicationComponent");
		return pStaticClass;
	}

};


// Class Gameplay.AreaDuplication
// 0x0000 (0x0028 - 0x0028)
class UAreaDuplication : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.AreaDuplication");
		return pStaticClass;
	}


	static void UnregisterArea(class UAreaDuplicationComponent* Component);
	static void TerminateArea(const struct FAreaDuplicationID& ID);
	static bool RegisterArea(class UAreaDuplicationComponent* Component);
	static class AActor* GetDuplicatedArea(const struct FAreaDuplicationID& ID);
	static struct FAreaDuplicationID DuplicateArea(const struct FName& AreaName);
	static void Clear();
};


// Class Gameplay.BackpackBattleItem
// 0x0010 (0x0040 - 0x0030)
class UBackpackBattleItem : public UBackpackBaseItem
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0030(0x0008) MISSED OFFSET
	TWeakObjectPtr<class UBackpackComponent>           BackpackComponentWeakPtr;                                 // 0x0038(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackBattleItem");
		return pStaticClass;
	}


	bool UseBattleItem(const struct FItemDefineID& DefineID);
	bool UpdateBattleItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew, TArray<struct FAdditionProperty> Properties);
	void SetBattleItemExtraInfo(const struct FItemDefineID& DefineID, int ExpireTime, bool IsNew, TArray<struct FAdditionProperty> Properties);
	int MergeBattleItem(int TypeSpecificID, int Count, int ExpireTime, bool IsNew);
	bool DisUseBattleItem(const struct FItemDefineID& DefineID);
	bool DeleteBattleItem(int TypeSpecificID, uint64_t InstanceID, int Count);
	bool AddBattleItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew);
};


// Class Gameplay.BackpackComponent
// 0x0B00 (0x0C28 - 0x0128)
class UBackpackComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0128(0x0018) MISSED OFFSET
	bool                                               isNewlyApply;                                             // 0x0140(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0141(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    WeaponAttachmentChangedDelegate;                          // 0x0148(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemBeforeRemovedDelegate;                                // 0x0158(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    ItemUpdatedDelegate;                                      // 0x0168(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemRemovedDelegate;                                      // 0x0178(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemListUpdatedDelegate;                                  // 0x0188(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ReplicateItemsDelegate;                                   // 0x0198(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemListUIUpdatedDelegate;                                // 0x01A8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SingleItemUpdatedDelegate;                                // 0x01B8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SingleItemDeleteDelegate;                                 // 0x01C8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BatchItemUpdateDelegate;                                  // 0x01D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BatchItemDeleteDelegate;                                  // 0x01E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CapacityUpdatedDelegate;                                  // 0x01F8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemOperationDelegate;                                    // 0x0208(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemOperationInfoDelegate;                                // 0x0218(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemOperationFailedDelegate;                              // 0x0228(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemClearAllDelegate;                                     // 0x0238(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemClearAllSaveParamDelegate;                            // 0x0248(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemInitialPickupDelegate;                                // 0x0258(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemInitialDelayUseDelegate;                              // 0x0268(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SuitSkinUpdatedDelegate;                                  // 0x0278(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SuitSkinCDDelegate;                                       // 0x0288(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    TimeLimitItemUpdateDelegate;                              // 0x0298(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemTakenDelegate;                                        // 0x02A8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemConsumedDelegate;                                     // 0x02B8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BackPackCapacityChangedDelegate;                          // 0x02C8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BackpackSafetyBoxCapacityChangedDelegate;                 // 0x02D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    DSTravelRestoreDelegate;                                  // 0x02E8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptDelegate                             OnWeaponHandleUse;                                        // 0x02F8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnWeaponHandleAfterUse;                                   // 0x0308(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnWeaponHandleDisUse;                                     // 0x0318(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    UGC_ItemOperationFailedDelegate;                          // 0x0328(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_ItemOperationDelegate;                                // 0x0338(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_ItemBeforeRemovedDelegate;                            // 0x0348(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UGC_CapacityUpdatedDelegate;                              // 0x0358(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FSpecialPickInfo>                    specialCountLimit;                                        // 0x0368(0x0010) (Net, ZeroConstructor)
	TArray<struct FLimitItem>                          LimitItemList;                                            // 0x0378(0x0010) (Net, ZeroConstructor)
	bool                                               showBounty;                                               // 0x0388(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0389(0x0007) MISSED OFFSET
	TArray<struct FItemDefineID>                       DisuseButUndropItemList;                                  // 0x0390(0x0010) (ZeroConstructor)
	bool                                               bDroppingRestrictedAssembleModel;                         // 0x03A0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDroppingDefaultItemsByRespawnInit;                       // 0x03A1(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDroppingCurrentEquipedSuitItem;                          // 0x03A2(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bReplicateItemsSwitch;                                    // 0x03A3(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasBeenInitialized;                                      // 0x03A4(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bInitializedReplicateItems;                               // 0x03A5(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x03A6(0x0002) MISSED OFFSET
	struct FBackpackMemento                            BackpackMemento;                                          // 0x03A8(0x0010) (Transient)
	TArray<struct FBattleItemData>                     ItemList;                                                 // 0x03B8(0x0010) (ZeroConstructor, Transient)
	TMap<struct FItemDefineID, int>                    ItemListIndex;                                            // 0x03C8(0x0050) (ZeroConstructor, Transient)
	struct FIncNetArrayNew                             ItemListNetNew;                                           // 0x0418(0x01A8) (Net)
	struct FIncNetArrayNew                             ItemListNetCacheNew;                                      // 0x05C0(0x01A8)
	TArray<struct FItemDefineID>                       BroadcastInsertItemList;                                  // 0x0768(0x0010) (ZeroConstructor, Transient)
	TArray<struct FItemDefineID>                       BroadcastUpdateItemList;                                  // 0x0778(0x0010) (ZeroConstructor, Transient)
	TArray<struct FItemDefineID>                       BroadcastDeleteItemList;                                  // 0x0788(0x0010) (ZeroConstructor, Transient)
	TMap<struct FItemDefineID, struct FBattleItemNetNew> CurrentEquippingItemList;                                 // 0x0798(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData04[0x8];                                       // 0x07E8(0x0008) MISSED OFFSET
	TMap<int, int>                                     EmoteItemPickupOrder;                                     // 0x07F0(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData05[0x50];                                      // 0x0840(0x0050) MISSED OFFSET
	bool                                               AutoEquipAim;                                             // 0x0890(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               AutoEquipAimAKM;                                          // 0x0891(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x6];                                       // 0x0892(0x0006) MISSED OFFSET
	struct FSuitSkinList                               SuitSkinList;                                             // 0x0898(0x0020) (BlueprintVisible, BlueprintReadOnly, Net)
	TArray<struct FGlidSkinUnit>                       GlidSkinList;                                             // 0x08B8(0x0010) (ZeroConstructor)
	struct FItemDefineID                               SuitDefaultHead;                                          // 0x08C8(0x0018) (Net)
	struct FItemDefineID                               SuitDefaultHair;                                          // 0x08E0(0x0018) (Net)
	unsigned char                                      UnknownData07[0x8];                                       // 0x08F8(0x0008) MISSED OFFSET
	TArray<class UItemHandleBase*>                     ItemHandleList;                                           // 0x0900(0x0010) (ZeroConstructor)
	TMap<struct FItemDefineID, class UItemHandleBase*> ItemHandleMap;                                            // 0x0910(0x0050) (ZeroConstructor)
	TMap<struct FItemDefineID, class UItemProxyBase*>  ItemProxyMap;                                             // 0x0960(0x0050) (ZeroConstructor)
	TMap<struct FItemDefineID, TScriptInterface<class UItemInterface>> ItemInterfaceMap;                                         // 0x09B0(0x0050) (ZeroConstructor, Transient)
	int                                                CapacityThreshold;                                        // 0x0A00(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              Capacity;                                                 // 0x0A04(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              OtherCapacity;                                            // 0x0A08(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SuitCapacity;                                             // 0x0A0C(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              OccupiedCapacity;                                         // 0x0A10(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x1C];                                      // 0x0A14(0x001C) MISSED OFFSET
	TMap<struct FItemDefineID, struct FBattleItemPickupInfo> InitialItemPickupInfoCached;                              // 0x0A30(0x0050) (ZeroConstructor, Transient)
	TArray<int>                                        LimitedClothAvatarIDArray;                                // 0x0A80(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData09[0x1];                                       // 0x0A90(0x0001) MISSED OFFSET
	bool                                               isForbidReceiveItemList;                                  // 0x0A91(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x6];                                       // 0x0A92(0x0006) MISSED OFFSET
	TArray<int>                                        ForbiddenIDList;                                          // 0x0A98(0x0010) (ZeroConstructor)
	struct FScriptMulticastDelegate                    ItemUseForbiddenDelegate;                                 // 0x0AA8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData11[0x8];                                       // 0x0AB8(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    CommonItemUpdatedDelegate;                                // 0x0AC0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommonItemDeleteDelegate;                                 // 0x0AD0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    DeleteItemResultDelegate;                                 // 0x0AE0(0x0010) (ZeroConstructor, Transient, InstancedReference)
	struct FScriptMulticastDelegate                    OnRepSuitDefaultHeadDelegate;                             // 0x0AF0(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRepSuitDefaultHairDelegate;                             // 0x0B00(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommonItemConsumedDelegate;                               // 0x0B10(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bOpenSafetyBoxOp;                                         // 0x0B20(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0B21(0x0003) MISSED OFFSET
	float                                              SafetyBoxCapacity;                                        // 0x0B24(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SafetyBoxOccupiedCapacity;                                // 0x0B28(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x4];                                       // 0x0B2C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    ItemStroeAreaChangeDelegate;                              // 0x0B30(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FEscapePickupAdditionalInfo                 PickupAdditionalInfo;                                     // 0x0B40(0x0028) (BlueprintVisible)
	struct FCustomPickupAdditionalInfo                 CustomPickupAdditionalInfo;                               // 0x0B68(0x0068) (BlueprintVisible)
	bool                                               bOpenBackpackExtendFeature;                               // 0x0BD0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDiamondArenaFeature;                                     // 0x0BD1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x6];                                       // 0x0BD2(0x0006) MISSED OFFSET
	class UBackpackExtendFeature*                      BackpackExtendFeature;                                    // 0x0BD8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bForbidTeammatePickupDropTag;                             // 0x0BE0(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bLTOpenSafetyBoxOp;                                       // 0x0BE1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData15[0x2];                                       // 0x0BE2(0x0002) MISSED OFFSET
	float                                              LTSafetyBoxCapacity;                                      // 0x0BE4(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              LTSafetyBoxOccupiedCapacity;                              // 0x0BE8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData16[0x4];                                       // 0x0BEC(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    LTItemStroeAreaChangeDelegate;                            // 0x0BF0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bLTOpenBackpackExtendFeature;                             // 0x0C00(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x7];                                       // 0x0C01(0x0007) MISSED OFFSET
	class ULTBackpackExtendFeature*                    LTBackpackExtendFeature;                                  // 0x0C08(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x18];                                      // 0x0C10(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackComponent");
		return pStaticClass;
	}


	bool VerifyItemHandleDefineID(const struct FString& LogStr, const struct FItemDefineID& DefineID, const struct FItemDefineID& DefineIDOnHandle, bool bConsiderAvatar);
	bool ValidateGenerateItem(const struct FItemDefineID& DefineID, int Count, EGenerateItemReason GenerateReason, int ValidateConfigId);
	void UseSuitSkinServer(int Index);
	void UseSuitSkinClient(int Index);
	bool UseItem(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	void UseInitialItemInBackpack();
	bool UseInitialItem(class UBattleItemHandleBase* ItemHandle, const struct FBattleItemPickupInfo& PickupInfo);
	float UpdateSuitCapacity();
	void UpdatePlanWeaponAdd(bool isApply, TArray<struct FWeaponUsefulCfg> OldWeaponCfgList, TArray<struct FWeaponUsefulCfg> NewWeaponCfgList);
	float UpdateOtherCapacity();
	float UpdateOccupiedCapacity();
	float UpdateCapacity();
	void UnlockUpdateItemListReceive();
	void UnlockDroppingRestrictedAssembleModel();
	void UnlockDroppingDefaultItemsByRespawnInit();
	void UnlockDroppingCurrentEquipedSuitItem();
	void UnEquipItem(const struct FItemDefineID& DefineID);
	void TryMergeSafetyBoxItemHandles(const struct FItemDefineID& DefineID);
	void TryMergeItemHandles(const struct FItemDefineID& DefineID);
	void TickReplicateItems();
	bool TestPickupItem(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	int TakeItem(const struct FItemDefineID& DefineID, int Count, bool bCallHandleDrop);
	bool SwapItem(const struct FItemDefineID& DefineID1, const struct FItemDefineID& DefineID2);
	void SettingHandleOwnningPawn(class UBattleItemHandleBase* ItemHandle);
	void SetSuitDefaultHead(const struct FItemDefineID& InTargetItem);
	void SetSuitDefaultHair(const struct FItemDefineID& InTargetItem);
	void SetDisableItemByItemTag(const struct FName& ItemTag, bool bDisable);
	void ServerUpdatePlanLua(bool isApply, TArray<struct FWeaponUsefulCfg> weaponCfgList);
	void ServerUpdatePlan(bool isApply, TArray<struct FWeaponUsefulCfg> weaponCfgList);
	void ServerSetShowBounty(bool bShowBounty);
	void ServerEnableItem(const struct FItemDefineID& DefineID, bool bUse);
	void ServerChangeItemStoreArea(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea, int Count);
	void RunItemReporter(EItemFlowOperation Operation, const struct FItemDefineID& DefineID, int Count, EGenerateItemReason GenerateReason);
	int ReturnItem(const struct FItemDefineID& DefineID, int Count, bool bCallHandlePickup);
	int RestoreSuitItem(int ItemID);
	void ReplicateItems();
	void RemoveItemProxy(const struct FItemDefineID& DefineID);
	void RemoveItemHandleByIDSet();
	bool RemoveItemHandle(const struct FItemDefineID& DefineID, bool bRecycle);
	void RemoveForbiddenID(int ID);
	void RegisterItemGeneratedIfUnregistered(int TypeSpecificID, int Count, uint64_t InstanceID, EGenerateItemReason GenerateReason);
	void RegisterItemGenerated(int TypeSpecificID, int Count, uint64_t InstanceID, EGenerateItemReason GenerateReason, bool bTotalStatistics);
	void RecordItemFlow(EItemFlowOperation Operation, const struct FItemDefineID& DefineID, int Count, EGenerateItemReason GenerateReason, int ValidateConfigId);
	void ReceiveItemListNew();
	void ReceiveCapacity();
	bool PickupItemIntoSafetyBox(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool PickupItemIntelligence(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId, int* RetCount);
	bool PickupItem(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	bool PickupInitialItem(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, bool bUseItem);
	void OnWorldTimeUpdateDelegate(float NewServerTimeSeconds);
	void OnRep_SuitSkinListNet();
	void OnRep_SuitDefaultHead();
	void OnRep_SuitDefaultHair();
	void OnRep_SuitCapacity();
	void OnRep_specialCountLimit();
	void OnRep_showBounty();
	void OnRep_SafetyBoxCapacity();
	void OnRep_OtherCapacity();
	void OnRep_LTSafetyBoxCapacity();
	void OnRep_ItemListNetNew();
	void OnRep_Capacity();
	void OnReconnectOnServer();
	void OnClientChangeItemStoreAreaLua(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea, int Count);
	void OnClientChangeItemStoreArea(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea, int Count);
	void NotifyItemUpdated(const struct FItemDefineID& DefineID, bool bUpdateCapacity);
	void NotifyItemRemoved(const struct FItemDefineID& DefineID);
	void NotifyItemListUpdated();
	void NotifyCapacityUpdated();
	class UBattleItemHandleBase* NewItemHandle(const struct FItemDefineID& DefineID, class UObject* Outer);
	void ModifyItemHandleEquippingState(class UItemHandleBase* ItemHandle, bool bEquipping);
	void ModifyItemHandleCount(class UItemHandleBase* ItemHandle, int Count);
	void ModifyAimNotAutoUseForAKM(bool bEquipAimAKM);
	void ModifyAimNotAutoUse(bool bEequipAim);
	TArray<struct FWeaponUsefulCfg> MergeWeaponCfg(TArray<struct FWeaponUsefulCfg> OldWeaponCfgList, TArray<struct FWeaponUsefulCfg> DiffWeaponCfgList);
	void LTUpdateOccupiedCapacity();
	void LTTryMergeSafetyBoxItemHandles(const struct FItemDefineID& DefineID);
	void LTServerChangeItemStoreArea(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea, int Count);
	bool LTPickupItemIntoSafetyBox(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	void LTInitOpenSafetyBox(bool bOpen);
	bool LTInitOpenBackpackExtendFeature(bool bInOpenBackpackExtendFeatureLT);
	float LTGetSafetyBoxOccupiedCapacity();
	float LTGetSafetyBoxCapacity();
	TArray<struct FBattleItemData> LTGetItemListByStoreArea(EItemStoreArea InStoreArea);
	int LTCheckSafetyBoxCapacityForItem(const struct FItemDefineID& DefineID, int Count, struct FBattleItemPickupInfo* PickupInfo);
	int LTCheckCapacityForItem(const struct FItemDefineID& DefineID, int Count, struct FBattleItemPickupInfo* PickupInfo);
	bool LTChangeItemStoreArea(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea);
	void LockUpdateItemListReceive();
	void LockToDroppingRestrictedAssembleModel();
	void LockToDroppingDefaultItemsByRespawnInit();
	void LockToDroppingCurrentEquipedSuitItem();
	struct FString ItemsToString();
	bool IsVirtualItemData(const struct FBattleItemData& ItemData);
	bool IsNewPlanAttachNeedOnWeapon(int AttachID, int WeaponID, int OtherAttachID);
	bool IsNewPlanApply2();
	bool IsNewPlanApply();
	bool IsItemValid(const struct FItemDefineID& DefineID);
	struct FItemUsefulType IsItemUsefulInner(class UActorComponent* weaponComp, const struct FItemDefineID& DefineID);
	bool IsItemForbidden(int ID);
	bool IsItemExist(const struct FItemDefineID& DefineID);
	bool IsItemCanUse(const struct FItemDefineID& DefineID);
	struct FItemUsefulType IsEquipmentUsefulByAttr(const struct FItemDefineID& pickItemDefineID, const struct FItemDefineID& backItemDefineID);
	bool IsDroppingRestrictedAssembleModel();
	bool IsDroppingDefaultItemsByRespawnInit();
	bool IsDroppingCurrentEquipedSuitItem();
	bool IsAutoUse(int ItemID);
	void InitOpenSafetyBox(bool bOpen);
	bool InitOpenBackpackExtendFeature(bool bInOpenBackpackExtendFeature, class UClass* BackpackExtendFeatureClass);
	void InitLua();
	bool InitDiamondArenaFeature(bool bOpen);
	bool HasItemBySubType(int SubType);
	bool HasItemByDefindIdRange(int LowValue, int HighValue, bool bValidItemOnly);
	bool HasGunBagItem();
	bool GMAddItemHandle(const struct FItemDefineID& DefineID, class UItemHandleBase* ItemHandle);
	class UWorld* GetWorld_BP();
	ETimeLimitStatus GetTimeLimitStatus(const struct FItemDefineID& DefineID);
	float GetTimeLimitStartRemainingTime(const struct FItemDefineID& DefineID);
	float GetTimeLimitEndRemainingTime(const struct FItemDefineID& DefineID);
	bool GetSwitcherCfgList(const struct FString& ConfigName);
	int GetSuitSkinNum();
	struct FSuitSkinList GetSuitSkinList();
	struct FItemDefineID GetSuitDefaultHead();
	struct FItemDefineID GetSuitDefaultHair();
	float GetSafetyBoxOccupiedCapacity();
	float GetSafetyBoxCapacity();
	struct FBattleItemData GetLeastElectrictyBattleItemData(const struct FItemDefineID& DefineID, const struct FString& AdditionalDataName);
	TMap<struct FItemDefineID, class UItemProxyBase*> GetItemProxyMap();
	void GetItemListByTypeSpecificID(int TypeSpecificID, TArray<struct FBattleItemData>* OutItemList);
	TArray<struct FBattleItemData> GetItemListByStoreArea(EItemStoreArea InStoreArea);
	TArray<struct FBattleItemData> GetItemListByDefineID(const struct FItemDefineID& DefineID);
	TMap<struct FItemDefineID, class UItemHandleBase*> GetItemHandleMap();
	TArray<class UItemHandleBase*> GetItemHandleList();
	TArray<struct FItemDefineID> GetItemDefineIDList();
	int GetItemCountByItemSpecialID(int InItemSpecialID);
	int GetItemCount(int TypeSpecificID);
	struct FBattleItemData GetItemByDefineID(const struct FItemDefineID& DefineID);
	bool GetIsOpenLimitCloseStatus(const struct FItemDefineID& DefineID, bool bPickUp);
	bool GetIsForbitPickUpItemState(const struct FItemDefineID& DefineID, int* expectedPickupCount);
	struct FBattleItemData GetFirstItemByDefineIDIgnoreInstance(const struct FItemDefineID& DefineID);
	struct FBattleItemFeatureData GetBattleItemFeatureDataByDefineID(const struct FItemDefineID& DefineID);
	TArray<struct FBattleItemData> GetAllItemList(EItemStoreArea InStoreArea);
	void ForceNetUpdate();
	bool FinishPickupItem(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	void EscpaeUpdateOccupiedCapacity();
	int EscapeCheckCapacityForItem(const struct FItemDefineID& DefineID, int Count, struct FBattleItemPickupInfo* PickupInfo);
	void EquipItem(const struct FItemDefineID& DefineID);
	void EmptyForbiddenIDList();
	void DropItemCountByReason(const struct FItemDefineID& ItemDefineID, int Count, EBattleItemPickupReason Reason);
	bool DropItem(const struct FItemDefineID& DefineID, int Count, EBattleItemDropReason Reason);
	void DragToGroupLua(const struct FItemDefineID& DefineID, int Count, TArray<struct FBattleItemAdditionalData> AdditionalData);
	bool DisuseItem(const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason);
	void DestroyLua();
	void DelayToUseInitialItemInBackpack();
	int CustomPickUpItemToVehicleSocket(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	int CustomPickUpItemToAdditionalBackpack(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	bool CustomPickUpItemExtend(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	bool CustomPickUpItem(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	class UBattleItemProxyBase* CreateItemProxyInternal(const struct FItemDefineID& DefineID);
	class UItemProxyBase* CreateItemProxy(const struct FItemDefineID& DefineID);
	class UBattleItemHandleBase* CreateItemHandleInternal(const struct FItemDefineID& DefineID);
	class UItemHandleBase* CreateItemHandle(const struct FItemDefineID& DefineID);
	void CreateBattleItemHandleAsync(const struct FItemDefineID& DefineID);
	bool ContainsVirtualItem();
	int ConsumeItem(const struct FItemDefineID& DefineID, int Count);
	bool ClientUseItem(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	void ClientUpdateSingleItem(const struct FItemDefineID& DefineID);
	void ClientSuitSkinIntoCD(float CDSkill);
	void ClientOnReplicateItemsOpt(const struct FNetRPCItemArraySerializer& RepItemsOpt, bool bReinitialized, bool bIsBigWorldSwitchDS);
	void ClientOnReplicateItems(TArray<struct FNetArrayUnitNew> RepItems, bool bReinitialized, bool bIsBigWorldSwitchDS);
	void ClientBroadcastItemOperationFailedDelegate(const struct FItemDefineID& DefineID, EBattleItemOperationType OperationType, EBattleItemOperationFailedReason FailedReason);
	void ClientBroadcastItemOperationDelegate(const struct FItemDefineID& DefineID, EBattleItemOperationType OperationType, unsigned char Reason);
	void ClearItemsForSettlement();
	void ClearItems();
	int CheckSafetyBoxCapacityForItem(const struct FItemDefineID& DefineID, int Count, struct FBattleItemPickupInfo* PickupInfo);
	bool CheckItemDropToGroup(const struct FItemDefineID& DefineID);
	bool CheckIsPickupItemIntelligence(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason, EGenerateItemReason GenerateReason, int ValidateConfigId, int* RetCount);
	bool CheckIsDropItemCondition(const struct FItemDefineID& DefineID, int Count, EBattleItemDropReason Reason, bool HasItemInstance, int* CanDropCount);
	bool CheckGunBagItemCPP(const struct FItemDefineID& DefineID);
	void CheckDropPreHandle(const struct FItemDefineID& DefineID);
	int CheckCapacityForItem(const struct FItemDefineID& DefineID, int Count);
	bool ChangeItemStoreArea(const struct FItemDefineID& DefineID, EItemStoreArea InItemStoreArea);
	bool CanDisuseToBackpack(const struct FItemDefineID& DefineID);
	void BroadcastItemOperationInfoDelegate(const struct FItemOperationInfo& ItemOperationInfo);
	void BroadcastItemOperationFailedDelegate(const struct FItemDefineID& DefineID, EBattleItemOperationType OperationType, EBattleItemOperationFailedReason FailedReason);
	void BroadcastItemOperationDelegate(const struct FItemDefineID& DefineID, EBattleItemOperationType OperationType, unsigned char Reason);
	void BroadcastInitialPickupDelegate();
	void BroadcastInitialDelayUseDelegate();
	bool AddItemHandle(const struct FItemDefineID& DefineID, class UItemHandleBase* ItemHandle, bool bUpdateCapacity);
	void AddForbiddenID(int ID);
	void AddClientItemHandle(class UBattleItemHandleBase* ItemHandle);
	bool AddAssociation(const struct FItemDefineID& DefineID, const struct FBattleItemAssociationTarget& Target);
};


// Class Gameplay.BackpackExtendFeature
// 0x0008 (0x0030 - 0x0028)
class UBackpackExtendFeature : public UObject
{
public:
	class UBackpackComponent*                          BackpackComp;                                             // 0x0028(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackExtendFeature");
		return pStaticClass;
	}


	bool UseItemGeneric(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	bool PickupItemIntoBackpack(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool PickupItemIntelligenceIntoBackpack(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool PickupItemAutoSafetyBox(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool IsForbidEquipItemByRobo(const struct FItemDefineID& DefineID);
	bool InitBackpackExtendFeature(const TScriptInterface<class UItemContainerInterface>& ItemContainer);
	bool DisUseItemGeneric(const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason, EItemStoreArea InItemStoreArea);
};


// Class Gameplay.BackpackItemGenerator
// 0x03F0 (0x0418 - 0x0028)
class UBackpackItemGenerator : public UObject
{
public:
	unsigned char                                      UnknownData00[0x3D8];                                     // 0x0028(0x03D8) MISSED OFFSET
	bool                                               bBackpackItemGeneratorDumpAllItemFlow;                    // 0x0400(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0401(0x0007) MISSED OFFSET
	TArray<class UBaseItemReporter*>                   ItemReporters;                                            // 0x0408(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackItemGenerator");
		return pStaticClass;
	}

};


// Class Gameplay.BackpackItemInterface
// 0x0000 (0x0028 - 0x0028)
class UBackpackItemInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackItemInterface");
		return pStaticClass;
	}


	bool UseItemInternal(const struct FItemDefineID& DefineID);
	bool UpdateItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew);
	bool UnEquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	void SetWrapperItemData(const TScriptInterface<class UItemInterface>& ItemInterface, const struct FItemDefineID& DefineID);
	void SetItemAdditionFloatProperty(const struct FItemDefineID& DefineID, const struct FName& Name, EAdditionPropertyType PropertyType, float Value);
	int MergeItem(int TypeSpecificID, int Count, int ExpireTime, bool IsNew);
	bool IsItemExpired(const struct FItemDefineID& DefineID);
	bool IsItemCanUse(const struct FItemDefineID& DefineID);
	bool HasItemAdditionProperty(const struct FItemDefineID& DefineID, const struct FName& Name);
	TArray<struct FItemDefineID> GetItemsByItemID(int TypeSpecificID);
	bool GetItemIsNewByDefineID(const struct FItemDefineID& DefineID);
	int GetItemExpireTimeByDefineID(const struct FItemDefineID& DefineID);
	struct FItemDefineID GetItemDefineID(const TScriptInterface<class UItemInterface>& Item);
	struct FItemDataBaseStruct GetItemDataByDefineID(const struct FItemDefineID& DefineID);
	int GetItemCountByDefineID(const struct FItemDefineID& DefineID);
	int GetItemCount(int TypeSpecificID);
	TArray<struct FAdditionProperty> GetItemAdditionProperties(const struct FItemDefineID& DefineID);
	float GetItemAdditionFloatProperty(const struct FItemDefineID& DefineID, const struct FName& Name);
	bool ExpireItem(int TypeSpecificID, uint64_t InstanceID);
	bool EquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	void DisUseItemInternal(const struct FItemDefineID& DefineID);
	bool DeleteItem(int TypeSpecificID, uint64_t InstanceID, int Count);
	TScriptInterface<class UItemInterface> CreateItemWrapper(const struct FItemDefineID& DefineID);
	bool ContainsItem(int TypeSpecificID, uint64_t InstanceID);
	bool AddItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew);
};


// Class Gameplay.BackpackGlobalMgr
// 0x0070 (0x0098 - 0x0028)
class UBackpackGlobalMgr : public UObject
{
public:
	unsigned char                                      UnknownData00[0x70];                                      // 0x0028(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BackpackGlobalMgr");
		return pStaticClass;
	}

};


// Class Gameplay.BlueprintableDataAsset
// 0x0000 (0x0030 - 0x0030)
class UBlueprintableDataAsset : public UDataAsset
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.BlueprintableDataAsset");
		return pStaticClass;
	}

};


// Class Gameplay.ClientMsgReporter
// 0x0038 (0x0160 - 0x0128)
class UClientMsgReporter : public UActorComponent
{
public:
	int                                                MaxMsgCount;                                              // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxReportMsgBytes;                                        // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class AUAEPlayerController*                        Controller;                                               // 0x0130(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0138(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ClientMsgReporter");
		return pStaticClass;
	}


	void ReportMsgToServer(const struct FString& InControlMsg);
	void ReportFileToServer(const struct FString& FilePath, const struct FString& InControlMsg);
	void ReportDumpFiles(TArray<struct FString> FilePaths);
	void ReportDeathPlaybackFile(const struct FString& FilePath);
	struct FString GetExtraReportMsg(const struct FString& InControlMsg);
	struct FString GetExtraClientMsg();
	void AddClientMsgToReport(const struct FString& InMsg);
};


// Class Gameplay.CommonBackpackFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UCommonBackpackFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.CommonBackpackFunctionLibrary");
		return pStaticClass;
	}


	static void UseItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	static void ShowGenerateItemCDUI(float LastUseTime, float TotleCD, bool bShowInBackpack, bool bShowInGrenadeList, TArray<struct FBattleItemAdditionalData>* AdditionalData);
	static bool IsItemExpired(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID);
	static bool IsItemCanUse(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID);
	static TArray<struct FItemDefineID> GetItemsByItemID(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID);
	static int GetItemCountByDefineID(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID);
	static int GetItemCount(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID);
	static TScriptInterface<class UItemInterface> GetItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID);
	static float GetElapsedTimeForItemTimelimit(class AUAEGameState* GameState);
	static TArray<TScriptInterface<class UItemInterface>> GetAllItems(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface);
	static void DisuseItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason);
	static bool DeleteItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID, int Count);
	static bool ContainsItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, const struct FItemDefineID& DefineID);
	static bool ConsumeItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID, int Count);
	static struct FItemDefineID AddServerItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID, int Count, int ValidHours, int Reason, EGenerateItemReason GenerateReason, int ValidateConfigId);
	static struct FItemDefineID AddItem(const TScriptInterface<class UGetCommonBackpackInterface>& GetCommonBackpackInterface, int TypeSpecificID, int Count, EGenerateItemReason GenerateReason, int ValidateConfigId);
};


// Class Gameplay.CommonEquipmentItemInterface
// 0x0000 (0x0028 - 0x0028)
class UCommonEquipmentItemInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.CommonEquipmentItemInterface");
		return pStaticClass;
	}


	bool HandleUnEquip(const struct FName& OldSlotName);
	bool HandleEquip(const struct FName& TargetSlotName);
};


// Class Gameplay.CompanionSpotSceneComponent
// 0x0000 (0x0300 - 0x0300)
class UCompanionSpotSceneComponent : public UItemSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.CompanionSpotSceneComponent");
		return pStaticClass;
	}


	struct FRotator GetCompanionWorldRotation();
	struct FVector GetCompanionWorldLocation();
};


// Class Gameplay.ComponentPoolActor
// 0x0050 (0x0620 - 0x05D0)
class AComponentPoolActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x05D0(0x0048) MISSED OFFSET
	int                                                PoolCount;                                                // 0x0618(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x061C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ComponentPoolActor");
		return pStaticClass;
	}


	void InitPoolActor(int InPoolCount);
	class USceneComponent* GetFromPool(class UClass* InClass, class AActor* InNewOuter, bool* IsNewOne);
	bool AddToPool(class USceneComponent* InComponent);
};


// Class Gameplay.ConfigInterface
// 0x0000 (0x0028 - 0x0028)
class UConfigInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ConfigInterface");
		return pStaticClass;
	}

};


// Class Gameplay.CustomAlignTimeComponent
// 0x0050 (0x0178 - 0x0128)
class UCustomAlignTimeComponent : public UActorComponent
{
public:
	float                                              KeepTickTime;                                             // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                AutoTick;                                                 // 0x012C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              EndTickTime;                                              // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x44];                                      // 0x0134(0x0044) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.CustomAlignTimeComponent");
		return pStaticClass;
	}


	static float ServerWorldTime(class UObject* WorldContextObject);
	void ResponseAlignTime(double Req_ClientPlatformTime, double Res_ServerPlatformTime1, double Res_ServerPlatformTime2, double ServerWorldTimeDelta);
	void Reset();
	void RequestAlignTime(double Req_ClientPlatformTime);
	double GetServerWorldTime();
	void EnableAutoTick(bool Enable);
};


// Class Gameplay.CustomStaticMeshComponent
// 0x0010 (0x09C0 - 0x09B0)
class UCustomStaticMeshComponent : public UStaticMeshComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x09B0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.CustomStaticMeshComponent");
		return pStaticClass;
	}

};


// Class Gameplay.DSTestComponent
// 0x0020 (0x0148 - 0x0128)
class UDSTestComponent : public UActorComponent
{
public:
	class AUAEGameMode*                                GameMode;                                                 // 0x0128(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0130(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.DSTestComponent");
		return pStaticClass;
	}


	void SpawnPlayer(int Count);
};


// Class Gameplay.ItemSpotSceneComponent
// 0x0080 (0x0390 - 0x0310)
class UItemSpotSceneComponent : public USpotSceneComponent
{
public:
	TArray<struct FItemGenerateSpawnClass>             AllItems;                                                 // 0x0310(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0320(0x0004) MISSED OFFSET
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // 0x0324(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0325(0x0003) MISSED OFFSET
	class UItemGeneratorComponent*                     ItemGenerator;                                            // 0x0328(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UGroupSpotSceneComponent*                    GroupSpotSceneComponent;                                  // 0x0330(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<struct FString, int>                          CacheItemValeCategory;                                    // 0x0338(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0388(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemSpotSceneComponent");
		return pStaticClass;
	}


	void SetSpotProperty(int CompositionID, TEnumAsByte<ESpotGroupType> GroupType, class UItemGeneratorComponent* Generator, const struct FSpotTypeProperty& Property, class UGroupSpotSceneComponent* Component, bool RepeatGenerateItem);
	void RepeatSpotProperty(const struct FSpotTypeProperty& Property);
	bool GenerateSpot();
	void GenerateItems(TArray<struct FItemGenerateSpawnClass>* AllItemClass);
	void DoPickUp(const struct FString& ItemValue, const struct FString& ItemCategory);
	int CountCacheItemValeCategory();
};


// Class Gameplay.DyItemSpotSceneComponent
// 0x0000 (0x0390 - 0x0390)
class UDyItemSpotSceneComponent : public UItemSpotSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.DyItemSpotSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.ItemGroupSpotSceneComponent
// 0x0040 (0x0350 - 0x0310)
class UItemGroupSpotSceneComponent : public UGroupSpotSceneComponent
{
public:
	class UItemGeneratorComponent*                     ItemGenerator;                                            // 0x0310(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UItemSpotSceneComponent*>             SpotsCacheCur;                                            // 0x0318(0x0010) (ExportObject, ZeroConstructor)
	TArray<class UItemSpotSceneComponent*>             SpotsCacheAll;                                            // 0x0328(0x0010) (ExportObject, ZeroConstructor)
	TEnumAsByte<ERegionType>                           RegionType;                                               // 0x0338(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0339(0x0017) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemGroupSpotSceneComponent");
		return pStaticClass;
	}


	void SetGroupProperty(class UItemGeneratorComponent* Generator, const struct FSpotGroupProperty& Property);
	void RepeatSpots();
	void RepeatSingleSpot(class UItemSpotSceneComponent* Spot);
	void RegisterSpotsToGenerator();
	void RandomSpotByType(TEnumAsByte<ESpotType> SpotType, const struct FSpotTypeProperty& Property, TArray<class UItemSpotSceneComponent*>* AllSpots);
	void RandomSingleSpot(const struct FSpotTypeProperty& Property, TArray<class UItemSpotSceneComponent*>* Spots);
	float RandomRepeatGenerateItemCD(const struct FSpotGroupProperty& GroupProperty);
};


// Class Gameplay.DynamicItemGroupSceneComponent
// 0x0000 (0x0350 - 0x0350)
class UDynamicItemGroupSceneComponent : public UItemGroupSpotSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.DynamicItemGroupSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.VehicleGroupSpotSceneComponent
// 0x0000 (0x0350 - 0x0350)
class UVehicleGroupSpotSceneComponent : public UItemGroupSpotSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleGroupSpotSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.DyVehicleGroupSpotSceneComponent
// 0x0000 (0x0350 - 0x0350)
class UDyVehicleGroupSpotSceneComponent : public UVehicleGroupSpotSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.DyVehicleGroupSpotSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.VehicleSpotSceneComponent
// 0x0040 (0x0350 - 0x0310)
class UVehicleSpotSceneComponent : public USpotSceneComponent
{
public:
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // 0x0310(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ERegionType>                           RegionType;                                               // 0x0311(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasGenerateSpot;                                         // 0x0312(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bRandomRotation;                                          // 0x0313(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRotationMin;                                        // 0x0314(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRotationMax;                                        // 0x0318(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x031C(0x0004) MISSED OFFSET
	struct FVehicleGenerateRandomInfo                  SpotRandomInfo;                                           // 0x0320(0x0028)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0348(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleSpotSceneComponent");
		return pStaticClass;
	}


	void SetSpotRandomInfo(struct FVehicleGenerateRandomInfo* RandomInfo);
	bool GenerateSpot();
};


// Class Gameplay.DyVehicleSpotSceneComponent
// 0x0000 (0x0350 - 0x0350)
class UDyVehicleSpotSceneComponent : public UVehicleSpotSceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.DyVehicleSpotSceneComponent");
		return pStaticClass;
	}

};


// Class Gameplay.GameModeStatisticsComponent
// 0x0000 (0x0128 - 0x0128)
class UGameModeStatisticsComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GameModeStatisticsComponent");
		return pStaticClass;
	}

};


// Class Gameplay.GeneratorActorAIInterface
// 0x0000 (0x0028 - 0x0028)
class UGeneratorActorAIInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GeneratorActorAIInterface");
		return pStaticClass;
	}


	void RegisterAIPickupPoint(const struct FVector& BuildingLoc, const struct FVector& SpotLoc, class AActor* PickUpActor);
};


// Class Gameplay.GeneratorActorInterface
// 0x0000 (0x0028 - 0x0028)
class UGeneratorActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GeneratorActorInterface");
		return pStaticClass;
	}


	void SetupPickUpGenerationDetail(const struct FPickUpGenerationDetail& InPickUpGenerationDetail);
	void SetExtendData(const struct FString& Key, int Value);
	void InitDataNew(int ItemCount, const struct FString& Value, const struct FString& Category, bool RepeatGenerateItem, int SpotDataIndex);
	void InitData(int ItemCount, int SpotIndex, class UObject* TriggerActionHost, bool IsDropLifeTime, float DropLifeTime);
	int GetItemSpecificId();
};


// Class Gameplay.GeneratorVehicleInterface
// 0x0000 (0x0028 - 0x0028)
class UGeneratorVehicleInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GeneratorVehicleInterface");
		return pStaticClass;
	}


	void SetVehcileCreateType(int Type);
	void SetSafeSpawnNew(bool ab_IsSafeSpawnNew);
	void SetSafeSpawn(bool ab_IsSafeSpawn);
	void InitVehicle(int FuelPercent, bool bEngineOn, bool bInHouse, bool SpawnByRegonActive);
	void GetWheelLocation(TArray<struct FVector>* arrWheelLocation, float* fWheelRadius);
	int GetVehicleSpecificID();
	struct FString GetVehicleDisplayName();
};


// Class Gameplay.GlobalConfigActor
// 0x0010 (0x05E0 - 0x05D0)
class AGlobalConfigActor : public AActor
{
public:
	bool                                               bInitComponents;                                          // 0x05D0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x05D1(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GlobalConfigActor");
		return pStaticClass;
	}


	void Init();
};


// Class Gameplay.GMComponentManager
// 0x0088 (0x00B0 - 0x0028)
class UGMComponentManager : public UObject
{
public:
	TMap<ESubSystemType, class UActorComponent*>       Components;                                               // 0x0028(0x0050) (ExportObject, ZeroConstructor)
	TWeakObjectPtr<class UObject>                      OwnerGameMode;                                            // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UGMSubSystemBase*>                    ComponentConfigs;                                         // 0x0080(0x0010) (Edit, ExportObject, ZeroConstructor)
	TArray<class UGMSubSystemBase*>                    GenericComponentConfigs;                                  // 0x0090(0x0010) (ExportObject, ZeroConstructor)
	TArray<struct FName>                               StatCallFunctionNameUniq;                                 // 0x00A0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GMComponentManager");
		return pStaticClass;
	}


	static class UGMComponentManager* GetInstance();
};


// Class Gameplay.GMDataManager
// 0x0020 (0x0048 - 0x0028)
class UGMDataManager : public UObject
{
public:
	TArray<class UGMDataSource*>                       DataSources;                                              // 0x0028(0x0010) (Edit, ExportObject, ZeroConstructor)
	TArray<class UGMDataSource*>                       GenericDataSources;                                       // 0x0038(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GMDataManager");
		return pStaticClass;
	}

};


// Class Gameplay.GMDataSource_SyncGameInfo
// 0x0180 (0x01B0 - 0x0030)
class UGMDataSource_SyncGameInfo : public UGMDataSource
{
public:
	TArray<struct FIDIPDynamicBlock>                   IDIPDynamicBlocks;                                        // 0x0030(0x0010) (ZeroConstructor)
	TArray<struct FDynamicTriggerConfig>               DynamicTriggerConfigs;                                    // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     AIDataAssetClassPath;                                     // 0x0050(0x0010) (ZeroConstructor)
	TArray<struct FIDIP_LevelDirectorTriggerConfig>    IDIP_LevelDirectorTriggerConfigs;                         // 0x0060(0x0010) (ZeroConstructor)
	int                                                AsianGameTrackPathID;                                     // 0x0070(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FString                                     ItemClassPath;                                            // 0x0078(0x0010) (ZeroConstructor)
	struct FString                                     ItemTableName;                                            // 0x0088(0x0010) (ZeroConstructor)
	struct FString                                     ItemTypeParam;                                            // 0x0098(0x0010) (ZeroConstructor)
	struct FString                                     ItemSubTypeParam;                                         // 0x00A8(0x0010) (ZeroConstructor)
	struct FString                                     VehicleClassPath;                                         // 0x00B8(0x0010) (ZeroConstructor)
	struct FString                                     VehicleTableName;                                         // 0x00C8(0x0010) (ZeroConstructor)
	struct FString                                     VehicleTypeParam;                                         // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     VehicleSubTypeParam;                                      // 0x00E8(0x0010) (ZeroConstructor)
	struct FString                                     PickupBoxConfigClassPath;                                 // 0x00F8(0x0010) (ZeroConstructor)
	struct FString                                     PickupBoxConfigDataTableName;                             // 0x0108(0x0010) (ZeroConstructor)
	struct FString                                     WeatherName;                                              // 0x0118(0x0010) (ZeroConstructor)
	int                                                CurrentTime;                                              // 0x0128(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                AirdropId;                                                // 0x012C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MapId;                                                    // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0134(0x0004) MISSED OFFSET
	uint64_t                                           GameID;                                                   // 0x0138(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FIDIPDynamicBlock>                   IDIPDynamicBlocks_Save;                                   // 0x0140(0x0010) (ZeroConstructor)
	TArray<struct FIDIP_LevelDirectorTriggerConfig>    IDIP_LevelDirectorTriggerConfigs_Save;                    // 0x0150(0x0010) (ZeroConstructor)
	TMap<int, struct FIDIP_ItemAttributeValue>         IDIP_ItemAttributeValue;                                  // 0x0160(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GMDataSource_SyncGameInfo");
		return pStaticClass;
	}


	struct FString SaveDSGameInfoToLocal(const struct FString& GameModeName);
	bool IsAsianGameTrackPathIdValid();
};


// Class Gameplay.GMSubSystemBase
// 0x0020 (0x0048 - 0x0028)
class UGMSubSystemBase : public UObject
{
public:
	ESubSystemType                                     SubSystemId;                                              // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	class UClass*                                      SubSystemClass;                                           // 0x0030(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FDynamicCompConfig>                  DynamicComponents;                                        // 0x0038(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.GMSubSystemBase");
		return pStaticClass;
	}

};


// Class Gameplay.ItemConfigActorComponent
// 0x0060 (0x0188 - 0x0128)
class UItemConfigActorComponent : public UActorComponent
{
public:
	TArray<struct FItemSpawnData>                      ItemSpawnDatas;                                           // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<int, struct FGroupTypeSceneComponents>        AllSpotGroups;                                            // 0x0138(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemConfigActorComponent");
		return pStaticClass;
	}


	void RegisterGroupSceneComponent(int GroupType, class USceneComponent* GroupSceneComponent);
	TArray<struct FItemSpawnClass> RandomItemSpawnClass(const struct FString& ItemValue, const struct FString& ItemCategory);
	TArray<class USceneComponent*> RandomGroupSceneComponents(int GroupType, int Persent);
	class USceneComponent* RandomGroupSceneComponent(TArray<class USceneComponent*> AllGroups);
	class UClass* LoadActorClass(const struct FString& Path);
	TArray<struct FItemSpawnClass> GetItemSpawnClass(const struct FItemSpawnData& Data);
};


// Class Gameplay.ItemGenerateInterface
// 0x0000 (0x0028 - 0x0028)
class UItemGenerateInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemGenerateInterface");
		return pStaticClass;
	}

};


// Class Gameplay.ItemGeneratorComponent
// 0x04E8 (0x07E8 - 0x0300)
class UItemGeneratorComponent : public UBaseGeneratorComponent
{
public:
	struct FString                                     MilitaryBoxSpotFilePath;                                  // 0x0300(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0310(0x0010) MISSED OFFSET
	struct FVector                                     ItemGenerateOffset;                                       // 0x0320(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	bool                                               bUseCookedSpreadPoint;                                    // 0x032C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESpotGroupType>                        BornIslandGroupType;                                      // 0x032D(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bStatisticsValid;                                         // 0x032E(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x032F(0x0001) MISSED OFFSET
	struct FItemGenerateStatisticsData                 ItemStatisticsData;                                       // 0x0330(0x0100)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0430(0x0008) MISSED OFFSET
	TArray<struct FSpotGroupProperty>                  SpotGroupPropertys;                                       // 0x0438(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               UseSpotGroupPropertysEx;                                  // 0x0448(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               UseAreaID;                                                // 0x0449(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x044A(0x0006) MISSED OFFSET
	TArray<struct FString>                             AreaIDList;                                               // 0x0450(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FSpotGroupProperty>                  SpotGroupPropertysEx;                                     // 0x0460(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<TEnumAsByte<ESpotGroupType>, struct FSpotGroupProperty> SpotGroupPropertysDic;                                    // 0x0470(0x0050) (ZeroConstructor)
	struct FSpotGroupProperty                          DefaultSpotGroupProperty;                                 // 0x04C0(0x0018)
	class UCurveFloat*                                 SpotRateCurve;                                            // 0x04D8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 ItemRateCurve;                                            // 0x04E0(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, float>                        CategoryRates;                                            // 0x04E8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, float>                        HistroyCategoryRates;                                     // 0x0538(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FItemGenerateSpawnDataArray> ItemGenerateSpawnDatas;                                   // 0x0588(0x0050) (ZeroConstructor)
	TArray<class AActor*>                              BornIslandItems;                                          // 0x05D8(0x0010) (ZeroConstructor)
	TArray<class UItemGroupSpotSceneComponent*>        AllValidGroups;                                           // 0x05E8(0x0010) (ExportObject, ZeroConstructor)
	bool                                               bIsGenerateBornIslandItems;                               // 0x05F8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsGenerateMainlandItems;                                 // 0x05F9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x05FA(0x0006) MISSED OFFSET
	struct FDateTime                                   GenerateBornIslandTime;                                   // 0x0600(0x0008)
	struct FDateTime                                   GenerateMainlandTime;                                     // 0x0608(0x0008)
	TMap<struct FString, int>                          ItemTypeParam;                                            // 0x0610(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, int>                          ItemSubTypeParam;                                         // 0x0660(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              DelayGenerateTime;                                        // 0x06B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x54];                                      // 0x06B4(0x0054) MISSED OFFSET
	TArray<struct FItemGenerateSpawnClass>             AllItemSpotDataToTick;                                    // 0x0708(0x0010) (ZeroConstructor)
	TArray<struct FItemGenerateSpawnClass>             AllItemSpotDataToTickFixInfo;                             // 0x0718(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData06[0xBC];                                      // 0x0728(0x00BC) MISSED OFFSET
	int                                                TotalGeneratedPickup;                                     // 0x07E4(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemGeneratorComponent");
		return pStaticClass;
	}


	void WriteItemClassStatisticsDatas();
	void WriteGroupStatisticsDatas();
	void WriteBuildingStatisticsDatas();
	void WriteAllStatisticsDatasToLog();
	void WriteAllStatisticsDatas();
	void SetCatetoryRateConfig(float Scale, TMap<struct FString, float>* Rates);
	void SetCatetoryRate(TMap<struct FString, float> Rates);
	void RegisterItemGenerateSpawnData(const struct FItemGenerateSpawnData& Data);
	void RegisterBornIslandItem(class AActor* Item);
	class UItemGroupSpotSceneComponent* RandomSingleGroup(const struct FSpotGroupProperty& GroupProperty, TArray<class UGroupSpotSceneComponent*>* Groups);
	struct FItemGenerateSpawnData RandomItemGenerateSpawnData(TArray<struct FItemGenerateSpawnData>* Items);
	void RandomGroupsByType(const struct FSpotGroupProperty& GroupProperty);
	void RandomGroups();
	void RandomBornIslandGroups();
	void LoadItemGenerateTable();
	bool IsCatetoryEnabled();
	void InitItemGenerator(struct FString* InItemTableName, TMap<struct FString, int>* InItemTypeParam, TMap<struct FString, int>* InItemSubTypeParam);
	void InitialMilitaryBoxSpot();
	void InitCatetorysEx();
	void InitCatetorys();
	struct FSpotGroupProperty GetSpotGroupPropertyByGroupType(TEnumAsByte<ESpotGroupType> SpotGroupType);
	void GetSimpleBoxSpotDateInSphereRange(const struct FVector& SpherePoint, float R, TArray<struct FBoxSpotSimpleDate>* Spots);
	bool GetRandomItemClassArray(bool RepeatGenerateItem, struct FString* Value, struct FString* Category, TArray<struct FItemGenerateSpawnClass>* Results);
	int GetItemTypeParamValueByName(const struct FString& Name);
	int GetItemSubTypeParamValueByName(const struct FString& Name);
	float GetHistroyCatetoryRate(const struct FString& Catetory);
	float GetCatetoryRate(const struct FString& Catetory);
	void GenerateSpotOnTick(float DeltaTime);
	void DeleteValidGroups();
	void DeleteBornIslandItems();
};


// Class Gameplay.ItemGeneratorBySingleClass
// 0x00F0 (0x08D8 - 0x07E8)
class UItemGeneratorBySingleClass : public UItemGeneratorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x07E8(0x0008) MISSED OFFSET
	struct FItemGenerateSpawnClass                     ItemGenerateSpawnClass;                                   // 0x07F0(0x00C0) (Edit, BlueprintVisible)
	TArray<struct FString>                             ExcludeMapName;                                           // 0x08B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                SingleItemDistance;                                       // 0x08C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PreLoadedMapCount;                                        // 0x08C4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ExcludeLocation;                                          // 0x08C8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                ExcludeRadius;                                            // 0x08D4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemGeneratorBySingleClass");
		return pStaticClass;
	}


	void GenerateSpotOnTick(float DeltaTime);
};


// Class Gameplay.ItemInstanceDataReplicateComponent
// 0x0000 (0x0128 - 0x0128)
class UItemInstanceDataReplicateComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ItemInstanceDataReplicateComponent");
		return pStaticClass;
	}


	void SetReplicateItems(TArray<struct FItemDefineID> RepItems);
};


// Class Gameplay.ReplicateModifiersComponent
// 0x0010 (0x0138 - 0x0128)
class UReplicateModifiersComponent : public UActorComponent
{
public:
	struct FNetReplicateModifiers                      NetReplicateModifiers;                                    // 0x0128(0x0010) (Net)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ReplicateModifiersComponent");
		return pStaticClass;
	}


	void ReplicateItemModifiers(TArray<struct FItemDefineID> RepItems);
	void OnRep_Modifiers();
};


// Class Gameplay.LTBackpackExtendFeature
// 0x0008 (0x0030 - 0x0028)
class ULTBackpackExtendFeature : public UObject
{
public:
	class UBackpackComponent*                          BackpackComp;                                             // 0x0028(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.LTBackpackExtendFeature");
		return pStaticClass;
	}


	bool UseItemGeneric(const struct FItemDefineID& DefineID, const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	bool PickupItemIntoBackpack(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool PickupItemIntelligenceIntoBackpack(const struct FItemDefineID& DefineID, const struct FBattleItemPickupInfo& PickupInfo, EBattleItemPickupReason Reason);
	bool InitBackpackExtendFeature(const TScriptInterface<class UItemContainerInterface>& ItemContainer);
	bool DisUseItemGeneric(const struct FItemDefineID& DefineID, EBattleItemDisuseReason Reason, EItemStoreArea InItemStoreArea);
};


// Class Gameplay.MapMarkObjectBase
// 0x0000 (0x0028 - 0x0028)
class UMapMarkObjectBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.MapMarkObjectBase");
		return pStaticClass;
	}

};


// Class Gameplay.MovementBaseBoxComponent
// 0x0000 (0x07E0 - 0x07E0)
class UMovementBaseBoxComponent : public UBoxComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.MovementBaseBoxComponent");
		return pStaticClass;
	}

};


// Class Gameplay.MultiInstanceManager
// 0x0070 (0x01C0 - 0x0150)
class UMultiInstanceManager : public UGameModeBaseComponent
{
public:
	struct FScriptMulticastDelegate                    OnInstanceAddedDelegate;                                  // 0x0150(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnInstanceDataReceivedDelegate;                           // 0x0160(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnInstanceRemovedDelegate;                                // 0x0170(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerRegisteredDelegate;                               // 0x0180(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerUnregisteredDelegate;                             // 0x0190(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FInstanceBaseInfo>                   InstanceInfos;                                            // 0x01A0(0x0010) (ZeroConstructor, Transient)
	TArray<struct FInstancePlayerInfo>                 PlayerInfos;                                              // 0x01B0(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.MultiInstanceManager");
		return pStaticClass;
	}


	void UnregisterPlayer(uint64_t InstanceID, uint64_t UID);
	void RemoveInstance(uint64_t InstanceID, const struct FString& Reason);
	void RegisterPlayer(uint64_t InstanceID, uint64_t UID, const struct FInstancePlayerInfo& PlayerInfo);
	void ReceiveInstanceData(uint64_t InstanceID, class UInstanceBaseConfig* Config);
	void OnPlayerUnregisteredDelegate__DelegateSignature(uint64_t InstanceID, uint64_t UID);
	void OnPlayerRegisteredDelegate__DelegateSignature(uint64_t InstanceID, uint64_t UID);
	void OnInstanceRemovedDelegate__DelegateSignature(uint64_t InstanceID);
	void OnInstanceDataReceivedDelegate__DelegateSignature(uint64_t InstanceID, class UInstanceBaseConfig* Config);
	void OnInstanceAddedDelegate__DelegateSignature(uint64_t InstanceID);
	bool HasPlayer(uint64_t UID, uint64_t InstanceID);
	bool HasInstance(uint64_t InstanceID);
	TArray<struct FInstancePlayerInfo> GetPlayerInfos();
	struct FInstancePlayerInfo GetPlayerInfo(uint64_t UID);
	TArray<struct FInstanceBaseInfo> GetInstanceInfos();
	struct FInstanceBaseInfo GetInstanceInfo(uint64_t InstanceID);
	void AddInstance(uint64_t InstanceID, const struct FInstanceBaseInfo& InstanceInfo);
};


// Class Gameplay.ParallelLevelManager
// 0x0008 (0x0030 - 0x0028)
class UParallelLevelManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ParallelLevelManager");
		return pStaticClass;
	}


	void OnUnLoadStreamLevelCompleted();
	void OnLoadStreamLevelCompleted();
};


// Class Gameplay.ParallelWorldDefaultGameMode
// 0x0000 (0x2D30 - 0x2D30)
class AParallelWorldDefaultGameMode : public AUAEGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ParallelWorldDefaultGameMode");
		return pStaticClass;
	}

};


// Class Gameplay.PhysicsInteractionInterface
// 0x0000 (0x0028 - 0x0028)
class UPhysicsInteractionInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.PhysicsInteractionInterface");
		return pStaticClass;
	}


	void AddImpulseAtLocation(const struct FVector& Impulse, const struct FVector& Location, const struct FName& BoneName);
	void AddImpulse(const struct FVector& Impulse, const struct FName& BoneName, bool bVelChange);
	void AddForceAtLocation(const struct FVector& Force, const struct FVector& Location, const struct FName& BoneName);
	void AddForce(const struct FVector& Force, const struct FName& BoneName, bool bAccelChange);
};


// Class Gameplay.PushingCharacterComponent
// 0x0098 (0x01C0 - 0x0128)
class UPushingCharacterComponent : public UActorComponent
{
public:
	int                                                TestPushingCharacterIndex;                                // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsOpenTickDependency;                                    // 0x012C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ERoleFrontAxis                                     RoleFrontAxis;                                            // 0x012D(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPushInMovingCharacter;                                 // 0x012E(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bMoveActorRotationFollowMoveDir;                          // 0x012F(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<TEnumAsByte<ECollisionChannel>>             PushCharacterChannels;                                    // 0x0130(0x0010) (Edit, ZeroConstructor)
	TEnumAsByte<EPushingCharacterShapeFlag>            PushCharacterShapeType;                                   // 0x0140(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0141(0x0007) MISSED OFFSET
	struct FName                                       PushCharacterComponentMatchTag;                           // 0x0148(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PushActorSpeed;                                           // 0x0150(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PushActorUpSpeed;                                         // 0x0154(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     CurPos;                                                   // 0x0158(0x000C) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     LastPos;                                                  // 0x0164(0x000C) (Edit, EditConst, IsPlainOldData)
	struct FVector                                     BoxExtent;                                                // 0x0170(0x000C) (Edit, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x017C(0x0004) MISSED OFFSET
	class USceneComponent*                             MoveScene;                                                // 0x0180(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData02[0x38];                                      // 0x0188(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.PushingCharacterComponent");
		return pStaticClass;
	}


	void SetMoveSceneAndShape(class USceneComponent* InMoveScene, class UShapeComponent* InShape);
	struct FString GetToString();
};


// Class Gameplay.RacingCheckPoint
// 0x0110 (0x06E0 - 0x05D0)
class ARacingCheckPoint : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TMap<uint32_t, class AController*>                 ObserveControllers;                                       // 0x05D8(0x0050) (ZeroConstructor)
	struct FName                                       TrackTag;                                                 // 0x0628(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FCheckPointArea                             CheckPointArea;                                           // 0x0630(0x000C) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly)
	unsigned char                                      UnknownData01[0x4];                                       // 0x063C(0x0004) MISSED OFFSET
	TArray<class ARacingCheckPoint*>                   NextCheckPoints;                                          // 0x0640(0x0010) (Edit, ZeroConstructor)
	class ARacingCheckPoint*                           PrevCheckPoint;                                           // 0x0650(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x88];                                      // 0x0658(0x0088) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RacingCheckPoint");
		return pStaticClass;
	}

};


// Class Gameplay.RacingCheckPointVis
// 0x0000 (0x07B0 - 0x07B0)
class URacingCheckPointVis : public UPrimitiveComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RacingCheckPointVis");
		return pStaticClass;
	}

};


// Class Gameplay.RacingTrackVis
// 0x0000 (0x07B0 - 0x07B0)
class URacingTrackVis : public UPrimitiveComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RacingTrackVis");
		return pStaticClass;
	}

};


// Class Gameplay.ReflectionFuncUtils
// 0x0000 (0x0028 - 0x0028)
class UReflectionFuncUtils : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ReflectionFuncUtils");
		return pStaticClass;
	}

};


// Class Gameplay.RegionalMapObjectBase
// 0x0000 (0x0028 - 0x0028)
class URegionalMapObjectBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RegionalMapObjectBase");
		return pStaticClass;
	}

};


// Class Gameplay.RelativeMoveActorInterface
// 0x0000 (0x0028 - 0x0028)
class URelativeMoveActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMoveActorInterface");
		return pStaticClass;
	}


	bool RelativeUpdateBasedMovement(float DeltaTime);
	void RelativeForceUpdateBaseTickDependency();
};


// Class Gameplay.RelativeMoveGlobalMethods
// 0x0000 (0x0028 - 0x0028)
class URelativeMoveGlobalMethods : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMoveGlobalMethods");
		return pStaticClass;
	}


	static void RemoveTickDependencyOnRelativeMoveActor(class UObject* NeedRelativeMoveActor, class USceneComponent* OldBase);
	static void AddTickDependencyOnRelativeMoveActor(class UObject* NeedRelativeMoveActor, class USceneComponent* NewBase);
};


// Class Gameplay.RelativeMoveMgrComponent
// 0x00E0 (0x0208 - 0x0128)
class URelativeMoveMgrComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x40];                                      // 0x0128(0x0040) MISSED OFFSET
	struct FRelativeMoveMgrPostPhysicsTickFunction     PostPhysicsTickFunction;                                  // 0x0168(0x0060)
	TArray<struct FBox>                                MovementBaseBoxes;                                        // 0x01C8(0x0010) (Edit, ZeroConstructor)
	bool                                               bKeepBaseEnable;                                          // 0x01D8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x01D9(0x0003) MISSED OFFSET
	int                                                TestRelativeMoveIndex;                                    // 0x01DC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsOpenTickDependency;                                    // 0x01E0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x27];                                      // 0x01E1(0x0027) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMoveMgrComponent");
		return pStaticClass;
	}


	void UpdateCharacterBasedMovement(float DeltaTime);
	void UpdateBaseTickDependency();
	void UnregisterRelativeMoveActor(class UObject* RelativeMoveActor);
	void UnregisterCharacter(class ACharacter* Character);
	bool ShouldKeepBase();
	bool SetPostPhysicsTickEnabled(bool bEnabled);
	void SetPostPhysicsComponentTickEnabled(bool bEnabled);
	void RegisterRelativeMoveActor(class UObject* RelativeMoveActor);
	void RegisterCharacter(class ACharacter* Character);
	void OnRespawned(bool bFromPersistentPool);
	void OnRecycled(bool bToPersistentPool);
	bool KeepBaseEnabled();
	TArray<class ACharacter*> GetRelativeMoveCharacters();
	TArray<class UObject*> GetRelativeMoveActors();
	void CheckIsOpenComponentTickEnabled();
};


// Class Gameplay.RelativeMoveMgrInterface
// 0x0000 (0x0028 - 0x0028)
class URelativeMoveMgrInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMoveMgrInterface");
		return pStaticClass;
	}

};


// Class Gameplay.RelativeMovePostPhysicsTickFuncInterface
// 0x0000 (0x0028 - 0x0028)
class URelativeMovePostPhysicsTickFuncInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMovePostPhysicsTickFuncInterface");
		return pStaticClass;
	}

};


// Class Gameplay.RelativeMoveTagAutoAddComponent
// 0x0000 (0x0128 - 0x0128)
class URelativeMoveTagAutoAddComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.RelativeMoveTagAutoAddComponent");
		return pStaticClass;
	}

};


// Class Gameplay.ScriptGameplayStatics
// 0x0000 (0x0028 - 0x0028)
class UScriptGameplayStatics : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ScriptGameplayStatics");
		return pStaticClass;
	}


	static TArray<struct FSimpleItemData> UGCGetAllItemData(class UBackpackComponent* BackpackComp);
	static class AActor* SpawnActorByTrans(class UObject* WorldContextObject, class UClass* ActorClass, const struct FTransform& Trans, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, class UObject* LevelContextObject, bool bUseDeferedSpawn);
	static class AActor* SpawnActorByLocationAndRotator(class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& Location, const struct FRotator& Rotation, class AActor* Owner);
	static class AActor* SpawnActor(class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& Location, const struct FRotator& Rotation, const struct FVector& Scale3D, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, class UObject* LevelContextObject);
	static class UObject* NewObject(class UObject* Outer, class UClass* Class, const struct FName& Name, int Flags, class UObject* Template, bool bCopyTransientsFromClassDefaults);
	static bool ModifyItemAttributeValueByIDIPWithRefLua(class UObject* WorldContextObject, class UObject* AssetObject, int ID, const struct FString& VariableName, class UObject* RepObj);
	static bool ModifyItemAttributeValueByIDIPLua(class UObject* ItemObject, int ID, const struct FString& VariableName, class UObject* RepObj);
	static bool ModifyItemAttributeValueByIDIP(class UObject* Itembject, int ID, const struct FString& VariableName);
	static void LogFatal(const struct FString& ErrMsg);
	static bool IsWindowOB();
	static bool IsTargetVisibility(class AActor* SrcActor, class AActor* DstActor, float TraceZOffset, bool doReturnCheck);
	static float GetWorldTimeSeconds(class UObject* WorldContextObject);
	static class UPackage* GetTransientPackage();
	static uint32_t GetRandomAIPlayerKey();
	static class APlayerState* GetPlayStateByUID(class UObject* WorldContextObject, uint64_t UID);
	static class APlayerState* GetPlayerStateByPlayerKey(class UObject* WorldContextObject, uint32_t PlayerKey);
	static class APawn* GetPlayerPawnByPlayerKey(class UObject* WorldContextObject, uint32_t PlayerKey);
	static struct FGameModePlayerParams GetPlayerParams(class UObject* WorldContextObject, uint32_t PlayerKey, const struct FName& PlayerType);
	static TArray<class APlayerController*> GetPlayerControllers(class UObject* WorldContextObject);
	static class AController* GetPlayerControllerByUID(class UObject* WorldContextObject, uint64_t UID, bool IncludeAI);
	static class AController* GetPlayerControllerByPlayerKey(class UObject* WorldContextObject, uint32_t PlayerKey, bool IncludeAI);
	static struct FPlayerBattleInfo GetPlayerBattleInfo(class UObject* WorldContextObject, uint32_t PlayerKey);
	static struct FPlayerAccountInfo GetPlayerAccountInfo(class UObject* WorldContextObject, uint32_t PlayerKey);
	static struct FString GetItemAttributeValueAsStringByIDIP(class UObject* Itembject, int ID, const struct FString& VariableName, const struct FString& OriginValue);
	static int GetItemAttributeValueAsIntByIDIP(class UObject* Itembject, int ID, const struct FString& VariableName, int OriginValue);
	static float GetItemAttributeValueAsFloatByIDIP(class UObject* Itembject, int ID, const struct FString& VariableName, float OriginValue);
	static bool GetItemAttributeValueAsBoolByIDIP(class UObject* Itembject, int ID, const struct FString& VariableName, bool OriginValue);
	static class APlayerController* GetFirstPlayerController(class UObject* WorldContextObject);
	static struct FString GetDateTimeString();
	static struct FString GetDateTimeFrameString();
	static class ACharacter* GetCharacterByUID(class UObject* WorldContextObject, uint64_t UID);
	static class ACharacter* GetCharacterByPlayerKey(class UObject* WorldContextObject, uint32_t PlayerKey);
	static TArray<class APawn*> GetAllPlayerPawn(class UObject* WorldContextObject);
	static TArray<class AActor*> GetActorsOfClass(class UObject* WorldContextObject, class UClass* ActorClass);
	static class UObject* FindObjectWithFullName(const struct FString& ObjectName);
	static class UObject* FindObject(const struct FString& ObjectName);
	static TArray<class UActorComponent*> FindComponents(class AActor* Actor, class UClass* ComponentClass);
	static class UActorComponent* FindComponent(class AActor* Actor, class UClass* ComponentClass);
	static class UClass* FindClassWithFullName(const struct FString& ClassName);
	static class UClass* FindClass(const struct FString& ClassName);
};


// Class Gameplay.ScriptHelperGameplay
// 0x0000 (0x0028 - 0x0028)
class UScriptHelperGameplay : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.ScriptHelperGameplay");
		return pStaticClass;
	}


	static void VerifyTablePath(const struct FString& TableName, struct FString* outGamePath, struct FString* outUGCGamePath);
	static int Save_LuaState();
	static int RepLazyProperty_LuaState();
	static void ReleaseCSVTableByName(const struct FString& TableName);
	static void ReleaseAllCSVTable();
	static int OnTableReleaseAll_LuaState();
	static int NativeBreakpoint_LuaState();
	static bool LoadFileToString(const struct FString& Filename, struct FString* Result);
	static int Load_LuaState();
	static int IsTableDataExist_LuaState();
	static bool IsPlayingReplay(class UObject* InWorldContext);
	static struct FString GetWorldName(class UObject* InWorldContext);
	static struct FString GetTablePathFromName(const struct FString& InTableName);
	static int GetTableDataField_LuaState();
	static int GetTableData_LuaState();
	static int GetTableCount(const struct FString& TableName);
	static int GetTable_LuaState();
	static int GetSwitchTableData_LuaState();
	static struct FString GetLuaRootDir();
	static struct FString GetBuildTime();
	static struct FString GetBuildInfo(const struct FString& InKey);
	static TArray<struct FString> FindFiles(const struct FString& Dir, const struct FString& FileExtension, bool bRecursive);
	static int DataTableToLua_LuaState();
	static bool ChangeSoftPathPropertyByName(class UObject* Obj, const struct FString& PropertyName, const struct FSoftObjectPath& SoftPathValue, struct FSoftObjectPath* outOriginValue);
	static bool ChangeObjectPropertyByName(class UObject* Obj, const struct FString& PropertyName, class UObject* ObjValue, class UObject** outOriginValue);
	static bool ChangeFloatPropertyByName(class UObject* Obj, const struct FString& PropertyName, float FloatValue, float* outOriginValue);
	static int CallLuaUnrealRPC_Unreliable_LuaState();
	static int CallLuaUnrealRPC_Multicast_Unreliable_LuaState();
	static int CallLuaUnrealRPC_Multicast_LuaState();
	static int CallLuaUnrealRPC_LuaState();
	static int CallLuaTraditionalRPC_LuaState();
};


// Class Gameplay.SpotGeneratorStruct
// 0x0000 (0x0028 - 0x0028)
class USpotGeneratorStruct : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.SpotGeneratorStruct");
		return pStaticClass;
	}

};


// Class Gameplay.SwitchDSDelegatesMgr
// 0x0080 (0x00A8 - 0x0028)
class USwitchDSDelegatesMgr : public UBlueprintFunctionLibrary
{
public:
	struct FScriptMulticastDelegate                    OnPlayerTryingSwitchOutDDelegate;                         // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchingOutDSDelegate;                           // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchedOutDSDelegate;                            // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchDSExitDelegate;                             // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchingInDSDelegate;                            // 0x0068(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchedInDSDelegate;                             // 0x0078(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchDSLoginDelegate;                            // 0x0088(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPlayerSwitchDSFailedDelegate;                           // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.SwitchDSDelegatesMgr");
		return pStaticClass;
	}


	static void ReleaseInstance();
	static class USwitchDSDelegatesMgr* GetInstance();
};


// Class Gameplay.TableManager
// 0x00F8 (0x0120 - 0x0028)
class UTableManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0xF8];                                      // 0x0028(0x00F8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.TableManager");
		return pStaticClass;
	}

};


// Class Gameplay.TriggerActionSpawnItemInterface
// 0x0000 (0x0028 - 0x0028)
class UTriggerActionSpawnItemInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.TriggerActionSpawnItemInterface");
		return pStaticClass;
	}

};


// Class Gameplay.UAEActorMap
// 0x0050 (0x0620 - 0x05D0)
class AUAEActorMap : public AInfo
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x05D0(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEActorMap");
		return pStaticClass;
	}

};


// Class Gameplay.UAEAdvertisementActor
// 0x0050 (0x0630 - 0x05E0)
class AUAEAdvertisementActor : public AStaticMeshActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E0(0x0008) MISSED OFFSET
	class UStaticMesh*                                 StaticMesh;                                               // 0x05E8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     StaticMeshPath;                                           // 0x05F0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	struct FString                                     PicUrl;                                                   // 0x0600(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	bool                                               bAdvertisementOnlyVisibleToObserver;                      // 0x0610(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0611(0x0007) MISSED OFFSET
	class UFrontendHUD*                                FrontendHUD;                                              // 0x0618(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0620(0x0004) MISSED OFFSET
	float                                              NetCullDistance;                                          // 0x0624(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	bool                                               NeedDestroyChildActorCom;                                 // 0x0628(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0629(0x0003) MISSED OFFSET
	int                                                ID;                                                       // 0x062C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEAdvertisementActor");
		return pStaticClass;
	}


	bool ShouldReplace();
	bool ShouldBeDisabled(int DisableAdvertisementCategories);
	void SetStaticMeshPath(const struct FString& InMeshPath);
	void SetScale(const struct FVector& InScale);
	void SetID(int ID);
	void SetHttpImage(const struct FString& InPicURL);
	void SetAdvertisementOnlyVisibleToObserver(bool bNewEnabled);
	void RequestHttpImage();
	void ReplaceTexture(class UTexture2D* Texture);
	void OnRequestImgSuccess(class UTexture2D* Texture, const struct FString& RequestedURL);
	void OnRep_PicURL();
	void OnRep_MeshPath();
	static int GetDisableAdvertisementCategories();
	void CheckVideoPathAndRequest(const struct FString& InPicURL);
};


// Class Gameplay.UAEChaParachuteAnimListComponent
// 0x0058 (0x0470 - 0x0418)
class UUAEChaParachuteAnimListComponent : public UUAECharAnimListCompBase
{
public:
	TArray<struct FCharParachuteAnimData>              CharParachuteAnimDataList;                                // 0x0418(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharParachuteMultiAnimData>         CharParachuteMultiAnimDataList;                           // 0x0428(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharParachuteQuadAnimData>          CharParachuteQuadAnimDataList;                            // 0x0438(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0448(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEChaParachuteAnimListComponent");
		return pStaticClass;
	}


	void ReleaseParachuteAnimAssets();
	void OnParachuteAnimAsyncLoadingFinished(const struct FString& AnimLoaded);
	void OnAnimListAsyncLoadingFinished();
	bool IsAnimAsyncLoading();
	bool HasAnimAsyncLoadingFinished();
	void HandleAsyncLoadingFinishedEvent();
	struct FString GetOwnerName();
	TEnumAsByte<ECharacterParachuteMultiAnimType> GetGenderCharacterParachuteMultiAnimType(TEnumAsByte<ECharacterParachuteMultiAnimType> InAnimType, int OwnerGender);
	TEnumAsByte<ECharacterParachuteAnimType> GetGenderCharacterParachuteAnimType(TEnumAsByte<ECharacterParachuteAnimType> InAnimType, int OwnerGender);
	class UAnimationAsset* GetCharacterParachuteQuadAnim(TEnumAsByte<EParachuteQuadAnimSeatType> SeatType, TEnumAsByte<ECharacterParachuteQuadAnimType> AnimType, int OwnerGender);
	class UAnimationAsset* GetCharacterParachuteMultiAnim(TEnumAsByte<ECharacterParachuteMultiAnimType> AnimType, int OwnerGender);
	class UAnimationAsset* GetCharacterParachuteAnim(TEnumAsByte<ECharacterParachuteAnimType> AnimType, int OwnerGender);
};


// Class Gameplay.UAECharacterAnimListComponent
// 0x03A0 (0x07B8 - 0x0418)
class UUAECharacterAnimListComponent : public UUAECharAnimListCompBase
{
public:
	TMap<int, struct FAnimListMapValueData>            AnimListEditMap;                                          // 0x0418(0x0050) (ZeroConstructor)
	struct FString                                     WarningTip;                                               // 0x0468(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<struct FCharacterMovementAnimData>          CharacterMovementAnimEditList;                            // 0x0478(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharacterMovementAnimData>          CharacterFPPAnimEditList;                                 // 0x0488(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharacterNewFPPAnimData>            CharacterNewFPPAnimEditList;                              // 0x0498(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	bool                                               bShowHiddenAnimListItem;                                  // 0x04A8(0x0001) (Edit, ZeroConstructor, Transient, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x04A9(0x0007) MISSED OFFSET
	TArray<struct FCharacterNewFPPAnimData>            CharacterNewFPPAnimEditList_Editor;                       // 0x04B0(0x0010) (Edit, ZeroConstructor, Transient, DisableEditOnInstance)
	TArray<struct FCharacterJumpAnimData>              CharacterJumpEditList;                                    // 0x04C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharacterJumpAnimData>              CharacterJumpEditListFPP;                                 // 0x04D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharacterJumpAnimData>              CharacterJumpEditListNewFPP;                              // 0x04E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharWeaponAnimData>                 CharWeaponEditList;                                       // 0x04F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharWeaponAnimData>                 CharWeaponEditListNewFPP;                                 // 0x0500(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	class UCurveFloat*                                 FallingIKCurve;                                           // 0x0510(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<struct FCharAnimModifyData>                 CharAnimModifyList;                                       // 0x0518(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharacterVehAnimModifyData>         CharVehAnimModifyList;                                    // 0x0528(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FDynamicLoadinigAnimData>            DynamicLoadinigAnimEditList;                              // 0x0538(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FDynamicLoadinigAnimData>            DynamicLoadinigAnimEditListFPP;                           // 0x0548(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FDynamicLoadinigAnimData>            DynamicLoadinigAnimEditList_NewFPP;                       // 0x0558(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharGameplayTagAnimData>            DynamicStateAnimEditList;                                 // 0x0568(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<ECharAnimAdditiveType, struct FAnimAdditiveData> AnimAdditiveTPPMap;                                       // 0x0578(0x0050) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<ECharAnimAdditiveType, struct FAnimAdditiveData> AnimAdditiveFPPMap;                                       // 0x05C8(0x0050) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	struct FWeaponSwayParams                           WeaponSwayParams;                                         // 0x0618(0x018C) (Edit, BlueprintVisible, DisableEditOnInstance)
	float                                              StandbyTimeOver;                                          // 0x07A4(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               EnableStandbyAnimOverride;                                // 0x07A8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               CurrentIsTPP;                                             // 0x07A9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               CurrentHoldShield;                                        // 0x07AA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x07AB(0x0001) MISSED OFFSET
	bool                                               bIsNoneLoadedAnimAsset;                                   // 0x07AC(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x07AD(0x0002) MISSED OFFSET
	bool                                               bShowAllAnimList;                                         // 0x07AF(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bAnimListVisibleChanged;                                  // 0x07B0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x07B1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharacterAnimListComponent");
		return pStaticClass;
	}


	void SetNeedRefresh(bool bNewNeedRefresh);
	void RemoveOneAnimToLayer_Weapon(class UAnimationAsset* RemovedAnimAsset, TEnumAsByte<EAnimLayerType> AnimLayer, TEnumAsByte<ECharWeaponAnimType> WeaponAnimType, TEnumAsByte<ECharacterPoseType> PoseType, TEnumAsByte<ECharaAnimListType> AnimListOverride);
	void RemoveOneAnimFromLayer(class UAnimationAsset* RemovedAnimAsset, TEnumAsByte<EAnimLayerType> AnimLayer, TEnumAsByte<ECharaAnimListType> ListType, TEnumAsByte<ECharacterAnimType> AnimType, TEnumAsByte<ECharacterPoseType> PoseType);
	void OnDynamicAnimAsyncLoadingFinished(const struct FDynamicLoadinigAnimAsynLoadParam& LoadPrarm, const struct FSoftObjectPath& TempPath);
	void OnAsyncLoadingFinished(const struct FAsyncLoadCharAnimParams& LoadingParam);
	bool IsNeedRefresh();
	bool IsAnimListMapEmpty();
	bool IsAnimInitialized();
	void InitDefaultDataForRuntimeCreate();
	void InitDefaultDataCallInEditor();
	void InitDefaultData();
	struct FWeaponSwayParams GetWeaponSwayParams();
	float GetStandbyTimeOver();
	bool GetEnableStandbyAnimOverride();
	class UAnimationAsset* GetCharWeaponAnim(TEnumAsByte<ECharWeaponAnimType> AnimType, TEnumAsByte<ECharacterPoseType> PoseType, TEnumAsByte<ECharaAnimListType> AnimListOverride);
	class UAnimationAsset* GetCharDynamicStateAnim(const struct FGameplayTag& DynamicState, TEnumAsByte<ECharacterPoseType> PoseType);
	TArray<struct FPlayerAnimData> GetCharacterJumpAnim_NewFPP(TEnumAsByte<ECharacterJumpType> JumpType);
	TArray<struct FPlayerAnimData> GetCharacterJumpAnim(TEnumAsByte<ECharacterJumpType> JumpType);
	class UAnimationAsset* GetCharacterAnim(TEnumAsByte<ECharacterNewFPPAnimType> AnimType, TEnumAsByte<ECharacterPoseType> PoseType, TEnumAsByte<ECharaAnimListType> AnimListOverride);
	void AnimModifyByMask(int MaskValue);
	void AddOneAnimToLayer_Weapon(class UAnimationAsset* NewAnimAsset, TEnumAsByte<EAnimLayerType> AnimLayer, TEnumAsByte<ECharWeaponAnimType> WeaponAnimType, TEnumAsByte<ECharacterPoseType> PoseType, TEnumAsByte<ECharaAnimListType> AnimListOverride);
	void AddOneAnimToLayer(class UAnimationAsset* NewAnimAsset, TEnumAsByte<EAnimLayerType> AnimLayer, TEnumAsByte<ECharaAnimListType> ListType, TEnumAsByte<ECharacterAnimType> AnimType, TEnumAsByte<ECharacterPoseType> PoseType);
};


// Class Gameplay.UAECharAdditionalWeaponAnimListComponent
// 0x0078 (0x0490 - 0x0418)
class UUAECharAdditionalWeaponAnimListComponent : public UUAECharAnimListCompBase
{
public:
	TArray<struct FCharAdditionalWeaponSwitchAnimData> CharacterAdditionalWeaponSwitchAnimEditList;              // 0x0418(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FCharAdditionalWeaponSwitchAnimData> CharacterAdditionalWeaponSwitchAnimEditListNewFPP;        // 0x0428(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<int, struct FAnimListMapValueData>            AnimListEditMap;                                          // 0x0438(0x0050) (ZeroConstructor)
	bool                                               CurrentIsTPP;                                             // 0x0488(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               CurrentHoldShield;                                        // 0x0489(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedRefresh;                                             // 0x048A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x048B(0x0005) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharAdditionalWeaponAnimListComponent");
		return pStaticClass;
	}


	void OnAsyncLoadingFinished(const struct FAsyncLoadCharAnimParams& LoadingParam);
	void InitDefaultDataForRuntimeCreate();
	void InitDefaultData();
};


// Class Gameplay.UAECharBirthAnimListComponent
// 0x0008 (0x07C0 - 0x07B8)
class UUAECharBirthAnimListComponent : public UUAECharacterAnimListComponent
{
public:
	class UAnimMontage*                                BirthAnim;                                                // 0x07B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharBirthAnimListComponent");
		return pStaticClass;
	}

};


// Class Gameplay.UAECharDyingWeaponAnimListComponent
// 0x0068 (0x0480 - 0x0418)
class UUAECharDyingWeaponAnimListComponent : public UUAECharAnimListCompBase
{
public:
	TArray<struct FCharDyingWeaponAnimData>            CharacterDyingWeaponAnimEditList;                         // 0x0418(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<int, struct FAnimListMapValueData>            AnimListEditMap;                                          // 0x0428(0x0050) (ZeroConstructor)
	bool                                               CurrentIsTPP;                                             // 0x0478(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0479(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharDyingWeaponAnimListComponent");
		return pStaticClass;
	}


	void InitDefaultDataForRuntimeCreate();
	void InitDefaultData();
};


// Class Gameplay.UAECharStateTagAnimListComp
// 0x0088 (0x04A0 - 0x0418)
class UUAECharStateTagAnimListComp : public UUAECharAnimListCompBase
{
public:
	struct FString                                     WarningTip;                                               // 0x0418(0x0010) (Edit, ZeroConstructor, EditConst)
	bool                                               bNeedCompareWithParentBPAnimConfig;                       // 0x0428(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0429(0x0007) MISSED OFFSET
	TArray<struct FAnimCharStateTagData>               CharStateTagAnimDataListDefault;                          // 0x0430(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FAnimCharStateTagData>               CharStateTagAnimDataListDefault_FPP;                      // 0x0440(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<int, struct FAnimListMapValueData>            CharStateTagAnimListMap;                                  // 0x0450(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAECharStateTagAnimListComp");
		return pStaticClass;
	}


	class UAnimationAsset* GetCharStateTagAnim(const struct FGameplayTag& CharStateTag, TEnumAsByte<ECharacterPoseType> PoseType, bool bIsFPP);
	void ExecuteCharStateTagAction(const struct FGameplayTag& CharStateTag);
};


// Class Gameplay.UAEChaVehAnimListComponent
// 0x0050 (0x0468 - 0x0418)
class UUAEChaVehAnimListComponent : public UUAECharAnimListCompBase
{
public:
	bool                                               DefaultLoadAllAnim;                                       // 0x0418(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0419(0x0007) MISSED OFFSET
	TArray<struct FVehCharAnimData>                    VehCharAnimDataList;                                      // 0x0420(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	bool                                               bIsGreandeUseAimOffsetAnim;                               // 0x0430(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0431(0x0007) MISSED OFFSET
	TArray<struct FVehCharAnimData>                    VehCharGrenadeAimOffsetAnimDataList;                      // 0x0438(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData02[0x20];                                      // 0x0448(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEChaVehAnimListComponent");
		return pStaticClass;
	}


	void OnIdleAnimListAsyncLoadingFinished();
	void OnAnimListAsyncLoadingFinished(const struct FAsyncLoadCharVehAnimParams& LoadingParam);
};


// Class Gameplay.UAEGMDelegatesMgr
// 0x0020 (0x0048 - 0x0028)
class UUAEGMDelegatesMgr : public UBlueprintFunctionLibrary
{
public:
	struct FScriptMulticastDelegate                    InitGameModeProbeDelegate;                                // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UninitGameModeProbeDelegate;                              // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEGMDelegatesMgr");
		return pStaticClass;
	}


	static void ReleaseInstance();
	static class UUAEGMDelegatesMgr* GetInstance();
};


// Class Gameplay.UAEHouseReplicator
// 0x00C0 (0x06B0 - 0x05F0)
class AUAEHouseReplicator : public AUAENetActor
{
public:
	TArray<struct FUAEWindowRepData>                   WindowList;                                               // 0x05F0(0x0010) (Net, ZeroConstructor)
	TMap<int, class UUAEWindowComponent*>              WindowComponents;                                         // 0x0600(0x0050) (ExportObject, ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0x60];                                      // 0x0650(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEHouseReplicator");
		return pStaticClass;
	}


	void OnRep_WindowList();
	void BroadcastWindowRepDataUpdated(const struct FUAEWindowRepData& InRepData);
};


// Class Gameplay.UAEIndependentSpot
// 0x0000 (0x05D0 - 0x05D0)
class AUAEIndependentSpot : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEIndependentSpot");
		return pStaticClass;
	}

};


// Class Gameplay.AELobbyCharAnimListComp
// 0x0048 (0x0460 - 0x0418)
class UAELobbyCharAnimListComp : public UUAECharAnimListCompBase
{
public:
	TArray<struct FLobbyCharacterWeaponAnimData>       CharacterWeaponAnimEditList;                              // 0x0418(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FLobbyCharacterWeaponAnimData>       AvatarSceneCharacterWeaponAnimEditList;                   // 0x0428(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FLobbyCharacterWeaponAnimData>       LobbyWithCarCharacterWeaponAnimEditList;                  // 0x0438(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FLobbyCharacterWeaponAnimData>       LobbySystemCharacterWeaponAnimEditList;                   // 0x0448(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	bool                                               bEnableWeaponAnimSync;                                    // 0x0458(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0459(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.AELobbyCharAnimListComp");
		return pStaticClass;
	}


	void OnAsyncLoadingFinished(const struct FLobbyAsyncLoadCharAnimParams& LoadingParam);
	void InitPendingList(TArray<struct FLobbyCharacterWeaponAnimData>* animEditList, TArray<struct FSoftObjectPath>* PendingList);
	class UAnimationAsset* GetCharacterAnim(TEnumAsByte<ELobbyCharacterPosIndex> PosIdx, TEnumAsByte<ELobbyCharacterAnimType> GenderType, int WeaponAnimType, TEnumAsByte<ECharacterShowSceneType> SceneType);
	void BuildAnimMap(TEnumAsByte<ECharacterShowSceneType> SceneType, TArray<struct FLobbyCharacterWeaponAnimData>* animList);
};


// Class Gameplay.UAEOBHelperInterface
// 0x0000 (0x0028 - 0x0028)
class UUAEOBHelperInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEOBHelperInterface");
		return pStaticClass;
	}

};


// Class Gameplay.UAESpotGroupObject
// 0x0048 (0x0070 - 0x0028)
class UUAESpotGroupObject : public UObject
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0028(0x0038) MISSED OFFSET
	class UObject*                                     Host;                                                     // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAESpotGroupObject");
		return pStaticClass;
	}

};


// Class Gameplay.UAEVehicleAnimListCompBase
// 0x0018 (0x02C0 - 0x02A8)
class UUAEVehicleAnimListCompBase : public UUAEAnimListComponentBase
{
public:
	TArray<struct FVehicleAnimData>                    VehAnimDataList;                                          // 0x02A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	bool                                               bShouldUpdateAnimList;                                    // 0x02B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x02B9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEVehicleAnimListCompBase");
		return pStaticClass;
	}


	void InitDefaultData();
	class UAnimationAsset* GetCharacterAnim(TEnumAsByte<EVehicleAnimType> AnimType, bool IsNeedLoadSynchronous);
	void BPRequestSetChildComponent(class UUAEVehicleAnimListCompBase* ChildComp, TEnumAsByte<EAnimLayerType> AnimLayer, bool bAdd);
	void BPClearAnimByLayer(TEnumAsByte<EAnimLayerType> AnimLayer);
};


// Class Gameplay.UAEWindowComponent
// 0x00C0 (0x0A70 - 0x09B0)
class UUAEWindowComponent : public UStaticMeshComponent
{
public:
	bool                                               bBroken;                                                  // 0x09B0(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x09B1(0x0007) MISSED OFFSET
	class APawn*                                       LastInstigatorPawn;                                       // 0x09B8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient, IsPlainOldData)
	class UStaticMesh*                                 NormalMesh;                                               // 0x09C0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x28];                                      // 0x09C8(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.UAEWindowComponent.BrokenMesh
	unsigned char                                      UnknownData02[0x28];                                      // 0x09F0(0x0028) UNKNOWN PROPERTY: SoftObjectProperty Gameplay.UAEWindowComponent.BrokenEffect
	unsigned char                                      UnknownData03[0x8];                                       // 0x0A18(0x0008) MISSED OFFSET
	struct FUAEWindowRepData                           CachedRepData;                                            // 0x0A20(0x0050)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UAEWindowComponent");
		return pStaticClass;
	}


	void ReuseWindowBP();
	void ReuseWindow();
	void ReleaseWindowBP();
	void ReleaseWindow();
	void NotifyServerBroken(bool InCount);
	void NotifyRepDataUpdated(bool bInitial, bool bLocal);
	void LocalHandleWindowBrokenBP(bool bInitial, bool bLocal);
	void LocalHandleWindowBroken(bool bInitial, bool bLocal);
	void HandleBroken(class APlayerController* Instigator, bool bLocal, bool InCount);
	struct FUAEWindowRepData GetRepData();
};


// Class Gameplay.UGCTeamDeathMatchParamSetting
// 0x0108 (0x0130 - 0x0028)
class UUGCTeamDeathMatchParamSetting : public UObject
{
public:
	TArray<int>                                        PlayerNumPerTeam;                                         // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bChooseEquipment;                                         // 0x0038(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	TArray<struct FUGCTeamDeathItemList>               TeamItemConfig;                                           // 0x0040(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCTeamDeathItemList>               TeamChoosableEquipmentConfig;                             // 0x0050(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCTeamDeathItemList_TeamArms>      ArmsTeamItemConfig;                                       // 0x0060(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCTeamDeathBattleArea>             BattleAreaList;                                           // 0x0070(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<int>                                        SpawnAreaList;                                            // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<int>                                        TeamHealthConfig;                                         // 0x0090(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<float>                                      TeamSpeedScaleConfig;                                     // 0x00A0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<float>                                      TeamGravityConfig;                                        // 0x00B0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FName>                               HealthRecoverBuffNameConfig;                              // 0x00C0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bCustomTeamSelection;                                     // 0x00D0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x00D1(0x0003) MISSED OFFSET
	int                                                ReadyStateTime;                                           // 0x00D4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                FightStateTime;                                           // 0x00D8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                TargetScore;                                              // 0x00DC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              RespawnWaitingTime;                                       // 0x00E0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              RespawnInvincibleTime;                                    // 0x00E4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                MaxPlayerNumPerTeam;                                      // 0x00E8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinPlayerNumPerTeam;                                      // 0x00EC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxHealth;                                                // 0x00F0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinHealth;                                                // 0x00F4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxSpeedScale;                                            // 0x00F8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinSpeedScale;                                            // 0x00FC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxGravityScale;                                          // 0x0100(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinGravityScale;                                          // 0x0104(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxReadyTime;                                             // 0x0108(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinReadyTime;                                             // 0x010C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxFightTime;                                             // 0x0110(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinFightTime;                                             // 0x0114(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxTargetScore;                                           // 0x0118(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinTargetScore;                                           // 0x011C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxRespawnWaitingTime;                                    // 0x0120(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinRespawnWaitingTime;                                    // 0x0124(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxRespawnInvincibleTime;                                 // 0x0128(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinRespawnInvincibleTime;                                 // 0x012C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.UGCTeamDeathMatchParamSetting");
		return pStaticClass;
	}


	void SetParam(class UObject* Object, EParamType InParamType);
	void SetGameStateParam(class UObject* GameState);
	void SetGameModeParam(class UObject* GameMode);
	void SetCharacterParam(class UObject* Character);
};


// Class Gameplay.VehicleConfigActorComponent
// 0x0000 (0x0128 - 0x0128)
class UVehicleConfigActorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleConfigActorComponent");
		return pStaticClass;
	}


	class UClass* LoadActorClass(const struct FString& Path);
};


// Class Gameplay.VehicleAndTreasureBoxGeneratorComponent
// 0x0290 (0x0590 - 0x0300)
class UVehicleAndTreasureBoxGeneratorComponent : public UBaseGeneratorComponent
{
public:
	TArray<class UVehicleSpotSceneComponent*>          VehicleSpotSceneComponentList;                            // 0x0300(0x0010) (ExportObject, ZeroConstructor)
	TArray<struct FVehicleSpotProperty>                VehicleSpotPropertys;                                     // 0x0310(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FTreasureBoxSpotProperty>            TreasureBoxSpotPropertys;                                 // 0x0320(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bStatisticsValid;                                         // 0x0330(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BisRandom;                                                // 0x0331(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0332(0x0006) MISSED OFFSET
	TMap<TEnumAsByte<ESpotType>, struct FVehicleSpotComponentArray> AllVehicleSpots;                                          // 0x0338(0x0050) (ZeroConstructor)
	TMap<TEnumAsByte<ESpotType>, struct FVehicleSpotComponentArray> AllTreasureBoxSpots;                                      // 0x0388(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FVehicleGenerateSpawnDataArray> VehicleGenerateSpawnDatas;                                // 0x03D8(0x0050) (ZeroConstructor)
	struct FVehicleGenerateStatisticsData              VehicleStatisticsData;                                    // 0x0428(0x0060)
	TEnumAsByte<ERegionType>                           RegionType;                                               // 0x0488(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0489(0x0007) MISSED OFFSET
	class UUAEDataTable*                               VehicleDataTable;                                         // 0x0490(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, int>                          VehicleTypeParam;                                         // 0x0498(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, int>                          VehicleSubTypeParam;                                      // 0x04E8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, float>                        CategoryRates;                                            // 0x0538(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0588(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleAndTreasureBoxGeneratorComponent");
		return pStaticClass;
	}


	void WriteVehicleSpotStatisticsDatas();
	void WriteVehicleClassStatisticsDatas();
	void WriteAllVehicleStatisticsDatasToLog();
	void WriteAllVehicleStatisticsDatas();
	void SetCatetoryRate(TMap<struct FString, float> Rates);
	void RegisterVehicleGenerateSpawnData(const struct FVehicleGenerateSpawnData& Data);
	void RegisterGroupSpotComponent(class UGroupSpotSceneComponent* GroupSpotComponent);
	void RandomTreasureBoxSpotsByType(struct FTreasureBoxSpotProperty* Property, struct FVehicleSpotComponentArray* Spots);
	void RandomTreasureBoxSingleSpots(TArray<class UVehicleSpotSceneComponent*>* AllSpots, struct FTreasureBoxSpotProperty* Property);
	void RandomSpotsByType(struct FVehicleSpotProperty* Property, struct FVehicleSpotComponentArray* Spots);
	void RandomSingleSpots(TArray<class UVehicleSpotSceneComponent*>* AllSpots, struct FVehicleSpotProperty* Property);
	void RandomGroups();
	void LoadVehicleGenerateTable();
	bool IsCatetoryEnabled();
	void InitVehicleGenerator(struct FString* InItemTableName, TMap<struct FString, int>* InVehicleTypeParam, TMap<struct FString, int>* InVehicleSubTypeParam);
	void InitCatetorys();
	int GetVehicleTypeParamValueByName(const struct FString& Name);
	int GetVehicleSubTypeParamValueByName(const struct FString& Name);
	struct FVehicleGenerateRandomInfo GetVehicleSpotRandomInfoBySpotType(TEnumAsByte<ESpotType> SpotType);
	struct FVehicleGenerateRandomInfo GetVehicleSpotRandomInfo(struct FVehicleSpotProperty* SpotProperty);
	struct FVehicleGenerateRandomInfo GetTreasureBoxSpotRandomInfo(struct FTreasureBoxSpotProperty* SpotProperty);
	struct FVehicleGenerateSpawnData GetRandomVehicleClass(const struct FString& Category);
	struct FString GetRandomCategory(TArray<struct FSpotWeight> SpotWeights);
	float GetCatetoryRate(const struct FString& Catetory);
	void GenerateSpotOnTick(float DeltaTime);
	void DeleteGroups();
	void CheckTileLevelsVisible();
	void AddVehicleSpotCount(TEnumAsByte<ESpotType> SpotType, const struct FString& Path, float LocationX, float LocationY, float LocationZ);
	void AddVehicleClassCount(const struct FString& Path, bool IsValid, int Count);
};


// Class Gameplay.VehicleGeneratorComponent
// 0x0118 (0x0418 - 0x0300)
class UVehicleGeneratorComponent : public UBaseGeneratorComponent
{
public:
	TArray<struct FVehicleSpotProperty>                VehicleSpotPropertys;                                     // 0x0300(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bStatisticsValid;                                         // 0x0310(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BisRandom;                                                // 0x0311(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x0312(0x0006) MISSED OFFSET
	TMap<TEnumAsByte<ESpotType>, struct FVehicleSpotComponentArray> AllVehicleSpots;                                          // 0x0318(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FVehicleGenerateSpawnDataArray> VehicleGenerateSpawnDatas;                                // 0x0368(0x0050) (ZeroConstructor)
	struct FVehicleGenerateStatisticsData              VehicleStatisticsData;                                    // 0x03B8(0x0060)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleGeneratorComponent");
		return pStaticClass;
	}


	void WriteVehicleSpotStatisticsDatas();
	void WriteVehicleClassStatisticsDatas();
	void WriteAllVehicleStatisticsDatas();
	void RegisterVehicleGenerateSpawnData(const struct FVehicleGenerateSpawnData& Data);
	void RegisterGroupSpotComponent(class UGroupSpotSceneComponent* GroupSpotComponent);
	void RandomSpotsByType(struct FVehicleSpotProperty* Property, struct FVehicleSpotComponentArray* Spots);
	void RandomSingleSpots(TArray<class UVehicleSpotSceneComponent*>* AllSpots, struct FVehicleSpotProperty* Property);
	void RandomGroups();
	void LoadVehicleGenerateTable();
	struct FVehicleGenerateRandomInfo GetVehicleSpotRandomInfoBySpotType(TEnumAsByte<ESpotType> SpotType);
	struct FVehicleGenerateRandomInfo GetVehicleSpotRandomInfo(struct FVehicleSpotProperty* SpotProperty);
	struct FVehicleGenerateSpawnData GetRandomVehicleClass(const struct FString& Category);
	struct FString GetRandomCategory(TArray<struct FSpotWeight> SpotWeights);
	void GenerateSpotOnTick(float DeltaTime);
	void DeleteGroups();
	void AddVehicleSpotCount(TEnumAsByte<ESpotType> SpotType, const struct FString& Path, float LocationX, float LocationY, float LocationZ);
	void AddVehicleClassCount(const struct FString& Path, bool IsValid, int Count);
};


// Class Gameplay.VehicleSpotObject
// 0x0080 (0x00A8 - 0x0028)
class UVehicleSpotObject : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET
	struct FVehicleGenerateRandomInfo                  SpotRandomInfo;                                           // 0x0078(0x0028)
	class UWorld*                                      MyWorld;                                                  // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.VehicleSpotObject");
		return pStaticClass;
	}

};


// Class Gameplay.WeatherConfigComponent
// 0x0078 (0x01A0 - 0x0128)
class UWeatherConfigComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	bool                                               bLoadWeatherLevel;                                        // 0x0130(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoadPCWeatherLevel;                                      // 0x0131(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               UseShouldBlockOnLoad;                                     // 0x0132(0x0001) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0133(0x0005) MISSED OFFSET
	TArray<struct FUltimateHighWeatherLevelRedirection> UltimateHighWeatherLevelRedirections;                     // 0x0138(0x0010) (ZeroConstructor, Config)
	struct FWeatherInfo                                WeatherLevelInfo;                                         // 0x0148(0x0030) (BlueprintVisible, BlueprintReadOnly, Net)
	struct FString                                     LastLoadedWeatherLevelName;                               // 0x0178(0x0010) (ZeroConstructor)
	struct FString                                     DefaultWeatherLevelName;                                  // 0x0188(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bDefaulLevelLoaded;                                       // 0x0198(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0199(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gameplay.WeatherConfigComponent");
		return pStaticClass;
	}


	void UnloadStreamLevel(const struct FString& LevelName);
	void SyncWeatherLevelInfo();
	void OnUnLoadStreamLevelCompleted();
	void OnRep_WeatherSyncCount();
	void OnLoadStreamLevelCompleted();
	void LoadWeatherLevel();
	void LoadStreamLevel(const struct FString& LevelName, int WeatherID);
	void LoadDefaultWeatherLevel();
	void Init();
};


}

