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
//Enums
//---------------------------------------------------------------------------

// Enum FastDestructibleSystem.EFastImpactType
enum class EFastImpactType : uint8_t
{
	EFastImpactType__Random        = 0,
	EFastImpactType__RandomUp      = 1,
	EFastImpactType__Simulate      = 2,
	EFastImpactType__SpreadOut     = 3,
	EFastImpactType__SpreadOutRandom = 4,
	EFastImpactType__SameDir       = 5,
	EFastImpactType__VehicleRandom = 6,
	EFastImpactType__EFastImpactType_MAX = 7
};


// Enum FastDestructibleSystem.EFastDestructibleState
enum class EFastDestructibleState : uint8_t
{
	EFastDestructibleState__None   = 0,
	EFastDestructibleState__Normal = 1,
	EFastDestructibleState__Destructed = 2,
	EFastDestructibleState__Silence = 3,
	EFastDestructibleState__Dead   = 4,
	EFastDestructibleState__EFastDestructibleState_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct FastDestructibleSystem.FastDestructibleParameters
// 0x0038
struct FFastDestructibleParameters
{
	struct FVector                                     ImpactPos;                                                // 0x0000(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     ImpactDir;                                                // 0x000C(0x000C) (BlueprintVisible, IsPlainOldData)
	float                                              ImpactImpulse;                                            // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ImpactRadius;                                             // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ImpactIndex;                                              // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SourceWeaponID;                                           // 0x0024(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ExtraImpluse;                                             // 0x0028(0x000C) (BlueprintVisible, IsPlainOldData)
	EFastImpactType                                    ImpactType;                                               // 0x0034(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0035(0x0003) MISSED OFFSET
};

// ScriptStruct FastDestructibleSystem.DestructibleObject
// 0x0080
struct FDestructibleObject
{
	class UFastDestructibleComponent*                  DestructibleComponent;                                    // 0x0000(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	int                                                InstanceID;                                               // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	struct FVector                                     InstanceCenter;                                           // 0x000C(0x000C) (Edit, BlueprintVisible, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0018(0x0008) MISSED OFFSET
	struct FTransform                                  InstanceTransform;                                        // 0x0020(0x0030) (Edit, BlueprintVisible, EditConst, IsPlainOldData)
	EFastDestructibleState                             State;                                                    // 0x0050(0x0001) (Edit, BlueprintVisible, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
	TArray<class UFDFragmentStaticMeshComponent*>      FragmentComponents;                                       // 0x0058(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, EditConst)
	TArray<struct FTransform>                          CachedDestructibleTransforms;                             // 0x0068(0x0010) (Edit, BlueprintVisible, ZeroConstructor, EditConst)
	class UTextRenderComponent*                        TextComponent;                                            // 0x0078(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
};

// ScriptStruct FastDestructibleSystem.DFragmentGroup
// 0x0010
struct FDFragmentGroup
{
	TArray<class UFDFragmentStaticMeshComponent*>      Fragments;                                                // 0x0000(0x0010) (ExportObject, ZeroConstructor)
};

// ScriptStruct FastDestructibleSystem.FDFragmentsPool
// 0x00A0
struct FFDFragmentsPool
{
	class USceneComponent*                             ParentComponent;                                          // 0x0000(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UStaticMeshComponent*>                TemplateComponents;                                       // 0x0008(0x0010) (ExportObject, ZeroConstructor)
	TArray<struct FDFragmentGroup>                     FragmentGroups;                                           // 0x0018(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x78];                                      // 0x0028(0x0078) MISSED OFFSET
};

// ScriptStruct FastDestructibleSystem.ImpactNetData
// 0x0034
struct FImpactNetData
{
	int                                                ImpactInstanceID;                                         // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Impulse;                                                  // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EFastImpactType                                    ImpactType;                                               // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0009(0x0003) MISSED OFFSET
	int                                                SourceWeaponID;                                           // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector_NetQuantizeNormal                   ImpactDir;                                                // 0x0010(0x000C) (BlueprintVisible)
	struct FVector_NetQuantize10                       ImpactPos;                                                // 0x001C(0x000C) (BlueprintVisible)
	struct FVector_NetQuantize10                       ExtraImpluse;                                             // 0x0028(0x000C) (BlueprintVisible)
};

// ScriptStruct FastDestructibleSystem.ImpactstateNet
// 0x0038
struct FImpactstateNet
{
	TArray<struct FImpactNetData>                      Events;                                                   // 0x0000(0x0010) (ZeroConstructor)
	int                                                VersionID;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	TArray<int16_t>                                    DestroyedInstanceBackup;                                  // 0x0018(0x0010) (ZeroConstructor)
	int                                                ClientVersionID;                                          // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                IndexLastRep;                                             // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	uint64_t                                           LastRepFrame;                                             // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct FastDestructibleSystem.HitEventsNet
// 0x0028
struct FHitEventsNet
{
	TArray<uint16_t>                                   HitedInstancesID;                                         // 0x0000(0x0010) (ZeroConstructor)
	int                                                VersionID;                                                // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                IndexLastRep;                                             // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                ClientVersionID;                                          // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	uint64_t                                           LastRepFrame;                                             // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

}

