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

// Enum GameAttributeExtend.EGameAttributeValueType
enum class EGameAttributeValueType : uint8_t
{
	EGameAttributeValueType__Float = 0,
	EGameAttributeValueType__Int32 = 1,
	EGameAttributeValueType__InValid = 2,
	EGameAttributeValueType__EGameAttributeValueType_MAX = 3
};


// Enum GameAttributeExtend.EDefinitionValidityType
enum class EDefinitionValidityType : uint8_t
{
	EDefinitionValidityType__IsValid = 0,
	EDefinitionValidityType__RangeError = 1,
	EDefinitionValidityType__AttrNameEmpty = 2,
	EDefinitionValidityType__CommentEmpty = 3,
	EDefinitionValidityType__AttrNameNumeric = 4,
	EDefinitionValidityType__ContainsIllegal = 5,
	EDefinitionValidityType__InvalidValueType = 6,
	EDefinitionValidityType__EDefinitionValidityType_MAX = 7
};


// Enum GameAttributeExtend.EGameAttributeCategory
enum class EGameAttributeCategory : uint8_t
{
	EGameAttributeCategory__Undefined = 0,
	EGameAttributeCategory__Character = 1,
	EGameAttributeCategory__Weapon = 2,
	EGameAttributeCategory__Vehicle = 3,
	EGameAttributeCategory__EGameAttributeCategory_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct GameAttributeExtend.GameAttributeDefinition
// 0x0048
struct FGameAttributeDefinition
{
	struct FString                                     AttributeName;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	float                                              DefaultValue;                                             // 0x0010(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinValue;                                                 // 0x0014(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxValue;                                                 // 0x0018(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	struct FString                                     MaxAttributeName;                                         // 0x0020(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     Comment;                                                  // 0x0030(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	EGameAttributeValueType                            ValueType;                                                // 0x0040(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bEnableReplicate;                                         // 0x0041(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0042(0x0006) MISSED OFFSET
};

// ScriptStruct GameAttributeExtend.AdditionalDamageCalculationData
// 0x0001
struct FAdditionalDamageCalculationData
{
	unsigned char                                      DamagePositionType;                                       // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GameAttributeExtend.GameMagnitudeContext
// 0x0068
struct FGameMagnitudeContext
{
	class UObject*                                     SourceObject;                                             // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class AController*                                 Instigator;                                               // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      Causer;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      TargetActor;                                              // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              SrcMagnitude;                                             // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      RestrictedDamageType;                                     // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0025(0x0003) MISSED OFFSET
	TArray<struct FName>                               DamageTypeTags;                                           // 0x0028(0x0010) (ZeroConstructor)
	struct FAdditionalDamageCalculationData            AdditionalDamageData;                                     // 0x0038(0x0001)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	TArray<struct FName>                               ResultTags;                                               // 0x0040(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               IsFatal;                                                  // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
	TArray<struct FGameplayTag>                        RecoverTags;                                              // 0x0058(0x0010) (ZeroConstructor)
};

// ScriptStruct GameAttributeExtend.ExtraDamageCalculationResult
// 0x0010
struct FExtraDamageCalculationResult
{
	TArray<struct FGameplayTag>                        ResultTags;                                               // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct GameAttributeExtend.GameAttributeContainer
// 0x0028
struct FGameAttributeContainer
{
	struct FString                                     AttributeName;                                            // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	struct FString                                     DefinitionText;                                           // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst)
	struct FName                                       NameCache;                                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GameAttributeExtend.DerivedGameAttributeConfig
// 0x0008
struct FDerivedGameAttributeConfig
{
	struct FName                                       DerivedFunctionName;                                      // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct GameAttributeExtend.UGCAttributeGroupPair
// 0x0050
struct FUGCAttributeGroupPair
{
	struct FString                                     GroupName;                                                // 0x0000(0x0010) (ZeroConstructor)
	bool                                               InternalGroup;                                            // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0011(0x0007) MISSED OFFSET
	struct FString                                     Description;                                              // 0x0018(0x0010) (ZeroConstructor)
	struct FSoftClassPath                              ActorClass;                                               // 0x0028(0x0018)
	struct FString                                     AttributeGroupPath;                                       // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct GameAttributeExtend.GameAttributeValueConfig
// 0x0030
struct FGameAttributeValueConfig
{
	struct FGameAttributeContainer                     GameAttribute;                                            // 0x0000(0x0028) (Edit, BlueprintVisible)
	float                                              InitialValue;                                             // 0x0028(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
};

// ScriptStruct GameAttributeExtend.GameAttributeProperty
// 0x0004
struct FGameAttributeProperty
{
	float                                              InnerDataProp;                                            // 0x0000(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
};

// ScriptStruct GameAttributeExtend.GameAttributeData
// 0x0010
struct FGameAttributeData
{
	struct FName                                       GameAttributeName;                                        // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CurrentValue;                                             // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct GameAttributeExtend.GameAttributePair
// 0x0050
struct FGameAttributePair
{
	struct FGameAttributeContainer                     CurrentValueAttr;                                         // 0x0000(0x0028) (Edit, BlueprintVisible)
	struct FGameAttributeContainer                     MaxValueAttr;                                             // 0x0028(0x0028) (Edit, BlueprintVisible)
};

// ScriptStruct GameAttributeExtend.AttrDefinitionEditorData
// 0x0028
struct FAttrDefinitionEditorData
{
	struct FName                                       AttrGroupName;                                            // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       GroupEnumName;                                            // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsNativeAttr;                                            // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSupportDerivedAttr;                                      // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	EGameAttributeCategory                             AttrCategory;                                             // 0x0012(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0013(0x0005) MISSED OFFSET
	TArray<struct FString>                             AttrFlags;                                                // 0x0018(0x0010) (ZeroConstructor)
};

}

