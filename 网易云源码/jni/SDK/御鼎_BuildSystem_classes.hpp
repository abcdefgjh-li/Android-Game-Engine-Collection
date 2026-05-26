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

// Class BuildSystem.BuildingActorBase
// 0x02B0 (0x0880 - 0x05D0)
class ABuildingActorBase : public AActor
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x05D0(0x0018) MISSED OFFSET
	TArray<class UClass*>                              VisibilitySkipTypes;                                      // 0x05E8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FBuildingActorWorldSnapSetup                WorldSnapSetup;                                           // 0x05F8(0x0024) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	float                                              DebugHealthDistance;                                      // 0x061C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     DebugHealthOffset;                                        // 0x0620(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x062C(0x0004) MISSED OFFSET
	TArray<class UClass*>                              ProhibitedActorTemplateList;                              // 0x0630(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               ProhibitedActorTags;                                      // 0x0640(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               ProhibitedComponentTags;                                  // 0x0650(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               PickLocationIgnoreActorTags;                              // 0x0660(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               PickLocationIgnoreComponentTags;                          // 0x0670(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	bool                                               bIsOverlapIgnoreOwner;                                    // 0x0680(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0681(0x0007) MISSED OFFSET
	TArray<struct FName>                               OverlapIgnoreActorTags;                                   // 0x0688(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               OverlapIgnoreComponentTags;                               // 0x0698(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FName                                       AttachSocket;                                             // 0x06A8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<class UClass*>                              EnableAttachTypes;                                        // 0x06B0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FSoftObjectPath                             PreBuildingEffectPath;                                    // 0x06C0(0x0018) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	unsigned char                                      UnknownData03[0x8];                                       // 0x06D8(0x0008) MISSED OFFSET
	struct FTransform                                  PreBuildingEffectOffset;                                  // 0x06E0(0x0030) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	bool                                               CanBuildUnderWater;                                       // 0x0710(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bEnableUnderWaterDetection;                               // 0x0711(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bShouldSnapToWorldGrid;                                   // 0x0712(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x0713(0x0001) MISSED OFFSET
	float                                              UnderWaterMaxBuildDepth;                                  // 0x0714(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0718(0x0008) MISSED OFFSET
	struct FTransform                                  DestroyedParticleTransformOffset;                         // 0x0720(0x0030) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FSoftObjectPath                             DestroyBuildingEffectPath;                                // 0x0750(0x0018) (Edit, BlueprintVisible, DisableEditOnInstance)
	float                                              DestroyEffectLifeSpan;                                    // 0x0768(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     ActorCollisionBoxExtern;                                  // 0x076C(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     ActorCollisionBoxCenter;                                  // 0x0778(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	float                                              Health;                                                   // 0x0784(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              LifeSpanAfterDead;                                        // 0x0788(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     TraceStartOffset;                                         // 0x078C(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxDeviation;                                             // 0x0798(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxTraceDepth;                                            // 0x079C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bDoQuadTrace;                                             // 0x07A0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<EBuildingActorConstructingMode>        ConstructingMode;                                         // 0x07A1(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bCollisionChannelCheck;                                   // 0x07A2(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     CheckCollisionChannel;                                    // 0x07A3(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x07A4(0x0004) MISSED OFFSET
	TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> CheckCollisionRespon;                                     // 0x07A8(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	bool                                               bUseControllerRotInFreeCameraView;                        // 0x07F8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x07F9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData08[0x28];                                      // 0x07F9(0x0028) UNKNOWN PROPERTY: SoftClassProperty BuildSystem.BuildingActorBase.RelatedSkillClass
	bool                                               bIsSelectPawnLocation;                                    // 0x0828(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x0829(0x0003) MISSED OFFSET
	float                                              SelectPawnLocationPitchValue;                             // 0x082C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIsSkipAllVisibilityCheck;                                // 0x0830(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData10[0x7];                                       // 0x0831(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData11[0x10];                                      // 0x0831(0x0010) UNKNOWN PROPERTY: ArrayProperty BuildSystem.BuildingActorBase.SkipAllVisibilityCheckClasses
	bool                                               bAutoDragToGround;                                        // 0x0848(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0849(0x0003) MISSED OFFSET
	struct FVector                                     AutoDragTraceOffset;                                      // 0x084C(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	TArray<TEnumAsByte<ECollisionChannel>>             DragToGroundTraceChannels;                                // 0x0858(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	unsigned char                                      UnknownData13[0x4];                                       // 0x0868(0x0004) MISSED OFFSET
	TWeakObjectPtr<class AActor>                       BuildGroundActor;                                         // 0x086C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0xC];                                       // 0x0874(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.BuildingActorBase");
		return pStaticClass;
	}


	static void SpawnDestroyParticle(bool bSpawnParticle, const struct FTransform& Loc, const struct FSoftObjectPath& DestroyBuildingEffectPath, class UWorld* World, float LifeSpan);
	void SetBuildGoundActor(class AActor* GroundActor);
	void PlayDestroyAnimation(bool bUseParticle);
	void OnPreClientAttachmentChange(class AActor* ActorBefore, class AActor* ActorAfter);
	void OnPlayDestroyAnimation(bool bUseParticle);
	void OnHealthChange();
	void OnGroundActorDestroyed(class AActor* GroundActor);
	void OnBuildingActorDamaged(float Health);
	void HandleBuildingTakeAnyDamage(class AActor* DamagedActor, float Damage, class UDamageType* DamageType, class AController* InstigatedBy, class AActor* DamageCauser);
	float GetHealth();
	int GetBuildID();
	bool DoInitializeMaxHealth(float* OutMaxHealth);
	bool CheckDragToGroundPositionAvaliable(const struct FVector& HitPos);
	bool CheckDragToGroundActorAvaliable(class UPrimitiveComponent* HitComp, class AActor* HitActor);
};


// Class BuildSystem.SelectBuildActor
// 0x0010 (0x05E0 - 0x05D0)
class ASelectBuildActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x05D0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.SelectBuildActor");
		return pStaticClass;
	}


	void SetSelectActorTemplate(class UParticleSystem* Template, const struct FTransform& RelativeOffset);
	void SetSelectActorPlacementEnable(bool PlacementEnable, bool IsVisible, int ParticleValue);
	void SetIsPlacementEnable(bool Val);
	void OnParticleLoaded();
	bool IsCurrentPlacementEnable();
	class UParticleSystemComponent* GetSelectBuildEffect();
	bool GetIsPlacementEnable();
};


// Class BuildSystem.BuildingGridComponent
// 0x0010 (0x07F0 - 0x07E0)
class UBuildingGridComponent : public UBoxComponent
{
public:
	struct FVector                                     BuildCenterOffset;                                        // 0x07E0(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x07EC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.BuildingGridComponent");
		return pStaticClass;
	}

};


// Class BuildSystem.BuildSystemComponent
// 0x02D8 (0x0400 - 0x0128)
class UBuildSystemComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    OnConstructionComplete;                                   // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDoubleClickMode2Event;                                  // 0x0138(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDoubleClickMode2PercentEvent;                           // 0x0148(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnServerPlaceBuildActor;                                  // 0x0158(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              MaxmumConstructingDistance;                               // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x016C(0x0004) MISSED OFFSET
	class UClass*                                      BuildingSelectorClass;                                    // 0x0170(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UClass*                                      SelectBuildMeshClass;                                     // 0x0178(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                CustomizeBuildingID;                                      // 0x0180(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0184(0x0004) MISSED OFFSET
	TMap<int, bool>                                    BuildingConstructable;                                    // 0x0188(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FBuildingData                               DynamicBuildingData;                                      // 0x01D8(0x0048) (BlueprintVisible)
	float                                              UpdateBuildEnableTimer;                                   // 0x0220(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinBuildDist;                                             // 0x0224(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              GridGroundThreshold;                                      // 0x0228(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AIIsOpenAdsorb;                                           // 0x022C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               AIIsOpenLeftAndRightTry;                                  // 0x022D(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x022E(0x0002) MISSED OFFSET
	float                                              GridGroundCheckDepth;                                     // 0x0230(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FWorldGridData                              WorldGridData;                                            // 0x0234(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	bool                                               bCanPlaceOnConstructableActor;                            // 0x0240(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0241(0x0003) MISSED OFFSET
	int                                                bIsFastPlacementMode;                                     // 0x0244(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                Mode2PressTouchBuildIndex;                                // 0x0248(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIsStartPreBuildMode2;                                    // 0x024C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x024D(0x0003) MISSED OFFSET
	struct FVector2D                                   Mode2PreBuildPos;                                         // 0x0250(0x0008) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	float                                              CurrentDoubleClickDuration;                               // 0x0258(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ValidDoubleClickDuration;                                 // 0x025C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ValidDoubleClickInterval;                                 // 0x0260(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ValidDoubleClickDistance;                                 // 0x0264(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bSouldSkipOwningPlayer;                                   // 0x0268(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bNativeTouchActorBuildEnabled;                            // 0x0269(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bNativeDoubleCkickBuildEnabled;                           // 0x026A(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData05[0x5];                                       // 0x026B(0x0005) MISSED OFFSET
	unsigned char                                      UnknownData06[0x50];                                      // 0x026B(0x0050) UNKNOWN PROPERTY: MapProperty BuildSystem.BuildSystemComponent.ActorSelectorMap
	TArray<class UClass*>                              SkippingObjects;                                          // 0x02C0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	bool                                               bDebugDraw;                                               // 0x02D0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x02D1(0x0007) MISSED OFFSET
	TArray<class UClass*>                              FilterTemplates;                                          // 0x02D8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<class UClass*>                              ActorsShouldSkipVisiblityCheck;                           // 0x02E8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TEnumAsByte<ECollisionChannel>                     BuildingGridChannel;                                      // 0x02F8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x02F9(0x0003) MISSED OFFSET
	float                                              MaxCanAdsorbAngle;                                        // 0x02FC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SnappingDistance;                                         // 0x0300(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SnappingDetectRadius;                                     // 0x0304(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              AIMaxCanRotateAngle;                                      // 0x0308(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x4];                                       // 0x030C(0x0004) MISSED OFFSET
	TArray<struct FName>                               AttachmentActorTag;                                       // 0x0310(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	class ASelectBuildActor*                           SelectBuildActor;                                         // 0x0320(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class USkeletalMeshComponent>       WeakVehicleMesh;                                          // 0x0328(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData10[0xC];                                       // 0x0330(0x000C) MISSED OFFSET
	TEnumAsByte<ETouchIndex>                           BuildTriggerFinger;                                       // 0x033C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCurrentBuildingAvailable;                                // 0x033D(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0xE];                                       // 0x033E(0x000E) MISSED OFFSET
	int                                                CachedCDOIndex;                                           // 0x034C(0x0004) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      CachedCDOActor;                                           // 0x0350(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x98];                                      // 0x0358(0x0098) MISSED OFFSET
	class AActor*                                      CurrentBuildGround;                                       // 0x03F0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x8];                                       // 0x03F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.BuildSystemComponent");
		return pStaticClass;
	}


	void UpdateBuildingData(const struct FBuildingData& InData);
	void StopPlaceBuilding(bool CallServerOnLocallyControlled);
	void StartPrePlaceBuildingAtLocation(int InBuildID, const struct FVector& Loc, const struct FRotator& Rot);
	void StartPrePlaceBuilding(int InBuildID, TEnumAsByte<EBuildingViewType> ViewType);
	void SkipCDTimeByBuildID(int InBuildID, float IncreaseRate);
	bool ShouldEnableDoubleTouchMode();
	void SetPrebuildEnabled(bool CanBePlaced, bool IsVisible);
	void ServerStopPlaceBuilding(int InBuildingID);
	void ServerStartPrePlaceBuilding(int InBuildingID, TEnumAsByte<EBuildingViewType> InBuildingViewType);
	void ServerPlaceBuildActor(int BuildingIndex, const struct FVector& BuildLocation, const struct FRotator& BuildRotation, class AActor* BuildGround);
	void S2C_SkipCDTimeByBuildID(int InBuildID, float IncreaseRate);
	void S2C_ResetBuildngCDByBuildID(int InBuildID, float InNewCDTime);
	void ResetBuildngCDByBuildID(int InBuildID, float InNewCDTime);
	void ResetBuildList();
	void PlaceBuildingWithIndex(int BuildIndex);
	void PlaceBuildingAtLocation(int BuildIndex, const struct FVector& Loc, const struct FRotator& Rot);
	void PlaceBuilding();
	void OverriveDeploymentTransform(const struct FRotator& rotIn, const struct FVector& locIn, struct FRotator* rotOut, struct FVector* locOut);
	void OverrideBuildingMaxBuildDistance(float BuildingMaxDistance, bool SetAll, int BuildingID);
	void OnTouchedConstructableBoxEnded(TEnumAsByte<ETouchIndex> FingerIndex, class UPrimitiveComponent* TouchedComponent);
	void OnTouchedConstructableBox(TEnumAsByte<ETouchIndex> FingerIndex, class UPrimitiveComponent* TouchedComponent);
	void OnTouchActorBuild(const struct FVector2D& ScreenPosition, class APlayerController* Controller);
	void OnAsyncLoadingEffectFinished(int BuildIndex, const struct FTransform& RelativeOffset);
	void OnAsyncLoadingBuildingFinished(int BuildIndex);
	bool IsInPreBuildingMode();
	bool IsInFreeCamera();
	bool IsCanPlaceBuildingBP(int InBuildID);
	bool IsCanPlaceBuilding(int InBuildID, TEnumAsByte<EBuildingActionType> _TYPE);
	bool IsBuildLocationValidForPlacement(int InBuildingID, const struct FVector& BuildLocation);
	class ASelectBuildActor* GetSelectBuildActor();
	struct FVector GetPawnLoctionForBuild(const struct FVector& InBuildLocation);
	class APlayerController* GetOwnerPlayerController();
	float GetMaxDistance();
	bool GetIsHasInitData();
	int GetIndexByBuildingID(int BuildId);
	int GetCustomizeBuildingID();
	TEnumAsByte<EBuildingType> GetCurrentBuildType();
	struct FTransform GetCurrentBuildLocation();
	int GetCurrentBuildID();
	class AActor* GetCDOByIndex(int Index);
	TArray<struct FBuildingData> GetBuildingList();
	int GetBuildingIDByIndex(int Index);
	struct FBuildingData GetBuildingDataByIndex(int InIndex);
	struct FBuildingData GetBuildingDataByBuildID(int InBuildID);
	void EnableBuildingByID(int BuildId, bool bEnable);
	void DoSceenTouchBuild(int BuildIndex, const struct FVector2D& ScreenPostion, int PointerIndex, TEnumAsByte<EBuildingActionType> _TYPE, bool IsBegin, TEnumAsByte<EBuildingActionType> CustomBuildEvent);
	bool ContainsBuildingID(int BuildingID);
	void CheckMovementAttachment(const struct FHitResult& InHitResult);
	bool CheckCurrentBuildCanPlaced();
	bool CheckBuildLocationThroughObj(const struct FVector& BuildLocation);
	bool CheckBuildLocationAvailable(const struct FVector& BuildLocation);
	bool BuildAtWorldLoc(int BuildIndex, const struct FTransform& tranx, const struct FVector& EndLocation, bool bUseTrace, TEnumAsByte<EBuildingActionType> BuildType);
	bool BPIsPositionValidForPlacement(class UClass* BuildingClass, const struct FVector& CheckLocation, const struct FRotator& CheckRotation, int _CurBuildIndex);
	void AddBuildingData(const struct FBuildingData& InData);
};


// Class BuildSystem.BuildingActorInterface
// 0x0000 (0x0028 - 0x0028)
class UBuildingActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.BuildingActorInterface");
		return pStaticClass;
	}


	bool ShouldSnapToGrid();
	void SetBuildingActorID(int BuildId);
	void PrebuildCDOBodyInstance(class UWorld* World, const struct FTransform& tranx);
	bool OpenModifyAndCheckTransform();
	void NonCullingBeginPlay();
	float MaxUnderWaterBuildDepth();
	bool IsUseSpawnOffset();
	bool IsOverlapIgnoreOwner();
	bool IsCollisionChannelCheck();
	void HandleBuildingDestroyed(class AController* InstigatedBy);
	void HandleBuildingConstructed(class AController* InstigatedBy);
	void HandleBuildingActorGround(class AActor* Ground);
	struct FBuildingActorWorldSnapSetup GetWorldSnapSetup();
	TArray<class UClass*> GetVisibilitySkipTypes();
	float GetViewLocationOffsetZ();
	struct FName GetVehicleWeaponSocket();
	bool GetUseControllerRotInFreeCameraView();
	bool GetUnderWaterDetectionEnabled();
	struct FVector GetTraceStartOffset();
	struct FVector GetSpawnOffset();
	void GetSkipAllVisibilityCheckClasses();
	float GetSelectPawnLocationPitchValue();
	int GetSelectParticleValue();
	class UClass* GetRelatedSkillClass();
	TArray<struct FName> GetProhibitedComponentTags();
	TArray<class UClass*> GetProhibitedActorTemplateList();
	TArray<struct FName> GetProhibitedActorTags();
	struct FSoftObjectPath GetPreBuildingEffectPath();
	struct FTransform GetPreBuildingEffectOffset();
	TArray<struct FName> GetPickLocationIgnoreComponentTags();
	TArray<struct FName> GetPickLocationIgnoreActorTags();
	TArray<struct FName> GetOverlapIgnoreComponentTags();
	TArray<struct FName> GetOverlapIgnoreActorTags();
	float GetMaxTraceDepth();
	float GetMaxDeviation();
	bool GetIsSkipAllVisibilityCheck();
	bool GetIsSelectPawnLocation();
	TArray<class AActor*> GetIgnoreActors(class UWorld* World, class APawn* Pawn);
	TArray<class UClass*> GetEnableAttachActorTypes();
	struct FTransform GetDestroyedParticleTransformOffset();
	struct FVector GetDestLocationInCheckPlacement(const struct FHitResult& HitInfo, const struct FVector& InDestLocation);
	TEnumAsByte<EBuildingActorConstructingMode> GetConstructingMode();
	TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> GetCheckCollisionResponInfo();
	TEnumAsByte<ECollisionChannel> GetCheckCollisionChannel();
	int GetBuildingActorID();
	bool GetAttachedActorTransform(TArray<struct FHitResult> HitResult, TArray<class UClass*> Attachtypes, struct FVector* Location, struct FRotator* Rotation, struct FHitResult* OutHitResult);
	struct FVector GetActorCollisionBoxExtern();
	struct FVector GetActorCollisionBoxCenter();
	bool CanDoQuadTrace();
	bool CanBuildUnderWater();
	bool BPModifyAndCheckTransform(class UWorld* World, class UClass* BuildingClass, int BuildId, const struct FTransform& tranx, class APawn* InstigatedBy, bool LastResultCheck, struct FTransform* ModifyTrans);
	bool BPCheckPlacement(class UWorld* World, const struct FTransform& tranx, class APawn* InstigatedBy);
};


// Class BuildSystem.BuildingProhibitedVolume
// 0x0000 (0x0610 - 0x0610)
class ABuildingProhibitedVolume : public AVolume
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BuildSystem.BuildingProhibitedVolume");
		return pStaticClass;
	}

};


}

