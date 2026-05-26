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

// Class ConstructionModule.HomeAvatarDisplayProxyComponent
// 0x0068 (0x0190 - 0x0128)
class UHomeAvatarDisplayProxyComponent : public UActorComponent
{
public:
	int                                                MaxCacheNumber;                                           // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UActorComponent>              CachedAvatarComponent;                                    // 0x012C(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class USkeletalMeshComponent>       CachedMasterPoseComponent;                                // 0x0134(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x013C(0x0004) MISSED OFFSET
	TMap<int, class UBattleItemHandleBase*>            CachedLoadedHandleList;                                   // 0x0140(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeAvatarDisplayProxyComponent");
		return pStaticClass;
	}


	void TestFunc();
	void SetForceClientMode(bool InForceClientMode);
	void SetCustomName(const struct FString& InCustomName);
	void RefreshDisplayAvatar(TArray<int> InAvatarList, bool ForceClientMode, int Gender, EHomeAvatarDisplayOperation InHomeAvatarDisplayOperation);
	void PutOnEquipByAvatarItemID(int InGender, int InAvatarItemID);
	void PutOffEquipBySlotID(int InSlotID);
	void PutOffEquipByAvatarItemID(int InAvatarItemID);
	void OnAvatarMeshChanged(class UAvatarComponent* ChangeEventFrom);
	void InitProxy(class USkeletalMeshComponent* InDisplayMesh);
	class UBattleItemHandleBase* GetHandleByID(int InAvatarID);
	class UActorComponent* GetAvatarComponent();
	class UBattleItemHandleBase* CreateItemHandleAndCacheHandleByID(int InAvatarID);
	void ClearEquipmentLogic();
	void ClearDisplay();
	void AddLoadedHandle(class UBattleItemHandleBase* InItemHandle);
};


// Class ConstructionModule.HomeCharacterAvatarDisplayProxyComponent
// 0x0010 (0x01A0 - 0x0190)
class UHomeCharacterAvatarDisplayProxyComponent : public UHomeAvatarDisplayProxyComponent
{
public:
	TArray<EAvatarSlotType>                            ExcludeAvatarSlotList;                                    // 0x0190(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeCharacterAvatarDisplayProxyComponent");
		return pStaticClass;
	}


	void PutOnLogic(class UBackpackAvatarHandle* InBackpackAvatarHandle);
	void ApplyAllDisplayOption();
};


// Class ConstructionModule.HomeDisplayCharacterAvatarComponent
// 0x0010 (0x1F90 - 0x1F80)
class UHomeDisplayCharacterAvatarComponent : public UCharacterAvatarComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F80(0x0008) MISSED OFFSET
	bool                                               bCloseAnimation;                                          // 0x1F88(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bRefreshBoneTransforms;                                   // 0x1F89(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAllAttachToComponent;                                    // 0x1F8A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCloseOptimize;                                           // 0x1F8B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DelayTime;                                                // 0x1F8C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDisplayCharacterAvatarComponent");
		return pStaticClass;
	}


	void SetMaster(class UMeshComponent* InMeshComp, const struct FName& SocketName, EMeshType InMeshType);
	void OnRep_AvatarMeshChanged();
	bool BPIsAutonomousAvatar();
	void BP_OnRep_AvatarMeshChanged();
	void AddDataToAvatarSyncData();
};


// Class ConstructionModule.ActivityHomeActor
// 0x0000 (0x09C0 - 0x09C0)
class AActivityHomeActor : public AActivityBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ActivityHomeActor");
		return pStaticClass;
	}


	class UObject* GetObjectFromSoftObject();
};


// Class ConstructionModule.ColumnProxyTypeData
// 0x0068 (0x0090 - 0x0028)
class UColumnProxyTypeData : public UObject
{
public:
	class AActor*                                      ColumnActor;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentBuildID;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxPriorityID;                                            // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxPriority;                                              // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	TMap<int, int>                                     ConnectedStructures;                                      // 0x0040(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ColumnProxyTypeData");
		return pStaticClass;
	}


	bool ShouldUpdateColumnByNum(int TriggerNum, int CurrentID);
	bool ShouldUpdate(TMap<int, struct FStructureItemInfo> StructureItemInfos);
	void SetActor(class AActor* InColumnActor, int ID);
	void RemoveStructure(int StructureID, TMap<int, struct FStructureItemInfo> StructureItemInfos);
	int GetMaxPriorityID();
	void GetMaxPriority(TMap<int, struct FStructureItemInfo> StructureItemInfos, int* OutMaxPriority, int* OutMaxPriorityID);
	int GetConnectedStructureNum();
	class AActor* GetActor();
	void AddStructure(int StructureID, TMap<int, struct FStructureItemInfo> StructureItemInfos);
};


// Class ConstructionModule.AutoColumnManager
// 0x0180 (0x01A8 - 0x0028)
class UAutoColumnManager : public UObject
{
public:
	TMap<uint16_t, struct FStructureProxy>             StructureProxyMap;                                        // 0x0028(0x0050) (ZeroConstructor)
	TMap<int, struct FPointColumnManager>              PointColumnManagerMap;                                    // 0x0078(0x0050) (ZeroConstructor)
	TMap<struct FPosInt32Hash, struct FColumnProxy>    ColumnManagerMap;                                         // 0x00C8(0x0050) (ZeroConstructor)
	struct FHomeIndexParams                            HomeParam;                                                // 0x0118(0x0010)
	class UWorld*                                      World;                                                    // 0x0128(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x0130(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TMap<int, struct FStructureItemInfo>               StructureItemInfos;                                       // 0x0138(0x0050) (ZeroConstructor)
	TArray<class AActor*>                              SpawnedColumnActors;                                      // 0x0188(0x0010) (ZeroConstructor)
	struct FVector                                     Anchor;                                                   // 0x0198(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x01A4(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.AutoColumnManager");
		return pStaticClass;
	}


	void UpdateColumn(const struct FColumnPrams& ColumnPram, EAutoColumnType AutoColumnType);
	void RemoveWallStructure(const struct FConstructData& Data, TArray<struct FColumnPrams>* ColumnPrams);
	void RemoveStructure(const struct FConstructData& Data, EAutoColumnType AutoColumnType, TArray<struct FColumnPrams>* ColumnPrams);
	void RemoveAllColumns();
	void Init(class UWorld* InWorld, class UHomelandDataManager* InHomelandDataManager, const struct FVector& InAnchor, float InHomeRotate, const struct FHomeIndexParams& InHomeParam);
	void HandleAutoColumnBlueprint(class UHLComponent* HLComponent, TEnumAsByte<EPostOperationType> OperationType);
	void HandleAutoColumn(const struct FConstructData& Data);
	void GetColumnPosAndVec(const struct FLRAggregate& ConstructTransformAggr, const struct FVector& ColumnPos, int ColumnPosVec, struct FVector4* ResultPos, int* ResultVec);
	TArray<class AActor*> GetAllColumns();
	void DeleteColumnActor(class UColumnProxyTypeData* ColumnProxy);
	void DeleteColumn(struct FColumnProxy* ColumnProxy);
	bool CheckKeyValid(const struct FPosInt32Hash& PosInt32Hash, EAutoColumnType AutoColumnType, int StructureID, bool CheckStructureID);
	bool bIntersect(const struct FVector2D& A, const struct FVector2D& B, struct FVector2D* Result);
	void AddWallStructure(const struct FConstructData& Data, TArray<struct FColumnPrams>* ColumnPrams);
	void AddStructure(const struct FConstructData& Data, EAutoColumnType AutoColumnType, TArray<struct FColumnPrams>* ColumnPrams);
	void AddColumn(const struct FColumnPrams& ColumnPram, EAutoColumnType AutoColumnType, int RailingsAssetID, bool bOnlySpawn, struct FColumnProxy* ColumnProxy);
};


// Class ConstructionModule.BTDecorator_HomeDoesPathExist
// 0x0058 (0x00B8 - 0x0060)
class UBTDecorator_HomeDoesPathExist : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      BlackboardKeyA;                                           // 0x0060(0x0028) (Edit)
	struct FBlackboardKeySelector                      BlackboardKeyB;                                           // 0x0088(0x0028) (Edit)
	class UClass*                                      FilterClass;                                              // 0x00B0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTDecorator_HomeDoesPathExist");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTDecorator_HomePetIsHealthy
// 0x0000 (0x0060 - 0x0060)
class UBTDecorator_HomePetIsHealthy : public UBTDecorator
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTDecorator_HomePetIsHealthy");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTService_HomePetCheckState
// 0x0038 (0x00A0 - 0x0068)
class UBTService_HomePetCheckState : public UBTService
{
public:
	struct FBlackboardKeySelector                      OutHomePetState;                                          // 0x0068(0x0028) (Edit)
	int                                                InFollowState;                                            // 0x0090(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0094(0x0004) MISSED OFFSET
	struct FName                                       FollowTargetBBName;                                       // 0x0098(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTService_HomePetCheckState");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTTask_HomePetFindFurniture
// 0x0068 (0x00D8 - 0x0070)
class UBTTask_HomePetFindFurniture : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      OutFurnitureActor;                                        // 0x0070(0x0028) (Edit)
	TArray<int>                                        InFindFurnitureSubType;                                   // 0x0098(0x0010) (Edit, ZeroConstructor)
	float                                              InFurnitureValueLowerLimit;                               // 0x00A8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     InFurniturePathTraceChannel;                              // 0x00AC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EOverrideQueryMobilityType                         InFurniturePathQueryMobilityType;                         // 0x00AD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x00AE(0x0002) MISSED OFFSET
	float                                              InFurniturePathShapeScale;                                // 0x00B0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InFurniturePathTraceStartOffset;                          // 0x00B4(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     InFurniturePathTraceEndOffset;                            // 0x00C0(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00CC(0x0004) MISSED OFFSET
	struct FName                                       CatInteractPointTag;                                      // 0x00D0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTTask_HomePetFindFurniture");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTTask_HomePetFindPatrolPoint
// 0x0000 (0x00B0 - 0x00B0)
class UBTTask_HomePetFindPatrolPoint : public UBTTask_FindPatrolPoint
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTTask_HomePetFindPatrolPoint");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTTask_HomePetGetHomeLocation
// 0x0050 (0x00C0 - 0x0070)
class UBTTask_HomePetGetHomeLocation : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      OutHomeLoc;                                               // 0x0070(0x0028) (Edit)
	struct FBlackboardKeySelector                      OutHomeRot;                                               // 0x0098(0x0028) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTTask_HomePetGetHomeLocation");
		return pStaticClass;
	}

};


// Class ConstructionModule.BTTask_HomePetMove
// 0x0008 (0x0108 - 0x0100)
class UBTTask_HomePetMove : public UBTTask_FollowMove
{
public:
	struct FName                                       CatInteractPointTag;                                      // 0x0100(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BTTask_HomePetMove");
		return pStaticClass;
	}

};


// Class ConstructionModule.ConstructionActor
// 0x0000 (0x05D0 - 0x05D0)
class AConstructionActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionActor");
		return pStaticClass;
	}


	void SetTextureForceResidentFlag(bool bForceMiplevelsToBeResident);
	void OnConstructionModify();
	bool IsInClient();
	void ConditionallySetTextureForceResidentFlag();
};


// Class ConstructionModule.ConstructionAdsorptionComponent
// 0x0010 (0x0138 - 0x0128)
class UConstructionAdsorptionComponent : public UActorComponent
{
public:
	TArray<struct FAdsorptionData>                     AdsorptionDatas;                                          // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionAdsorptionComponent");
		return pStaticClass;
	}


	TArray<struct FAdsorptionData> GetNormalAdsorptionDatas();
	TArray<struct FAdsorptionData> GetMirrorAdsorptionDatas();
	TArray<struct FAdsorptionData> GetAdsorptionDatas();
};


// Class ConstructionModule.ConstructMaterialOperator
// 0x0098 (0x00C0 - 0x0028)
class UConstructMaterialOperator : public UObject
{
public:
	bool                                               bEnabled;                                                 // 0x0028(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	int                                                SectionID;                                                // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WallPaperID;                                              // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanOperate;                                              // 0x0034(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
	float                                              MaxTracetDistance;                                        // 0x0038(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FName                                       WallSoltName;                                             // 0x0040(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       FloorSoltName;                                            // 0x0048(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       RoofSoltName;                                             // 0x0050(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDrawDebugLines;                                          // 0x0058(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	TArray<class UClass*>                              IgnoredClasses;                                           // 0x0060(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // 0x0070(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<int>                                        SectionFilter;                                            // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	int                                                LastHitSectionID;                                         // 0x0090(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     LastHitPoint;                                             // 0x0094(0x000C) (BlueprintVisible, IsPlainOldData)
	TArray<TWeakObjectPtr<class AActor>>               PreviewWallPaperActors;                                   // 0x00A0(0x0010) (ZeroConstructor)
	TWeakObjectPtr<class UConstructionComponent>       ConstructionComponent;                                    // 0x00B0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class UPrimitiveComponent>          LastHitComponent;                                         // 0x00B8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructMaterialOperator");
		return pStaticClass;
	}


	void Tick(class APawn* OwnerPawn);
	void SetEnabled(int InWallpaperID);
	void SetConstructionComponent(class UConstructionComponent* ConstructionComp);
	void ResetPreviewWallPaper();
	void ResetPreview();
	void ResetLastHitInfo();
	void RemoveWallPaper();
	bool IsValidForSlot(class UPrimitiveComponent* Component, int InSectionID, int InWallpaperID);
	bool IsPointInSection(class UStaticMesh* StaticMesh, int LODIndex, int SectionIndex, const struct FVector& P);
	bool HasWallPaper(class AActor* Construction);
	int GetWallPaperID();
	int GetSectionIndexFromPoint(class UPrimitiveComponent* Component, const struct FVector& Point, bool bAvoidMultiSection);
	int GetMaterialIndexFromPoint(class UPrimitiveComponent* Component, const struct FVector& Point, bool bAvoidMultiSection);
	int GetFocusActorWallPaperSectionID(class AActor* Construction);
	bool GetEnabled();
	bool GetCanOperate();
	bool Confirm();
	bool CheckHitSectionIDChange(class UPrimitiveComponent* HitComponent, const struct FVector& Point);
	void BroadcastPreviewWallpaperChange(class AActor* ConstructionActor, bool bIsPreview);
};


// Class ConstructionModule.ConstructionComponent
// 0x06A0 (0x07C8 - 0x0128)
class UConstructionComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    OnGroupBuildingFocusUpdate;                               // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGroupBuildingDataListUpdate;                            // 0x0138(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGroupCopySuccess;                                       // 0x0148(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGroupCopyFail;                                          // 0x0158(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBlueprintCreationSuccess;                               // 0x0168(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              AddGroupDeviation;                                        // 0x0178(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GroupStepRotation;                                        // 0x017C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EHomeCrossHair>                        HomeCrossHairType;                                        // 0x0180(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0181(0x0007) MISSED OFFSET
	class AActor*                                      PrevSelectedConstruction;                                 // 0x0188(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bInUndoAction;                                            // 0x0190(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0191(0x0007) MISSED OFFSET
	TArray<struct FConstructData>                      PendingConstructions;                                     // 0x0198(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FConstructAction>                    ConstructionActions;                                      // 0x01A8(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FConstructData                              BatchEndData;                                             // 0x01B8(0x0150) (BlueprintVisible)
	TArray<struct FConstructData>                      CurrentConstructData;                                     // 0x0308(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FBlueprintConstructDataStruct               CurrentBlueprintData;                                     // 0x0318(0x00F0) (BlueprintVisible)
	float                                              CachedPrevYaw;                                            // 0x0408(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bSelectionPinned;                                         // 0x040C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x040D(0x0003) MISSED OFFSET
	int                                                ReplacementBuildingID;                                    // 0x0410(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsSimilarSelection;                                      // 0x0414(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0415(0x0003) MISSED OFFSET
	struct FString                                     CurrentBlueprintCode;                                     // 0x0418(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bIsValidConstruct;                                        // 0x0428(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBatchModeType>                        BatchModeType;                                            // 0x0429(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsInBatchMode;                                           // 0x042A(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x042B(0x0001) MISSED OFFSET
	struct FVector                                     LastBatchLocation;                                        // 0x042C(0x000C) (BlueprintVisible, IsPlainOldData)
	class UConstructMaterialOperator*                  pConstructMaterialOperator;                               // 0x0438(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                UndoStepNum;                                              // 0x0440(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDebugDraw;                                               // 0x0444(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDebugGroupBuildDraw;                                     // 0x0445(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bSkipValidation;                                          // 0x0446(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bContinueAfterPlace;                                      // 0x0447(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DebugDrawTime;                                            // 0x0448(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x044C(0x0004) MISSED OFFSET
	class UClass*                                      ConstructMaterialOperatorClass;                           // 0x0450(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              HomelandSelectorDepth;                                    // 0x0458(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              TraceHalfSize;                                            // 0x045C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     TraceBoxSize;                                             // 0x0460(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x046C(0x0004) MISSED OFFSET
	TArray<class UClass*>                              SelectableActorClasses;                                   // 0x0470(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TMap<EHLErrorCode, int>                            ErrorTipsMap;                                             // 0x0480(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	float                                              MovementBaseCheckZ;                                       // 0x04D0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                BatchBuildGridSize;                                       // 0x04D4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     GroupBuildTraceBoxSize;                                   // 0x04D8(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	float                                              GroupBuildTraceDistance;                                  // 0x04E4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnConstructionValidationComplete;                         // 0x04E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBlueprintConstructionValidationComplete;                // 0x04F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnSelectionChanged;                                       // 0x0508(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnSimilarSelectionChange;                                 // 0x0518(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnWallPaperStateChange;                                   // 0x0528(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionValidChange;                                // 0x0538(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeCrossHairChange;                                    // 0x0548(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUndoActionChange;                                       // 0x0558(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UConstructionManager*                        ConstructionManager;                                      // 0x0568(0x0008) (ZeroConstructor, IsPlainOldData)
	class UClass*                                      PreviewManagerClass;                                      // 0x0570(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UHomelandBlueprintPreviewManager*            BlueprintPreviewManager;                                  // 0x0578(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UHomelandBlueprintPreviewManager*            BlueprintPositioningManager;                              // 0x0580(0x0008) (ZeroConstructor, IsPlainOldData)
	class UConstructionNetPackageMonitor*              ConstructionNetPackageMonitor;                            // 0x0588(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              BatchModeLastData;                                        // 0x0590(0x0150)
	uint64_t                                           PlayerUID;                                                // 0x06E0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bResponseDenied;                                          // 0x06E8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x06E9(0x0003) MISSED OFFSET
	float                                              DelayResponseTime;                                        // 0x06EC(0x0004) (ZeroConstructor, IsPlainOldData)
	double                                             BlueprintPlaceCD;                                         // 0x06F0(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	double                                             LastBlueprintPlaceTime;                                   // 0x06F8(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bDisableTick;                                             // 0x0700(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0701(0x0007) MISSED OFFSET
	double                                             LastDisableTickTime;                                      // 0x0708(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              DisablePeriod;                                            // 0x0710(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x4];                                       // 0x0714(0x0004) MISSED OFFSET
	TArray<struct FAccurateConstructCollisionData>     AccurateConstructCollisionList;                           // 0x0718(0x0010) (ZeroConstructor)
	TArray<int>                                        MarkUnusableInstanceIdList;                               // 0x0728(0x0010) (ZeroConstructor)
	bool                                               bHasMarkUnusable;                                         // 0x0738(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bGroupBuildingMode;                                       // 0x0739(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bInGroupBuildingModeModify;                               // 0x073A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsCopyGroupBuilding;                                     // 0x073B(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x4];                                       // 0x073C(0x0004) MISSED OFFSET
	class AActor*                                      CurGroupBuildingFocusActor;                               // 0x0740(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<int>                                        CurGroupBuildingDataList;                                 // 0x0748(0x0010) (ZeroConstructor)
	TArray<int>                                        LastPlacedGroupBuildingDataList;                          // 0x0758(0x0010) (ZeroConstructor)
	int                                                GroupBuildingBaseActorInstanceId;                         // 0x0768(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                GroupBuildingCurChooseActorInstanceId;                    // 0x076C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                HightlightColor_Default;                                  // 0x0770(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                HightlightColor_Chosen;                                   // 0x0780(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                HightlightColor_Valid;                                    // 0x0790(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                HightlightColor_Invalid;                                  // 0x07A0(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                BuildPadID;                                               // 0x07B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x14];                                      // 0x07B4(0x0014) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionComponent");
		return pStaticClass;
	}


	bool ValidateGroupConstructDatas(bool bIsPreview, bool bIsConfirmCheck, TArray<struct FConstructData>* InOutConstructData);
	bool ValidateConstrutcionList(TArray<struct FConstructData>* ConstructDatas);
	bool ValidateConstrutcion(struct FConstructData* ConstructData);
	bool ValidateCanBatchDeletion(TArray<struct FConstructData> BatchedData);
	bool ValidateBlueprintConstrutcion(struct FConstructData* ConstructData);
	void UpdateSimilarReplace(struct FConstructData* InOutConstructData);
	void UpdatePositioningActorState(struct FConstructData* InOutConstructData);
	void UpdatePositioningActor(struct FConstructData* InOutConstructData);
	void UpdateGroupPositioningActorsState(bool bAllValid, TArray<struct FConstructData>* InOutConstructDatas);
	void UpdateGroupBuildingFocus(float dt);
	struct FTransform UpdateCurrenSelectedConstruction(float dt);
	bool UpdateBlueprintDecorationParentID(TMap<int, int> TempInstanceID2RealMap, TArray<struct FConstructData>* ConstructData);
	bool UndoConstructionAction();
	void UnDeleteInstance(const struct FConstructData& InConstructData);
	void ToggleMirror();
	void ToggleEaves();
	void SwitchToMoveGroupConstruction();
	void StopConstruction();
	void StopBatchConstruction();
	void StartGroupEdit(TArray<int>* InstanceIdList);
	void StartConstruction(int InBuildingID, TEnumAsByte<EPostOperationType> InType);
	void StartConstructBlueprint(const struct FString& BlueprintCode, bool DoesContainDecoraion, bool DoesContainWallpaper, TArray<int> ExcludeBuildingId);
	void StartBatchSelect();
	void StartBatchConstruction(TEnumAsByte<EBatchModeType> InMode);
	bool SimulateGroupConstructDatas(TArray<struct FConstructData>* InOutConstructData);
	void ShowPlayerWeapon();
	void ShowOperatorErrorTips(EHLErrorCode ErrorCode, const struct FString& ExtraInfo, const struct FString& ExtraInfo2);
	void ShowMaterialErrorTips();
	void SetVisitPermission(int VisitType);
	void SetupPendingDataWithReceivedData(int64_t InHomeID, struct FConstructData* ReceivedConstructData, struct FConstructData* PendingConstructData);
	void SetSpringArmLength(float Length);
	void SetSkipValidation(bool InSkipValidation);
	void SetSimilarSelection(bool bNewIsSimilarConstruct);
	void SetResponseDenied(bool bDenied);
	void SetResponseDelay(float NewDelayTime);
	void SetReplacedBuildingID(int InBuildingID);
	void SetReplaceBuildState(bool IsReplaceBuildState);
	void SetMaterialOperatorEnabled(int WallPaperID);
	bool SetMaterialConfirm();
	void SetLastCopyInstanceIDList(TArray<struct FConstructData> InConstructDatas);
	void SetInBatchOperation(bool bIsInBatchOperation);
	void SetHomeCrossHairType(TEnumAsByte<EHomeCrossHair> InHomeCrossHairType);
	void SetCurrentConstructDataPositionAndRotation(const struct FVector& InPosition, float Yaw);
	void SetCurrentBlueprintData(struct FBlueprintConstructDataStruct* InData);
	void SetConstructValid(bool InIsValidConstruct);
	void SetConnectedBuildingsHidden(int Index, bool bIsHidden);
	void SetBuildPermission(const struct FString& Another, int OPType, int ValidType);
	void ServerHandleEditComplete(struct FConstructData* InOutConstructData);
	void SaveConstructDataInLocal(int64_t HomeID, struct FString* Filename);
	void RPC_StartConstructBlueprint(const struct FString& BlueprintCode, int nSeqId);
	void RPC_SetVisitPermission(int VisitType);
	void RPC_SetBuildPermission(uint64_t Another, int OPType, int ValidType);
	void RPC_SaveConstructDataInLocal(uint64_t HomeID, uint64_t GameID);
	void RPC_SaveClientConstructDataInDS(const struct FString& Filename, int OutUncompressSize, TArray<unsigned char> CompressedData);
	void RPC_RequestEmptyConstructionData(int nSeqId);
	void RPC_RequesImportLifeModeData();
	void RPC_ReqCheckHomeDataValid(int64_t nHomeId, EHomeInstanceType eInstanceType, EConstructBuildingType EBuildingType, int nHashCode);
	void RPC_PlaceConstruction(TArray<struct FConstructDataSimplify> ConstructionData, int nSeqId);
	void RPC_PlaceConstructBlueprint(const struct FString& BlueprintCode, const struct FBlueprintConstructDataStruct& BlueprintConstructData, int nSeqId);
	void RPC_GenerateCopyBlueprint(int64_t HomeID, const struct FString& build_id);
	void RPC_GenerateBlueprintNotifyClient(const struct FString& Code, const struct FString& Result, unsigned char BlueprintType);
	void RPC_GenerateBlueprint(const struct FString& BlueprintName, const struct FString& ImageUrl, const struct FString& AuthorName, const struct FString& AuthorURL, unsigned char Sex, EHomeBlueprintType BlueprintFlag, const struct FSyncCreateBlueprintReqAppendData& BP_Data);
	void RPC_EnterConstructCaseState(bool bIsEnter, const struct FVector& BlueprintBornLocation);
	void RPC_ConfirmEdit(const struct FConstructDataSimplify& ConstructionData, int nSeqId);
	void RPC_ConfirmBatchEdit(TArray<struct FConstructDataSimplify> ConstructionDatas, int nSeqId);
	void RPC_ClientOutputConstructionLog(int64_t nHomeId, EHomeInstanceType eInstanceType, EConstructBuildingType EBuildingType);
	void RPC_CallClientDisposePackage(int nSeqId);
	void RotateGroupConstruction(bool bClockwise);
	void RotateConstruction(bool bClockwise);
	bool RetrieveBlueprintData(const struct FString& BlueprintCode, int UncompressSize, TArray<unsigned char>* CompressData);
	void ResetCurrentBlueprintData();
	void ResetConnectedBuildings();
	void ResetCachedYaw();
	bool ReplaceSimilar();
	bool ReplacePinned(int NewBuildingID);
	void RemoveWallPaper();
	bool RemoveGroupWallpaper(TMap<int, struct FWallpaperSectionList>* WallpaperMap);
	void RefreshCopyGroupBaseInstanceID(int ToBeDeleteBuildingID, const struct FVector& ToBeDeleteLocation, const struct FRotator& ToBeDeleteRotator);
	void RecreateBatchData();
	void ProcessReceivedRPCRequest_Success(int PendingBuildingID, struct FConstructData* ConstructData);
	void ProcessReceivedRPCRequest_Fail(struct FConstructData* ConstructData);
	void ProcessReceivedRPCRequest(int PendingBuildingID, struct FConstructData* ConstructData);
	bool PlaceConstruction();
	EPlaceBlueprintErrorCode PlaceConstructBlueprint();
	void PlaceBPDSReportException(const struct FString& ErrorMsg, const struct FString& ReportInfo);
	void PinSelectedBatchBuild();
	void PinSelected(bool bUnPin, bool bDelOp);
	void PinnedGroupBuildingAll(bool bUnpinned);
	class AActor* PickConstructActor();
	void OnUnrealNetworkRecovered(class AUAEPlayerController* Controller);
	void OnStopConstructionEvent();
	void OnHomelandSpaceTypeSwitched(bool bSuccessful);
	void OnHomelandHomeTypeChange(EHomeInstanceType InHomeType);
	void OnHomelandEmptyConstruct(int nSeqId);
	void OnHomelandDataFinishPostInit(class UHomelandData* InHomelandData);
	void OnHomelandBlueprintFinishPlacement(bool bSuccessful, int64_t HomeID);
	void OnGroupBuildingUndoLastPlace();
	void OnGroupBuildingRotate();
	void OnGroupBuildingReelectLastAllSelected();
	void OnGroupBuildingEmptyAllSelected();
	void OnGroupBuildingDeleteOne(int DeleteGroupBuildInstanceId);
	bool OnGroupBuildingConfirmPlace();
	void OnGroupBuildingConfirmEdit();
	void OnGroupBuildingConfirmAddFocusActor();
	void OnGroupBuildingChooseOne(int ChooseGroupBuildInstanceId);
	void OnGroupBuildingCancelAllSelected();
	void MarkAllUnusableStructure(TArray<int>* BuildingIDList);
	void LogHomeDataWithClientData(int nOutUncompressSize, TArray<unsigned char> CompressedData);
	bool IsShowEaves();
	bool IsReplaceBuildState();
	bool IsInGroupCopyState();
	bool IsInConstuctMode();
	bool IsInAccuratePlaceConstruction();
	bool IsGroupCopyOperation(TArray<struct FConstructData> InOutConstructData);
	bool IsEnableAccurateRotateConstruction();
	bool IsCurrentOperationValid();
	struct FString IsCurConstructionHasChild();
	bool IsConstructionsOnSamePlane(class AActor* BaseConstructionActor, class AActor* OtherConstructionActor);
	bool IsConstructionCanSpray(class AActor* Construction);
	bool IsConstructionActorValid(class AActor* Construction);
	bool IsBatchOperationConnectionPermitted();
	bool IsBatchMode();
	bool InitStructureRelatedConstructData(int InstanceID, TEnumAsByte<EPostOperationType> PostOperationType, bool bSpawnPositioningActor);
	void InitSelectedData(class AActor* InActor, struct FConstructData* InOutConstructData);
	void InitReplaceInheritWallpapers(struct FConstructData* InOutConstructData);
	void InitPositioningActor(struct FConstructData* InOutConstructData);
	void InitMaterialConstructData(class AActor* InActor, struct FConstructData* InOutConstructData);
	void InitGroupBuildRelatedActors(TArray<struct FConstructData>* InOutConstructData);
	void InitGroupBuildOffSet(TArray<struct FConstructData>* InOutConstructData);
	bool InitEditDataByConstruction(class AActor* InConstruction, bool bForceInitYawOffset, struct FConstructData* InOutConstructData);
	void InitEditData(TEnumAsByte<EPostOperationType> InType, struct FConstructData* InOutConstructData);
	bool InitDecoGroupConstructData(TEnumAsByte<EPostOperationType> PostOperationType, bool bSpawnPositioningActor, TArray<int>* GroupInstanceIDList);
	void InitConstructData(struct FConstructData* InOutConstructData);
	void InitConstructActors(struct FConstructData* InOutConstructData);
	void HomeModifyConstruction(int InstanceID, const struct FVector& TargetLocation);
	void HomeDelConstruction(int InstanceID);
	bool HomeAddMultiConstruction(int AddNum, int BuildingID, float Tolerate, const struct FRotator& BuildRotation);
	bool HomeAddConstruction(int BuildingID, const struct FVector& BuildLocation, const struct FRotator& BuildRotation, int ParentID, TArray<struct FHLWallpaper> Wallpapers);
	void HighLightGroupBuildingOne(bool bHighlight, const struct FLinearColor& BaseColor, int InstanceID);
	void HighLightGroupBuildingAll(bool bHighlight, const struct FLinearColor& BaseColor);
	void HidePlayerWeapon();
	bool HasWallPaper(class AActor* Construction);
	bool HasPinned();
	bool HasPendingData();
	bool HasConstructionAction();
	void HandleHomelandOperationResponseLocally(uint64_t HomeID, TArray<struct FConstructData>* OperationList);
	void HandleHomelandOperationResponse(int64_t HomeID, bool bOperator, unsigned char Result, TArray<struct FConstructData> OperationList, bool bBlueprintConstruct, int nSeqId);
	void HandleEditComplete(struct FConstructData* InOutConstructData);
	bool GroupBuildTick();
	struct FVector GMHomeLineTracePos(const struct FVector& StartLocation, const struct FVector& EndLocation);
	int GetTransferPackageSeqId(int nSeqId);
	float GetSpringArmLength();
	TMap<struct FString, int> GetSlotWallpaperInfo(class AActor* ConstructionActor);
	TArray<struct FHLWallpaper> GetReplaceInheritWallpapers(class AActor* ReplacedActor, int ReplaceBuildingID);
	int GetReplacedBuildingID();
	class AActor* GetPositioningActor();
	uint64_t GetPlayerUID();
	class APawn* GetPlayerPawn();
	uint64_t GetPlayerOperatorHomeID();
	class APlayerController* GetPlayerControllerSafe();
	class UConstructMaterialOperator* GetMaterialOperator();
	bool GetMaterialCanOperate();
	EHomeInstanceType GetHomeType();
	class UHomelandDataManager* GetHomelandManager();
	TArray<struct FGroupBuildingDataItem> GetGroupBuildingDataList();
	int GetFocusConstrutionInstanceId();
	class AActor* GetFocusConstrution();
	TMap<int, int> GetCurWallpaperIdList();
	int GetCurWallPaperID();
	TMap<int, int> GetCurStructureIdList();
	int GetCurrentConstructDataNum();
	int GetCurrentBuildingID();
	int GetCurGroupBuildingChooseOneId();
	TMap<int, int> GetCurDecorationIdList();
	TArray<struct FCurConstructionItemData> GetCurConstructionNeedItems();
	float GetConstructionMaxHeight();
	class UConstructionManager* GetConstructionManager();
	int GetConstructionBuildingID(class AActor* Construction);
	void GetConstructionArea(struct FVector2D* AreaMin, struct FVector2D* AreaMax);
	static bool GetConstructActorData(class AActor* InActor, struct FConstructActorData* OutData);
	TArray<struct FConnectedBuilding> GetConnectedBuildings();
	bool GetCompressedConstructData(int64_t HomeID, TArray<unsigned char>* CompressedData, int* OutUncompressSize);
	class UHomelandBlueprintPreviewManager* GetBlueprintPreviewManager();
	class UHomelandBlueprintPreviewManager* GetBlueprintPositioningManager();
	TArray<class AActor*> GetAllPositioningActor();
	TArray<struct FString> GetAllChildNames(int InstanceID);
	void GenerateCopyBlueprint(int64_t HomeID, const struct FString& build_id);
	void GenerateBlueprint(const struct FString& BlueprintName, const struct FString& ImageUrl, const struct FString& AuthorName, const struct FString& AuthorURL, unsigned char Sex, EHomeBlueprintType BlueprintFlag, const struct FSyncCreateBlueprintReqAppendData& BP_Data);
	void FallbackValidation();
	void ExitGroupBuildMode();
	void ExitAccuratePlaceConstruction();
	void EnterGroupBuildMode();
	void EnterEditBlueprintSatate(bool bIsEnter, const struct FVector& PawnLocation);
	void EnterAccuratePlaceConstruction();
	bool EnableEnterFlying();
	void EliminateConstructDataByBuildingID(TMap<int, int> ToBeDeletedItems, TMap<int, int>* RealDeleteItems);
	bool EditNumLimitCheck(class AActor* InActor);
	void DoStartConstructBlueprint(const struct FString& BlueprintCode);
	void DoRequestEmptyConstructionData();
	void DoPlaceConstruction(TArray<struct FConstructData> ConstructionData);
	void DoPlaceConstructBlueprint(const struct FString& BlueprintCode, const struct FBlueprintConstructDataStruct& BlueprintConstructData);
	void DoConfirmEdit(const struct FConstructData& ConstructionData);
	void DoConfirmBatchEdit(TArray<struct FConstructData> ConstructionDatas);
	void DisposePackage(int nSeqId);
	void DisableTickForAMoment(float Seconds);
	bool DeletePinned();
	bool DeleteGroupConstruction(TArray<int>* DelInstanceIDList);
	TMap<int, int> DeleteCopyGroupItems(TMap<int, int> DeleteItems);
	bool DeleteConstruction(class AActor* ConstructionActor);
	void DeleteAllUnusableWallpaper(TArray<int>* BuildingIDList);
	void DeleteAllUnusableDecoration(TArray<int>* BuildingIDList);
	int CreateTransferMonitorPackage(ECNP_Operation_Type eOperationType, int nSeqId);
	bool CopyGroupConstructions();
	void ConstructionFocusChanged(class AActor* Construction, bool bIsLostFocus);
	void ConfirmMaterialOperate(TArray<struct FConstructData> MaterialConstructDatas);
	void ConfirmEditBackup(struct FConstructData* InOutConstructData);
	bool ConfirmEdit(TEnumAsByte<EPostOperationType> InType);
	bool ConfirmBatchEdit(TEnumAsByte<EPostOperationType> InType);
	bool ClientBlueprintOperationResponse(unsigned char Result, TArray<struct FConstructData>* OperationList);
	void ClearPendingConstructions();
	void ClearGroupConfirmedState();
	void ClearConstrutionActions();
	void ClearConstructState();
	void CleanupCurrentConstructData();
	void CleanupConstructData(struct FConstructData* InOutConstructData);
	bool CheckSimilarReplace(struct FConstructData* ConstructData);
	bool CheckGroupCanRotate();
	bool CheckComplementary(TArray<struct FConstructData> InConstructDatas);
	bool CheckBlueprintPlaceCD();
	void CheckAndCorrectBlueprintDecorationParentID(TArray<struct FConstructData>* ConstructData);
	void CharacterStayInPlace(const struct FConstructData& InConstructData, class AActor* ConstructionActor);
	bool CanPlaceConstruction();
	void CancelMarkAllUnusableStructure();
	void BroadcastConstructionHighLight(class AActor* ConstructionActor, bool bIsHighLight);
	void BroadcastConstructionEdit(class AActor* ConstructionActor, bool bIsEditing);
	void BroadcastConstructCountChanged(TArray<struct FConstructData> InConstructDatas);
	void BlueprintManagerTick();
	void BindPlayerStateDelegate(class AHomeBasePlayerState* PlayerState);
	bool BeforeDSPlaceConstructBlueprintCheck();
	void BatchSelectConstructions();
	void ApplyReplacement(struct FConstructData* InConstructData);
	void ApplyPositioningRules(struct FConstructData* InOutConstructData);
	void ApplyModification(const struct FConstructData& InConstructData);
	bool ApplyGroupPositioningRules(TArray<struct FConstructData>* InOutConstructData);
	bool AddGroupNumLimitCheck(int AddInstancID);
	bool AddGroupCheck(int AddInstancID);
	void AddConstructionAction(TArray<struct FConstructData> ActionData);
	bool AccurateRotateConstruction(int Dir);
	bool AccurateMoveConstruction(int Dir);
};


// Class ConstructionModule.ConstructionModuleRuleBase
// 0x0010 (0x0038 - 0x0028)
class UConstructionModuleRuleBase : public UObject
{
public:
	struct FName                                       RuleName;                                                 // 0x0028(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Priority;                                                 // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionModuleRuleBase");
		return pStaticClass;
	}


	void ReportErrorMessage(const struct FString& ErrorMsg, const struct FConstructData& InConstructData);
	void PrintConstructDatas(const struct FString& ExtendMsg, TArray<struct FConstructData> InOutConstructDatas);
	bool ObjectIsOneOfTheTemplate(class UObject* Obj, TArray<class UClass*> _ActorFilterTemplates);
	bool ObjectHasTags(class AActor* InActor, TArray<struct FName> InActorTags);
	bool IsIgnoreComponentForPositioning(class UActorComponent* InComponent, struct FConstructData* InOutConstructData);
	bool IsIgnoreComponent(class UActorComponent* InComponent, struct FConstructData* InOutConstructData);
	bool IsComplementaryObject(class AActor* InActor, const struct FConstructData& InOutConstructData);
	int GetActorInstance(class AActor* InActor);
	bool ComponentHasTags(class UActorComponent* InComponent, TArray<struct FName> InActorTags);
	bool CheckShouldSkipByVisibility(class UPrimitiveComponent* _comp);
};


// Class ConstructionModule.ConstructionActorInterface
// 0x0000 (0x0028 - 0x0028)
class UConstructionActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionActorInterface");
		return pStaticClass;
	}


	void SetMirror(bool bMirror);
	void SetEave(bool bHasEave);
	void SetActorData(const struct FConstructActorData& InBuildingID);
	void OnPinned(bool bUnpinned);
	void OnMaterialSet(int SectionID, int WallPaperID);
	void OnMaterialPreview(int SectionID, int WallPaperID);
	void OnHighLight(bool bHighlight, const struct FLinearColor& BaseColor);
	void OnFocusChanged(bool bIsLostFocus);
	class UStaticMeshComponent* GetWallpaperMesh();
	class UStaticMeshComponent* GetMesh();
	TMap<int, int> GetCurrentWallPapers();
	struct FConstructActorData GetActorData();
};


// Class ConstructionModule.ConstructionTotalItemInfo
// 0x0038 (0x0060 - 0x0028)
class UConstructionTotalItemInfo : public UObject
{
public:
	int                                                TotalLuxury;                                              // 0x0028(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalLoadCapacity;                                        // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructionItemInfo>               StructureItemsInfos;                                      // 0x0030(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FConstructionItemInfo>               DecoratioItemsInfos;                                      // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FConstructionItemInfo>               PaintItemInfos;                                           // 0x0050(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionTotalItemInfo");
		return pStaticClass;
	}


	int GetPaintNum();
	struct FConstructionItemInfo GetItemInfo(int BuildingID, TArray<struct FConstructionItemInfo>* ItemInfos);
	struct FConstructionItemInfo GetConstructionItemInfo(EConstructBuildingType BuildingType, int BuildingID);
	void DelItemInfo(EConstructBuildingType BuildingType, int BuildingID);
	void DelConstruction(EConstructBuildingType BuildingType, int BuildingID);
	void AddConstruction(EConstructBuildingType BuildingType, int BuildingID);
};


// Class ConstructionModule.ConstructionCuller
// 0x0078 (0x00A0 - 0x0028)
class UConstructionCuller : public UObject
{
public:
	unsigned char                                      UnknownData00[0x78];                                      // 0x0028(0x0078) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionCuller");
		return pStaticClass;
	}


	void AddSimpleBothSideActors(class AActor* Actor);
};


// Class ConstructionModule.ConstructionManager
// 0x0748 (0x0770 - 0x0028)
class UConstructionManager : public UObject
{
public:
	TMap<int, struct FConstructConfig>                 GlobalConstructConfigMap;                                 // 0x0028(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnConstructionSpawn;                                      // 0x0078(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionModify;                                     // 0x0088(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionDelete;                                     // 0x0098(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionEdit;                                       // 0x00A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionHighLight;                                  // 0x00B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionOperateSuccess;                             // 0x00C8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeLuxuryChange;                                       // 0x00D8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnHomeHightChange;                                        // 0x00E8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnHomeLoadCapacityChange;                                 // 0x00F8(0x0010) (ZeroConstructor, InstancedReference)
	struct FConstructGlobalData                        ConstructGlobalData;                                      // 0x0108(0x0188) (Edit, BlueprintVisible, DisableEditOnInstance)
	TArray<class UPhysicalMaterial*>                   WallpaperPhysMats;                                        // 0x0290(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<class UPhysicalMaterial*>                   WallpaperIgnorePhysMats;                                  // 0x02A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TArray<class UClass*>                              GroupExclusionaryRules;                                   // 0x02B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<int64_t, class UConstructionStatistics*>      GlobalConstructionStatisticsMap_Life;                     // 0x02C0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, class UConstructionStatistics*>      GlobalConstructionStatisticsMap;                          // 0x0310(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionSceneData>       GlobalInstanceIDMap_Life;                                 // 0x0360(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionSceneData>       GlobalInstanceIDMap_LifeRep;                              // 0x03B0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionSceneData>       GlobalInstanceIDMap;                                      // 0x0400(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionSceneData>       GlobalInstanceIDMap_Rep;                                  // 0x0450(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionObjectManagerUnit> GlobalItemId2InstanceIdMap_Life;                          // 0x04A0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FConstructionObjectManagerUnit> GlobalItemId2InstanceIdMap;                               // 0x04F0(0x0050) (BlueprintVisible, ZeroConstructor)
	class UGroundPositioningRule*                      GroundPositioningRule;                                    // 0x0540(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBasePositioningRule*                        BasePositioningRule;                                      // 0x0548(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UGridPositioningRule*                        GridPositioningRule;                                      // 0x0550(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnywherePositioningRule*                    AnywherePositioningRule;                                  // 0x0558(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USetParentRule*                              SetParentRule;                                            // 0x0560(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAdsorptionPositioningRule*                  AdsorptionPositioningRule;                                // 0x0568(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UNewAdsorptionPositioningRule*               NewAdsorptionPositioningRule;                             // 0x0570(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USphereAdsorptionPositioningRule*            SphereAdsorptionPositioningRule;                          // 0x0578(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBlueprintAdsorptionPositioningRule*         BlueprintAdsorptionPositioningRule;                       // 0x0580(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UReplacePositioningRule*                     ReplacePositioningRule;                                   // 0x0588(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UNormalizeRotationRule*                      NormalizeRotationRule;                                    // 0x0590(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UQuadTraceRule*                              QuadTraceRule;                                            // 0x0598(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UPermissionCheckRule*                        PermissionCheckRule;                                      // 0x05A0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UDecoCheckRule*                              DecoCheckRule;                                            // 0x05A8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UOverlapCheckRule*                           OverlapCheckRule;                                         // 0x05B0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBuildGroupCheckRule*                        BuildGroupCheckRule;                                      // 0x05B8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAdsorptionCheckRule*                        AdsorptionCheckRule;                                      // 0x05C0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UReplaceBuildCheckRule*                      ReplaceBuildCheckRule;                                    // 0x05C8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UDataCheckRule*                              DataCheckRule;                                            // 0x05D0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBatchPositioningRule*                       BatchPositioningRule;                                     // 0x05D8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBlueprintOverlapCheckRule*                  BlueprintOverlapCheckRule;                                // 0x05E0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<EConstructRuleType, struct FConstructionRuleBucket> AllConstructionRules;                                     // 0x05E8(0x0050) (BlueprintVisible, ZeroConstructor)
	class UGroupBasePositioningRule*                   GroupBasePositioningRule;                                 // 0x0638(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UGroupSetParentRule*                         GroupSetParentRule;                                       // 0x0640(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UGroupQuadTraceRule*                         GroupQuadTraceRule;                                       // 0x0648(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UGroupBuildGroupCheckRule*                   GroupBuildGroupCheckRule;                                 // 0x0650(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<EConstructGroupRuleType, struct FConstructionRuleBucket> AllConstructionGroupRules;                                // 0x0658(0x0050) (BlueprintVisible, ZeroConstructor)
	bool                                               bIsInBatchOperation;                                      // 0x06A8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xB7];                                      // 0x06A9(0x00B7) MISSED OFFSET
	TArray<class AActor*>                              LocalSpawnedConstructionList;                             // 0x0760(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionManager");
		return pStaticClass;
	}


	void UpdateConstructionAdsorption(const struct FConstructData& ConstructData);
	void SwitchHomelandLight(int64_t HomeID, bool Switch, class ASTExtraPlayerController* PC);
	void SetInBatchOperation(bool bInIsInBatchOperation);
	void ReplaceConstruction(const struct FConstructData& ConstructData, int ReplacedBuildingID);
	void RemoveRepConstruction(EHomeInstanceType HomeType, int64_t HomeID, int InstanceID, class AActor* InConstruction);
	void RemoveConstruction(EHomeInstanceType HomeType, int64_t HomeID, int InstanceID, bool bIsRep);
	void RefreshItemsCount(int64_t HomeID);
	bool ParseQuadRectFromString(const struct FString& Str, struct FVector2D* OutMin, struct FVector2D* OutMax);
	void NotifyConstructCountChangedByConstructData(const struct FConstructData& InConstructData, int ReplacedBuildingID);
	void NotifyConstructCountChanged(int64_t HomeID, EHomeInstanceType HomeType, int ItemID);
	void NotifyConstructCountBatchChanged(int64_t HomeID, EHomeInstanceType HomeType, TArray<int> ItemList);
	void ModifyConstruction(const struct FConstructData& ConstructData);
	bool IsValidBuildID(int InBuildingID);
	bool IsInBatchOperation();
	bool IsHomelandInitialized(int64_t HomeID, EHomeInstanceType HomeType);
	void InitGroupRules();
	void Init();
	bool HasConstructionRecord(EHomeInstanceType HomeType, int64_t HomeID, int InstanceID);
	TMap<int, struct FHomelandValidationItemInfo> GetValidationItemInfoForBlueprint(TArray<struct FConstructData> InConstructDatas);
	TMap<int, struct FHomelandValidationItemInfo> GetValidationItemInfo(TArray<struct FConstructData> InConstructDatas);
	int GetNeedBuyCountByBuildingID(int64_t HomeID, EHomeInstanceType HomeType, int BuildingID);
	int GetItemDepotCount(int64_t InHomeID, int InBuildingID);
	struct FBoxSphereBounds GetHouseBounds(int64_t HomeID, EHomeInstanceType HomeType);
	TArray<class AActor*> GetHomelandInteractiveActors(int64_t HomeID, EHomeInstanceType HomeType);
	struct FConstructionObjectManagerUnit GetHomelandConstructionObjectManagerUnit(int64_t HomeID, EHomeInstanceType HomeType);
	struct FHomelandBuildingsSummary GetHomelandBuildingSummary(int64_t HomeID, EHomeInstanceType HomeType);
	TArray<class AActor*> GetHomelandActorsByType(int64_t HomeID, EHomeInstanceType HomeType, int Type);
	TArray<class AActor*> GetHomelandActorsBySubType(int64_t HomeID, EHomeInstanceType HomeType, int SubType);
	TArray<class AActor*> GetHomelandActorsByItemId(int64_t HomeID, EHomeInstanceType HomeType, int ItemID);
	class UConstructionTotalItemInfo* GetHomeConstructionTotalItemInfo(int64_t HomeID, EHomeInstanceType HomeType);
	int GetHomeConstructionHeight(int64_t HomeID, EHomeInstanceType HomeType);
	TMap<int64_t, struct FConstructionObjectManagerUnit> GetGlobalItemId2InstanceIdMap(EHomeInstanceType HomeType);
	TMap<int64_t, struct FConstructionSceneData> GetGlobalInstanceIDMap(EHomeInstanceType HomeType);
	TMap<int64_t, class UConstructionStatistics*> GetGlobalConstructionStatisticsMap(EHomeInstanceType HomeType);
	TMap<int, int> GetConstructNumDetail(int64_t HomeID, EHomeInstanceType HomeType);
	class UConstructionStatistics* GetConstructionStatistic(int64_t HomeID, EHomeInstanceType HomeType);
	int GetConstructionNum(int64_t HomeID, EHomeInstanceType HomeType, int BuildingID);
	struct FConstructConfig GetConstructionConfigByBuildingID(int InBuildingID);
	struct FVector GetConstructionBoundingBox(int64_t HomeID, EHomeInstanceType HomeType, int InstanceID);
	class AActor* GetConstruction(int64_t HomeID, EHomeInstanceType HomeType, int InstanceID);
	TArray<class AActor*> GetAllConstructions(EHomeInstanceType HomeType, int64_t HomeID);
	void EmplaceInstance(class AActor* ConstructionActor);
	void EmplaceConstruction(EHomeInstanceType HomeType, int64_t HomeID, int InstanceID, class AActor* InActor, bool bIsRep);
	void DestroyIDConflictConstruction(class AActor* ConstructionActor);
	void DestroyConstructionActor(class AActor* ConstructionActor, bool bCheckActorName);
	void DestroyConstruction(const struct FConstructData& ConstructData, bool bCheckActorName);
	void DelValidationItemInfo(int64_t InHomeID, int InBuildingID, TMap<int, struct FHomelandValidationItemInfo>* InValidationItemInfo);
	void DeleteItemID2InstanceID(int64_t HomeID, EHomeInstanceType HomeType, int ItemID, int InstanceID);
	void DelConstruction(const struct FConstructData& ConstructData);
	void ConstructGlobalConfiguration();
	void ConfirmInstance(class AActor* ConstructionActor, const struct FConstructActorData& ConstructActorData);
	void ClearLocalConstruction();
	void ClearHomeRepConstruction(int64_t HomeID, EHomeInstanceType HomeType);
	void ClearHomeConstruction(int64_t HomeID, EHomeInstanceType HomeType);
	bool ApplyWholeBlueprintOverlapRule(struct FConstructData* InOutConstructData);
	bool ApplySingleBlueprintRules(struct FConstructData* InOutConstructData);
	bool ApplySetParentRule(struct FConstructData* InOutConstructData);
	bool ApplyRulesWithExclusionaryRules(EConstructRuleType InRuleType, bool bStopsAtFirstFail, struct FConstructData* InOutConstructData, TArray<class UClass*>* InExclusionaryRules);
	bool ApplyRules(EConstructRuleType InRuleType, bool bStopsAtFirstFail, struct FConstructData* InOutConstructData);
	bool ApplyQuadTraceRule(struct FConstructData* InOutConstructData);
	bool ApplyNormalizeRotationRule(struct FConstructData* InOutConstructData);
	bool ApplyGroupRules(EConstructGroupRuleType InRuleType, bool bStopsAtFirstFail, TArray<struct FConstructData>* InOutConstructDataList);
	bool ApplyGroupDataCheckRule(TArray<struct FConstructData>* InOutConstructDataList);
	bool ApplyGridPositioninRule(struct FConstructData* InOutConstructData);
	bool ApplyDecoCheckRule(struct FConstructData* InOutConstructData);
	bool ApplyDataCheckRule(struct FConstructData* InOutConstructData);
	void AddValidationItemInfoForBlueprint(int64_t InHomeID, int InBuildingID, TMap<int, struct FHomelandValidationItemInfo>* InValidationItemInfo);
	void AddValidationItemInfo(int64_t InHomeID, int InBuildingID, bool IsCreate, TMap<int, struct FHomelandValidationItemInfo>* InValidationItemInfo);
	void AddToLocalSpawnedConstructionList(class AActor* LocalSpawnedConstruction);
	void AddRule(class UConstructionModuleRuleBase* InRule, EConstructRuleType InRuleType, int InPriority);
	void AddItemID2InstanceID(int64_t HomeID, EHomeInstanceType HomeType, int ItemID, int InstanceID);
	void AddGroupRule(class UConstructionModuleRuleBase* InRule, EConstructGroupRuleType InRuleType, int InPriority);
	void AddConstructionStatistics(const struct FConstructData& ConstructData);
	void AddConstruction(const struct FConstructData& ConstructData);
};


// Class ConstructionModule.ConstructionNetPackageMonitor
// 0x0028 (0x0050 - 0x0028)
class UConstructionNetPackageMonitor : public UObject
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x0028(0x0004) MISSED OFFSET
	int                                                m_nNextSequenceId;                                        // 0x002C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                m_nCurrentCheckTime;                                      // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                m_nLastCheckTime;                                         // 0x0034(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FPackageHandle>                      m_lstPackageHandls;                                       // 0x0038(0x0010) (BlueprintVisible, ZeroConstructor)
	float                                              m_fNetworkCompensationTime;                               // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x004C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionNetPackageMonitor");
		return pStaticClass;
	}


	void Report(struct FPackageHandle* Handle);
	void ReleasePackage(struct FPackageHandle* Handle);
	int GetTransferPackageSeqId(int64_t nHomeId, int nSequenceId);
	void Flush();
	void DisposePackage(int nSequenceId);
	int CreatePackage(ECNP_Operation_Type EOperation, int64_t nHomeId, int64_t nPlayerId, ECNP_Target_Type eTarget, int nTransferSequenceId);
};


// Class ConstructionModule.ConstructionStatistics
// 0x00D0 (0x00F8 - 0x0028)
class UConstructionStatistics : public UObject
{
public:
	TWeakObjectPtr<class UConstructionManager>         ConstructionMgr;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0030(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // 0x0038(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	int                                                StructureNum;                                             // 0x003C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DecorationNum;                                            // 0x0040(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	class UConstructionTotalItemInfo*                  ConstructionTotalItemInfo;                                // 0x0048(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     BuildingGroupInfo;                                        // 0x0050(0x0050) (BlueprintVisible, ZeroConstructor)
	float                                              HomeHeight;                                               // 0x00A0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x54];                                      // 0x00A4(0x0054) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ConstructionStatistics");
		return pStaticClass;
	}


	void UpdateConstuctionHeight();
	void ReplaceConstruction(const struct FConstructData& ConstructData, int ReplacedBuildingID);
	void RemoveStructure(int RemoveNum);
	void RemoveDecoration(int RemoveNum);
	void RefreshItemsCount();
	void ModifyConstruction(const struct FConstructData& ConstructData);
	bool IsItemVaild(int ItemID);
	void Init(int64_t InHomeID, EHomeInstanceType InHomeType, class UConstructionManager* InConstructionMgr);
	int GetWallpaperNum();
	int GetTotalLoadCapacity();
	int GetStructureNum();
	int GetItemCount(int BuildingID);
	int GetGroupBuildingNum(int GroupID);
	int GetDecorationNum();
	TMap<int, int> GetConstructNumDetail();
	int GetConstructionNum(int BuildingID);
	float GetConstructionHeight();
	void DelGroupBuilding(int GroupID);
	void DelConstruction(const struct FConstructData& ConstructData);
	void AddStructure(int AddNum);
	void AddGroupBuilding(int GroupID);
	void AddDecoration(int AddNum);
	void AddConstuctionHeight(const struct FConstructData& ConstructData);
	void AddConstruction(const struct FConstructData& ConstructData);
};


// Class ConstructionModule.DataCheckRule
// 0x0000 (0x0038 - 0x0038)
class UDataCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.DataCheckRule");
		return pStaticClass;
	}


	void ReportAndPrintErrorMsg(EHLErrorCode ErrorCode, TArray<struct FConstructData>* ConstructDatas);
	bool IsBatchedDecorationParentIllegal(TArray<struct FConstructData> ConstructDatas);
	bool CheckStrucAndChilds(TArray<struct FConstructData> ConstructDatas);
	bool CheckReport(const struct FConstructData& InOutConstructData, EHLErrorCode ErrorCode);
	void ApplyRule(struct FConstructData* ConstructData);
	EHLErrorCode ApplyBlendedStrucAndDecoRule(TArray<struct FConstructData>* ConstructDatas);
};


// Class ConstructionModule.BuildGroupCheckRule
// 0x0000 (0x0038 - 0x0038)
class UBuildGroupCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BuildGroupCheckRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.AdsorptionCheckRule
// 0x0000 (0x0038 - 0x0038)
class UAdsorptionCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.AdsorptionCheckRule");
		return pStaticClass;
	}


	bool IsReplaceBuild(struct FConstructData* ConstructData);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.ReplaceBuildCheckRule
// 0x0000 (0x0038 - 0x0038)
class UReplaceBuildCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ReplaceBuildCheckRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.GroupBuildGroupCheckRule
// 0x0000 (0x0038 - 0x0038)
class UGroupBuildGroupCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GroupBuildGroupCheckRule");
		return pStaticClass;
	}


	void SetConstructDatasValid(bool bIsValid, TArray<struct FConstructData>* InOutConstructDatas);
	void InitGroupBuildingCountInfo(TArray<struct FConstructData> InOutConstructDatas, TMap<int, int>* GroupBuildingCountInfo);
	bool ApplyRule(TArray<struct FConstructData>* InOutConstructDatas);
};


// Class ConstructionModule.HomeActor
// 0x0010 (0x05E0 - 0x05D0)
class AHomeActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	int                                                Level;                                                    // 0x05D8(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x05DC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeActor");
		return pStaticClass;
	}


	void SetOperatorList(TArray<int64_t> PlayerUIDList);
	void SetLevel(int InLevel);
	void RemoveOperator(int64_t PlayerUID);
	void OnRep_OperationPermissionPlayerUID();
	void OnRep_Level();
	struct FString GetPermissionPlayerListString();
	TArray<int64_t> GetOperationPermissionPlayerUIDMap();
	void ForceFlushNetRelevancy(class ASTExtraPlayerController* PlayerController);
	bool CheckPermission(int64_t PlayerUID);
	void AddOperator(int64_t PlayerUID);
};


// Class ConstructionModule.HomeAICatAnimInstance
// 0x0050 (0x08B0 - 0x0860)
class UHomeAICatAnimInstance : public USTExtraSimpleAnimInstanceBase
{
public:
	class UAnimSequence*                               IdleCuteAnim;                                             // 0x0860(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              NoMoveCuteAnimTime;                                       // 0x0868(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurrentNoMoveTime;                                        // 0x086C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     MoveVelocity;                                             // 0x0870(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     ScaledMoveVelocity;                                       // 0x087C(0x000C) (BlueprintVisible, IsPlainOldData)
	float                                              MoveSpeed;                                                // 0x0888(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SpeedAnimInterpRate;                                      // 0x088C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurrentCuteAnimPlayLength;                                // 0x0890(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bShowMoveStop;                                            // 0x0894(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0895(0x0003) MISSED OFFSET
	float                                              LastRealMoveSpeed;                                        // 0x0898(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RealMoveSpeed;                                            // 0x089C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MoveStopTime;                                             // 0x08A0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ShowMoveStopSpeedLimit;                                   // 0x08A4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAnimSequence*                               LocomotionMoveStopAnim;                                   // 0x08A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeAICatAnimInstance");
		return pStaticClass;
	}


	void UpdateCuteAnim();
	void CacheAnimState(float DeltaSeconds);
};


// Class ConstructionModule.HomeAreaActor
// 0x0030 (0x0600 - 0x05D0)
class AHomeAreaActor : public AActor
{
public:
	struct FVector                                     BornLocation;                                             // 0x05D0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     ConstructCaseLocation;                                    // 0x05DC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    ConstructCaseRotation;                                    // 0x05E8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x05F4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeAreaActor");
		return pStaticClass;
	}


	void UpdateAreaMesh();
	void SetHomelandLevel(int InHomelandLevel, EHomeInstanceType InHomelandType);
	bool ParseQuadRectFromString(const struct FString& Str, struct FVector2D* OutMin, struct FVector2D* OutMax);
	struct FRotator GetConstructCaseRotation();
	struct FVector GetConstructCaseLocation();
	struct FVector GetBornLocation();
};


// Class ConstructionModule.HomeAvatarDisplayInterface
// 0x0000 (0x0028 - 0x0028)
class UHomeAvatarDisplayInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeAvatarDisplayInterface");
		return pStaticClass;
	}


	void DoInit();
};


// Class ConstructionModule.HomeBackpackComponent
// 0x0020 (0x06D0 - 0x06B0)
class UHomeBackpackComponent : public UBaseBackpackComponent
{
public:
	struct FScriptMulticastDelegate                    ItemOperationInfoDelegate;                                // 0x06B0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bHasBeenInitialized;                                      // 0x06C0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x06C1(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UBackpackComponent>           BackpackComponent;                                        // 0x06C4(0x0008) (ExportObject, Net, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x06CC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeBackpackComponent");
		return pStaticClass;
	}


	void TickReplicateItems();
	void ServerTellBackpackIsReplicated();
	void ServerRemoveItemNewFlag(const struct FItemDefineID& DefineID);
	void ServerDropItem(const struct FItemDefineID& DefineID, int Count);
	void ReplicateBattleItems(bool bReinitialized);
	void OnUseItem(const struct FItemDefineID& DefineID);
	void OnRep_BackpackComponent();
	void OnDisUseItem(const struct FItemDefineID& DefineID);
	void OnBackpackDepotChangeNtf(TArray<struct FBackpackItemParams> Items);
	bool IsShowInBackpack(int TypeSpecificID);
	void InitBackpackComponent(class UBackpackComponent* BackpackComp);
	EHomeItemType GetHomeItemType(int TypeSpecificID);
	EBackpackType GetBackpackType();
	TScriptInterface<class UBackpackItemInterface> GetBackPackItemInterface(int TypeSpecificID);
	void ClientRemoveItemNewFlag(const TScriptInterface<class UItemInterface>& Item);
	void ClientOnReplicateBattleItemsOpt(const struct FNetRPCItemArraySerializer& RepItemsOpt, bool bReinitialized);
	void ClientOnReplicateBattleItems(TArray<struct FNetArrayUnitNew> RepItems, bool bReinitialized);
	void ClientInitBackpackComponent(class UBackpackComponent* BackpackComp);
	void ClientDropItem(const TScriptInterface<class UItemInterface>& Item, int Count);
};


// Class ConstructionModule.HomeBaseGameMode
// 0x0010 (0x3E10 - 0x3E00)
class AHomeBaseGameMode : public ABattleRoyaleGameMode
{
public:
	class UHomeGameModeActorMgrBase*                   GameModeActorMgrPrivate;                                  // 0x3E00(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x3E08(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeBaseGameMode");
		return pStaticClass;
	}


	void SetGameModeActorMgr(class UHomeGameModeActorMgrBase* InGameModeActorMgr);
	void ReceivePostLogin(class APlayerController* NewPlayer);
	class UHomeGameModeActorMgrBase* GetGameModeActorMgr();
};


// Class ConstructionModule.HomeBaseGameState
// 0x0130 (0x2390 - 0x2260)
class AHomeBaseGameState : public ASTExtraGameStateBase
{
public:
	int                                                NPCHeadUITemplateID;                                      // 0x2260(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x2264(0x0004) MISSED OFFSET
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x2268(0x0008) (ZeroConstructor, IsPlainOldData)
	class UConstructionManager*                        ConstructionManagerObject;                                // 0x2270(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x20];                                      // 0x2278(0x0020) MISSED OFFSET
	class UClass*                                      ConstructionManagerClass;                                 // 0x2298(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<int, int>                                     NPC_HeadUIInstanceMap;                                    // 0x22A0(0x0050) (ZeroConstructor)
	TMap<int, class AHomeNPCBaseActor*>                ClientNPCList;                                            // 0x22F0(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnNPCPostNetInitDelegate;                                 // 0x2340(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               IsHideAllPlayer;                                          // 0x2350(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x2351(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnHomeLandscapeCreated;                                   // 0x2358(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeLandscapeDestroyed;                                 // 0x2368(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FHomelandSpawnedButNotAddedActorParams> PendingAddActorTasks;                                     // 0x2378(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x8];                                       // 0x2388(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeBaseGameState");
		return pStaticClass;
	}


	void ProduceAddActorTask(const struct FHomelandSpawnedButNotAddedActorParams& AddActorTask);
	void OnPendingAddActorEndPlay(class AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason);
	bool IsEnableCurrentWeaponMeshVisibleCheck();
	void HomeLandscapeDestroyedDelegate__DelegateSignature(const struct FVector& LandscapeLocation);
	void HomeLandscapeCreatedDelegate__DelegateSignature(const struct FVector& LandscapeLocation);
	void HideAllPlayerCharacters(bool IsHide);
	class UHomelandDataManager* GetHomelandDataManager();
	class UConstructionManager* GetConstructionManager();
	void ConsumeAllAddActorTasks(class AHomeGameModeActor* GameModeActor);
};


// Class ConstructionModule.HomeBasePlayerState
// 0x0060 (0x2290 - 0x2230)
class AHomeBasePlayerState : public ASTExtraPlayerState
{
public:
	struct FScriptMulticastDelegate                    HomeTeamChangedDelegate;                                  // 0x2230(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandHomeTypeChange;                                 // 0x2240(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	EHomeInstanceType                                  HomeType;                                                 // 0x2250(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x2251(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnHomeInstanceChangedDelegate;                            // 0x2258(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class AHomeGameModeActor*                          ParentGameModeActor;                                      // 0x2268(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LobbyLevelMark;                                           // 0x2270(0x0010) (Edit, ZeroConstructor)
	class UClass*                                      ScreenAppearanceActorClass;                               // 0x2280(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UConstructionComponent*                      ConstructionComp;                                         // 0x2288(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeBasePlayerState");
		return pStaticClass;
	}


	void UpdateParentGameModeActor();
	void SetParentGameModeActor(class AHomeGameModeActor* GameModeActor);
	void SetHomeVaultOpening();
	void SetHomeType(EHomeInstanceType InHomeType);
	void ReceivedNewGameModeActor(class AHomeGameModeActor* NewGameModeActor);
	void OnRep_HomeType();
	void OnHomeInstanceChanged(const struct FHomeIndexParams& NewHomeIndex);
	void NotifyHomeTeamChanged(uint64_t NewTeamID);
	class AHomeGameModeActor* GetParentGameModeActor();
	EHomeInstanceType GetHomeType();
	struct FHomeIndexParams GetHomeIndex();
};


// Class ConstructionModule.HomeCullerBoxComponent
// 0x0000 (0x07E0 - 0x07E0)
class UHomeCullerBoxComponent : public UBoxComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeCullerBoxComponent");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeBoxCullerActor
// 0x0070 (0x0640 - 0x05D0)
class AHomeBoxCullerActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x05D0(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.HomeBoxCullerActor.CullingTags
	bool                                               bCulling;                                                 // 0x0620(0x0001) (Edit, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bReserveTag;                                              // 0x0621(0x0001) (Edit, ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bInner;                                                   // 0x0622(0x0001) (Edit, ZeroConstructor, Transient, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0623(0x0005) MISSED OFFSET
	class UHomeCullerBoxComponent*                     DefaultCullerBox;                                         // 0x0628(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UHomeCullerBoxComponent*>             CullerBoxComponents;                                      // 0x0630(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeBoxCullerActor");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeCatActor
// 0x0010 (0x09D0 - 0x09C0)
class AHomeCatActor : public AActivityHomeActor
{
public:
	int                                                TheCatType;                                               // 0x09C0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x09C4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeCatActor");
		return pStaticClass;
	}


	void SetTheCatMesh();
	void SetCatType(int InTheCatType);
};


// Class ConstructionModule.HomeDayNightComponent
// 0x00A8 (0x01F8 - 0x0150)
class UHomeDayNightComponent : public UGameModeBaseComponent
{
public:
	TMap<int64_t, struct FHomeDayNightSystem>          HomeIDToDayNightSystemMapping;                            // 0x0150(0x0050) (ZeroConstructor, Transient)
	class UWeatherSequence*                            BasicWeather;                                             // 0x01A0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<int, class UWeatherSequence*>                 WeatherTable;                                             // 0x01A8(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDayNightComponent");
		return pStaticClass;
	}


	void OnPlayerRealExit(class APlayerController* Exiting);
	void OnPlayerPostLogin(class APlayerController* InPlayer);
	void OnHomelandInstanceDestroy(int64_t HomeID);
	void OnHomelandInstanceCreate(int64_t HomeID);
	struct FHomeDayNightScheduleItem NaturalPlanToScheduleItem(const struct FHomeNaturalDayNightPlan& NaturalPlan);
	void LuaRequestNewNature(int64_t HomeID);
	void LuaPreprocessForPIE(int64_t HomeID);
	void InitNature(int64_t HomeID, TArray<struct FHomeNaturalDayNightPlan> Nature, int64_t InExpireTime);
	void InitCustomization(int64_t HomeID, const struct FHomeCustomizedDayNightPlan& Customization);
	struct FString GetForecast(int64_t HomeID);
	struct FHomeDayNightScheduleItem CustomizedPlanToScheduleItem(const struct FHomeCustomizedDayNightPlan& CustomizedPlan);
};


// Class ConstructionModule.HomeDisplayPlatformBase
// 0x0000 (0x05E0 - 0x05E0)
class AHomeDisplayPlatformBase : public AUAERegionActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDisplayPlatformBase");
		return pStaticClass;
	}


	class UStaticMesh* TestConvertMeshesToStaticMesh(class UHomeDisplayCharacterAvatarComponent* HomeDisplayCharacterAvatarComponent, const struct FTransform& RootTransform, const struct FString& InPackageName);
	bool SweepSingleByChannel(const struct FQuat& Rot, const struct FVector& Start, const struct FVector& End, TArray<class AActor*> IgnoredActors, TEnumAsByte<ECollisionChannel> CollisionChannel, const struct FVector& InHalfSizeBox, struct FHitResult* OutHit);
	void RefreshBoneTransforms(class USkeletalMeshComponent* SkeletalMeshComponent);
	bool IsServer();
	void Init();
	class ASTExtraPlayerController* GetRealPlayerController();
	class UStaticMesh* ConvertMeshesToStaticMesh(TArray<class UMeshComponent*> InMeshComponents, const struct FTransform& InRootTransform, const struct FString& InPackageName);
	struct FBoxSphereBounds CalcAABB(class USkeletalMesh* SkeletalMesh, class USkinnedMeshComponent* MeshComponent, const struct FTransform& LocalToWorld);
};


// Class ConstructionModule.HomeDisplayPlatformDataCenterActor
// 0x0020 (0x05F0 - 0x05D0)
class AHomeDisplayPlatformDataCenterActor : public AActor
{
public:
	TArray<struct FHomeDisplayPlatformDataBackendItem> HomeDisplayPlatformDataBackendArray;                      // 0x05D0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x05E0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDisplayPlatformDataCenterActor");
		return pStaticClass;
	}


	void SetHomeID(uint64_t InHomeID);
	void OnRep_HomeDisplayPlatformDataBackendArray();
	struct FString GetLuaModule();
	uint64_t GetHomeID();
	void ClearAllItem();
	void AddNewItem(int InstanceID);
};


// Class ConstructionModule.HomeDisplayVehicleAvatarComponent
// 0x0030 (0x11F0 - 0x11C0)
class UHomeDisplayVehicleAvatarComponent : public UVehicleAvatarComponent
{
public:
	struct FString                                     CustomName;                                               // 0x11C0(0x0010) (BlueprintVisible, ZeroConstructor)
	class UHomeVehicleAvatarDisplayProxyComponent*     HomeVehicleAvatarDisplayProxyComponent;                   // 0x11D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnAvatarMeshChangedBroadcastMasterVehicleOperationType;   // 0x11D8(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x11E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDisplayVehicleAvatarComponent");
		return pStaticClass;
	}


	bool TryCloneEntityForMultipleInstanceHandle(class UAvatarEntity* InMainEntity, class UBattleItemHandleBase* InMultipleEntityInstanceHandle);
	bool PutOnEquipmentByItemHandle(class UBattleItemHandleBase* ItemHandle, class USkeletalMesh* SKMesh, class UStaticMesh* STMesh, int InInstanceID);
	void OnRep_AvatarMeshChanged();
	void NetSyncData(int Slot, ESyncOperation OperationType, class UBattleItemHandleBase* Handle);
	void ClientModifyFlowIndexSyncData(int InIndex);
	bool ApplySkeletalMeshByID(int SlotID, class USkeletalMesh* Mesh, class UBattleItemHandleBase* Handle);
};


// Class ConstructionModule.HomeDisplayWeaponAvatarComponent
// 0x0000 (0x1730 - 0x1730)
class UHomeDisplayWeaponAvatarComponent : public UWeaponAvatarComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeDisplayWeaponAvatarComponent");
		return pStaticClass;
	}


	void OnRep_AvatarMeshChangedForDisplay();
	void OnAsyncLoadMeshList(TArray<struct FSoftObjectPath> AssetRef, int AsyncLoadID);
};


// Class ConstructionModule.HomeFarmPlantActor
// 0x0030 (0x0600 - 0x05D0)
class AHomeFarmPlantActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x05D0(0x0018) MISSED OFFSET
	struct FFarmGridData                               GridData;                                                 // 0x05E8(0x0008) (BlueprintVisible)
	bool                                               IsEmpty;                                                  // 0x05F0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsGrowWeed;                                               // 0x05F1(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsNeedWatering;                                           // 0x05F2(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xD];                                       // 0x05F3(0x000D) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFarmPlantActor");
		return pStaticClass;
	}


	void UpdatePlant();
	void SetPlantEmpty();
};


// Class ConstructionModule.HomeFarmManagerActor
// 0x0080 (0x0660 - 0x05E0)
class AHomeFarmManagerActor : public AUAERegionActor
{
public:
	float                                              ClientTickRate;                                           // 0x05E0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ServerTickRate;                                           // 0x05E4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<class AHomeFarmPlantActor*>                 PlantActors;                                              // 0x05E8(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<class USceneComponent*>                     GridPoint;                                                // 0x05F8(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	int                                                UpdateIndex;                                              // 0x0608(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                UpdateIndexStep;                                          // 0x060C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0610(0x0008) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                NextGrassTime;                                            // 0x0618(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x061C(0x0004) MISSED OFFSET
	struct FHomeFarmData                               HomeFarmData;                                             // 0x0620(0x0030) (BlueprintVisible, Net)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0650(0x0008) MISSED OFFSET
	bool                                               IsPlantInitialized;                                       // 0x0658(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0659(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFarmManagerActor");
		return pStaticClass;
	}


	void SpawnPlantSquares();
	void SetIsShowStatus(bool isShow);
	void SetHomeFarmData(int FarmLevel, int64_t FarmUnlockFlower, TArray<struct FFarmItemData> FlowerLists, TArray<struct FFarmGridData> GridData);
	void SetFarmCenterLocation();
	void SendGetFarmData();
	void SendGenerateGrass();
	void OnServerTick(float DeltaTime);
	void OnRep_HomeFarmData();
	void OnRep_FarmHomeID();
	void OnPlayerStateInitialized(class ASTExtraPlayerState* InPlayerState);
	void InitFarmBaseActor();
	class AHomeFarmPlantActor* GetPlantActor(int GridID);
	void ClientRegisterFarm();
};


// Class ConstructionModule.HomeFarmManager
// 0x0068 (0x0090 - 0x0028)
class UHomeFarmManager : public UObject
{
public:
	class UClass*                                      FarmManagerActorClass;                                    // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<int64_t, class AHomeFarmManagerActor*>        HomeFarmMap;                                              // 0x0030(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FVector                                     FarmCenterLocation;                                       // 0x0080(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x008C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFarmManager");
		return pStaticClass;
	}


	void OnHomeInstanceDestroy(int64_t HomeID);
	void Init();
	void HandleHomeFarmUpdate(int64_t HomeID, int Level, int64_t UnlockFlower, int NextGrassTime, TArray<struct FFarmItemData> FlowerLists, TArray<struct FFarmGridData> GridData);
	void HandleHomeFarmData(int64_t HomeID, int Level, int64_t UnlockFlower, int NextGrassTime, TArray<struct FFarmItemData> FlowerLists, TArray<struct FFarmGridData> GridData);
	class AHomeFarmManagerActor* GetFarmManagerActor(int64_t HomeID);
	void CreateHomeFarmActor(const struct FHomeIndexParams& HomeIndex);
	void ClientRegisterFarmActor(class AHomeFarmManagerActor* FarmActor);
	void ClientCollectFarmActor();
};


// Class ConstructionModule.HomeFishBase
// 0x0080 (0x0650 - 0x05D0)
class AHomeFishBase : public AActor
{
public:
	int                                                GenusID;                                                  // 0x05D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FishTankID;                                               // 0x05D4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FlockingRadius;                                           // 0x05D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x05DC(0x0004) MISSED OFFSET
	TArray<int>                                        FlockingCountList;                                        // 0x05E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EHomeFishMoveType                                  MoveType;                                                 // 0x05F0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsFishHidden;                                             // 0x05F1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAquariumLayerType                                 LiveInTwoTankLayer;                                       // 0x05F2(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAquariumLayerType                                 LiveInThreeTankLayer;                                     // 0x05F3(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAquariumLayerType                                 CurrentStayLayer;                                         // 0x05F4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x05F5(0x0003) MISSED OFFSET
	TMap<EFishHiddenReason, bool>                      FishHiddenResonMap;                                       // 0x05F8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0648(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishBase");
		return pStaticClass;
	}


	void Unload();
	void Initialize();
};


// Class ConstructionModule.HomeFishCullingComponent
// 0x0150 (0x0278 - 0x0128)
class UHomeFishCullingComponent : public UActorComponent
{
public:
	TWeakObjectPtr<class ASTExtraPlayerController>     PlayerController;                                         // 0x0128(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FHomeFishCullDistance                       AndroidConfig;                                            // 0x0130(0x0040) (Edit, DisableEditOnInstance)
	struct FHomeFishCullDistance                       IOSConfig;                                                // 0x0170(0x0040) (Edit, DisableEditOnInstance)
	int                                                DeviceQualityLevel;                                       // 0x01B0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x01B4(0x0004) MISSED OFFSET
	TMap<int, struct FHomeCullingFishTank>             FishTankMap;                                              // 0x01B8(0x0050) (ZeroConstructor)
	int                                                PerformaceScoreLimit;                                     // 0x0208(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DistCoef;                                                 // 0x020C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              CoeffSecond;                                              // 0x0210(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SizeLevelCoef;                                            // 0x0214(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              QualityCoef;                                              // 0x0218(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              LocusCoef;                                                // 0x021C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<int, struct FHomeFishCullingInfo>             FishInfoMap;                                              // 0x0220(0x0050) (ZeroConstructor)
	int                                                MaxComputeFishScoreNum;                                   // 0x0270(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FishTankVisibleTime;                                      // 0x0274(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishCullingComponent");
		return pStaticClass;
	}


	void UpdateFishTanksVisibleState();
	void TickProcess();
	void ShowAllFishes();
	void SetPerformaceScoreLimit(int Limit);
	void SetFishesVisible(int FishTankID, int FishKindID, bool bVisible);
	void SetFishCullingDistance(class AHomeFishBase* Fish);
	void RemoveFishTank(class AHomeFishTankActor* FishTankActor);
	void RemoveFish(int FishTankID, class AHomeFishBase* Fish);
	void RegisterFishTanksAndFishes();
	void InitFishInfoMap();
	void InitCullingSetting();
	TArray<struct FHomeCullingFish> GetFishesToSort(bool bUpdateScore);
	float FishScore(class AHomeFishBase* Fish);
	void AddFishTank(class AHomeFishTankActor* FishTankActor);
	void AddFish(int FishTankID, class AHomeFishBase* Fish);
};


// Class ConstructionModule.HomeFishGroup
// 0x0020 (0x0048 - 0x0028)
class UHomeFishGroup : public UObject
{
public:
	int                                                FlockingCount;                                            // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	TArray<class AHomeFishBase*>                       FishArray;                                                // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EHomeFishGroupType                                 CurrentGroupType;                                         // 0x0040(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishGroup");
		return pStaticClass;
	}


	void Update(float DeltaTime);
	void RemoveFish(class AHomeFishBase* pFish);
	class AHomeFishBase* PopFish();
	void HiddenFish(class AHomeFishBase* pFish, bool bHidden, EFishHiddenReason Reason);
	int FishCount();
	void EnableSimulation(class AHomeFishBase* pFish, bool bEnable);
	void ClearAllFish();
	bool AddFish(class AHomeFishBase* pNewFish);
};


// Class ConstructionModule.HomeFishSpecialconfig
// 0x0038 (0x0060 - 0x0028)
class UHomeFishSpecialconfig : public UObject
{
public:
	float                                              RandomRouteMaxDistance;                                   // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMinDistance;                                   // 0x002C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMaxAngle;                                      // 0x0030(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMinAngle;                                      // 0x0034(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FlockingRadius;                                           // 0x0038(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ObstacleAvoidanceWeights;                                 // 0x003C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              StayLayerDefaultProb;                                     // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ChangeLayerStepProb;                                      // 0x0044(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        FlockingCountList;                                        // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EAquariumLayerType                                 LayerTypeForTwo;                                          // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAquariumLayerType                                 LayerTypeForThree;                                        // 0x0059(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x005A(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishSpecialconfig");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeFishTankActor
// 0x0080 (0x0650 - 0x05D0)
class AHomeFishTankActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<struct FVector>                             MidBornPointList;                                         // 0x05D8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FVector>                             BottomBornPointList;                                      // 0x05E8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               m_nTankInited;                                            // 0x05F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x05F9(0x0007) MISSED OFFSET
	class UStaticMeshComponent*                        TankStaticMeshComponent;                                  // 0x0600(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UHomeFishTankWaterLayer*>             WaterLayerArray;                                          // 0x0608(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               TankVisible;                                              // 0x0618(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EAquariumLayerCategory                             TankLayerCategory;                                        // 0x0619(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x061A(0x0002) MISSED OFFSET
	int                                                FishTankID;                                               // 0x061C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereRadius;                                             // 0x0620(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0624(0x0004) MISSED OFFSET
	TArray<struct FHomeFish>                           FishArray;                                                // 0x0628(0x0010) (ZeroConstructor)
	TArray<struct FHomeFishInfo>                       FishInfoArray;                                            // 0x0638(0x0010) (ZeroConstructor)
	TWeakObjectPtr<class UHomeFishCullingComponent>    FishCullingComponent;                                     // 0x0648(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishTankActor");
		return pStaticClass;
	}


	void UpdateFishes(int64_t HomeOwner, TArray<struct FHomeFishInfo> NewFishInfoArray);
	void ShowFishes();
	void RemoveFishFromLayers(class AHomeRandomFish* pFish);
	void RemoveFishFromFishTank(int FishID);
	void RebuildTankParam();
	void ProcessFishTick(float DeltaTime);
	void OnVisibleStateChange(bool bVisible);
	bool NeedToHideTheFish(int FishID);
	void InitTankWaterLayer();
	void InitStaticMeshComponents();
	void InitFishTankDataLua();
	void InitFishParam(class AHomeRandomFish* pFish, int FishID, int FishTypeID);
	void InitFishBornLocation(class AHomeRandomFish* pFish);
	void HideFishes();
	bool GetWayPointByLayerType(EAquariumLayerType EType, TArray<struct FVector>* OutArray);
	EAquariumLayerCategory GetSettingLayer();
	class UHomeFishCullingComponent* GetHomeFishCullingComponent();
	void ClearAllFishes();
	void AddOneFish(class AHomeRandomFish* RandomFish, int FishID, int FishTypeID);
	void AddFishToLayers(class AHomeRandomFish* pFish);
	void AddFishToFishTank(int64_t HomeOwner, int FishID);
};


// Class ConstructionModule.HomeFishGroupInfo
// 0x0030 (0x0058 - 0x0028)
class UHomeFishGroupInfo : public UObject
{
public:
	int                                                KindId;                                                   // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	TArray<class UHomeFishGroup*>                      FishGroupList;                                            // 0x0030(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UHomeFishGroup*                              SlackFishGroup;                                           // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        FockingCount;                                             // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishGroupInfo");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeFishTankWaterLayer
// 0x0058 (0x0080 - 0x0028)
class UHomeFishTankWaterLayer : public UObject
{
public:
	EAquariumLayerType                                 CurrentLayerType;                                         // 0x0028(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	TMap<int, class UHomeFishGroupInfo*>               FishGroupMap;                                             // 0x0030(0x0050) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFishTankWaterLayer");
		return pStaticClass;
	}


	void Update(float DeltaTime);
	void RemoveFish(class AHomeFishBase* pRemoveFish);
	void RebuildFishGroup(int nKindId);
	class UHomeFishGroup* MakeFishGroup(int FishCount, class UHomeFishGroup* SlackGroup);
	EAquariumLayerType GetLayerType();
	class UHomeFishGroupInfo* CreateDefaultGroupInfo(class AHomeFishBase* pNewFish);
	void ClearAll();
	bool AddFishToGroup(class AHomeFishBase* pNewFish, class UHomeFishGroupInfo* Info);
	bool AddFish(class AHomeFishBase* pNewFish);
};


// Class ConstructionModule.HomeFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UHomeFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeFunctionLibrary");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeGameplayDataCenterActor
// 0x0030 (0x0600 - 0x05D0)
class AHomeGameplayDataCenterActor : public AActor
{
public:
	struct FScriptMulticastDelegate                    OnHomePaidServiceUpdate;                                  // 0x05D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePaidSuccess;                                        // 0x05E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	uint64_t                                           HomeOwner;                                                // 0x05F0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeGameplayDataCenterActor");
		return pStaticClass;
	}


	void OnRep_HomeOwner();
	void LuaSetHomeOwner();
	struct FString GetLuaModule();
	uint64_t GetHomeOwner();
	void DeleteGameplayData(const struct FString& CurrentHomeID, const struct FString& ExitingUID);
};


// Class ConstructionModule.HomeGameplayStatics
// 0x0000 (0x0028 - 0x0028)
class UHomeGameplayStatics : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeGameplayStatics");
		return pStaticClass;
	}


	static class AActor* SpawnActorByPlayerKey(int PlayerKey, class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& Location, const struct FRotator& Rotation, const struct FVector& Scale3D, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, const struct FString& actorName);
	static class AActor* SpawnActorByPlayerController(class APlayerController* PC, class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& Location, const struct FRotator& Rotation, const struct FVector& Scale3D, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, const struct FString& actorName);
	static class AActor* SpawnActorAbsolute(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& AbsoluteLocation, const struct FRotator& Rotation, const struct FVector& Scale3D, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, const struct FString& actorName);
	static class AActor* SpawnActor(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject, class UClass* ActorClass, const struct FVector& Location, const struct FRotator& Rotation, const struct FVector& Scale3D, class AActor* Owner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, const struct FString& actorName);
	static void ReceivedDynamicLevels(class UObject* WorldContextObject, int64_t HomeID, TArray<struct FString> DynamicLevelNames);
	static bool IsTrustClientMovementEnabled();
	static bool IsLandscapeReady(class UObject* WorldContextObject, const struct FVector& Location);
	static TArray<uint64_t> GetPlayerUIDs(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject);
	static TArray<class ASTExtraPlayerController*> GetPlayerControllers(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject);
	static bool GetHomelandRootLocationByPC(class APlayerController* PC, class UObject* WorldContextObject, struct FVector* OutLocation);
	static bool GetHomelandRootLocation(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject, struct FVector* OutLocation);
	static struct FHomeIndexParams GetHomeIndexOfLevelInstanceActor(class AActor* InActor);
	static struct FHomeIndexParams GetHomeIndexOfActor(class AActor* InActor);
	static struct FHomeIndexParams GetHomeIndexByLevelInstanceName(class UObject* WorldContextObject, const struct FString& InName);
	static class UHomeGameModeActorMgrBase* GetGameModeActorMgr(class UObject* WorldContextObject);
	static class AHomeGameModeActor* GetGameModeActor(class UObject* WorldContextObject, const struct FHomeIndexParams& HomeIndex);
	static TArray<class AActor*> GetActorsOfClass(const struct FHomeIndexParams& HomeIndex, class UObject* WorldContextObject, class UClass* ActorClass);
	static bool CheckPlayerInHomeByUID(int64_t UID, class UObject* WorldContextObject);
	static bool CheckHomeInstanceExist(uint64_t HomeID, class UObject* WorldContextObject);
	static bool AssignHomeNetPriorityOverrideForActor(class AActor* Actor);
};


// Class ConstructionModule.HomeItemStorageComponent
// 0x04E0 (0x0608 - 0x0128)
class UHomeItemStorageComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    HomeItemStorageDirtyDelegate;                             // 0x0128(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomeItemStorageInsertDelegate;                            // 0x0138(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomeItemStorageUpdateDelegate;                            // 0x0148(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomeItemStorageDeleteDelegate;                            // 0x0158(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomeItemStorageExpireDelegate;                            // 0x0168(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FNetRepHomeItemArray                        RepItemArray;                                             // 0x0178(0x0070) (BlueprintVisible)
	TArray<struct FNetHomeItemArray>                   HomelandDepotArray;                                       // 0x01E8(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x01F8(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.HomeItemStorageComponent.CacheIDSet
	TArray<struct FHomeItemID>                         CurCacheItemIds;                                          // 0x0248(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<struct FHomeItemID, TScriptInterface<class UItemInterface>> ItemIDMap;                                                // 0x0258(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FHomeItemMap>                 HomeItemMap;                                              // 0x02A8(0x0050) (BlueprintVisible, ZeroConstructor)
	int64_t                                            SelectedHomeID;                                           // 0x02F8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<struct FHomeItemType, struct FItemArray>      EmptyItemTypeMap;                                         // 0x0300(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0350(0x0050) MISSED OFFSET
	TMap<struct FHomeItemType, struct FItemArray>      ItemTypeMap;                                              // 0x03A0(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<TScriptInterface<class UItemInterface>>     ItemWrapperPool;                                          // 0x03F0(0x0010) (ZeroConstructor)
	TMap<int, int>                                     ItemIDUseCountMap;                                        // 0x0400(0x0050) (ZeroConstructor)
	TMap<int64_t, struct FHomeItemDataMap>             HomeItemDataMap;                                          // 0x0450(0x0050) (ZeroConstructor)
	TMap<int64_t, struct FHomeDepotItemDataCache>      HomeItemDataCache;                                        // 0x04A0(0x0050) (ZeroConstructor)
	TMap<struct FHomeItemType, struct FHomeDepotItemDataList> HomeAllItemCache;                                         // 0x04F0(0x0050) (ZeroConstructor)
	TArray<struct FHomeItemID>                         BroadcastInsertItemList;                                  // 0x0540(0x0010) (ZeroConstructor)
	TArray<struct FHomeItemID>                         BroadcastUpdateItemList;                                  // 0x0550(0x0010) (ZeroConstructor)
	TArray<struct FHomeItemID>                         BroadcastExpireItemList;                                  // 0x0560(0x0010) (ZeroConstructor)
	TArray<struct FHomeItemID>                         BroadcastDeleteItemList;                                  // 0x0570(0x0010) (ZeroConstructor)
	TArray<TScriptInterface<class UItemInterface>>     TempWrapperItemList;                                      // 0x0580(0x0010) (ZeroConstructor)
	TMap<struct FHomeItemID, TScriptInterface<class UItemInterface>> NullItemMap;                                              // 0x0590(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x18];                                      // 0x05E0(0x0018) MISSED OFFSET
	TArray<int64_t>                                    AlreadyReceiveDepot;                                      // 0x05F8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeItemStorageComponent");
		return pStaticClass;
	}


	void UpdateDepotArray(uint64_t HomeID);
	void UnCompressHomeDepotData(const struct FHomeDepotDataCompressData& CompressData, TArray<struct FGameModeHomeItemClientParam>* OutArray);
	void SwitchDepotSource(int64_t HomeID);
	void SortItemsImpl(int SortType, TArray<TScriptInterface<class UItemInterface>>* List);
	void SortItems(int SortType);
	void SortItemDataList(EHomeItemsSortType SortType, TArray<struct FHomeItemData>* ItemWrapperList);
	void SendGetStorageDataReq(int64_t InstanceID);
	void SaveCurrentItemIds(int Type, int SubType);
	void RPC_ClearHomeItemNew(TArray<int64_t> InstList);
	void RequestClearItemNewWithType(int Type, int SubType);
	void RequestClearItemNewWithInstID(TArray<int64_t> InstList);
	void ReconnectSendDepotData();
	void OnRep_RepItemArray();
	void OnRep_DepotArray();
	void OnReceiveUseCountChange(int64_t HomeID, int ItemID);
	void OnReceiveUseCountBatchChange(int64_t HomeID, TArray<int> ItemIDs);
	void OnReceiveStorageDataRsp(TArray<struct FGameModeHomeItemParams> ReceiveItemList);
	void OnReceiveItemNewRsp(TArray<int64_t> ReceiveInstList);
	void OnHomelandDataInit(class UHomelandData* HomelandData);
	void OnDepotItemUpdate(int64_t HomeID);
	bool IsNeedRefresh(int Type, int SubType);
	bool IsHomeIDNeeded(uint64_t HomeID);
	void InitHomeStorage(int64_t InstanceID);
	void InitEmptyItemTypeMap();
	bool HasNewItem(int64_t HomeID, int Type, int SubType);
	bool HasEnoughItem(int SpecificID, int Count);
	void GMDelItem(int ItemID);
	void GMAddItem(int ItemID, int Count);
	class ASyncHomelandDataActor* GetSyncDataActor();
	uint64_t GetOperatorHomeID();
	TArray<TScriptInterface<class UItemInterface>> GetItemWrappersByItemIDs(int64_t HomeID, TArray<int> ItemIDs, EHomeItemsSortType SortType, bool IsMerge);
	TScriptInterface<class UItemInterface> GetItemWithHomeID(int64_t HomeID, int SpecificID);
	int GetItemUseCountWithHomeID(int64_t HomeID, int SpecificID);
	TArray<TScriptInterface<class UItemInterface>> GetItemSource(int64_t HomeID, int Type, int SubType, EHomeItemsSortType SortType);
	TArray<TScriptInterface<class UItemInterface>> GetItemsByItemID(int SpecificID);
	int GetItemCountWithHomeID(int64_t HomeID, int SpecificID);
	int GetItemCount(int SpecificID);
	int GetDepotIndex(uint64_t HomeID);
	TArray<TScriptInterface<class UItemInterface>> GetAllItemSource(int64_t HomeID, int Type, int SubType, EHomeItemsSortType SortType, bool IsMerge);
	TArray<TScriptInterface<class UItemInterface>> GenerateItemInterface(TArray<struct FHomeItemData> ItemDataList, EHomeItemsSortType SortType, bool IsMerge);
	void EnableClearNew(bool IsEnable);
	struct FHomeDepotDataCompressData CompressHomeDepotData(TArray<struct FGameModeHomeItemClientParam> ReceiveItemList);
	void ClientReceiveDepotItemArray(uint64_t HomeID, const struct FHomeDepotDataCompressData& ReceiveItemList);
	void ClientHandleDepotItemUpdate(uint64_t HomeID, TArray<struct FGameModeHomeItemParams> UpdateItemList);
	void ClientHandleDepotItemNewChanged(uint64_t HomeID, TArray<int64_t> ItemInstIDList);
	void CheckClientDepotData(uint64_t HomeID);
	void CallClientReceiveDepot(int64_t HomeID, TArray<struct FGameModeHomeItemParams> ReceiveItemList, bool IsForceReceive);
	void CallClientDepotUpdate(int64_t HomeID, TArray<struct FGameModeHomeItemParams> ReceiveItemList);
	void CallClientDepotNewChanges(int64_t HomeID, TArray<int64_t> ChangeList);
	void BroadcastItemChange(int64_t HomeID);
};


// Class ConstructionModule.HomelandActivityActor
// 0x0050 (0x0A10 - 0x09C0)
class AHomelandActivityActor : public AActivityBaseActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x09C0(0x0008) MISSED OFFSET
	EHomelandActivityState                             ActivitySwitch;                                           // 0x09C8(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x09C9(0x0007) MISSED OFFSET
	struct FConstructActorData                         ConstructData;                                            // 0x09D0(0x0030) (BlueprintVisible, Net)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0A00(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandActivityActor");
		return pStaticClass;
	}


	void UnBindPlayerTouchInput(class ASTExtraPlayerController* PC);
	bool TraceSingleForObjectByCapsule(const struct FVector& Start, const struct FVector& End, const struct FRotator& Orientation, float Radius, float HalfHeight, TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes, bool bTraceComplex, TArray<class AActor*> ActorsToIgnore, bool bIgnoreSelf, struct FHitResult* OutHit);
	void SetInteractCheckSwitch(bool IsCheck);
	void SetEnableInteract(bool IsEnable);
	bool SetActivitySwitch(class ASTExtraPlayerController* PC);
	void ResetMesh();
	void PlayShow(EHomelandActivityState State);
	void OnRep_ConstructData();
	void OnRep_ActivitySwitch();
	bool OnPlayerTouchEnd(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location);
	bool OnPlayerTouchBegin(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location);
	void OnHomelandDataFinishPostInit(class UHomelandData* HomeData);
	void OnHomeInteractAnimStateChange(class ASTExtraCharacter* Player, const struct FString& Name, unsigned char State);
	bool IsUnderGround();
	bool HasSomethingAbove();
	struct FString GetActivityActorName();
	bool CheckIsInConstruction(class ASTExtraPlayerController* PC);
	bool CheckIsHomeOwner(class APlayerController* PC);
	bool CheckBlockWithShape(class UPrimitiveComponent* Component, const struct FTransform& ComponentTransform, TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes, TArray<class AActor*> ActorsToIgnore, TArray<struct FName> IgnoreTags, TArray<class AActor*>* OutActors);
	void BindPlayerTouchInput(class ASTExtraPlayerController* PC);
};


// Class ConstructionModule.HomelandBlueprintPreviewManager
// 0x04A8 (0x04D0 - 0x0028)
class UHomelandBlueprintPreviewManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnSpawnFinished;                                          // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnSpawnedPercent;                                         // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRecoverFromBlueprintPreview;                            // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bCameraSwitched;                                          // 0x0058(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	class AActor*                                      ParentActor;                                              // 0x0060(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FRotator                                    ModelSpawnRotator;                                        // 0x0068(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     ModelSpawnOffset;                                         // 0x0074(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     ModelSpawnScale;                                          // 0x0080(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     ModelRefScale;                                            // 0x008C(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	float                                              HighModelScale;                                           // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               CorrectPlayerRotation;                                    // 0x009C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x009D(0x0003) MISSED OFFSET
	float                                              HightWidthRateToShrink;                                   // 0x00A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bPreviewMode;                                             // 0x00A4(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00A5(0x0003) MISSED OFFSET
	float                                              ModelHeight;                                              // 0x00A8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                StructureNum;                                             // 0x00AC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DecorationNum;                                            // 0x00B0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                WallpaperNum;                                             // 0x00B4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        StructureIDList;                                          // 0x00B8(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<int>                                        DecorationIDList;                                         // 0x00C8(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<int>                                        WallpaperIDList;                                          // 0x00D8(0x0010) (BlueprintVisible, ZeroConstructor)
	float                                              ModelLengthX;                                             // 0x00E8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ModelLengthY;                                             // 0x00EC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalLuxury;                                              // 0x00F0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalLoadCapacity;                                        // 0x00F4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     CharacterStandLocation;                                   // 0x00F8(0x000C) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDebugParentActor;                                        // 0x0104(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0105(0x0003) MISSED OFFSET
	class UClass*                                      ParentActorClass;                                         // 0x0108(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     PreveiwCameraTag;                                         // 0x0110(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     PreviewLevelName;                                         // 0x0120(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     OriginalLevelName;                                        // 0x0130(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	int                                                ActorsNumSpawnedPerFrame;                                 // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              OriginSizeCullFactor;                                     // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SpawnedPercent;                                           // 0x0148(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x014C(0x0004) MISSED OFFSET
	class UConstructionComponent*                      ConstructionComp;                                         // 0x0150(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class AActor*>                              PreviewActors;                                            // 0x0158(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bSpawnFinished;                                           // 0x0168(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPositioningMode;                                       // 0x0169(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x016A(0x0002) MISSED OFFSET
	float                                              AdsorptionOffset;                                         // 0x016C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              StructureStep;                                            // 0x0170(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DecorationStep;                                           // 0x0174(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOutOfHeight;                                             // 0x0178(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x0179(0x0007) MISSED OFFSET
	int64_t                                            HomeID;                                                   // 0x0180(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UHLComponent*>                        PreviewStrucureComp;                                      // 0x0188(0x0010) (ZeroConstructor)
	TArray<struct FHLDecorationData>                   PreviewDecorations;                                       // 0x0198(0x0010) (ZeroConstructor)
	bool                                               DoesContainDecorationInPositioningMode;                   // 0x01A8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               DoesContainWallpaperInPositioningMode;                    // 0x01A9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x6];                                       // 0x01AA(0x0006) MISSED OFFSET
	TArray<int>                                        CachedExcluedBuildingId;                                  // 0x01B0(0x0010) (ZeroConstructor)
	class AActor*                                      HomeCameraActor;                                          // 0x01C0(0x0008) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      PreviewCameraActor;                                       // 0x01C8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FRotator                                    ParentActorOriginalRotation;                              // 0x01D0(0x000C) (IsPlainOldData)
	struct FVector                                     PreviewCameraPosition;                                    // 0x01DC(0x000C) (IsPlainOldData)
	float                                              GridSize;                                                 // 0x01E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x4];                                       // 0x01EC(0x0004) MISSED OFFSET
	struct FName                                       BlueprintPositioningTag;                                  // 0x01F0(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                NextStructureIndex;                                       // 0x01F8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                NextDecorationIndex;                                      // 0x01FC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FBoxSphereBounds                            ModelBoundingBox;                                         // 0x0200(0x001C) (IsPlainOldData)
	struct FVector                                     CalculatedBasePoint;                                      // 0x021C(0x000C) (IsPlainOldData)
	int16_t                                            BaseSize;                                                 // 0x0228(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x2];                                       // 0x022A(0x0002) MISSED OFFSET
	struct FVector                                     StructureLowLeft;                                         // 0x022C(0x000C) (IsPlainOldData)
	struct FVector                                     StructureTopRight;                                        // 0x0238(0x000C) (IsPlainOldData)
	struct FVector                                     DecorationLowLeft;                                        // 0x0244(0x000C) (IsPlainOldData)
	struct FVector                                     DecorationTopRight;                                       // 0x0250(0x000C) (IsPlainOldData)
	struct FBlueprintBorderInfo                        DecoraionBorder;                                          // 0x025C(0x0040)
	struct FBlueprintBorderInfo                        StructureBorder;                                          // 0x029C(0x0040)
	unsigned char                                      UnknownData10[0x4];                                       // 0x02DC(0x0004) MISSED OFFSET
	TMap<int, struct FDecorationRelatedInfo>           DecorationParentMap;                                      // 0x02E0(0x0050) (ZeroConstructor)
	TMap<int, struct FDecorationRelatedInfo>           DecorationChildMap;                                       // 0x0330(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData11[0x128];                                     // 0x0380(0x0128) MISSED OFFSET
	TArray<class UDirectionalLightComponent*>          CacheDirectionalLightComponents;                          // 0x04A8(0x0010) (ExportObject, ZeroConstructor)
	class UShadowOnlyMeshComponent*                    ShadowOnlyMesh;                                           // 0x04B8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class AActor*>                              StructureActors;                                          // 0x04C0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandBlueprintPreviewManager");
		return pStaticClass;
	}


	bool UseWallPaper();
	bool UseDecoration();
	void UpdateModelRotation(const struct FRotator& ControlRotation);
	struct FBoxSphereBounds UpdateBoundingBoxSize(class AActor* SpawnedActor);
	void SwitchToPreviewLevel(const struct FString& LevelName);
	void SwitchToCamera(class AActor* Target, bool bSwitchForPreview);
	void SpawnDecorationAndStructure();
	void SetHomeID(int64_t InHomeID);
	void SetHiddenIDList(int Type, TArray<int> IDList);
	void SetExcludeBuildingId(TArray<int> InExcludeBuildingId);
	void SetDoesContainWallpaperInPositioningMode(bool InValue);
	void SetDoesContainDecoraionsInPositioningMode(bool InValue);
	void SaveHomeCamera();
	void ResetVisibilityCache();
	void RegisterPreviewDeletegates();
	void RecoverFromBlueprintPreview();
	void PreviewByCode(const struct FString& Code);
	void PrepareToSpawnPositioningModel(const struct FString& BlueprintCode);
	void PrepareToSpawnModel();
	void OnSpawnFinishedDelegate__DelegateSignature();
	void OnSpawnedPercentDelegate__DelegateSignature(float SpawnedPercent);
	void OnRecoverFromBlueprintPreviewDelegate__DelegateSignature();
	void MakeAdsorptionInsideBorder(const struct FBlueprintBorderInfo& StructureBorder, struct FVector* AdsorptionPoint);
	int GetVisibleLuxury();
	int GetVisibleLoadCapacity();
	void GetRelatedParentBuildingIDRecursively(int InBuildingID, TArray<int>* RelatedIDs);
	void GetRelatedChildBuildingIDRecursively(int InBuildingID, TArray<int>* RelatedIDs);
	class AActor* GetPreviewCameraActor();
	void GetPreviewCamera();
	struct FVector GetModelScale(const struct FBoxSphereBounds& ModdelBBox);
	struct FVector GetModelBoundingBoxOrigin();
	class UHomelandData* GetHomelandData(EHomeInstanceType InHomeType);
	class UHomelandData* GetHomelandBlueprintData();
	float GetBoundingBoxHeight();
	void GatherDecorationParentInfo();
	void ExtractBlueprintGenerationData();
	void CreateWallPaper(class UHLComponent* StructureComp, class AActor* pSpawnedActor, class UUAEDataTable* HomeItemTable, int ActorIndex);
	void ConfigScreenSizeFactor(int MethodID, float Value);
	void ConfigPositioningParentActor();
	void ConfigParentActor();
	void CheckHeight(int BuildingID, int BuildingZ, float BuildingHeight);
	void CalculateBasePoint();
	void CalculateArea();
	void BroadCastToMgrSpawnFinished();
	void BroadCastToMgrRecover();
};


// Class ConstructionModule.HomelandConfigOverrider
// 0x0048 (0x0070 - 0x0028)
class UHomelandConfigOverrider : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TArray<struct FHomeSetting>                        HomeSettings;                                             // 0x0030(0x0010) (ZeroConstructor, Config)
	TArray<struct FHomeOverrideSetting>                HomeOverrideSettings;                                     // 0x0040(0x0010) (ZeroConstructor, Config)
	TWeakObjectPtr<class USTExtraGameInstance>         STEGameInstance;                                          // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bHadSetHomeConfigs;                                       // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
	TArray<struct FHomeConsoleCVar>                    HomeConsoleCVars;                                         // 0x0060(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandConfigOverrider");
		return pStaticClass;
	}


	void SetHomeConfigs();
	void RecoverHomeConfigs();
	void OnPostSetRenderQuality();
	void InitHomeConfigs();
	static class UHomelandConfigOverrider* Init(class AHomelandGamestate* HomelandGamestate);
	struct FString GetLuaModule();
	void AddHomeOverrideConfig(const struct FHomeOverrideSetting& Setting);
	void AddHomeConfig(const struct FHomeSetting& Setting);
};


// Class ConstructionModule.HomelandData
// 0x01F8 (0x0220 - 0x0028)
class UHomelandData : public UObject
{
public:
	class UHLStructure*                                HLStructure;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHLDecoration*                               HLDecoration;                                             // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHLConstrain*                                HLConstrain;                                              // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	class UAutoColumnManager*                          AutoColumnManager;                                        // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FHomelandSummary                            HomelandSummary;                                          // 0x0050(0x0020) (Transient)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0070(0x0010) MISSED OFFSET
	TArray<struct FConstructData>                      PengingBackendOperators;                                  // 0x0080(0x0010) (ZeroConstructor)
	bool                                               bInPendingState;                                          // 0x0090(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	TArray<class AHomelandPlayerState*>                PengingAddOperatorState;                                  // 0x0098(0x0010) (ZeroConstructor)
	class AOperatorHomeActor*                          OperatorHomeActor;                                        // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class AObserverHomeActor*                          ObserverHomeActor;                                        // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
	class ALifeStateHomeActor*                         LifeStateHomeActor;                                       // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	class AHomeAreaActor*                              HomeAreaActor;                                            // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bInitialized;                                             // 0x00D0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00D1(0x0003) MISSED OFFSET
	int                                                CurrentOperationInstanceID;                               // 0x00D4(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            OwnerUID;                                                 // 0x00D8(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                VisitType;                                                // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00E4(0x0004) MISSED OFFSET
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // 0x00E8(0x00F0) (Transient)
	int                                                nLastCheckComponentTimes;                                 // 0x01D8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bHLCompCheckXPcallReported;                               // 0x01DC(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x01DD(0x0003) MISSED OFFSET
	struct FString                                     BuildingVersionID;                                        // 0x01E0(0x0010) (ZeroConstructor)
	bool                                               ConstructionNumExceed;                                    // 0x01F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x01F1(0x0003) MISSED OFFSET
	struct FVector                                     Anchor;                                                   // 0x01F4(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x0200(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0204(0x0004) MISSED OFFSET
	struct FString                                     SpaceType;                                                // 0x0208(0x0010) (ZeroConstructor)
	int                                                Level;                                                    // 0x0218(0x0004) (ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  DataType;                                                 // 0x021C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x021D(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandData");
		return pStaticClass;
	}


	bool UpdateDecorationParentID(int RealInstanceID, int ParentInstanceID);
	void UpdateClientBatchedDecorationParentID(TArray<struct FConstructData> ConstructDatas);
	void UpdateAreaActorLevel();
	EHLErrorCode StructureDataSimulateCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode StructureDataPreviewCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode StructureDataCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode StructureBatchedDataCheck(TArray<struct FConstructData>* InOutConstructDatas);
	void SortStructureIDsForUnuseableWallpaper(TArray<int>* InInstanceIDs);
	void SortDecorationInstanceIDsForUnuseableBuilding(TArray<int>* InInstanceIDs);
	void ShowOperationResponseError(unsigned char Result, const struct FString& Reason, TMap<int, struct FString> ResultReasons);
	void SetVisitType(int NewVisitType);
	void SetUnuseIDMap(TArray<int> InUnuseIDMap);
	void SetSpaceType(const struct FString& InSpaceType);
	void SetPengingAddOperatorState(class AHomelandPlayerState* PlayerState);
	void SetOperatorPermission(TArray<int64_t>* ItemList);
	void SetMaxInstanceID(int InMaxInstanceID);
	void SetHomelandLevel(int InLevel);
	bool SetDecorationInteract(int InstanceID, unsigned char InteractState, class ASTExtraPlayerController* PC);
	void SetCurrentOperationInstanceID(int InCurrentOperationInstanceID);
	void SetBuildingID(const struct FString& VersionID);
	void SetBlueprintConstructData(struct FBlueprintConstructDataStruct* OutStruct);
	void SendToDSCheckHLComponentVaild(EConstructBuildingType EBuildingType);
	void SendOperation2Backend(TArray<struct FConstructData> Datas, int64_t OperatorUID, int nSeqId);
	void SendBlueprintOperation2Backend(TArray<struct FConstructData> Datas, int64_t OperatorUID, const struct FString& Code, int nSeqId);
	void SendBlueprintData2Backend(int64_t OperatorUID, const struct FString& BlueprintName, const struct FString& ImageUrl, const struct FString& InAuthorName, const struct FString& InAuthorURL, unsigned char InSex, EHomeBlueprintType BlueprintFlag, const struct FSyncCreateBlueprintReqAppendData& BP_Data);
	bool RetriveSingleCompressedBlueprintData(const struct FString& BlueprintCode, TArray<unsigned char> Data, int UncompressSize, int nSeqId);
	bool RetriveSingleBlueprintData(const struct FString& BlueprintCode, TMap<int, struct FHomelandSingleTileData> BlueprintDataInfo);
	bool RetriveHomelandTileData(TArray<unsigned char> InTileData);
	bool RetriveBlueprintTileData(TArray<unsigned char> InTileData, const struct FString& BlueprintCode);
	void ResetTempInstanceID();
	void ResetInstanceID();
	void ResetCurrentOperationInstanceID();
	void RemoveOperatorPermission(int64_t PlayerUID);
	void RecycleInstanceID(int ID);
	void ProcessToBeDeletedBuildingRelatedChilds(TArray<int> DeletedParentIDs, TArray<int>* FinalDeleteInstanceIDs, TMap<int, int>* TempBuildingIDWithCount);
	void PreInit();
	void PostInitGData();
	void OnGameModeActorBeginPlay(class AHomeGameModeActor* GameModeActor);
	void LogData();
	bool IsSameStructureData(class UHomelandData* OtherHomelandData);
	bool IsSameDecorationData(class UHomelandData* OtherHomelandData);
	bool IsPendingBuilding();
	bool IsInitialized();
	bool IsEmptyData();
	bool IsBlueprintOutOfArea(bool bStructure, struct FBlueprintBorderInfo* BorderData);
	bool IsBlueprintNumPermited(int Num, bool bStructure);
	bool IsBlueprintConstructionOutOfHeight(int BuildingID, float BuildingZ, float BuildingHeight);
	bool IsBatchOperationPermited(const struct FVector& PlacePos, int BatchNum);
	bool IsBatchedStructureConnectedToGround();
	void InitStructureAndDecoration();
	void InitStructureAndConstructionForBlueprint(int64_t InHomeID, const struct FVector& InAnchor, float InHomeRotate, int InLevel);
	void InitLifeMode(int64_t InHomeID, const struct FVector& InAnchor, float InHomeRotate, class UHomelandDataManager* manager, class ALifeStateHomeActor* InLifeStateHomeActor, int InLevel, int InVisitType);
	void InitHomeAreaAdsorption();
	void InitConstructionMode(int64_t InHomeID, const struct FVector& InAnchor, float InHomeRotate, class UHomelandDataManager* manager, class AOperatorHomeActor* InOperatorHomeActor, class AObserverHomeActor* InObserverHomeActor, int InLevel, int InVisitType);
	void InitBlueprintConstructData(const struct FString& BlueprintCode, const struct FBlueprintConstructDataStruct& BlueprintConstructData, TArray<struct FConstructData>* ConstructData);
	bool HasChild(int InstanceID);
	void HandleOperationResponseImp(unsigned char Result, int64_t PlayerUID, bool bOperator, bool bOnDS, TArray<struct FConstructData>* Operations);
	void HandleOperationResponse(unsigned char Result, int64_t PlayerUID, bool bOperator, bool bOnDS, TArray<struct FConstructData>* Operations);
	EHLErrorCode HandleObserverHomeActorRepDataChange(struct FConstructData* InOutConstructData);
	bool HandleBlueprintOperationResponse(unsigned char Result, int64_t PlayerUID, TArray<struct FConstructData>* Operations);
	void HandleAutoColumn(const struct FConstructData& Data);
	int GetVisitType();
	TMap<int, struct FWallpaperSectionList> GetToBeDeletedStructureWallperInfo(TMap<int, int> InBuildingIDWithCount);
	TArray<int> GetToBeDeletedStructureInstanceIDs(TMap<int, int> InBuildingIDWithCount);
	TArray<int> GetToBeDeletedDecorationInstanceIDs(TMap<int, int> InBuildingIDWithCount);
	struct FString GetSpaceType();
	struct FString GetPlayerNameByUID(int64_t UID);
	void GetOperatorUIDs(TArray<int64_t>* UIDs);
	class AOperatorHomeActor* GetOperatorHomeActor();
	class AObserverHomeActor* GetObserverHomeActor();
	class ALifeStateHomeActor* GetLifeStateHomeActor();
	struct FVector GetInstanceLocation(int InInstanceID);
	float GetHomeRotate();
	void GetHomelandMaxBuildArea(struct FVector2D* RectMin, struct FVector2D* RectMax);
	int GetHomelandLevel();
	void GetHomelandConstrain(struct FVector2D* RectMin, struct FVector2D* RectMax);
	int64_t GetHomeID();
	class AHomeAreaActor* GetHomeAreaActor();
	TArray<int> GetGroupRootInstanceIDs(TArray<int> InInstanceIDs);
	void GetErrorExtraInfo(EHLErrorCode ErrorCode, struct FConstructData* InOutConstructData, struct FString* ExtraInfo, struct FString* ExtraInfo2);
	unsigned char GetDecorationInteractiveState(int InInstanceID);
	int GetDecorationBuildingID(int InInstanceID);
	EHomeInstanceType GetDataType();
	int GetCurrentOperationInstanceID();
	bool GetConstructionNumExceed();
	TArray<struct FConstructData> GetBuildingIDListFromBlueprintData(const struct FString& BlueprintCode);
	struct FString GetBuildingID();
	struct FBlueprintConstructDataStruct GetBlueprintConstructData();
	struct FVector GetAnchor();
	void GetAllChildsListRecursively(int InstanceID, TArray<int>* ChildsList);
	void GetAllChildsList(int InstanceID, TArray<int>* ChildsList);
	void FormTestBlueprintData(TArray<struct FConstructData>* OutConstructionData);
	void FallbackLocalPreviewOperation(TArray<struct FConstructData>* Operations);
	bool ExtractOneHomelandData(int InTileIndex, bool bDelete, TMap<int, struct FHomelandSingleTileData>* Data);
	bool ExtractHomelandTileData(int InTileIndex, EConstructBuildingType Type, TArray<unsigned char>* OutData);
	void ExtractConstructDataFromBlueprintCode(const struct FString& BlueprintCode, const struct FBlueprintConstructDataStruct& BlueprintConstructData, TArray<struct FConstructData>* ConstructData);
	bool ExtractAllHomelandDataAndCompress(TArray<unsigned char>* CompressedData, int* OutUncompressSize);
	bool ExtractAllHomelandData(TMap<int, struct FHomelandSingleTileData>* Data);
	void DoSendToDSCheckHLComponentVaild(bool bIsDS, bool bIsbOperator, EConstructBuildingType EType);
	bool DoesContainBlueprintData(const struct FString& BlueprintCode);
	EHLErrorCode DecorationDataCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode DecorationBatchedDataPlacementCheck(TArray<struct FConstructData>* InOutConstructDatas);
	EHLErrorCode DecorationBatchedDataCheck(TArray<struct FConstructData>* InOutConstructDatas);
	int CreateTempInstanceID();
	int CreateInstanceID();
	void CheckTimeLimitItem();
	bool CheckOperatorPermission(int64_t PlayerUID);
	bool CheckLifeModeConstructionNum();
	void CheckHLComponentVaild(EConstructBuildingType EBuildingType, int nHashCode);
	bool CheckandSortDecorationInstanceIDsByParentChildRelation(TArray<int>* InInstanceIDs);
	void CheckAndCorrectDecotationParentID();
	void CheckAndCorrectBlueprintDecorationParentID(TArray<struct FConstructData>* ConstructDatas);
	bool CanBatchDeletion(TArray<struct FConstructData> BatchedData);
	void BackendOperationResponse(unsigned char Result, int64_t OperatorUID, int nSeqId, const struct FString& Reason, TMap<int, struct FString> ResultReasons);
	void BackendBlueprintOperationResponse(unsigned char Result, int64_t OperatorUID, const struct FString& Code, int nSeqId, const struct FString& Reason);
	void AddOperatorPermission(int64_t PlayerUID);
};


// Class ConstructionModule.LocalHomelandData
// 0x0000 (0x0220 - 0x0220)
class ULocalHomelandData : public UHomelandData
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.LocalHomelandData");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomelandDataCenterActor
// 0x0170 (0x0740 - 0x05D0)
class AHomelandDataCenterActor : public AActor
{
public:
	TArray<struct FHomelandBaseInfo>                   HomelandBaseInfoArray;                                    // 0x05D0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	TArray<struct FHomelandBuildAuthInfo>              HomelandBuildAuthInfoArray;                               // 0x05E0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	TArray<struct FHomelandCommonAuthInfo>             HomelandCommonAuthInfos;                                  // 0x05F0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnHomelandDataCenterReady;                                // 0x0600(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	EHomeAuditState                                    AuditState;                                               // 0x0610(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0611(0x0007) MISSED OFFSET
	struct FString                                     LastVisitEditBuildType;                                   // 0x0618(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, bool>                                PlayersShouldShowDisclaimer;                              // 0x0628(0x0050) (ZeroConstructor)
	class AHomeGameplayDataCenterActor*                GameplayDataCenter;                                       // 0x0678(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	class AHomeDisplayPlatformDataCenterActor*         HomeDisplayPlatformDataCenterActor;                       // 0x0680(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	bool                                               bIsClientDataMgrReady;                                    // 0x0688(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0689(0x0007) MISSED OFFSET
	TMap<int64_t, struct FHomelandBaseInfo>            HomelandBaseInfoMap;                                      // 0x0690(0x0050) (ZeroConstructor)
	TMap<int64_t, struct FHomelandBuildAuthInfo>       HomelandBuildAuthInfoMap;                                 // 0x06E0(0x0050) (ZeroConstructor)
	int64_t                                            HomeOwner;                                                // 0x0730(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0738(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandDataCenterActor");
		return pStaticClass;
	}


	void UpdateHomelandLevel(struct FHomelandBaseInfo* HomelandBaseInfo);
	void UpdateHomelandCommonAuthInfo(int Key, int Value);
	void UpdateHomelandBuildAuthInfo(const struct FHomelandBuildAuthInfo& HomelandBuildAuthInfo);
	void UpdateHomelandBaseInfo(const struct FHomelandBaseInfo& HomelandBaseInfo, TArray<struct FString> ChangedDataList);
	void SetLastVisitEditBuildType(const struct FString& InBuildType);
	void SetHomeOwner(int64_t InHomeIndex);
	void SetClientDataMgrReady(bool InState);
	void RequestInfo(int64_t UID);
	void RefreshBuildAuthList(int64_t InHomeID);
	void ReceiveHomelandCommonAuthInfo(TMap<int, int> CommonAuthInfo);
	void ReceiveHomelandBuildAuthInfo(const struct FHomelandBuildAuthInfo& HomelandBuildAuthInfo);
	void ReceiveHomelandBaseInfo(const struct FHomelandBaseInfo& HomelandBaseInfo);
	void PostHomelandDataCenterReady();
	void OnRep_HomelandCommonAuthInfos();
	void OnRep_HomelandBuildAuthInfoArray(TArray<struct FHomelandBuildAuthInfo>* OldHomelandBuildAuthInfoArray);
	void OnRep_HomelandBaseInfoArray(TArray<struct FHomelandBaseInfo>* OldHomelandBaseInfoArray);
	void OnRep_GamePlayDataCenterActor();
	void OnRep_DisplayPlatformDataCenterActor();
	void OnRep_AuditState();
	void HomelandDataCenterReady__DelegateSignature();
	bool GetShouldShowDisclaimer(int64_t UID);
	struct FString GetLuaModule();
	int64_t GetHomeOwner();
	int GetHomelandCommonAuthValue(EHomelandCommonAuthType AuthType);
	class AHomeDisplayPlatformDataCenterActor* GetHomeDisplayPlatformDataCenterActor();
	class AHomeGameplayDataCenterActor* GetGameplayDataCenter();
	struct FHomelandBuildAuthInfo GetBuildAuthInfo(int64_t UID);
	struct FHomelandBaseInfo GetBaseInfo(int64_t UID);
	EHomeAuditState GetAuditState();
	void ForceFlushNetRelevancy(class ASTExtraPlayerController* PlayerController);
	void DeleteInfo(int64_t UID);
	void CheckBuildAuthList(const struct FHomeIndexParams& HomeParam, const struct FHomelandBuildAuthInfo& HomelandBuildAuthInfo);
};


// Class ConstructionModule.HomelandDataCenterMgr
// 0x0050 (0x0078 - 0x0028)
class UHomelandDataCenterMgr : public UObject
{
public:
	TMap<int64_t, class AHomelandDataCenterActor*>     DataCenterActorMap;                                       // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandDataCenterMgr");
		return pStaticClass;
	}


	void RequestHomelandBaseInfo(int64_t HomeIndex, int64_t UID);
	void InitHomelandDataCenterMgr();
	class AHomelandDataCenterActor* GetHomelandDataCenterActorByPlayerState(class AHomelandPlayerState* PlayerState);
	class AHomelandDataCenterActor* GetHomelandDataCenterActor(int64_t HomeIndex);
	class AHomeGameplayDataCenterActor* GetHomeGameplayDataCenterActor(int64_t HomeIndex);
	class AHomeDisplayPlatformDataCenterActor* GetHomeDisplayPlatformDataCenterActor(int64_t HomeIndex);
	void DeleteHomelandBaseInfo(int64_t HomeIndex, int64_t UID);
	void DeleteGameplayData(int64_t HomeIndex, int64_t UID);
	class AHomelandDataCenterActor* CreateHomelandCenterActor(int64_t HomeIndex);
	void ClientInitHomelandDataCenter(int64_t HomeIndex, class AHomelandDataCenterActor* DataCenterActor);
	void ClientCheckDataCenterActorIsReady();
	void CleanUpHomelandDataCenterActor(int64_t HomeIndex);
	void CleanHomelandDataCenterActor(class AHomeGameModeActor* DestroyedGameModeActor);
};


// Class ConstructionModule.HomelandDataManager
// 0x0258 (0x0280 - 0x0028)
class UHomelandDataManager : public UObject
{
public:
	class UHLStructureSetup*                           StructureSetups;                                          // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnHomelandDataInit;                                       // 0x0030(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandConstructDataChangeDelegate;                      // 0x0040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandConstructCountChangeDelegate;                     // 0x0050(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandConstructCountBatchChangeDelegate;                // 0x0060(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<int, int>                                     LinkConfig;                                               // 0x0070(0x0050) (ZeroConstructor)
	struct FName                                       WallColumnPath;                                           // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                WallColumnOffsetValue;                                    // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BPStructureHeightMargin;                                  // 0x00CC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FHomelandCreateConstructionInfo             CreateConstructionInfo;                                   // 0x00D0(0x000C) (BlueprintVisible)
	float                                              QuickBuildTime;                                           // 0x00DC(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<int64_t, class UHomelandData*>                HomeLifeData;                                             // 0x00E0(0x0050) (ZeroConstructor)
	TMap<int64_t, class UHomelandData*>                HomeConstructData;                                        // 0x0130(0x0050) (ZeroConstructor)
	TMap<int64_t, class UHomelandData*>                HomeBlueprintData;                                        // 0x0180(0x0050) (ZeroConstructor)
	TMap<int64_t, int64_t>                             PendingOperationPermission;                               // 0x01D0(0x0050) (ZeroConstructor)
	struct FVector                                     MinQuadSize;                                              // 0x0220(0x000C) (IsPlainOldData)
	struct FVector                                     QuadScale;                                                // 0x022C(0x000C) (IsPlainOldData)
	struct FVector                                     ColumnOffest;                                             // 0x0238(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0244(0x000C) MISSED OFFSET
	int                                                CurrentOperationInstanceID;                               // 0x0250(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0254(0x0004) MISSED OFFSET
	class UHomeRSHHandler*                             HomeRSHHandler;                                           // 0x0258(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x20];                                      // 0x0260(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandDataManager");
		return pStaticClass;
	}


	void UpdateHomelandDataWithNewBuildingID(int64_t HomeID, EHomeInstanceType DataType, const struct FString& BuildingVersionID, struct FSyncHomeBuildingRspDatas* SyncHomeBuildingRepData);
	void UpdateConstructionAdsorption(const struct FConstructData& ConstructData);
	void SubstituteConstructAndLifeData(int64_t HomeID, EHomeInstanceType FromType, EHomeInstanceType ToType);
	EHLErrorCode StructureDataCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode StructureBatchedDataCheck(int64_t HomeID, TArray<struct FConstructData>* InOutConstructData);
	void SetHomelandLevel(int64_t HomeID, int Level, EHomeInstanceType HomeType);
	void SetHomelandDataInPendingState(int64_t HomeID);
	void SetHomelandCreateConstructionInfo(struct FConstructData* InConstructData);
	void SetDataBuildingID(int64_t HomeID, EHomeInstanceType DataType, const struct FString& BuildingVersionID);
	void SendToClientOutputConstructionLog(int64_t nHomeId, EHomeInstanceType eInstanceType, EConstructBuildingType EBuildingType);
	void SendOperation2Backend(TArray<struct FConstructData> Datas, int64_t OperatorUID, int64_t HomeID, int nSeqId);
	void SendHLComponentCheckVaild(int64_t nHomeId, EHomeInstanceType eInstanceType, EConstructBuildingType EBuildingType, int nHashCode);
	void SendConstructExportTLog(int64_t HomeID, int64_t BuildId, class ASTExtraPlayerController* PC);
	void SendBlueprintOperation2Backend(TArray<struct FConstructData> Datas, int64_t OperatorUID, int64_t HomeID, const struct FString& Code, int nSeqId);
	void SendBlueprintData2Backend(int64_t UID, int64_t HomeID, const struct FString& BlueprintName, const struct FString& URL, const struct FString& AuthorName, const struct FString& AuthorURL, unsigned char Sex, EHomeBlueprintType BlueprintFlag, const struct FSyncCreateBlueprintReqAppendData& BP_Data);
	void SaveDataToLocal(int64_t HomeID, const struct FString& InFilePath);
	bool RetriveHomelandTileData(int64_t HomeID, TArray<unsigned char> InTileData, EHomeInstanceType HomeType);
	bool RetriveFSyncHomeBuildingRspDatas(int64_t HomeID, EHomeInstanceType HomeType, struct FSyncHomeBuildingRspDatas* SyncData);
	bool RetrieveCompressedBlueprintData(int64_t HomeID, const struct FString& BlueprintCode, TArray<unsigned char> BlueprintDataInfo, int UncompressSize, int nSeqId);
	bool RetrieveBlueprintData(int64_t HomeID, const struct FString& BlueprintCode, TMap<int, struct FHomelandSingleTileData> BlueprintDataInfo);
	void ResetConnectedBuildings(int64_t HomeID);
	bool RequestSwitchDraft(int64_t HomeID, int DraftID);
	void RequestHomelandConstructionData(int64_t HomeID, const struct FString& HomeType);
	void RemoveHomelandDataPendingState(int64_t HomeID, bool bOnlyClient);
	void RefreshBuildAuthList(int64_t HomeID);
	void RecoverLifeDataUsingLastData(int64_t HomeID, struct FSyncHomeBuildingRspDatas* LastLegalLifeData);
	void RecoverConstruction(int64_t HomeID, EHomeInstanceType HomeType);
	void ReceiveBlueprintCode(int64_t HomeID, int64_t PlayerUID, const struct FString& Code, const struct FString& Result, unsigned char BlueprintType);
	void PostInitGData(int64_t HomeID, EHomeInstanceType HomeType);
	void NotifyBuildCountChange(int64_t HomeID, int ItemID);
	bool IsSameAsCurrentBuildingVersionID(int64_t HomeID, EHomeInstanceType DataType, const struct FString& InBuildingVersionID);
	bool IsReportOverlapCheck(class AActor* OverlapActor);
	bool IsPendingBuilding(int64_t HomeID);
	bool IsHomelandFullLevel(int64_t HomeID, EHomeInstanceType HomeType);
	bool IsEmptyData(int64_t HomeID, EHomeInstanceType HomeType);
	bool IsConstructDataSameAsLifeData(int64_t HomeID);
	bool IsBatchOperationPermited(int64_t HomeID, EHomeInstanceType HomeType, const struct FVector& PlacePos, int BatchNum);
	bool IsAllBlueprintStructureConnectedToGround(int64_t HomeID);
	void InitLifeMode(int64_t HomeID, class ALifeStateHomeActor* LifeStateActor, int Level, int VisitType);
	void InitHome(int64_t HomeID, class AOperatorHomeActor* OperatorHomeActor, int Level, int HomeIndex, TArray<int64_t> UIDs, TArray<int64_t> BuildAuthList, int VisitType);
	void InitConstructionMode(int64_t HomeID, class AOperatorHomeActor* OperatorHomeActor, int Level, int VisitType, const struct FString& SpaceType);
	void Init();
	void ImportLifeDataToConstructMode(int64_t HomeID, int64_t UID);
	void HomelandDataBuildIDExceptionReport(const struct FString& ReportInfo, const struct FString& ErrorMsg, int64_t HomeID, int64_t OperatorUID);
	void HomelandDataBuildIDChangeMonitor(const struct FString& ReportInfo, const struct FString& ErrorMsg, int64_t HomeID, int64_t OperatorUID);
	void HandleOperationResponseToClinet(TArray<struct FConstructData> Datas, int64_t OperatorUID, int64_t HomeID, int nSeqId);
	void HandleOperationResponse(int64_t HomeID, int64_t OperatorUID, unsigned char Result, bool bBlueprintConstruct, int nSeqId, TArray<struct FConstructData>* Operations);
	void HandleBlueprintOperationResponseToClient(TArray<struct FConstructData> Datas, int64_t OperatorUID, int64_t HomeID, const struct FString& Code, int nSeqId);
	struct FVector GetInstanceLocation(int64_t HomeID, EHomeInstanceType HomeType, int InstanceID);
	int GetHomeVisitType(int64_t HomeID, EHomeInstanceType HomeType);
	float GetHomeRotate(int64_t HomeID, EHomeInstanceType HomeType);
	void GetHomelandMaxBuildArea(int64_t HomeID, EHomeInstanceType HomeType, struct FVector2D* RectMin, struct FVector2D* RectMax);
	int GetHomelandLevel(int64_t HomeID, EHomeInstanceType HomeType);
	class UHomelandData* GetHomelandData(int64_t HomeID, EHomeInstanceType HomeType);
	float GetHomelandConstrainMaxHeight(int64_t HomeID, EHomeInstanceType HomeType);
	void GetHomelandConstrain(int64_t HomeID, EHomeInstanceType HomeType, struct FVector2D* RectMin, struct FVector2D* RectMax);
	TArray<int> GetGroupRootInstanceIDs(int64_t HomeID, TArray<int> InInstanceIDs);
	void GetGroupDecorationRelatedInstanceIDs(int64_t HomeID, TArray<int>* InInstanceIDs, TArray<int>* ResultInstanceIDs);
	void GetDecorationRelatedChildsList(int64_t HomeID, int InstanceID, TArray<int>* RelatedInstanceIDList);
	struct FString GetDataBuildingID(int64_t HomeID, EHomeInstanceType DataType);
	int GetCurrentOperationInstanceID(int64_t HomeID, EHomeInstanceType HomeType);
	class UConstructionComponent* GetConstructionComponentByUID(int64_t UID);
	class UConstructionComponent* GetConstructionComponentByConstructData(struct FConstructData* InConstructData);
	TArray<struct FAdsorptionData> GetConstructionAdsorptionDataByTransformAggr(class AActor* Construction, const struct FLRAggregate& TransformAggr);
	TArray<struct FAdsorptionData> GetConstructionAdsorptionData(class AActor* Construction);
	TArray<struct FConnectedBuilding> GetConnectedBuildings(int64_t HomeID);
	struct FVector GetColumnOffest();
	TArray<struct FConstructData> GetBuildingIDListByBlueprintCode(int64_t HomeID, const struct FString& BlueprintCode);
	class UHomelandData* GetBlueprintHomelandData(int64_t HomeID);
	TArray<int> GetBlueprintGenerateInfo(int64_t HomeID, TArray<int> BuildingIndexs);
	struct FVector GetAnchor(int64_t HomeID, EHomeInstanceType HomeType);
	void GetAllChildsListRecursively(int64_t HomeID, int InstanceID, TArray<int>* ChildsList);
	void GetAllChildsList(int64_t HomeID, int InstanceID, TArray<int>* ChildsList);
	void FallbackLocalPreviewOperation(int64_t HomeID, TArray<struct FConstructData>* Operations);
	void ExtractConstructDataFromBlueprintData(int64_t HomeID, const struct FString& BlueprintCode, const struct FBlueprintConstructDataStruct& BlueprintConstructData, TArray<struct FConstructData>* ConstructData);
	bool ExtractAllHomelandDataAndCompress(int64_t HomeID, EHomeInstanceType HomeType, TArray<unsigned char>* Data, int* OutUncompressSize);
	bool ExtractAllHomelandData(int64_t HomeID, EHomeInstanceType HomeType, TMap<int, struct FHomelandSingleTileData>* Data);
	void EmptyLifeData(int64_t HomeID);
	void EmptyConstructDataFailed(int64_t HomeID, int64_t UID, int nSeqId);
	void EmptyConstructData(int64_t HomeID, int64_t UID, int nSeqId);
	bool DoesContainHomelandBlueprintData(int64_t HomeID, const struct FString& BlueprintCode);
	EHLErrorCode DecorationDataCheck(struct FConstructData* InOutConstructData);
	EHLErrorCode DecorationBatchedDataPlacementCheck(int64_t HomeID, TArray<struct FConstructData>* InOutConstructData);
	EHLErrorCode DecorationBatchedDataCheck(int64_t HomeID, TArray<struct FConstructData>* InOutConstructData);
	void CoverHomeLifeDataUsingConstructData(int64_t HomeID);
	void CleanUpHomelandData(int64_t HomeID, EHomeInstanceType HomeType);
	void CleanHomelandSpawnedActors(class AHomeGameModeActor* DestroyedGameModeActor);
	void CleanHomelandBlueprintData(class AHomeGameModeActor* DestroyedGameModeActor);
	bool CheckComplementary(const struct FConstructData& ConstructData, int* OutComplementaryBuildingID);
	void CallGameStateReady();
	void BackendOperationResponse(unsigned char Result, int64_t HomeID, int64_t OperatorUID, int nSeqId, const struct FString& Reason, TMap<int, struct FString> ResultReasons);
	void BackendBlueprintOperationResponse(unsigned char Result, int64_t HomeID, int64_t OperatorUID, const struct FString& Code, int nSeqId, const struct FString& Reason);
};


// Class ConstructionModule.BuildDataTester
// 0x0020 (0x05F0 - 0x05D0)
class ABuildDataTester : public AActor
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x05D0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BuildDataTester");
		return pStaticClass;
	}


	void StartRepeatLoop(float DeltaTime);
	void GenerateBuildData();
	void DestroyBuildData();
};


// Class ConstructionModule.HLDecoration
// 0x0198 (0x01C0 - 0x0028)
class UHLDecoration : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	TMap<struct FString, struct FHLBlueprintDecorationData> CollectedBlueprintData;                                   // 0x0048(0x0050) (ZeroConstructor)
	TMap<int, struct FHLDecorationPile>                GDecorationData;                                          // 0x0098(0x0050) (ZeroConstructor)
	TMap<int, int>                                     DecorationTileLookupTable;                                // 0x00E8(0x0050) (ZeroConstructor)
	TMap<int, struct FHLDecorationOldDataCache>        PendingDecorationCachedList;                              // 0x0138(0x0050) (ZeroConstructor)
	class UHLConstrain*                                IConstrain;                                               // 0x0188(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                DecorationCount;                                          // 0x0190(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0194(0x0004) MISSED OFFSET
	class UHomelandData*                               HomelandData;                                             // 0x0198(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TWeakObjectPtr<class UWorld>                       World;                                                    // 0x01A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int64_t                                            WorldParallelismID;                                       // 0x01A8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Anchor;                                                   // 0x01B0(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x01BC(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLDecoration");
		return pStaticClass;
	}


	bool UpdateBlueprintDecorationParenID(int RealInstanceID, int NewParentID);
	bool UpdateBatchedPlacementDecorationParentID(int InstanceID, int NewParentID);
	void TestGetBlueprintPreviewDataSource(TArray<struct FHLDecorationData>* OutDecorations);
	void RemoveChildFromStructureParent(int OldParentID, int OldChildInstanceID);
	void RemoveChildFromDecorationParent(int OldParentID, int OldChildInstanceID);
	void RejectStructureParentRemove(TArray<int> childList);
	void RejectDecorationOperation(int InInsID);
	void PostInitGData(class AObserverHomeActor* ObserverHomeActor);
	void LogDataByInstanceIDList(TArray<int> InInstanceIDs);
	void LogChildAndParentIDs();
	void LogAllData();
	void IterateDecorationNum(bool bAdd, int AssetID);
	bool IsSameGDecoration(TMap<int, struct FHLDecorationPile> OtherGDecoration);
	bool IsEmptyValidData(int InTileIndex);
	bool IsDecoration(int AssetID);
	bool IsBatchDecorationNumPermitted(int DecoNum);
	void InitForBlueprintConstruction(class UWorld* InWorld, class UHomelandData* InHomelandData);
	void InitAllChildren(TMap<int, int> ParentMap);
	void Init(class UWorld* InWorld, class UHLConstrain* InConstrainI, class UHomelandData* InHomelandData, const struct FVector& InAnchor, float InHomeRotate);
	bool HasPendingBuilding();
	bool HasChild(int InstanceID);
	void HandleStructureParentRemove(TArray<int> childList);
	EHLErrorCode HandleDecorationOpr_Replace(struct FHLDecorationData* InDeco, TArray<int>* OutAffected);
	EHLErrorCode HandleDecorationOpr_Recycle(int InInsID, TArray<int>* OutAffected);
	EHLErrorCode HandleDecorationOpr_Modify(struct FHLDecorationData* InDeco, TArray<int>* OutAffected);
	EHLErrorCode HandleDecorationOpr_Add(struct FHLDecorationData* NewDeco, TArray<int>* OutAffected);
	int GetTempTileIndex(int instance_id);
	bool GetTempDecoration(int InstanceID, struct FHLDecorationData* Decoration);
	unsigned char GetInteractiveStateByInstanceID(int InInstanceID);
	int GetHash();
	TMap<int, struct FHLDecorationPile> GetGDecorations();
	int GetDecorationTile(int InInsID);
	int GetDecorationsNum();
	void GetDecorationsBuildingIdList(TMap<int, int>* InBuildingIdList);
	int64_t GetDecorationPlayerUID(int InInsID);
	int GetDecorationParentInsID(int InInsID);
	TArray<int> GetDecorationInstanceIDsByBuildingID(int InBuildingID);
	bool GetDecoration(int InstanceID, struct FHLDecorationData* Decoration);
	void GetDecoChildsListRecursively(int InstanceID, TArray<int>* RelatedChildsList);
	void GetChildsListRecursively(int InstanceID, TArray<int>* RelatedChildsList, TArray<int>* SearchedIDs);
	void GetChildsList(int InstanceID, TArray<int>* ChildsList);
	int GetBuildingIDByInstanceID(int InInstanceID);
	TArray<struct FHLDecorationData> GetAllComponentsMeta();
	void GenerateBuildingLocally();
	int FindTheParentRootInsideTheInstanceIDList(int InInstanceID, TArray<int> InInstanceIDList, TArray<int>* ParentPathInstanceIDList);
	void ExtractDecorationFromGDecoration(TArray<struct FHLDecorationData>* InDecorations);
	void ExtractDecorationFromBlueprintCode(const struct FString& BlueprintCode, TArray<struct FHLDecorationData>* InDecorations);
	bool DoesContainBlueprintData(const struct FString& BlueprintCode);
	bool ContainValidDecorationData(int InInsID);
	bool ContainValidData(int InTileIndex);
	bool CollectAllValidTileIndices(TArray<int>* OutTileIndices);
	bool CheckHasDecorationAndReport(int InInsID);
	bool CheckAndCorrectParentID(TArray<int> StructureInstanceIDs);
	EHLErrorCode CanOperateDecoration(unsigned char Op, const struct FHLDecorationData& Deco, float Height, bool bSkipInInsIDCheck);
	void AddChildToStructureParent(int NewParentID, int ChildInstanceID);
	void AddChildToDecorationParent(int NewParentID, int ChildInstanceID);
	void AcceptStructureParentRemove(TArray<int> childList);
	void AcceptDecorationOperation(int InInsID, int InRealInsID);
	void AcceptDecorationFromBlueprint(struct FHLDecorationData* NewDeco);
};


// Class ConstructionModule.HomelandDelegatesMgr
// 0x01D8 (0x0200 - 0x0028)
class UHomelandDelegatesMgr : public UBlueprintFunctionLibrary
{
public:
	struct FScriptMulticastDelegate                    OnSyncHomelandDataActorCreate;                            // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandItemChange;                                     // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeLevelChange;                                        // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandDataFinishPostInitBeforeSpawn;                  // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandDataFinishPostInit;                             // 0x0068(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandSpaceTypeSwitched;                              // 0x0078(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0088(0x0018) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnHomelandBlueprintFinishPlacement;                       // 0x00A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandEmptyConstructData;                             // 0x00B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnOperatorHomeIDChange;                                   // 0x00C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnBlueprintCameraReady;                                   // 0x00D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnConstructionManagerCreate;                              // 0x00E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePlayerUIDsChange;                                   // 0x00F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandStateModeChange;                                // 0x0100(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandPlayerLogout;                                   // 0x0110(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandInstanceCreate;                                 // 0x0120(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandInstanceDestroy;                                // 0x0130(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeFarmUpdate;                                         // 0x0140(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandRefreshItemFinished;                            // 0x0150(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePaidServiceUpdate;                                  // 0x0160(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePaidServicePaidSuccess;                             // 0x0170(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeConstructionFocusChanged;                           // 0x0180(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeBlueprintPreviewSpawnFinished;                      // 0x0190(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeBlueprintPreviewRecover;                            // 0x01A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeRSHEndCall;                                         // 0x01B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePlantUpdate;                                        // 0x01C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePlantFinishInit;                                    // 0x01D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomePlantDestroyed;                                     // 0x01E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomeTimeLimitItemCheck;                                 // 0x01F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandDelegatesMgr");
		return pStaticClass;
	}


	static void ReleaseInstance();
	static class UHomelandDelegatesMgr* GetInstance();
};


// Class ConstructionModule.HomelandDoorActor
// 0x0040 (0x0870 - 0x0830)
class AHomelandDoorActor : public APUBGDoor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0830(0x0008) MISSED OFFSET
	EHomelandActivityState                             ActivitySwitch;                                           // 0x0838(0x0001) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0839(0x0007) MISSED OFFSET
	struct FConstructActorData                         ConstructData;                                            // 0x0840(0x0030) (BlueprintVisible, Net)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandDoorActor");
		return pStaticClass;
	}


	void PlayShow(EHomelandActivityState State);
	void OnRep_ConstructData();
	void OnRep_ActivitySwitch();
	void OnHomelandDataFinishPostInit(class UHomelandData* HomeData);
	bool IsInClient();
};


// Class ConstructionModule.HomelandGameMode
// 0x0000 (0x3E10 - 0x3E10)
class AHomelandGameMode : public AHomeBaseGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandGameMode");
		return pStaticClass;
	}


	void GMCreateNewDataCenterAll();
	void GMCreateNewDataCenter(uint64_t HomeID);
};


// Class ConstructionModule.HomeGameModeActor_ChildActorRepCallback
// 0x0008 (0x0030 - 0x0028)
class UHomeGameModeActor_ChildActorRepCallback : public UObject
{
public:
	class UChildActorComponent*                        ListeningChildActorComponent;                             // 0x0028(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeGameModeActor_ChildActorRepCallback");
		return pStaticClass;
	}


	void OnChildActorRep();
};


// Class ConstructionModule.HomeGameModeActor
// 0x0170 (0x0740 - 0x05D0)
class AHomeGameModeActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x05D0(0x0048) MISSED OFFSET
	struct FHomelandActorContainer                     ActorContainer;                                           // 0x0618(0x0060) (Transient)
	TArray<class UPrimitiveComponent*>                 WatchList;                                                // 0x0678(0x0010) (ExportObject, ZeroConstructor, Transient)
	bool                                               bOnlyUseLuaLogin;                                         // 0x0688(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyUseLuaLogout;                                        // 0x0689(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xE];                                       // 0x068A(0x000E) MISSED OFFSET
	TArray<struct FNPCLocationRep>                     NPC_LocationList;                                         // 0x0698(0x0010) (Net, ZeroConstructor)
	TArray<uint64_t>                                   PlayerUIDs;                                               // 0x06A8(0x0010) (Net, ZeroConstructor)
	TArray<struct FHomePlayerStartInfo>                PlayerStartList;                                          // 0x06B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UHomeGameModeActor_ChildActorRepCallback*> ChildActorRepCallbackObjects;                             // 0x06C8(0x0010) (ZeroConstructor, Transient)
	class ULevelInstanceSyncComponent*                 LevelInstanceSync;                                        // 0x06D8(0x0008) (Edit, BlueprintVisible, ExportObject, Net, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	TArray<struct FString>                             DefaultLoadLevels;                                        // 0x06E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             DynamicLoadLevels;                                        // 0x06F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EHomeInstanceType                                  ClientDefaultUnloadType;                                  // 0x0700(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0701(0x0007) MISSED OFFSET
	TArray<struct FLevelInstanceInfo>                  LocalInstanceLevelInfos;                                  // 0x0708(0x0010) (ZeroConstructor, Transient)
	struct FScriptMulticastDelegate                    LevelPostInit;                                            // 0x0718(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FString>                             PendingInitLevelNames;                                    // 0x0728(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0738(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeGameModeActor");
		return pStaticClass;
	}


	struct FString ToString();
	void SyncLevelInstance(const struct FLevelInstanceInfo& InLevelInfo, bool bActive);
	class AActor* SpawnActor(class UClass* ActorClass, const struct FVector& InLocation, const struct FRotator& InRotation, const struct FVector& InScale3D, class AActor* InOwner, ESpawnActorCollisionHandlingMethod SpawnCollisionHandlingOverride, EHomelandAddActorPositionPolicy SpawnPositionPolicy, const struct FString& actorName);
	void SetupDefaultLevelInstances();
	void ReceivedDynamicLevels(TArray<struct FString> DynamicLevelNames);
	struct FTransform RandomlySelectPlayerStartTransform();
	void OnRep_PlayerUIDs();
	void OnRep_NPC_LocationList();
	void OnPlayerControllerEndPlay(class AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason);
	void OnLevelPostInit__DelegateSignature(class ULevel* Level);
	void OnLevelInstanceSyncActive(const struct FLevelInstanceInfo& InLevelInfo);
	void OnLevelInstanceAddedToWorld(class ULevel* InLevel, class UWorld* InWorld);
	void OnActorEndPlay(class AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason);
	void LuaLogout(class ASTExtraPlayerController* PlayerController);
	void LuaLogin(class ASTExtraPlayerController* PlayerController);
	void Logout(class ASTExtraPlayerController* PlayerController);
	void Login(class ASTExtraPlayerController* PlayerController);
	bool IsLocalLevelInstance(const struct FString& LevelInstanceName);
	bool IsDynamicLoadLevel(const struct FString& InLevelName);
	void InitWithLevel(class ULevel* InLevel);
	struct FString GetPlayerUIDsDesc();
	TArray<uint64_t> GetPlayerUIDs();
	struct FString GetLocalLevelInstanceName(const struct FString& LevelName);
	static struct FString GetLevelInstanceName(const struct FHomeIndexParams& HomeIndex, const struct FString& LevelName);
	struct FHomeIndexParams GetHomeIndex();
	void ForceFlushNetRelevancy(class ASTExtraPlayerController* PlayerController);
	void FlushPhysic();
	class APlayerStart* FindPlayerStart();
	void CollectChildActorsRecursively(class AActor* RootActor);
	void AddActor(class AActor* Actor, EHomelandAddActorPositionPolicy PositionPolicy);
};


// Class ConstructionModule.HomelandGameModeActor
// 0x0010 (0x0750 - 0x0740)
class AHomelandGameModeActor : public AHomeGameModeActor
{
public:
	EHomeInstanceType                                  HomeType;                                                 // 0x0740(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xF];                                       // 0x0741(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandGameModeActor");
		return pStaticClass;
	}


	void LuaInit(int64_t InHomeID, EHomeInstanceType InHomeType);
};


// Class ConstructionModule.HomeStoreGameModeActor
// 0x0070 (0x07B0 - 0x0740)
class AHomeStoreGameModeActor : public AHomeGameModeActor
{
public:
	TArray<class AActor*>                              DynamicShowItemArray;                                     // 0x0740(0x0010) (BlueprintVisible, ZeroConstructor)
	class AActor*                                      DynamicExhibitionItem;                                    // 0x0750(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<int, class AActor*>                           DynamicShowItemMap;                                       // 0x0758(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x07A8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStoreGameModeActor");
		return pStaticClass;
	}


	void LuaInit(int64_t InHomeID);
	void DestroyAllDynamicShowItemArray();
	void AddDynamicShowItem(int Key, class AActor* Actor);
};


// Class ConstructionModule.HomeGameModeActorMgrBase
// 0x0170 (0x02C0 - 0x0150)
class UHomeGameModeActorMgrBase : public UGameModeBaseComponent
{
public:
	int                                                NumPlayer;                                                // 0x0150(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	struct FMultiHomePositionConfig                    MultiHomePositionConfig;                                  // 0x0154(0x0018) (Transient)
	unsigned char                                      UnknownData00[0x4];                                       // 0x016C(0x0004) MISSED OFFSET
	TArray<struct FVector>                             HomeInstancePosFreeList;                                  // 0x0170(0x0010) (ZeroConstructor, Transient)
	TMap<EHomeInstanceType, class UClass*>             HomeInstanceTypeToClassMapping;                           // 0x0180(0x0050) (Edit, ZeroConstructor)
	bool                                               bUseLevelInstance;                                        // 0x01D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x01D1(0x0007) MISSED OFFSET
	TMap<EHomeInstanceType, class UClass*>             HomeTypeToClassMappingWithLevelInstance;                  // 0x01D8(0x0050) (Edit, ZeroConstructor)
	float                                              DSLifeTime;                                               // 0x0228(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x94];                                      // 0x022C(0x0094) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeGameModeActorMgrBase");
		return pStaticClass;
	}


	class AHomeGameModeActor* SpawnHomeInstance(EHomeInstanceType HomeType);
	void ReceivedDynamicLevels(int64_t HomeID, TArray<struct FString> DynamicLevelNames);
	void OnPlayerRealJoin(class ASTExtraPlayerController* PlayerController);
	void OnPlayerRealExit(class ASTExtraPlayerController* PlayerController);
	void OnHomeInstanceEndPlay(class AHomeGameModeActor* HomeInstance);
	void OnGameOver();
	void OnActorEndPlay(class AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason);
	void LuaOnPlayerRealJoin(class ASTExtraPlayerController* PC);
	void LuaOnPlayerRealExit(class ASTExtraPlayerController* PC);
	void LuaOnHomeInstanceEndPlay(class AHomeGameModeActor* Homeland);
	void LuaOnGameOver();
	bool LuaCanNewPlayerJoin();
	class AActor* GetPlayerStartOnDynamicActor(class APlayerController* Controller);
	struct FName GetHomeInstanceStatus(int64_t InstanceID);
	class AHomeGameModeActor* GetHomeInstance(const struct FHomeIndexParams& HomeIndex);
	struct FString GetAllHomeInstancesDesc();
	TArray<class AHomeGameModeActor*> GetAllHomeInstances();
	void GenerateMultiHomePositionConfig();
	void FreePos(const struct FVector& Pos);
	bool CanNewPlayerLogin(const struct FPlayerID& PlayerID, struct FString* ErrorMessage);
	bool CanNewPlayerJoin();
	bool AllocPos(struct FVector* OutPos);
};


// Class ConstructionModule.HomelandGameModeActorMgr
// 0x0050 (0x0310 - 0x02C0)
class UHomelandGameModeActorMgr : public UHomeGameModeActorMgrBase
{
public:
	TMap<uint64_t, struct FHomelandInstanceInfo>       HomelandLookupTable;                                      // 0x02C0(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandGameModeActorMgr");
		return pStaticClass;
	}


	bool PlayerRequestExitConstructionMode(class ASTExtraPlayerController* PlayerController, int64_t HomeID);
	bool PlayerRequestEnterConstructionMode(class ASTExtraPlayerController* PlayerController, int64_t HomeID);
	void FinalizeHomelandInstanceCreation(int64_t HomeID);
	void DestroyHomelandInstance(int64_t HomeID);
	void CreateHomelandInstance(int64_t HomeID);
};


// Class ConstructionModule.HomeStoreGameModeActorMgr
// 0x0050 (0x0310 - 0x02C0)
class UHomeStoreGameModeActorMgr : public UHomeGameModeActorMgrBase
{
public:
	TMap<uint64_t, struct FHomeStoreInstanceInfo>      HomeStoreLookupTable;                                     // 0x02C0(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStoreGameModeActorMgr");
		return pStaticClass;
	}


	class AHomeStoreGameModeActor* GetHomeStoreByPlayerKey(uint32_t PlayerKey);
	class AHomeStoreGameModeActor* GetHomeStore(uint64_t StoreID);
	TArray<class AHomeStoreGameModeActor*> GetAllHomeStores();
	void DestroyHomeStoreInstance(int64_t StoreID);
	void CreateHomeStoreInstance(int64_t StoreID);
};


// Class ConstructionModule.HomelandGamestate
// 0x0090 (0x2420 - 0x2390)
class AHomelandGamestate : public AHomeBaseGameState
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x2390(0x0050) MISSED OFFSET
	class UClass*                                      HomeFarmManagerClass;                                     // 0x23E0(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UClass*                                      HomePlantsBatcherClass;                                   // 0x23E8(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class ASyncHomelandDataActor*                      SyncHomelandDataActor;                                    // 0x23F0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	class UHomelandDataCenterMgr*                      HomelandDataCenterMgr;                                    // 0x23F8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomeFarmManager*                            HomelandFarmManager;                                      // 0x2400(0x0008) (ZeroConstructor, IsPlainOldData)
	class APlantISMBatcher*                            HomePlantsBatcher;                                        // 0x2408(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomelandConfigOverrider*                    HomelandConfig;                                           // 0x2410(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x2418(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandGamestate");
		return pStaticClass;
	}


	void OnRep_SyncHomelandDataActor();
	int64_t GetUtcNowUnixTimeStamp();
	class ASyncHomelandDataActor* GetSyncHomelandDataActor();
	class APlantISMBatcher* GetHomelandPlantBatcher();
	class UHomeFarmManager* GetHomelandFarmManager();
	class UHomelandDataCenterMgr* GetHomelandDataCenterMgr();
	EHomeAuditState GetHomeInAuditState(uint64_t HomeID);
	int64_t GetEnterDSTimeStamp();
};


// Class ConstructionModule.HLConstrain
// 0x0070 (0x0098 - 0x0028)
class UHLConstrain : public UObject
{
public:
	int                                                MaxLevel;                                                 // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            WorldParallelismID;                                       // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Anchor;                                                   // 0x0038(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHLConstrainRule>                 Level2Constrain;                                          // 0x0048(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLConstrain");
		return pStaticClass;
	}


	void SetHomeRotate(float NewHomeRotate);
	void SetHomelandLevel(int NewLevel);
	void SetAnchor(const struct FVector& NewAnchor);
	EHLErrorCode IsOperationPermited(const struct FVector& Location, float Height, int ObjectNum, bool bStructure, bool bOperationCreate);
	EHLErrorCode IsNumPermited(int ObjectNum, bool bStructure);
	bool IsMaximumStructureQuantity();
	bool IsMaximumHeight();
	bool IsMaximumDecoQuantity();
	bool IsMaximumArea();
	void Init(class UWorld* InWorld);
	void GetHomeConstrain(int InLevel, struct FVector2D* RectMin, struct FVector2D* RectMax);
	float GetCurrentMaxHeight();
};


// Class ConstructionModule.HomelandPlayerState
// 0x0200 (0x2490 - 0x2290)
class AHomelandPlayerState : public AHomeBasePlayerState
{
public:
	struct FScriptMulticastDelegate                    OnHomelandHomeCoinChange;                                 // 0x2290(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                HomeRelation;                                             // 0x22A0(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               HomeTimeLimitItemWhite;                                   // 0x22A4(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x22A5(0x0003) MISSED OFFSET
	TArray<struct FHomeCoinItem>                       HomeCoinList;                                             // 0x22A8(0x0010) (Net, ZeroConstructor)
	uint64_t                                           OperatorHomeID;                                           // 0x22B8(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	int64_t                                            PickGambleAirdropExpireTS;                                // 0x22C0(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	int                                                KoiHouseMakeWishesTimes;                                  // 0x22C8(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x22CC(0x0004) MISSED OFFSET
	TArray<struct FHomeNoPawnPlayerData>               MeshActorDataList;                                        // 0x22D0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	TArray<struct FHomeNoPawnPlayerData>               LastMeshActorDataList;                                    // 0x22E0(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FVector                                     MeshOffset;                                               // 0x22F0(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     CrouchMeshOffset;                                         // 0x22FC(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ProneMeshOffset;                                          // 0x2308(0x000C) (Edit, IsPlainOldData)
	int                                                MeshActorWidgetTemplateID;                                // 0x2314(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MeshActorUpdateGap;                                       // 0x2318(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseLerp;                                                 // 0x231C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x231D(0x0003) MISSED OFFSET
	TMap<int64_t, int>                                 MeshActorWidgetInstanceIDMap;                             // 0x2320(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, TWeakObjectPtr<class AHomeNoPawnDisplayActor>> MeshActorMap;                                             // 0x2370(0x0050) (ZeroConstructor)
	struct FTimerHandle                                MeshActorLocTimer;                                        // 0x23C0(0x0008) (BlueprintVisible)
	struct FString                                     MeshActorClassString;                                     // 0x23C8(0x0010) (Edit, ZeroConstructor)
	class UClass*                                      MeshActorClass;                                           // 0x23D8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAsyncLoadingClass;                                     // 0x23E0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x23E1(0x0007) MISSED OFFSET
	TArray<int64_t>                                    SimulatedPawnUIDList;                                     // 0x23E8(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<int64_t, struct FVector>                      MeshActorAsyncLoadMap;                                    // 0x23F8(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData04[0x48];                                      // 0x2448(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandPlayerState");
		return pStaticClass;
	}


	void UpdateMeshActorUIDList(TArray<int64_t> NewUIDList);
	void UpdateMeshActorLocationList();
	void UpdateMeshActor(int64_t InUID, const struct FVector& Location);
	void UpdateHomeCoin(int CoinType, int Amount);
	void UnRegistUpdateCallback(class APawn* Pawn);
	struct FVector UnHandleLocation(int64_t CompressLocation);
	void SetTopWidgetVisibility(int64_t InUID, bool bVisible);
	void SetPickGambleAirdropExpireTS(int64_t InPickGambleAirdropExpireTS);
	void SetOperatorHomeID(uint64_t ID);
	void SetMeshActorVisibility(int64_t InUID, bool bVisible);
	void SetMeshActorMap(int64_t InUID, class AHomeNoPawnDisplayActor* MeshActor);
	void SetKoiHouseMakeWishesTimes(int InKoiHouseMakeWishesTimes);
	void SetAllTopWidgetVisibility(bool bVisible);
	void RegistUpdateCallback(class APawn* Pawn);
	bool PSIsEmptyData();
	struct FBoxSphereBounds PSGetHouseBounds();
	struct FVector PSGetHomeLocation();
	void OnUpdateRelevant();
	void OnSimulatedPawnEndPlay(int64_t InUID);
	void OnSimulatedPawnBeginPlay(int64_t InUID);
	void OnRep_PickGambleAirdropExpireTS();
	void OnRep_OperatorHomeID();
	void OnRep_MeshActorDataList();
	void OnRep_HomeTimeLimitItemWhite();
	void OnRep_HomeCoinList();
	void OnMeshActorAsyncLoadFinished(int64_t InUID, const struct FVector& Location);
	void OnGameModeActorBegin(class AHomeGameModeActor* GameModeActor);
	void MeshActorAsyncLoadFinishedCallBack();
	bool IsHomelandOwner();
	int64_t HandleLocation(const struct FVector& RealLocation);
	int64_t GetPickGambleAirdropExpireTS();
	uint64_t GetOperatorHomeID();
	class AHomeNoPawnDisplayActor* GetMeshActorMap(int64_t InUID);
	int GetKoiHouseMakeWishesTimes();
	int GetHomeCoinAmount(int CoinType);
	void DestroyMeshActor(int64_t InUID);
	void DelMeshActorMap(int64_t InUID);
	void CreateMeshActor(int64_t InUID, const struct FVector& Location);
	bool CheckIfSimulatedPawnExisted(int64_t InUID);
	bool BP_OnUpdateMeshActor(int64_t InUID, const struct FVector& Location);
	bool BP_OnRepMeshActorDataList();
	bool BP_OnDestroyMeshActor(int64_t InUID);
	bool BP_OnCreateMeshActor(int64_t InUID, const struct FVector& Location);
};


// Class ConstructionModule.HomelandSingleDoorActor
// 0x0000 (0x0870 - 0x0870)
class AHomelandSingleDoorActor : public AHomelandDoorActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandSingleDoorActor");
		return pStaticClass;
	}

};


// Class ConstructionModule.HLStructureSetup
// 0x0050 (0x0078 - 0x0028)
class UHLStructureSetup : public UObject
{
public:
	TMap<int, struct FHLComponentSetup>                ComponentSetups;                                          // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLStructureSetup");
		return pStaticClass;
	}


	void LoadComponentSetupData(class UHLComponent* Comp);
	void Init(class UWorld* InWorld);
	int GetComponentSetupDataRotationValue(int AssetID);
	bool GetComponentSetupData(int AssetID, int* OutMirrorAxis, float* OutHeight, TArray<struct FHLSocket>* OutSockets);
	int GetComponentReplaceType(int AssetID);
	int GetComponentReplacementGroup(int AssetID);
	int GetComponentLinkConfigId(int AssetID);
};


// Class ConstructionModule.HLStructure
// 0x0260 (0x0288 - 0x0028)
class UHLStructure : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnComponentPlaced;                                        // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnComponentDestroyed;                                     // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UHLBuildingDataBase*                         BuildingDataContainer;                                    // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FHLBlueprintStructureData> CollectedBlueprintData;                                   // 0x0050(0x0050) (ZeroConstructor)
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHLSocketCompatibility*                      Compatibility;                                            // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHLSimulator*                                Simulator;                                                // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHLAdsorption*                               Adsorption;                                               // 0x00B8(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                LastSimulateAssetID;                                      // 0x00C0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	TMap<int, class UHLComponent*>                     Instance2Component;                                       // 0x00C8(0x0050) (ZeroConstructor)
	TMap<int, class UHLComponent*>                     TempInstance2Component;                                   // 0x0118(0x0050) (ZeroConstructor)
	TArray<struct FConnectedBuilding>                  ConnectedBuildings;                                       // 0x0168(0x0010) (ZeroConstructor)
	TArray<TWeakObjectPtr<class AActor>>               OverlapExcludedActors;                                    // 0x0178(0x0010) (ZeroConstructor, Transient)
	TWeakObjectPtr<class UWorld>                       World;                                                    // 0x0188(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int64_t                                            WorldParallelismID;                                       // 0x0190(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UHLComponent*>                        PendingConfirmedPlacement;                                // 0x0198(0x0010) (ZeroConstructor)
	TArray<class UHLComponent*>                        PendingConfirmedDeletion;                                 // 0x01A8(0x0010) (ZeroConstructor)
	TMap<int, class UHLComponent*>                     PendingConfirmedModification;                             // 0x01B8(0x0050) (ZeroConstructor)
	TMap<int, struct FHLStructurePreModifiedInfo>      PreModifyMap;                                             // 0x0208(0x0050) (ZeroConstructor)
	TArray<struct FHLStructureReplacement>             PendingConfirmedReplacement;                              // 0x0258(0x0010) (ZeroConstructor)
	class UHLConstrain*                                IConstrain;                                               // 0x0268(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               HomelandData;                                             // 0x0270(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Anchor;                                                   // 0x0278(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x0284(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLStructure");
		return pStaticClass;
	}


	TArray<class UHLComponent*> TestGetBlueprintPreviewDataSource();
	EHLErrorCode SimulateReplace(const struct FHLID& ID, int NewAssetID, bool bCheck, bool bCheckPending, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode SimulatePlace(int InAssetID, const struct FIntVector& QuadIndex, int Yaw, bool bMirror, bool bHasEave, float Height, bool bCheckPending, bool bCheck, TArray<struct FHLWallpaper>* Wallpapers, int* OutComponentID);
	EHLErrorCode SimulateModify(const struct FHLID& ID, const struct FIntVector& QuadIndex, int Yaw, int Rotation, float Height, bool bMirror, bool bCheckPending, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode SimulateDelete(const struct FHLID& ID, bool bCheck, bool bCheckPending);
	class UHLSimulator* SetSpecificSimulator(int InAssetID, const struct FIntVector& QuadIndex, unsigned char FaceIdx, bool bMirror, bool bHasEave, float Height, TArray<struct FHLWallpaper>* Wallpapers);
	class UHLSimulator* SetSimulator(int InAssetID, unsigned char FaceIdx, float Height);
	void SetComponentInstanceID(int ComponentId, int InInstanceID);
	void ResetTempInstanceID();
	void ResetConnectedBuildings();
	void ResetArrayWithCode(EHLErrorCode Code, TArray<EHLErrorCode>* CodeArray);
	void ReplyToSimulation(const struct FHLID& ID, TEnumAsByte<EPostOperationType> Op, bool bSuccess, int extra, struct FConstructData* ConstructData);
	void ReplaceAdsorption(int InstanceID, TArray<struct FAdsorptionData> Sockets);
	void Release();
	void RefreshAdsorptionOccupied();
	void PostInitGData(class AObserverHomeActor* ObserverHomeActor);
	void PlaceAdsorption(int InstanceID, int AdsorptionType, const struct FVector& PlacePos, TArray<struct FAdsorptionData> Sockets);
	bool PendingWaitingConfirmed();
	void ModifyAdsorption(int InstanceID, int AdsorptionType, const struct FVector& OldPos, const struct FVector& PlacePos, TArray<struct FAdsorptionData> Sockets);
	void MarkComponentPendingKill(class UHLComponent* Comp, bool bSetting);
	void MarkComponentExcludedQuery(class UHLComponent* Comp, bool bSetting);
	void LogDataByInstanceIDList(TArray<int> InstanceIdList);
	void LogAllData();
	bool IsPositionOccupied(const struct FPosInt32Hash& InHashPos, int AdsorptionType, TArray<int>* OutOccupiedInstanceIDList);
	bool IsPendingConfirmedPlacementConnectedToGround();
	bool IsComponentWithInstanceIDValid(int InInstanceID);
	bool IsComponentInConnectedBuildings(TArray<struct FConnectedBuilding> InConnectedBuildings, int InstanceID);
	bool IsBatchOperationPermited(const struct FVector& PlacePos, int BatchNum);
	bool IsAdsorptionSocketAvailable(const struct FVector& Socket, int BuildingID, int AdsorptionType, int InstanceID);
	EHLErrorCode InternalSimulateReplace(class UHLComponent* Comp, int NewAssetID, bool bCheck, bool bCheckPending, bool bMirror, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode InternalSimulatePlace(class UHLSimulator* InSimulator, bool bCheck, bool bCheckPending, int* OutComponentID);
	bool InternalSimulateMutiDelete(TArray<class UHLComponent*>* ToDeletes, TArray<EHLErrorCode>* OutCodes);
	EHLErrorCode InternalSimulateModify(class UHLComponent* ToRotate, const struct FIntVector& QuadIndex, unsigned char FaceIdx, float Height, bool bCheckPending, bool bMirror, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode InternalSimulateDelete(class UHLComponent* ToDelete, bool bCheck, bool bCheckPending);
	void InternalSetComponentInstanceID(class UHLComponent* Component, int InInstanceID, int ComponentId);
	class UHLComponent* InternalPlaceBlueprint(int InAssetID, int RealInstanceID, unsigned char FaceIdx, bool bMirror, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers, struct FIntVector* QuadIndex);
	class UHLComponent* InternalPlace(class UHLSimulator* InSimulator);
	void InternalOnComponentPlaced(class UHLComponent* Comp);
	void InternalOnComponentDestroyed(class UHLComponent* Comp);
	void InternalModify(class UHLComponent* ToRotate, const struct FIntVector& QuadIndex, unsigned char FaceIdx, bool bHasEave, bool bMirror, TArray<struct FHLWallpaper>* Wallpapers);
	void InternalDelete(class UHLComponent* ToDelete);
	EHLErrorCode InternalCanReplace(class UHLComponent* Comp, int NewAssetID, bool bCheckPending, bool bMirror);
	EHLErrorCode InternalCanPlace(class UHLSimulator* InSimulator, bool bCheckPending, bool bOperationCreate);
	bool InternalCanMutiDelete(TArray<class UHLComponent*>* ComponentList, TArray<EHLErrorCode>* OutCodes);
	EHLErrorCode InternalCanModify(class UHLComponent* ToRotate, const struct FIntVector& QuadIndex, unsigned char FaceIdx, float Height, bool bCheckPending, bool bMirror, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode InternalCanDelete(class UHLComponent* ToDelete, bool bCheckPending);
	void InitHomeAreaAdsorption(TArray<struct FAdsorptionData> AdsorptionData);
	void InitForBlueprintConstruction(class UWorld* InWorld, class UHomelandData* InHomelandData);
	void Init(class UWorld* InWorld, class UHLConstrain* InConstrain, class UHomelandData* InHomelandData, const struct FVector& InAnchor, float InHomeRotate);
	class UHLComponent* ID2Component(const struct FHLID& ID);
	TArray<int> GetWallpaperSectionIDByAssetID(int InstanceID, int InAssetID);
	int GetTempComponentTileIndex(int InInstanceID);
	class UHLComponent* GetTempComponent(int InInstanceID);
	bool GetSphereAdsorptionSocket(const struct FVector& SphereCenter, int AdsorptionType, int PlaceInstanceID, int PlaceBuildingID, struct FVector* OutPos, int* OutOffsetYaw, bool* OutIsComplementary, float* OutComplementaryAngle);
	TArray<struct FConnectedBuilding> GetConnectedBuildingsByKeys(TArray<int> Keys);
	TArray<struct FConnectedBuilding> GetConnectedBuildings();
	struct FConnectedBuilding GetConnectedBuilding(int Index);
	void GetComponentWallpaperIdList(TMap<int, int>* InWallpaperIdList);
	int GetComponentTileIndex(int InInstanceID);
	int GetComponentNum();
	TArray<int> GetComponentInstanceIDsByWallpaperID(int InWallpaperAssetID);
	TArray<int> GetComponentInstanceIDsByBuildingID(int BuildingID);
	class UHLComponent* GetComponentByInstanceID(int InstanceID);
	void GetComponentBuildingIdList(TMap<int, int>* InBuildingIdList);
	void GetChildsListRecursively(int InstanceID, TArray<int>* InChildsList);
	void GetChildsList(int InstanceID, TArray<int>* InChildsList);
	TArray<int> GetBlueprintGenerateInfo(TArray<int> BuildingIndexs);
	bool GetAdsorptionSocket(int AdsorptionType, int InstanceID, const struct FVector& TracePos, int PlaceInstanceID, int PlaceBuildingID, struct FVector* OutPos, int* OutOffsetYaw, bool* OutIsComplementary, float* OutComplementaryAngle);
	void GenerateBuildingLocally();
	void ExtractComponnetsFromBuildingIndex(TArray<int>* BuildingIndexes, TArray<class UHLComponent*>* InComponents);
	void ExtractComponentsFromBlueprintData(class UHLBuildingDataBase* BlueprintDataContainer, TArray<class UHLComponent*>* InComponents);
	void ExtractComponentsFromBlueprintCode(const struct FString& Code, TArray<class UHLComponent*>* InComponents);
	bool DoesContainBlueprintData(const struct FString& BlueprintCode);
	void DeleteAdsorption(int InstanceID, int AdsorptionType, const struct FVector& PlacePos);
	void CreateShapeComponent(const struct FHLTransform& Transform, class AActor* Owner, class USceneComponent* RootComponent);
	class AActor* CreateShapeActorImp(const struct FVector& Center, TArray<struct FHLTransform> ShapeTransforms);
	bool CreateShapeActor(class UHLComponent* Comp);
	bool ConflictWithExisting(class UHLSimulator* InSimulator, const struct FVector& Postion);
	void ConfirmSimulatedReplace(const struct FHLID& ID);
	void ConfirmSimulatedPlace(const struct FHLID& ID, int NewInstanceID);
	void ConfirmSimulatedModify(const struct FHLID& ID);
	void ConfirmSimulatedDelete(const struct FHLID& ID);
	int Component2ID(class UHLComponent* Comp);
	void CollectConnections(class UHLComponent* To);
	void CheckSerialization();
	EHLErrorCode CheckIfSameBuildingID(int InRealInstanceID, int InBuildingID);
	bool CheckComplementary(int InstanceID, const struct FVector& Socket, int BuildingID, int AdsorptionType, int* OutComplementaryBuildingID);
	EHLErrorCode CanReplace(const struct FHLID& ComponentId, int NewAssetID, bool bCheckPending, bool bMirror);
	EHLErrorCode CanPlace(int InAssetID, const struct FIntVector& QuadIndex, int Yaw, float Height, bool bMirror, bool bCheckPending, bool bOperationCreate, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode CanModify(const struct FHLID& ComponentId, const struct FIntVector& QuadIndex, int Yaw, int Rotation, float Height, bool bMirror, bool bCheckPending, bool bHasEave, TArray<struct FHLWallpaper>* Wallpapers);
	EHLErrorCode CanDelete(const struct FHLID& ComponentId, bool bCheck, bool bCheckPending);
	void CancelSimulatedReplace(const struct FHLID& ID);
	void CancelSimulatedPlace(const struct FHLID& ID);
	void CancelSimulatedModify(const struct FHLID& ID);
	void CancelSimulatedDelete(const struct FHLID& ID);
	void CancelAllSimulatedPlace();
	void AddComponentToConnectedBuilding(int InstanceID, struct FConnectedBuilding* BuildComponents);
};


// Class ConstructionModule.HLSimulator
// 0x0048 (0x0070 - 0x0028)
class UHLSimulator : public UObject
{
public:
	int                                                AssetID;                                                  // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	TArray<struct FHLSocket>                           Sockets;                                                  // 0x0030(0x0010) (ZeroConstructor)
	float                                              Height;                                                   // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // 0x0044(0x000C) (IsPlainOldData)
	unsigned char                                      PlacedFace;                                               // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0051(0x0003) MISSED OFFSET
	int                                                MirrorAxis;                                               // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x0059(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSimulatePass;                                            // 0x005A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x005B(0x0005) MISSED OFFSET
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0060(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLSimulator");
		return pStaticClass;
	}


	void UpdateMirrorAxis(unsigned char N);
	void SetWallpapers(TArray<struct FHLWallpaper>* InWallpapers);
	void SetQuadIndex(const struct FIntVector& InIndex);
	void SetPass(bool bSetting);
	void SetMirrorAxis(int Axis);
	void SetMirror(bool InMirror);
	void SetHeight(float InHeight);
	void SetHasEave(bool InHasEave);
	void SetFace(int FaceIdx);
	void RotateN90(int N);
	void Reset();
	bool IsValid();
	bool IsPassed();
};


// Class ConstructionModule.HLComponent
// 0x0070 (0x0098 - 0x0028)
class UHLComponent : public UObject
{
public:
	int                                                InstanceIDOnCreate;                                       // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // 0x002C(0x000C) (IsPlainOldData)
	int                                                AssetID;                                                  // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FHLSocket>                           Sockets;                                                  // 0x0040(0x0010) (ZeroConstructor)
	int                                                MirrorAxis;                                               // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Face;                                                     // 0x0054(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Flags;                                                    // 0x0055(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // 0x0056(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x0057(0x0001) (ZeroConstructor, IsPlainOldData)
	TArray<class UHLComponent*>                        ConnectedComponents;                                      // 0x0058(0x0010) (ZeroConstructor)
	int                                                LastQueryConter;                                          // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	TArray<int>                                        childList;                                                // 0x0070(0x0010) (ZeroConstructor)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0080(0x0010) (ZeroConstructor)
	class UHLBuildingDataBase*                         Container;                                                // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLComponent");
		return pStaticClass;
	}


	void UpdateMirrorAxis(unsigned char N);
	struct FString ToString();
	void SetWallpapers(TArray<struct FHLWallpaper>* InWallpapers);
	void SetSimulater(class UHLSimulator* Proxy);
	void SetSetupData(int InMirrorAxis, TArray<struct FHLSocket>* InSockets);
	void SetQuadIndex(const struct FIntVector& NewQuadIndx);
	void SetMirror(bool InMirror);
	void SetInstanceID(int InInstanceID);
	void SetInnerFlags(unsigned char FlagsToSet);
	void SetHasEave(bool bHasEaveValue);
	void SetFace(unsigned char FaceIdx);
	void SetContainer(class UHLBuildingDataBase* InContainer);
	void SetConnections(TArray<class UHLComponent*>* NewConnections);
	void SetAssetID(int InAssetID);
	void RotateN90(unsigned char N, bool bUpdateFace);
	void Reset();
	void RemoveConnection(class UHLComponent* Com);
	void RemoveChildDecoration(int ChildID);
	void MarkGroundConnectedForNow(bool bConnected);
	void LogSelf();
	bool IsSameWallPaper(TArray<struct FHLWallpaper> InWallpapers);
	bool IsConnectedToGroundForNow();
	bool IsConnectedToGround();
	bool IsAllConnectedComponentsConnectedToGround();
	bool HasSameWallPaperAssetID();
	bool HasInnerFlags(unsigned char flag);
	void GroundedCollection();
	TArray<struct FHLWallpaper> GetWallpapers();
	TArray<struct FHLSocket> GetSockets();
	struct FHLSocket GetSocket(int Index);
	struct FIntVector GetQuadIndex();
	struct FVector GetPosition(const struct FVector& InAnchor, float InHomeRotate);
	bool GetIsMirror();
	int GetInstanceID();
	int GetHash();
	bool GetHasEave();
	unsigned char GetFace();
	TArray<class UHLComponent*> GetConnections();
	int GetCollectionKey();
	TArray<int> GetChildList();
	int GetAssetID();
	void ClearInnerFlags(unsigned char FlagsToClear);
	void AddConnection(class UHLComponent* Com);
	void AddChildDecoration(int ChildID);
};


// Class ConstructionModule.HLSocketCompatibility
// 0x0070 (0x0098 - 0x0028)
class UHLSocketCompatibility : public UObject
{
public:
	TMap<struct FPosInt32Hash, struct FHLSocketBucket> Position2Socket;                                          // 0x0028(0x0050) (ZeroConstructor)
	float                                              Tolerance;                                                // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UHomelandDataManager>         HomelandDataManager;                                      // 0x007C(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Anchor;                                                   // 0x0084(0x000C) (IsPlainOldData)
	float                                              HomeRotate;                                               // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0094(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLSocketCompatibility");
		return pStaticClass;
	}


	void OnComponentPlaced(class UHLComponent* Placed);
	void OnComponentDestroyed(class UHLComponent* Destroyed);
	bool Match(const struct FVector& OtherPostion, TArray<struct FHLSocket> OtherSockets, int LinkConfigID);
	void Init(class UHomelandDataManager* InHomelandDataManager, const struct FVector& InAnchor, float InHomeRotate);
	bool GetMatchedComponentsImp(const struct FVector& Postion, TArray<struct FHLSocket> Sockets, bool bQuery, class UHLComponent* Exclude, int LinkConfigID, TArray<class UHLComponent*>* MatchedComponents);
	bool GetMatchedComponents(class UHLComponent* ToMatch, int LinkConfigID, TArray<class UHLComponent*>* MatchedComponents);
	bool CanReplace(class UHLComponent* OldComponent, TArray<struct FHLSocket> NewSocket);
};


// Class ConstructionModule.HLBuildingDataBase
// 0x0000 (0x0028 - 0x0028)
class UHLBuildingDataBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLBuildingDataBase");
		return pStaticClass;
	}

};


// Class ConstructionModule.HLBuildingDataInTile
// 0x0050 (0x0078 - 0x0028)
class UHLBuildingDataInTile : public UHLBuildingDataBase
{
public:
	TMap<int, struct FHLQuadPile>                      GData;                                                    // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLBuildingDataInTile");
		return pStaticClass;
	}


	bool RemoveComponent_S(class UHLComponent* ToRemove);
	bool Release_S();
	bool IsSame_S(class UHLBuildingDataBase* Other, bool* Result);
	bool IsCollectionContainValidData_S(int InTileIndex, bool* Result);
	bool IsCollectionAllDataPendingKill_S(int InTileIndex, bool* Result);
	TMap<int, struct FHLQuadPile> GetData();
	bool ExtractComponents_S(TArray<class UHLComponent*>* InComponents);
	bool CollectAllValidCollectionKeys_S(TArray<int>* OutCollectionKeys, bool* Result);
	bool AddComponent_S(class UHLComponent* ToAdd);
};


// Class ConstructionModule.HLBuildingDataInCluster
// 0x0068 (0x0090 - 0x0028)
class UHLBuildingDataInCluster : public UHLBuildingDataBase
{
public:
	TMap<int, struct FHLComponentCluster>              GClusterData;                                             // 0x0028(0x0050) (ZeroConstructor)
	TArray<class UHLComponent*>                        RootComponents;                                           // 0x0078(0x0010) (ZeroConstructor)
	int                                                LastQueryCounter;                                         // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                QueryCounter;                                             // 0x008C(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLBuildingDataInCluster");
		return pStaticClass;
	}


	bool RemoveComponent_S(class UHLComponent* ToRemove);
	bool Release_S();
	bool MarkGroundedCollectionDirty_S();
	bool LogData_S();
	bool IsSame_S(class UHLBuildingDataBase* Other, bool* Result);
	bool IsQueryCounterValid_S(int InCounter, bool* Result);
	bool IsCollectionContainValidData_S(int InTileIndex, bool* Result);
	bool IsCollectionAllDataPendingKill_S(int InTileIndex, bool* Result);
	bool GroundedCollection_S();
	bool GetQueryCounter_S(int* Result);
	int GetHash_S();
	TMap<int, struct FHLComponentCluster> GetData();
	bool ExtractComponents_S(TArray<class UHLComponent*>* InComponents);
	void CollectRootComponents();
	bool CollectAllValidCollectionKeys_S(TArray<int>* OutCollectionKeys, bool* Result);
	bool AddComponent_S(class UHLComponent* ToAdd);
};


// Class ConstructionModule.HLAdsorption
// 0x0060 (0x0088 - 0x0028)
class UHLAdsorption : public UObject
{
public:
	struct FVector                                     Anchor;                                                   // 0x0028(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TMap<struct FPosInt32Hash, struct FHLAdsorptionSocketBucket> Position2Socket;                                          // 0x0038(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLAdsorption");
		return pStaticClass;
	}


	void SetSocketOccupied(const struct FPosInt32Hash& SocketPos, int AdsorptionType, bool IsOccupied, int InstanceID);
	void ReplaceAdsorption(int InstanceID, TArray<struct FAdsorptionData> AdsorptionData);
	void PlaceAdsorption(int InstanceID, int AdsorptionType, const struct FVector& PlacePos, TArray<struct FAdsorptionData> AdsorptionData);
	void ModifyAdsorption(int InstanceID, int AdsorptionType, const struct FVector& OldPos, const struct FVector& PlacePos, TArray<struct FAdsorptionData> AdsorptionData);
	bool IsSocketOccupied(const struct FPosInt32Hash& SocketPos, int BuildingID, int AdsorptionType, int InstanceID, TArray<int>* OutOccupiedInstanceIDList, bool* OutIsComplementary, float* OutComplementaryAngle);
	bool IsSocketAvailableForDistance(float SocketDis, const struct FHLAdsorptionSocket& Socket);
	bool IsSocketAvailableForBuildingID(int BuildingID, const struct FHLAdsorptionSocket& Socket);
	bool IsSocketAvailable(const struct FPosInt32Hash& SocketPos, int BuildingID, int AdsorptionType, int InstanceID);
	bool IsComplementaryOccupied(int InstanceID, int BuildingID, TArray<int> OccupiedInstanceIDList, float* OutComplementaryAngle, int* OutComplementaryBuildingID);
	void InitHomeAreaAdsorption(TArray<struct FAdsorptionData> AdsorptionData);
	void Init(const struct FVector& InAnchor);
	bool GetSphereAdsorptionSocket(const struct FPosInt32Hash& SphereCenter, int AdsorptionType, int PlaceInstanceID, int PlaceBuildingID, struct FVector* OutPos, int* OutOffsetYaw, bool* OutIsComplementary, float* OutComplementaryAngle);
	class UHLComponent* GetHLComponentByInstanceID(int InstanceID);
	class UConstructionManager* GetConstructionManager();
	bool GetAdsorptionSocket(int AdsorptionType, int InstanceID, const struct FVector& TracePos, int PlaceInstanceID, int PlaceBuildingID, struct FVector* OutPos, int* OutOffsetYaw, bool* OutIsComplementary, float* OutComplementaryAngle);
	void DelSocketsByInstanceID(int InstanceID);
	void DeleteAdsorption(int InstanceID, int AdsorptionType, const struct FVector& PlacePos);
	bool CheckComplementary(int InstanceID, const struct FPosInt32Hash& SocketPos, int BuildingID, int AdsorptionType, int* OutComplementaryBuildingID);
};


// Class ConstructionModule.HomelandPooledActorInterface
// 0x0000 (0x0028 - 0x0028)
class UHomelandPooledActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomelandPooledActorInterface");
		return pStaticClass;
	}


	void OnRecycled();
};


// Class ConstructionModule.HLUtility
// 0x0000 (0x0028 - 0x0028)
class UHLUtility : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HLUtility");
		return pStaticClass;
	}


	static unsigned char YawToFace(int Yaw);
	static bool UncompressData(TArray<unsigned char> CompressedData, int UncompressSize, TArray<unsigned char>* UncompressData);
	static struct FString U8ArrayToString(TArray<unsigned char> InData);
	static void SplitArrayIntoBlocks(bool bCheck, TArray<unsigned char>* Datas, TArray<struct FHLBytesBlock>* OutBlocks);
	static void RotateN90WithMirror(int N, struct FVector* Vec, int* MirrorAxis);
	static void RotateN90(int N, struct FVector* Vec);
	static float NormalizeRotationAngle(float InRotation, int BasicAngle);
	static class UObject* NewObjectWithOptionalLua(class UObject* Outer, class UClass* Class);
	static void Mirror(int Axis, struct FVector* Vec);
	static int MakeCollectionKeyByVersion(int version, int X, int Y, int Z);
	static int MakeCollectionKey(ECollectionKeyPolicy Policy, int X, int Y, int Z, int Mod);
	static float KeepNDecimalPlaces(float Value, int N);
	static void Init(const struct FVector& InQuadSize);
	static struct FPosInt32Hash HashPosition(const struct FVector& Position);
	static int HashGetLow(int InHash);
	static int HashGetHigh(int InHash);
	static int Hash2Num(int A, int B);
	static struct FVector GetQuadSize();
	static struct FVector GetPositionOfIndex(const struct FIntVector& Index, const struct FVector& InAnchor, float InHomeRotate);
	static struct FIntVector GetIndexOfPosition(const struct FVector& Index, const struct FVector& InAnchor, float InHomeRotate);
	static bool CompressData(TArray<unsigned char>* UncompressedData, TArray<unsigned char>* CompressedData, int* OutUncompressSize);
	static void CombineArrayFromBlocks(bool bCheck, TArray<struct FHLBytesBlock>* Blocks, TArray<unsigned char>* OutDatas);
};


// Class ConstructionModule.HomeMasterVehicleAvatarEntity
// 0x0000 (0x0490 - 0x0490)
class UHomeMasterVehicleAvatarEntity : public UMasterVehicleAvatarEntity
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeMasterVehicleAvatarEntity");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeNetRelevancyComponent
// 0x00B0 (0x01D8 - 0x0128)
class UHomeNetRelevancyComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    RefreshRelevantListDelegate;                              // 0x0130(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              NetCullDistance;                                          // 0x0140(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                RelevantListMaxLength;                                    // 0x0144(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DistanceWeight;                                           // 0x0148(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FriendWeight;                                             // 0x014C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              HomeOwnerWeight;                                          // 0x0150(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TeammateWeight;                                           // 0x0154(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bVisibleToOthers;                                         // 0x0158(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0159(0x0007) MISSED OFFSET
	class ASTExtraBaseCharacter*                       OwningPawn;                                               // 0x0160(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class ASTExtraBaseCharacter*>               RelevantList;                                             // 0x0168(0x0010) (ZeroConstructor)
	TArray<class ASTExtraBaseCharacter*>               InvertedRelevantList;                                     // 0x0178(0x0010) (ZeroConstructor)
	TArray<class ASTExtraBaseCharacter*>               NotRelevantButVisibleList;                                // 0x0188(0x0010) (ZeroConstructor)
	bool                                               bIsHomeOwner;                                             // 0x0198(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0199(0x0007) MISSED OFFSET
	struct FString                                     PlayerName;                                               // 0x01A0(0x0010) (ZeroConstructor)
	uint64_t                                           UID;                                                      // 0x01B0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            HomeIndex;                                                // 0x01B8(0x0010)
	uint64_t                                           RoomTeammatesID;                                          // 0x01C8(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                HomeRelation;                                             // 0x01D0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x01D4(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeNetRelevancyComponent");
		return pStaticClass;
	}


	void RefreshRelevantListDelegate__DelegateSignature();
	void NotifyHomeTypeChanged(EHomeInstanceType NewHomeType);
	void NotifyHomeTeamChanged(uint64_t NewTeamID);
	TArray<class ASTExtraBaseCharacter*> GetNotRelevantButVisiblePawns();
	TArray<class ASTExtraBaseCharacter*> GetAllRelevantPawns();
};


// Class ConstructionModule.HomeNoPawnDisplayActor
// 0x0060 (0x0630 - 0x05D0)
class AHomeNoPawnDisplayActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x05D0(0x0038) MISSED OFFSET
	int64_t                                            PlayerUID;                                                // 0x0608(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     TargetLerpLocation;                                       // 0x0610(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     BeforeLerpLocation;                                       // 0x061C(0x000C) (BlueprintVisible, IsPlainOldData)
	float                                              CacheLerpTime;                                            // 0x0628(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LerpTime;                                                 // 0x062C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeNoPawnDisplayActor");
		return pStaticClass;
	}


	void SetTargetLocation(const struct FVector& TargetLocation);
	void InitActor(float LerpTime, const struct FVector& Location, bool bEnableLerp, int64_t PlayerUID);
};


// Class ConstructionModule.HomeNPCBaseActor
// 0x01F0 (0x07D0 - 0x05E0)
class AHomeNPCBaseActor : public AUAERegionActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E0(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnDialogContentChanged;                                   // 0x05E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnOptionListChanged;                                      // 0x05F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<struct FHomeNpcOption>                      ActiveNpcOptionList;                                      // 0x0608(0x0010) (BlueprintVisible, ZeroConstructor)
	float                                              LocalPlayerDeltaAngelWithNPC;                             // 0x0618(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x061C(0x0004) MISSED OFFSET
	class UUserWidgetStyle*                            UIStyle;                                                  // 0x0620(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<struct FName, struct FFunctionOptionConfig>   FunctionOptionConfig;                                     // 0x0628(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FSoftObjectPath                             ChatOptionIcon;                                           // 0x0678(0x0018) (Edit, DisableEditOnInstance)
	struct FSoftObjectPath                             HighlightChatOptionIcon;                                  // 0x0690(0x0018) (Edit, DisableEditOnInstance)
	float                                              SetUpTargetBlendTime;                                     // 0x06A8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              CharacterHideDealyTime;                                   // 0x06AC(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bCalAngleInClient;                                        // 0x06B0(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUsePersistentView;                                       // 0x06B1(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bClientLoadStyle;                                         // 0x06B2(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x06B3(0x0005) MISSED OFFSET
	struct FName                                       HeadSocketName;                                           // 0x06B8(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SocketOffset;                                             // 0x06C0(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x06C4(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData04[0x50];                                      // 0x06C4(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.HomeNPCBaseActor.InteractingCharacters
	TArray<class UActivityFakePossessComponent*>       FakePossessComponents;                                    // 0x0718(0x0010) (ExportObject, ZeroConstructor, Transient)
	class UClass*                                      FakePossessComponentClass;                                // 0x0728(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                NPC_ID;                                                   // 0x0730(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0734(0x0004) MISSED OFFSET
	struct FString                                     NPC_Name;                                                 // 0x0738(0x0010) (ZeroConstructor)
	float                                              FarDistance;                                              // 0x0748(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MidDistance;                                              // 0x074C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              CalDistanceIntervalTime;                                  // 0x0750(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DefaultAngleRange;                                        // 0x0754(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     CurrentDialogContent;                                     // 0x0758(0x0010) (ZeroConstructor)
	bool                                               bIsLocalPlayerInteracting;                                // 0x0768(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsLocalPlayerInRange;                                    // 0x0769(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsLocalPlayerInCollisionArea;                            // 0x076A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x65];                                      // 0x076B(0x0065) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeNPCBaseActor");
		return pStaticClass;
	}


	void TriggerPlayerExitDialog(class ASTExtraPlayerController* Controller);
	void ShowDialogContent(const struct FString& Content);
	void SetClientCharacterHide(bool bHide);
	void RemoveInteractiveOption(const struct FHomeNpcOption& Option);
	void OnLocalPlayerOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const struct FHitResult& SweepResult);
	void OnLocalPlayerExit();
	void OnLocalPlayerEnter();
	void OnLocalPlayerEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex);
	bool IsOrintationInRange(class ASTExtraBaseCharacter* Character);
	bool IsLocalPlayerInteracting();
	bool IsLocalPlayerInRange();
	bool IsClientInConstructionMode();
	bool IsCharacterInConstructionMode(class ASTExtraBaseCharacter* Character);
	void InitNameUI();
	void HandleOnNewCharacterSpawned(class ASTExtraBaseCharacter* Character);
	void HandleOnGameStateInit(class ASTExtraGameStateBase* GameState);
	struct FString GetThisNPCName();
	class AHomeGameModeActor* GetParentGameModeActor();
	class UActivityFakePossessComponent* GetOrCreateFakePossesComponent();
	int GetNPCID();
	struct FVector GetNPCHeadLocation();
	unsigned char GetLocalPlayerDisTypeWithNPC();
	class ASTExtraPlayerController* GetLocalController();
	class ASTExtraBaseCharacter* GetLocalCharacter();
	float GetDeltaAngleWithNPC(class ASTExtraBaseCharacter* Character);
	struct FString GetCurrentDialogContent();
	class UActivityFakePossessComponent* GetCharacterFakePossessComponent(class ASTExtraBaseCharacter* Character);
	class ASTExtraBaseCharacter* GetCharacter(class APlayerController* InController);
	void ExitDialogue(class APlayerController* InController);
	bool EnterDialogue(class APlayerController* InController);
	bool CheckLocalPlayerInRange();
	bool CanExitDialogue(class APlayerController* InController);
	bool CanEnterDialogue(class APlayerController* InController);
	void CalLocalPlayerDistanceTypeWithNPC();
	int AddInteractiveOption();
};


// Class ConstructionModule.HomePetAIController
// 0x0020 (0x0C30 - 0x0C10)
class AHomePetAIController : public AAnimalAIController
{
public:
	float                                              PathRecordProjectToFloorOffset;                           // 0x0C10(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bTestPathRecordPointUseObjectType;                        // 0x0C14(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1B];                                      // 0x0C15(0x001B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomePetAIController");
		return pStaticClass;
	}


	int GetHomePetState();
	struct FRotator GetHomePetLowHealthyStayRotation();
	struct FVector GetHomePetLowHealthyStayLocation();
	bool GetHomePetIsHealthy();
	float GetHomePetFurnitureValue(int64_t BuildingID, int InstanceID);
	struct FVector GetHomelandOffset();
	int64_t GetHomeID();
};


// Class ConstructionModule.HomePhotoCameraModifier
// 0x0000 (0x0340 - 0x0340)
class UHomePhotoCameraModifier : public UCameraModifier_SmartPhotographer
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomePhotoCameraModifier");
		return pStaticClass;
	}


	void HideHomeNPC();
};


// Class ConstructionModule.HomePositionActor
// 0x0000 (0x05D0 - 0x05D0)
class AHomePositionActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomePositionActor");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeRandomFish
// 0x00D0 (0x0720 - 0x0650)
class AHomeRandomFish : public AHomeFishBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0650(0x0008) MISSED OFFSET
	float                                              MaxSpeed;                                                 // 0x0658(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MoveLerpTimes;                                            // 0x065C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RotatorLerpTimes;                                         // 0x0660(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RotationDistance;                                         // 0x0664(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMaxDistance;                                   // 0x0668(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMinDistance;                                   // 0x066C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMaxAngle;                                      // 0x0670(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              RandomRouteMinAngle;                                      // 0x0674(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LineTraceDisance;                                         // 0x0678(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x067C(0x0004) MISSED OFFSET
	TArray<int>                                        SelectWayPointWeights;                                    // 0x0680(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                CollisionKeepCount;                                       // 0x0690(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ObstacleAvoidanceRadius;                                  // 0x0694(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ObstacleAvoidanceWeights;                                 // 0x0698(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              StayLayerDefaultProb;                                     // 0x069C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ChangeLayerStepProb;                                      // 0x06A0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyRotateOnZ;                                           // 0x06A4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDeviceLowSplitFrame;                               // 0x06A5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x06A6(0x0002) MISSED OFFSET
	int                                                ProcessMoveSkipFrameCount;                                // 0x06A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurrentStayLayerProb;                                     // 0x06AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     CurrentDirection;                                         // 0x06B0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                ObstacleAvoidanceSplitFrameCount;                         // 0x06BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMeshComponent*                        TankMeshComponent;                                        // 0x06C0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               SimulationSwith;                                          // 0x06C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x06C9(0x0003) MISSED OFFSET
	struct FVector                                     TargetLocation;                                           // 0x06CC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	TArray<struct FVector>                             TargetDirections;                                         // 0x06D8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               FinishInit;                                               // 0x06E8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x06E9(0x0003) MISSED OFFSET
	int                                                ProcessFrameCount;                                        // 0x06EC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AHomeFishTankActor*                          m_pTankActor;                                             // 0x06F0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     m_BornLocation;                                           // 0x06F8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               DeviceLowLevel;                                           // 0x0704(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0705(0x0003) MISSED OFFSET
	TWeakObjectPtr<class USkeletalMeshComponent>       SkeletalMeshComponent;                                    // 0x0708(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                KeepDirectionCount;                                       // 0x0710(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               HiddenState;                                              // 0x0714(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0715(0x0003) MISSED OFFSET
	int                                                RandomSelectCount;                                        // 0x0718(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x071C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeRandomFish");
		return pStaticClass;
	}


	void UpdateNextLayer();
	bool TestCollision(const struct FVector& InDirection, struct FVector* OutDirection, float* outDecelerationFactor);
	bool SetTankInstance_S(class AHomeFishTankActor* Fish);
	void SetStaticMesh(class UStaticMeshComponent* pMesh);
	void SetSkeletalMeshComponentTickEnable(bool bEnable);
	bool SetMoveTargetLocation_S(const struct FVector& TargetLocation);
	void SetBornLocation(const struct FVector& BornLocation);
	bool SelectRandomLocation(struct FHomeFishWaypointArray* arr, struct FVector* OutLoc);
	void ProcessMove(float DeltaTime);
	float ManhattanDistance(const struct FVector& A, const struct FVector& B);
	struct FVector LimitSpeed(const struct FVector& Speed);
	bool IsSimulation();
	bool IsFlocking();
	void InitSpecialconfig();
	struct FVector GetNextMoveLocation(struct FVector* LastTargetLocation);
	bool GetHiddenState();
	EAquariumLayerType GetActiveLayer();
	void DoHideFish(bool bHide, EFishHiddenReason Reason);
	void DoEnableSimulation(bool bEnable);
	bool CleanData_S();
	bool CalcRandomMoveLocation_S(int Count, TArray<struct FVector>* outLocations);
	struct FVector CalcActorAvoidanceForce();
};


// Class ConstructionModule.HomeRSHActor
// 0x0010 (0x0660 - 0x0650)
class AHomeRSHActor : public ARSHActor
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0650(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeRSHActor");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeRSHHandler
// 0x04C0 (0x0620 - 0x0160)
class UHomeRSHHandler : public URSHHandler
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0160(0x0008) MISSED OFFSET
	class UHomelandData*                               HomeData;                                                 // 0x0168(0x0008) (ZeroConstructor, IsPlainOldData)
	class UConstructionManager*                        ConstructionManager;                                      // 0x0170(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0178(0x0018) MISSED OFFSET
	struct FHomeRSHSceneTree                           BuildSceneTree;                                           // 0x0190(0x0480)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0610(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeRSHHandler");
		return pStaticClass;
	}


	void OnHomeConstructionSpawn(class AActor* Actor);
	void OnHomeConstructionModify(class AActor* Actor);
	void OnHomeConstructionHighLight(class AActor* Actor, bool bIsHighLight);
	void OnHomeConstructionFocusChanged(class AActor* Actor, bool bIsLostFocus);
	void OnHomeConstructionEdit(class AActor* Actor, bool bPreview);
	void OnHomeConstructionDelete(class AActor* Actor);
	void OnHomeBlueprintPreviewSpawnFinished();
	void OnHomeBlueprintPreviewRecover();
	void OnFinishPostInitHomeData(class UHomelandData* InHomeData);
	void OnBeforePostInitSpawnHomeData(class UHomelandData* InHomeData);
};


// Class ConstructionModule.HomeStoreGameMode
// 0x0000 (0x3E10 - 0x3E10)
class AHomeStoreGameMode : public AHomeBaseGameMode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStoreGameMode");
		return pStaticClass;
	}

};


// Class ConstructionModule.HomeStoreGameState
// 0x0010 (0x23A0 - 0x2390)
class AHomeStoreGameState : public AHomeBaseGameState
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x2390(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStoreGameState");
		return pStaticClass;
	}


	void RPC_ClientOnEventTrigger(const struct FString& PlayerUID, EHomeStoreGlobalEventType Type, const struct FString& Param);
};


// Class ConstructionModule.HomeStorePlayerState
// 0x0010 (0x22A0 - 0x2290)
class AHomeStorePlayerState : public AHomeBasePlayerState
{
public:
	uint64_t                                           StoreID;                                                  // 0x2290(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x2298(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStorePlayerState");
		return pStaticClass;
	}


	void SetStoreID(uint64_t InStoreID);
	void OnRep_StoreID();
	uint64_t GetStoreID();
};


// Class ConstructionModule.HomeStoreShowItemComponent
// 0x00F8 (0x0220 - 0x0128)
class UHomeStoreShowItemComponent : public UActorComponent
{
public:
	int                                                ShowItemInfoIndex;                                        // 0x0128(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	TMap<int, struct FShowItemInfo>                    AllShowItemInfo;                                          // 0x0130(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FShowItemInfo                               ExhibitionItemInfo;                                       // 0x0180(0x0070) (BlueprintVisible, BlueprintReadOnly)
	TArray<struct FShowItemInfo>                       RepShowItemInfo;                                          // 0x01F0(0x0010) (BlueprintVisible, Net, ZeroConstructor)
	struct FScriptMulticastDelegate                    OnUpdateShowItemInfo;                                     // 0x0200(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdateExhibitionItemInfo;                               // 0x0210(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeStoreShowItemComponent");
		return pStaticClass;
	}


	void UpdateRepActorClass();
	void UpdateExhibitionItemInfo(struct FShowItemInfo* _ExhibitionItemInfo);
	void OnRep_RepShowItemInfo();
	EHomeStoreItemType GetSubTypeFromItemID(int ItemID);
	struct FString GetDefaultClassStrFromItemID(int ItemID);
	void AddAllShowItemInfo(int Key, const struct FShowItemInfo& ShowItemInfo);
};


// Class ConstructionModule.HomeVehicleAvatarDisplayProxyComponent
// 0x0010 (0x01A0 - 0x0190)
class UHomeVehicleAvatarDisplayProxyComponent : public UHomeAvatarDisplayProxyComponent
{
public:
	struct FString                                     CustomName;                                               // 0x0190(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeVehicleAvatarDisplayProxyComponent");
		return pStaticClass;
	}


	void RenderCustomName(int SlotID, class UBattleItemHandleBase* BattleItemHandleBase, const struct FString& CustomName, class UVehicleAvatarComponent* VehicleAvatarComponent);
	void ClearDisplayMasterMesh();
	void CheckRenderCustomName(const struct FString& InName);
};


// Class ConstructionModule.HomeWeaponAvatarDisplayProxyComponent
// 0x0000 (0x0190 - 0x0190)
class UHomeWeaponAvatarDisplayProxyComponent : public UHomeAvatarDisplayProxyComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.HomeWeaponAvatarDisplayProxyComponent");
		return pStaticClass;
	}


	void PutOffEquipBySlotID(int InSlotID);
};


// Class ConstructionModule.LifeStateHomeActor
// 0x0090 (0x0670 - 0x05E0)
class ALifeStateHomeActor : public AHomeActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E0(0x0008) MISSED OFFSET
	bool                                               bClientInitialized;                                       // 0x05E8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x05E9(0x0007) MISSED OFFSET
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x05F0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               HomelandData;                                             // 0x05F8(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomelandSingleTileData>          PendingHomeInitData;                                      // 0x0600(0x0050) (ZeroConstructor)
	uint64_t                                           HomeID;                                                   // 0x0650(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              HomeRotateYaw;                                            // 0x0658(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     HomeAnchorLocation;                                       // 0x065C(0x000C) (IsPlainOldData)
	int                                                VisitType;                                                // 0x0668(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x066C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.LifeStateHomeActor");
		return pStaticClass;
	}


	void SetVisitType(int NewVisitType);
	void SetHomelandData(class UHomelandData* InHomelandData);
	void OnRep_VisitType();
	void OnRep_Level();
	void NetMulticast_UpdateHomeLifeDataWithCompressedData(const struct FSyncHomeBuildingRspCompressedDatas& LifeDataInfo);
	void NetMulticast_UpdateHomeLifeData(const struct FSyncHomeBuildingRspDatas& LifeDataInfo);
	void NetMulticast_EmptyHomeLifeData();
	void Init(int64_t InHomeID, int InLevel, int InVisitType, float InHomeRotateYaw, const struct FVector& InHomeAnchor);
	struct FString GetLuaModule();
	float GetHomeRotatorYaw();
	class UHomelandDataManager* GetHomelandDataManager();
	class UHomelandData* GetHomelandData();
	struct FVector GetHomeAnchor();
	void Client_InitHomelandLifeData(int64_t InHomeID, TMap<int, struct FHomelandSingleTileData>* Data);
	void CallGameStateReady();
};


// Class ConstructionModule.ObserverHomeActor
// 0x0050 (0x0630 - 0x05E0)
class AObserverHomeActor : public AHomeActor
{
public:
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x05E0(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           HomeID;                                                   // 0x05E8(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	int                                                HomeLevel;                                                // 0x05F0(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x05F4(0x0004) MISSED OFFSET
	TArray<struct FConstructData>                      InstanceArray;                                            // 0x05F8(0x0010) (Net, ZeroConstructor)
	TArray<struct FConstructData>                      OldInstanceArray;                                         // 0x0608(0x0010) (ZeroConstructor)
	TArray<struct FConstructData>                      NeedToBuildInstanceDatas;                                 // 0x0618(0x0010) (ZeroConstructor)
	class UConstructionComponent*                      ConstructionComponent;                                    // 0x0628(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ObserverHomeActor");
		return pStaticClass;
	}


	void OnRep_InstanceArray();
	void OnRep_HomeLevel();
	void OnRep_HomeID();
};


// Class ConstructionModule.OperatorHomeActor
// 0x00D0 (0x06B0 - 0x05E0)
class AOperatorHomeActor : public AHomeActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E0(0x0008) MISSED OFFSET
	int64_t                                            HomeID;                                                   // 0x05E8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnHomelandVisitTypeChange;                                // 0x05F0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ConstructStatementNotify;                                 // 0x0600(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UHomelandData*                               HomelandData;                                             // 0x0610(0x0008) (ZeroConstructor, IsPlainOldData)
	class UHomelandDataManager*                        HomelandDataManager;                                      // 0x0618(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FHomelandOperationResponseStruct>    PendingNetMulticastList;                                  // 0x0620(0x0010) (ZeroConstructor)
	TMap<int, struct FHomelandSingleTileData>          PendingHomeInitData;                                      // 0x0630(0x0050) (ZeroConstructor)
	bool                                               bClientInitialized;                                       // 0x0680(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0681(0x0003) MISSED OFFSET
	float                                              HomeRotateYaw;                                            // 0x0684(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     HomeAnchorLocation;                                       // 0x0688(0x000C) (IsPlainOldData)
	int                                                VisitType;                                                // 0x0694(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     SpaceType;                                                // 0x0698(0x0010) (Net, ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x06A8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.OperatorHomeActor");
		return pStaticClass;
	}


	void SetVisitType(int NewVisitType);
	void SetSpaceType(const struct FString& InSpaceType);
	void SetHomelandData(class UHomelandData* InHomelandData);
	void SendGetHomeAuthDataReq();
	void RefreshBuildAuthList();
	void OnRep_VisitType();
	void OnRep_SpaceType();
	void OnRep_Level();
	void NetMulticast_UpdateHomeConstructData(const struct FSyncHomeBuildingRspCompressedDatas& ConstructDataInfo);
	void NetMulticast_RemovePendingState(bool bOnlyClient);
	void NetMulticast_HandleHomelandOperationResponse(const struct FHomelandOperationResponseStruct& HomelandOperationResponseStruct);
	void NetMulticast_EmptyConstructData(int nSeqId);
	void NetMulticast_ConstructStatementNotify(TArray<struct FConstructStatement> ConstructStatements);
	void NetMulticast_ClientHomelandBlueprintOperationResponse(const struct FHomelandBlueprintOperationResponseStruct& HomelandBlueprintOperationStruct);
	void NetMulticast_CancelEmptyConstructData(int nSeqId);
	void Init(int64_t InHomeID, int InLevel, int InVisitType, float InHomeRotateYaw, const struct FVector& InHomeAnchor, const struct FString& SpaceType);
	struct FString GetLuaModule();
	float GetHomeRotatorYaw();
	class UHomelandDataManager* GetHomelandDataManager();
	class UHomelandData* GetHomelandData();
	struct FVector GetHomeAnchor();
	void Client_InitHomelandData(int64_t InHomeID, TMap<int, struct FHomelandSingleTileData>* Data);
	void ClearSpawedActors();
	void CallGameStateReady();
};


// Class ConstructionModule.OverlapCheckRule
// 0x0050 (0x0088 - 0x0038)
class UOverlapCheckRule : public UConstructionModuleRuleBase
{
public:
	TMap<class AActor*, struct FCameraPrimitiveCollisionResponse> CollisionMap;                                             // 0x0038(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.OverlapCheckRule");
		return pStaticClass;
	}


	void RecoverCameraCollision(class AActor* Actor);
	bool IsHomeLevelActor(class AActor* OverlapActor);
	bool IsHomelandGameModeActor(class AActor* OverlapActor);
	bool IsHomeAreaActor(class AActor* OverlapActor);
	bool IsBoundaryActor(class AActor* OverlapActor);
	struct FString GetOverlapConstructionName(class AActor* OverlapConstruction);
	void DisableCameraCollision(class AActor* Actor);
	bool CheckReport(class AActor* OverlapActor, struct FConstructData* ConstructData);
	void CheckPreciseCameraCollision(TArray<struct FOverlapResult> Overlaps);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.BlueprintOverlapCheckRule
// 0x0000 (0x0038 - 0x0038)
class UBlueprintOverlapCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BlueprintOverlapCheckRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.DecoCheckRule
// 0x0000 (0x0038 - 0x0038)
class UDecoCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.DecoCheckRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.NormalizeRotationRule
// 0x0000 (0x0038 - 0x0038)
class UNormalizeRotationRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.NormalizeRotationRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.PermissionCheckRule
// 0x0000 (0x0038 - 0x0038)
class UPermissionCheckRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.PermissionCheckRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.PlantInstancedStaticMeshComponent
// 0x00A0 (0x0D00 - 0x0C60)
class UPlantInstancedStaticMeshComponent : public UInstancedStaticMeshComponent
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0C60(0x0048) MISSED OFFSET
	TMap<struct FVector, int>                          InstanceTransform2Index;                                  // 0x0CA8(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0CF8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.PlantInstancedStaticMeshComponent");
		return pStaticClass;
	}


	void UpdateInstanceIndex();
	void RemovePlantInstance(int GridID);
	void AddPlantInstanceWithGridID(int GridID, const struct FVector& InstanceLocation);
};


// Class ConstructionModule.PlantISMBatcher
// 0x0190 (0x0760 - 0x05D0)
class APlantISMBatcher : public AActor
{
public:
	TMap<int, class UPlantInstancedStaticMeshComponent*> FlowerISMComps;                                           // 0x05D0(0x0050) (BlueprintVisible, ExportObject, ZeroConstructor)
	TMap<int, EFarmPlantState>                         LastPlantActorState;                                      // 0x0620(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, bool>                                    LastPlantWeedState;                                       // 0x0670(0x0050) (BlueprintVisible, ZeroConstructor)
	class UPlantInstancedStaticMeshComponent*          GrassISMComp;                                             // 0x06C0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPlantInstancedStaticMeshComponent*          WeedISMComp;                                              // 0x06C8(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPlantInstancedStaticMeshComponent*          SeedISMComp;                                              // 0x06D0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bInitialized;                                             // 0x06D8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x06D9(0x0007) MISSED OFFSET
	class UStaticMesh*                                 GrassMesh;                                                // 0x06E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMesh*                                 WeedMesh;                                                 // 0x06E8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMesh*                                 SeedMesh;                                                 // 0x06F0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x06F8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, class UStaticMesh*>           MeshCache;                                                // 0x0700(0x0050) (BlueprintVisible, ZeroConstructor)
	TWeakObjectPtr<class UUAEDataTable>                FlowerTableCache;                                         // 0x0750(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ISMCompCullDistance;                                      // 0x0758(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x075C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.PlantISMBatcher");
		return pStaticClass;
	}


	void OnHomeFarmUpdate();
	void OnHomeFarmFinishInitialization();
	void OnHomeFarmDestroyed();
	void InitializePlantISMCompAndAddInstance(class UPlantInstancedStaticMeshComponent* ISMComp, class UStaticMesh* StaticMesh, int GridID, const struct FVector& PlantLocation);
	void InitialHomeFarmManagerActor();
	void Init();
	void HandlePlantWeedStateChange(int GridID, bool PreviousState, bool CurrentState, const struct FVector& InstanceLocation);
	void HandlePlantStateChange(int GridID, EFarmPlantState PreviousState, EFarmPlantState CurrentState, const struct FVector& InstanceLocation, int FlowerID);
	class AHomeFarmManagerActor* GetCacheFarmMgrActor();
	void DestroyAllISM();
	void AddFlowerInstance(int GridID, int FlowerID, const struct FString& MeshPath, const struct FVector& InstanceLocation);
	void AddFarmWeedInstance(int GridID, const struct FVector& InstanceLocation);
	void AddFarmPlantInstance(int GridID, EFarmPlantState GrowthState, const struct FVector& PlantLocation, int FlowerID);
};


// Class ConstructionModule.PositioningActor
// 0x0070 (0x0640 - 0x05D0)
class APositioningActor : public AActor
{
public:
	class UStaticMeshComponent*                        OverlapMesh;                                              // 0x05D0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        OverlapMeshMirrored;                                      // 0x05D8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        OverlapMeshEaves;                                         // 0x05E0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        OverlapMeshMirroredEaves;                                 // 0x05E8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USocketCompatibilityComponent*               SocketCompatibilityComp;                                  // 0x05F0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	bool                                               bUseConvoxCheck;                                          // 0x05F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x05F9(0x0007) MISSED OFFSET
	struct FName                                       ExtraMeshTag;                                             // 0x0600(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       ExtraMirrorMeshTag;                                       // 0x0608(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               CurrentState;                                             // 0x0610(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsMirror;                                                // 0x0611(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x0612(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0613(0x0005) MISSED OFFSET
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0618(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                BuildingID;                                               // 0x0628(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x062C(0x0004) MISSED OFFSET
	class USceneComponent*                             SceneRoot;                                                // 0x0630(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0638(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.PositioningActor");
		return pStaticClass;
	}


	void ToggleMirrorExtraMesh(bool bMirror);
	void ToggleMirror(bool bMirror);
	void ToggleEaves(bool bEave);
	void SetWallpapers(TArray<struct FHLWallpaper> InWallpapers);
	void SetStructureCaseSize(const struct FVector& Size, const struct FVector& BasePointLocation);
	void SetSpringArmLength(float Length);
	void SetPrecisePlacementMode(bool IsEnter, EHomeConstructSnapType SnapType);
	void RefreshMainMesh();
	void OnStateChanged(bool bIsValid);
	void OnHighLight(bool bHighlight, const struct FLinearColor& BaseColor);
	bool IsMirror();
	bool HasEave();
	class UStaticMeshComponent* GetTargetMesh();
	float GetSpringArmLength();
	float GetConstructionHeight();
	struct FTransform GetCameraTransform();
	class UStaticMeshComponent* GetActorMesh();
	void CheckExtendStructureOverlaping(TArray<TEnumAsByte<ECollisionChannel>> BlockingChannels, TArray<class AActor*> IgnoredActors, TArray<struct FOverlapResult>* Overlaps);
	void CheckExtendOverlaping(TArray<TEnumAsByte<ECollisionChannel>> BlockingChannels, TArray<class AActor*> IgnoredActors, TArray<struct FOverlapResult>* Overlaps);
	void CheckExtendDecoOverlaping(TArray<TEnumAsByte<ECollisionChannel>> BlockingChannels, TArray<class AActor*> IgnoredActors, TArray<struct FOverlapResult>* Overlaps);
	TArray<struct FOverlapResult> CheckConvexOverlaping(TArray<TEnumAsByte<ECollisionChannel>> BlockingChannels, TArray<class AActor*> IgnoredActors, bool bMirror, bool bHasEave);
	void ApplyWallpapers();
};


// Class ConstructionModule.GroundPositioningRule
// 0x0000 (0x0038 - 0x0038)
class UGroundPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GroundPositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.BasePositioningRule
// 0x0000 (0x0038 - 0x0038)
class UBasePositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BasePositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.GridPositioningRule
// 0x0000 (0x0038 - 0x0038)
class UGridPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GridPositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.AnywherePositioningRule
// 0x0000 (0x0038 - 0x0038)
class UAnywherePositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.AnywherePositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.SetParentRule
// 0x0008 (0x0040 - 0x0038)
class USetParentRule : public UConstructionModuleRuleBase
{
public:
	float                                              TraceStartOffset;                                         // 0x0038(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x003C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.SetParentRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.BatchPositioningRule
// 0x0000 (0x0038 - 0x0038)
class UBatchPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BatchPositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.AdsorptionPositioningRule
// 0x0010 (0x0048 - 0x0038)
class UAdsorptionPositioningRule : public UConstructionModuleRuleBase
{
public:
	TArray<struct FHitResult>                          LastHitArray;                                             // 0x0038(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.AdsorptionPositioningRule");
		return pStaticClass;
	}


	void GetBatchModeDestLocation(const struct FRotator& ControlRot, const struct FVector& Offset, const struct FVector& ViewLocation, int BuildModeDisOffset, const struct FConstructData& InOutConstructData, struct FVector* HoloLocation, struct FVector* DestLocation);
	bool GetAdsorptionSocketByHitResult(const struct FHitResult& InHitResult, class UHLStructure* HLStructure, const struct FConstructGlobalData& GlobalData, struct FConstructData* InOutConstructData);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.NewAdsorptionPositioningRule
// 0x0000 (0x0038 - 0x0038)
class UNewAdsorptionPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.NewAdsorptionPositioningRule");
		return pStaticClass;
	}


	void GetBatchModeDestLocation(const struct FRotator& ControlRot, const struct FVector& Offset, const struct FVector& ViewLocation, int BuildModeDisOffset, const struct FConstructData& InOutConstructData, struct FVector* HoloLocation, struct FVector* DestLocation);
	bool GetAdsorptionSocketByHitResult(TArray<struct FHitResult> HitArray, class UHLStructure* HLStructure, const struct FConstructGlobalData& GlobalData, float traceDist, struct FConstructData* InOutConstructData);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.SphereAdsorptionPositioningRule
// 0x0000 (0x0038 - 0x0038)
class USphereAdsorptionPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.SphereAdsorptionPositioningRule");
		return pStaticClass;
	}


	void GetBatchModeDestLocation(const struct FRotator& ControlRot, const struct FVector& Offset, const struct FVector& ViewLocation, int BuildModeDisOffset, const struct FConstructData& InOutConstructData, struct FVector* HoloLocation, struct FVector* DestLocation);
	bool GetAdsorptionSocketByHitResult(const struct FHitResult& InHitResult, class UHLStructure* HLStructure, const struct FConstructGlobalData& GlobalData, struct FConstructData* InOutConstructData);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.BlueprintAdsorptionPositioningRule
// 0x0000 (0x0038 - 0x0038)
class UBlueprintAdsorptionPositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.BlueprintAdsorptionPositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.ReplacePositioningRule
// 0x0000 (0x0038 - 0x0038)
class UReplacePositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.ReplacePositioningRule");
		return pStaticClass;
	}


	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.GroupBasePositioningRule
// 0x0000 (0x0038 - 0x0038)
class UGroupBasePositioningRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GroupBasePositioningRule");
		return pStaticClass;
	}


	bool IsHitActorAvailable(class AActor* HitActor);
	struct FVector GetUnHitResultOffset(const struct FConstructData& InConstructData);
	struct FVector GetResultOffset(const struct FConstructData& InConstructData);
	bool ApplyRule(TArray<struct FConstructData>* InOutConstructDatas);
	void ApplyLocationAndRotation(bool IsWallBase, bool IsHitValid, const struct FVector& AnchorLoc, const struct FRotator& AnchorRot, TArray<struct FConstructData>* InOutConstructDatas);
};


// Class ConstructionModule.GroupSetParentRule
// 0x0000 (0x0038 - 0x0038)
class UGroupSetParentRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GroupSetParentRule");
		return pStaticClass;
	}


	bool ApplyRule(TArray<struct FConstructData>* InOutConstructDatas);
};


// Class ConstructionModule.QuadTraceRule
// 0x0000 (0x0038 - 0x0038)
class UQuadTraceRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.QuadTraceRule");
		return pStaticClass;
	}


	bool SingleLineTrace(const struct FVector& TraceStart, const struct FVector& TraceEnd, float* OutHeight, struct FConstructData* InOutConstructData);
	bool ExceedMaxHeightEx(float NewHeight, TArray<float> heights, float MaxDepth);
	bool ExceedMaxHeight(TArray<float> heights, float MaxDepth);
	void ApplyRuleEx(struct FConstructData* ConstructData);
	void ApplyRule(struct FConstructData* ConstructData);
};


// Class ConstructionModule.GroupQuadTraceRule
// 0x0000 (0x0038 - 0x0038)
class UGroupQuadTraceRule : public UConstructionModuleRuleBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.GroupQuadTraceRule");
		return pStaticClass;
	}


	bool ApplyRule(TArray<struct FConstructData>* InOutConstructDatas);
};


// Class ConstructionModule.SocketCompatibilityComponent
// 0x0010 (0x0138 - 0x0128)
class USocketCompatibilityComponent : public UActorComponent
{
public:
	TArray<struct FVector>                             SocketList;                                               // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.SocketCompatibilityComponent");
		return pStaticClass;
	}

};


// Class ConstructionModule.SyncHomelandDataActor
// 0x00E0 (0x06B0 - 0x05D0)
class ASyncHomelandDataActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnHomelandConstructCountChange;                           // 0x05D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnHomelandDepotItemChange;                                // 0x05E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandDepotRspDelegate;                                 // 0x05F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandDepotUpdateDelegate;                              // 0x0608(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandDepotUpdateUseCountDelegate;                      // 0x0618(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandMasterPlayerEnter;                                // 0x0628(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    HomelandDepotReceiveNewDelegate;                          // 0x0638(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<uint64_t, struct FHomeItemMap>                HomeItemMap;                                              // 0x0648(0x0050) (ZeroConstructor)
	TArray<struct FNetHomeItemArray>                   HomeDepotArray;                                           // 0x0698(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x06A8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ConstructionModule.SyncHomelandDataActor");
		return pStaticClass;
	}


	void RemoveDepot(int64_t HomeID);
	void RegisterHomeDepotData(int64_t HomeID, int64_t PlayerUID);
	void OnReceiveItemNewRsp(int64_t HomeID, TArray<int64_t> ReceiveInstList);
	void OnReceiveDepotDataRsp(int64_t HomeID, TArray<struct FGameModeHomeItemParams> ReceiveItemList);
	void OnPlayerLogout(int64_t UID);
	void OnHomeInstanceDestroy(int64_t HomeID);
	void OnDepotDataUpdate(int64_t HomeID, TArray<struct FGameModeHomeItemParams> UpdateItemList);
	void GMSetItem(int64_t HomeID, int ItemID, int Count, int AddTime, int ExpireTime, bool IsNew);
	void GMDelItem(int64_t HomeID, int ItemID);
	void GMAddItem(int64_t HomeID, int ItemID, int Count);
	struct FNetHomeItemArray GetDepotNetHomeItemArray(int64_t HomeID);
	int GetDepotItemCount(int64_t HomeID, int SpecificID);
	struct FHomeItemData GetDepotItem(int64_t HomeID, int SpecificID);
	int FindDepotItemArray(int64_t HomeID);
	void CheckClientDepotData(int64_t HomeID, TArray<struct FGameModeHomeItemParams> ReceiveItemList);
};


}

