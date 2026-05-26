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

// Class Gallery.GalleryBaseGameMode
// 0x0000 (0x3E00 - 0x3E00)
class AGalleryBaseGameMode : public ABattleRoyaleGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryBaseGameMode");
		return pStaticClass;
	}

};


// Class Gallery.GalleryBaseGameState
// 0x0000 (0x2260 - 0x2260)
class AGalleryBaseGameState : public ASTExtraGameStateBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryBaseGameState");
		return pStaticClass;
	}

};


// Class Gallery.GalleryBasePlayerState
// 0x0020 (0x2250 - 0x2230)
class AGalleryBasePlayerState : public ASTExtraPlayerState
{
public:
	int64_t                                            CurrentGalleryID;                                         // 0x2230(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class AGalleryInstanceActor*                       CurrentGalleryInstanceActor;                              // 0x2238(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEnterBuildState;                                         // 0x2240(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x2241(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryBasePlayerState");
		return pStaticClass;
	}


	void SetEnterBuildState(bool InEnterMoveState);
	void SetCurrentGalleryInstanceActor(class AGalleryInstanceActor* InGalleryInstanceActor);
	void SetCurrentGalleryID(int64_t InGalleryID);
	void OnRep_EnterBulidState();
	void OnGalleryOwnerEnter();
	void OnEnterBuildStateChange();
	bool GetEnterBuildState();
	class AGalleryInstanceActor* GetCurrentGalleryInstanceActor();
	int64_t GetCurrentGalleryID();
};


// Class Gallery.GalleryBuildSystemComponent
// 0x0048 (0x0170 - 0x0128)
class UGalleryBuildSystemComponent : public UActorComponent
{
public:
	float                                              MaxDistance;                                              // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxDisFromGround;                                         // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxSpDisFromGround;                                       // 0x0130(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxDisDiff;                                               // 0x0134(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxWallPlatformPitch;                                     // 0x0138(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x013C(0x0004) MISSED OFFSET
	class AActor*                                      TargetActor;                                              // 0x0140(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      TargetActorDS;                                            // 0x0148(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ConstructionActor;                                        // 0x0150(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bValidLocClient;                                          // 0x0158(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	EInvalidLocType                                    InvalidLocReason;                                         // 0x0159(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bEnterPreciseMode;                                        // 0x015A(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x015B(0x0001) MISSED OFFSET
	float                                              MoveLength;                                               // 0x015C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CheckWallLength;                                          // 0x0160(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CheckFloorLength;                                         // 0x0164(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDraw;                                               // 0x0168(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0169(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryBuildSystemComponent");
		return pStaticClass;
	}


	void UpdateConstructionActorRot();
	void UpdateConstructionActorLocInPreciseMode(EMoveDirType InMoveDirType);
	void UpdateConstructionActorLoc();
	void OnTickLua();
	void OnClearTargetActor();
	EMoveDirType GetRealMoveDir(EMoveDirType InMoveDirType);
	EInvalidLocType GetOverlapFailedReason(class AActor* InActor);
	struct FVector GetNewPlatformValidLoc();
	struct FVector GetConstructionActorNewLoc();
	TArray<class AActor*> GetAllChildActors(class AActor* InActor);
	class AActor* FindTargetActor();
	bool CheckSweepIsValidInner(TArray<class AActor*> IgnoreActors, const struct FTransform& Trans, const struct FVector& Extent, const struct FVector& Dir, bool IsNormalPlatform, bool IsIgnoreDisDiffCheck);
	bool CheckSweepIsValidClient(const struct FVector& InDir, bool IsNormalPlatform);
	bool CheckSweepIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot);
	bool CheckOverlapIsValidClient();
	bool CheckOverlapIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot);
	bool CheckLocRange(const struct FVector& InLoc, const struct FRotator& InRot);
	bool CheckLocIsValidClient();
	bool CheckLocIsValid(class AActor* InActor, const struct FVector& Loc, const struct FRotator& Rot);
};


// Class Gallery.GalleryConstructionPlatformBase
// 0x0020 (0x05F0 - 0x05D0)
class AGalleryConstructionPlatformBase : public AActor
{
public:
	class USceneComponent*                             DefaultComp;                                              // 0x05D0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               CheckOverlapBoxCollision;                                 // 0x05D8(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bNormalPlatform;                                          // 0x05E0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreDisDiffCheck;                                      // 0x05E1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xE];                                       // 0x05E2(0x000E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryConstructionPlatformBase");
		return pStaticClass;
	}

};


// Class Gallery.GalleryDataMgr
// 0x0020 (0x05F0 - 0x05D0)
class AGalleryDataMgr : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	int64_t                                            GalleryID;                                                // 0x05D8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x05E0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryDataMgr");
		return pStaticClass;
	}


	void SetVolumetricLightOffset(bool bReset);
	void SetInstanceID(uint64_t InInstanceID);
	void SetGalleryID(int64_t InGalleryID);
	void SetAllTranslucentForce(bool bReset);
	void LoadLevelInstance(TArray<struct FString> LevelInstancePackageNames);
	struct FRotator GetRelativeRotation(const struct FRotator& AbsoluteRot);
	struct FVector GetRelativeLocation(const struct FVector& AbsoluteLoc);
	struct FString GetLuaModule();
	uint64_t GetInstanceID();
	int64_t GetGalleryID();
	struct FRotator GetAbsoluteRotation(const struct FRotator& RelativeRot);
	struct FVector GetAbsoluteLocation(const struct FVector& RelativeLoc);
	void DestructLevelInstances();
	void ClearData();
};


// Class Gallery.GalleryDelegatesMgr
// 0x0010 (0x0038 - 0x0028)
class UGalleryDelegatesMgr : public UBlueprintFunctionLibrary
{
public:
	struct FScriptMulticastDelegate                    GalleryPlayerUIDsChangeDelegate;                          // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryDelegatesMgr");
		return pStaticClass;
	}


	static void ReleaseInstance();
	static class UGalleryDelegatesMgr* GetInstance();
};


// Class Gallery.GalleryDisplayPlatformBase
// 0x0010 (0x09D0 - 0x09C0)
class AGalleryDisplayPlatformBase : public AActivityBaseActor
{
public:
	int                                                SubPlatformID;                                            // 0x09C0(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x09C4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryDisplayPlatformBase");
		return pStaticClass;
	}


	bool SweepSingleByChannel(const struct FQuat& Rot, const struct FVector& Start, const struct FVector& End, TArray<class AActor*> IgnoredActors, TEnumAsByte<ECollisionChannel> CollisionChannel, const struct FVector& InHalfSizeBox, struct FHitResult* OutHit);
	void RefreshBoneTransforms(class USkeletalMeshComponent* SkeletalMeshComponent);
	bool IsServer();
	class ASTExtraPlayerController* GetRealPlayerController();
	struct FString GetPlatformDebugInfo(int InPlatformID);
	struct FString GetItemListArray();
	class UStaticMesh* ConvertMeshesToStaticMesh(TArray<class UMeshComponent*> InMeshComponents, const struct FTransform& InRootTransform, const struct FString& InPackageName);
	struct FBoxSphereBounds CalcAABB(class USkeletalMesh* SkeletalMesh, class USkinnedMeshComponent* MeshComponent, const struct FTransform& LocalToWorld);
};


// Class Gallery.GalleryFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UGalleryFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryFunctionLibrary");
		return pStaticClass;
	}


	static TArray<uint64_t> GetPlayerUIDs(class UObject* WorldContextObject, int64_t InGalleryID);
	static class AGalleryDataMgr* GetGalleryDataMgr(class UObject* WorldContext, int64_t InGalleryID);
	static class AGalleryInstanceActor* FindGalleryInstanceActor(class UObject* WorldContext, int64_t InGalleryID);
};


// Class Gallery.GalleryInstanceActor
// 0x0040 (0x0780 - 0x0740)
class AGalleryInstanceActor : public AGameModeActor
{
public:
	int64_t                                            GalleryID;                                                // 0x0740(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class APlayerStart*>                        ConstantPlayerStarts;                                     // 0x0748(0x0010) (ZeroConstructor, Transient)
	bool                                               bPlayerStartsInitialized;                                 // 0x0758(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0759(0x0007) MISSED OFFSET
	TArray<uint64_t>                                   PlayerUIDs;                                               // 0x0760(0x0010) (Net, ZeroConstructor)
	class AActor*                                      CurrentGalleryDataMgr;                                    // 0x0770(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0778(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryInstanceActor");
		return pStaticClass;
	}


	void OnRep_PlayerUIDs();
	TArray<uint64_t> GetPlayerUIDs();
	int64_t GetGalleryID();
	class APlayerStart* FindPlayerStart_Implementation(class AController* Controller);
	class APlayerStart* FindPlayerStart(class AController* Controller);
	void CollectPlayerStarts();
};


// Class Gallery.GalleryInstanceConfig
// 0x0008 (0x0030 - 0x0028)
class UGalleryInstanceConfig : public UInstanceBaseConfig
{
public:
	uint64_t                                           GalleryID;                                                // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryInstanceConfig");
		return pStaticClass;
	}

};


// Class Gallery.GalleryInstanceManager
// 0x0028 (0x0220 - 0x01F8)
class UGalleryInstanceManager : public UGameModeActorMgr
{
public:
	class UClass*                                      DefaultInstanceActorClass;                                // 0x01F8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FGalleryInstanceInfo>                InstanceInfos;                                            // 0x0200(0x0010) (ZeroConstructor, Transient)
	int                                                NumPlayersPerInstanceForPIE;                              // 0x0210(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                PlayerCounterForPIE;                                      // 0x0214(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                InstanceCounterForPIE;                                    // 0x0218(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x021C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryInstanceManager");
		return pStaticClass;
	}


	class AGalleryInstanceActor* SpawnInstanceActorFromConfig(class UGalleryInstanceConfig* ConfigData);
	void PostLogin(class APlayerController* Controller);
	void OnInstanceRemoved(uint64_t InstanceID);
	void OnInstanceDataReceived(uint64_t InstanceID, class UInstanceBaseConfig* ConfigData);
	void OnInstanceAdded(uint64_t InstanceID);
};


// Class Gallery.GalleryPlatformBase
// 0x0050 (0x0A10 - 0x09C0)
class AGalleryPlatformBase : public AActivityBaseActor
{
public:
	class USceneComponent*                             DefaultComp;                                              // 0x09C0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               CheckOverlapBoxCollision;                                 // 0x09C8(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bNormalPlatform;                                          // 0x09D0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreDisDiffCheck;                                      // 0x09D1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x09D2(0x0006) MISSED OFFSET
	struct FString                                     ConstructionActorPath;                                    // 0x09D8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int64_t                                            PlatformID;                                               // 0x09E8(0x0008) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bCanMove;                                                 // 0x09F0(0x0001) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x09F1(0x0003) MISSED OFFSET
	float                                              MaxDistance;                                              // 0x09F4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedtoCheck;                                             // 0x09F8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x09F9(0x0007) MISSED OFFSET
	int64_t                                            GalleryID;                                                // 0x0A00(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0A08(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryPlatformBase");
		return pStaticClass;
	}


	bool NeedToCheckDistance();
	void LightThePlatform(bool bLight);
	bool IsServer();
	void InitBP();
	void Init(int64_t InGalleryID, int64_t InPlatformID);
	class ASTExtraPlayerController* GetRealPlayerController();
	int64_t GetGalleryID();
	int FindTargetSubPlatformID(class ASTExtraPlayerController* PC);
	void EnableOutline(bool bEnable, int ChosedSubPlatformID);
	bool CheckCurrentState();
};


// Class Gallery.GalleryShowManagerComponent
// 0x0008 (0x0130 - 0x0128)
class UGalleryShowManagerComponent : public UActorComponent
{
public:
	float                                              MaxCheckDistance;                                         // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x012C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Gallery.GalleryShowManagerComponent");
		return pStaticClass;
	}


	void CheckPlatforms();
	bool CheckDistanceIsValid(class AActor* InActor);
};


}

