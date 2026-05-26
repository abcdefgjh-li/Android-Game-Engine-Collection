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

// Class FastDestructibleSystem.FastDestructibleActor
// 0x0060 (0x0630 - 0x05D0)
class AFastDestructibleActor : public AActor
{
public:
	class UBlueprintGeneratedClass*                    DestructibleTemplateClass;                                // 0x05D0(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	class UFastDestructibleComponent*                  DestructibleComponent;                                    // 0x05D8(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	bool                                               bCanTakePointDamage;                                      // 0x05E0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCanTakeRadialDamage;                                     // 0x05E1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x05E2(0x0002) MISSED OFFSET
	float                                              ImpulseLinearScale;                                       // 0x05E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DestructableActorHardness;                                // 0x05E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableVehicleHitEffect;                                  // 0x05EC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x05ED(0x0003) MISSED OFFSET
	class UAkAudioEvent*                               Sfx_HitEffect;                                            // 0x05F0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x28];                                      // 0x05F8(0x0028) UNKNOWN PROPERTY: SoftObjectProperty FastDestructibleSystem.FastDestructibleActor.PS_OnHitObstacles
	ERegionSizeIndex                                   RegionSize;                                               // 0x0620(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseActorLocAsRegionLoc;                                  // 0x0621(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bRegionUseAttachParentBounds;                             // 0x0622(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0xD];                                       // 0x0623(0x000D) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FastDestructibleSystem.FastDestructibleActor");
		return pStaticClass;
	}


	void OnTakeDamage(bool IsDestroyed, const struct FFastDestructibleParameters& Param, float Amount, class UDamageType* DamageType, class AController* EventInstigator, class AActor* DamageCauser);
	float GetForceFromDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser);
	bool BPCanTakeDamageBy(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser);
	bool BP_WantToDestructibleParameters(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser, const struct FFastDestructibleParameters& InNativeParams);
	struct FFastDestructibleParameters BP_ConstructDestructibleParametersFromDamageEvent(const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser, const struct FFastDestructibleParameters& InNativeParams);
};


// Class FastDestructibleSystem.FastDestructibleComponent
// 0x0218 (0x0340 - 0x0128)
class UFastDestructibleComponent : public UActorComponent
{
public:
	class UStaticMeshComponent*                        TargetComponent;                                          // 0x0128(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	TArray<struct FDestructibleObject>                 DestructibleObjects;                                      // 0x0130(0x0010) (Edit, BlueprintVisible, ZeroConstructor, EditConst)
	class UParticleSystem*                             DestructParticleSys;                                      // 0x0140(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UParticleSystem*                             OnHitParticleSys;                                         // 0x0148(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAkAudioEvent*                               DestroyAkEvent;                                           // 0x0150(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               TriggerHitEventOnDestroyed;                               // 0x0158(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0159(0x0003) MISSED OFFSET
	float                                              HP;                                                       // 0x015C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ShowFracturedTime;                                        // 0x0160(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FragmentsPoolSize;                                        // 0x0164(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HiddenZ;                                                  // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LimitHitEventFrame;                                       // 0x016C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FFDFragmentsPool                            FragmentsPool;                                            // 0x0170(0x00A0)
	struct FScriptMulticastDelegate                    OnInstanceDestroy;                                        // 0x0210(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPreSwitchState;                                         // 0x0220(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPostSwitchState;                                        // 0x0230(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnInstanceHit;                                            // 0x0240(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<uint16_t>                                   DestroyedInstancesId;                                     // 0x0250(0x0010) (Net, ZeroConstructor)
	struct FImpactstateNet                             DestroyedEvents;                                          // 0x0260(0x0038) (BlueprintVisible, Net)
	struct FHitEventsNet                               HitEvents;                                                // 0x0298(0x0028) (BlueprintVisible, Net)
	unsigned char                                      UnknownData01[0x68];                                      // 0x02C0(0x0068) MISSED OFFSET
	TArray<float>                                      InstancesHP;                                              // 0x0328(0x0010) (Net, ZeroConstructor)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0338(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FastDestructibleSystem.FastDestructibleComponent");
		return pStaticClass;
	}


	void SetInstanceHP(int Index, float NewHealth);
	void OnRep_HPChange();
	void OnRep_HItEvents();
	void OnRep_DestroyedInstances();
	void OnRep_DestroyedEvent();
	bool IsInstanceDestroyed(int InstanceID);
	void InitOneDestructibleObject(int Index, const struct FVector& Loc, const struct FRotator& Rot);
	struct FTransform GetInstanceTransform(int InstanceID);
	struct FVector GetInstanceCenter(int InstanceID);
	bool CanInstanceImpact(int InstanceID);
};


// Class FastDestructibleSystem.FDFragmentMeshInterface
// 0x0000 (0x0028 - 0x0028)
class UFDFragmentMeshInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FastDestructibleSystem.FDFragmentMeshInterface");
		return pStaticClass;
	}

};


// Class FastDestructibleSystem.FDFragmentStaticMeshComponent
// 0x0010 (0x09C0 - 0x09B0)
class UFDFragmentStaticMeshComponent : public UStaticMeshComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x09B0(0x0008) MISSED OFFSET
	int                                                InstanceID;                                               // 0x09B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                FragmentID;                                               // 0x09BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FastDestructibleSystem.FDFragmentStaticMeshComponent");
		return pStaticClass;
	}

};


}

