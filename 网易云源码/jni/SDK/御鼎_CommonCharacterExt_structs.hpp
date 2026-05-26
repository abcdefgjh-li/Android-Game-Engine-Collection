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

// Enum CommonCharacterExt.EGenericStateOp
enum class EGenericStateOp : uint8_t
{
	EGenericStateOp__Allow         = 0,
	EGenericStateOp__Has           = 1,
	EGenericStateOp__EGenericStateOp_MAX = 2
};


// Enum CommonCharacterExt.EFindReachablePos_SearchDirection
enum class EFindReachablePos_SearchDirection : uint8_t
{
	EFindReachablePos_SearchDirection__Forward = 0,
	EFindReachablePos_SearchDirection__Back = 1,
	EFindReachablePos_SearchDirection__Left = 2,
	EFindReachablePos_SearchDirection__Right = 3,
	EFindReachablePos_SearchDirection__EFindReachablePos_MAX = 4
};


// Enum CommonCharacterExt.EAIStateOperation
enum class EAIStateOperation : uint8_t
{
	EAIStateOperation__Enter       = 0,
	EAIStateOperation__Exit        = 1,
	EAIStateOperation__EAIStateOperation_MAX = 2
};


// Enum CommonCharacterExt.EGenericSidesShiftSideWays
enum class EGenericSidesShiftSideWays : uint8_t
{
	EGenericSidesShiftSideWays__Left = 0,
	EGenericSidesShiftSideWays__Right = 1,
	EGenericSidesShiftSideWays__Back = 2,
	EGenericSidesShiftSideWays__EGenericSidesShiftSideWays_MAX = 3
};


// Enum CommonCharacterExt.ECheckTagretResult
enum class ECheckTagretResult : uint8_t
{
	ECheckTagretResult__None       = 0,
	ECheckTagretResult__Success    = 1,
	ECheckTagretResult__OutOfTraceRange = 2,
	ECheckTagretResult__TargetNotTracable = 3,
	ECheckTagretResult__ECheckTagretResult_MAX = 4
};


// Enum CommonCharacterExt.ECustomBlackboardPropertyValueType
enum class ECustomBlackboardPropertyValueType : uint8_t
{
	ECustomBlackboardPropertyValueType__RawValue = 0,
	ECustomBlackboardPropertyValueType__Blackboard = 1,
	ECustomBlackboardPropertyValueType__ECustomBlackboardPropertyValueType_MAX = 2
};


// Enum CommonCharacterExt.EUpdateWaypointResult
enum class EUpdateWaypointResult : uint8_t
{
	EUpdateWaypointResult__Default = 0,
	EUpdateWaypointResult__InvalidWaypoint = 1,
	EUpdateWaypointResult__ArrivedWaypoint = 2,
	EUpdateWaypointResult__PathFinished = 3,
	EUpdateWaypointResult__EUpdateWaypointResult_MAX = 4
};


// Enum CommonCharacterExt.EGenericAvoidanceGroup
enum class EGenericAvoidanceGroup : uint8_t
{
	EGenericAvoidanceGroup__Group0 = 0,
	EGenericAvoidanceGroup__Group1 = 1,
	EGenericAvoidanceGroup__Group2 = 2,
	EGenericAvoidanceGroup__Group3 = 3,
	EGenericAvoidanceGroup__Group4 = 4,
	EGenericAvoidanceGroup__Group5 = 5,
	EGenericAvoidanceGroup__Group6 = 6,
	EGenericAvoidanceGroup__Group7 = 7,
	EGenericAvoidanceGroup__Group8 = 8,
	EGenericAvoidanceGroup__Group9 = 9,
	EGenericAvoidanceGroup__Group10 = 10,
	EGenericAvoidanceGroup__Group11 = 11,
	EGenericAvoidanceGroup__Group12 = 12,
	EGenericAvoidanceGroup__Group13 = 13,
	EGenericAvoidanceGroup__Group14 = 14,
	EGenericAvoidanceGroup__Group15 = 15,
	EGenericAvoidanceGroup__Group16 = 16,
	EGenericAvoidanceGroup__Group17 = 17,
	EGenericAvoidanceGroup__Group18 = 18,
	EGenericAvoidanceGroup__Group19 = 19,
	EGenericAvoidanceGroup__Group20 = 20,
	EGenericAvoidanceGroup__Group21 = 21,
	EGenericAvoidanceGroup__Group22 = 22,
	EGenericAvoidanceGroup__Group23 = 23,
	EGenericAvoidanceGroup__Group24 = 24,
	EGenericAvoidanceGroup__Group25 = 25,
	EGenericAvoidanceGroup__Group26 = 26,
	EGenericAvoidanceGroup__Group27 = 27,
	EGenericAvoidanceGroup__Group28 = 28,
	EGenericAvoidanceGroup__Group29 = 29,
	EGenericAvoidanceGroup__Group30 = 30,
	EGenericAvoidanceGroup__Group31 = 31,
	EGenericAvoidanceGroup__EGenericAvoidanceGroup_MAX = 32
};


// Enum CommonCharacterExt.EGenericMoveState
enum class EGenericMoveState : uint8_t
{
	EGenericMoveState__None        = 0,
	EGenericMoveState__Moving      = 1,
	EGenericMoveState__Success     = 2,
	EGenericMoveState__Failed      = 3,
	EGenericMoveState__Blocked     = 4,
	EGenericMoveState__EGenericMoveState_MAX = 5
};


// Enum CommonCharacterExt.eStopMoveReason
enum class EeStopMoveReason : uint8_t
{
	eStopMoveReason__Default       = 0,
	eStopMoveReason__Turning       = 1,
	eStopMoveReason__Tag           = 2,
	eStopMoveReason__CustomMoveMode = 3,
	eStopMoveReason__Dead          = 4,
	eStopMoveReason__eStopMoveReason_MAX = 5
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct CommonCharacterExt.CustomBlackboardPropertyBase
// 0x0030
struct FCustomBlackboardPropertyBase
{
	struct FBlackboardKeySelector                      ValueKey;                                                 // 0x0000(0x0028) (Edit)
	ECustomBlackboardPropertyValueType                 ValueType;                                                // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Float
// 0x0000 (0x0030 - 0x0030)
struct FCustomBlackboardProperty_Float : public FCustomBlackboardPropertyBase
{
	float                                              Value;                                                    // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Bool
// 0x0000 (0x0030 - 0x0030)
struct FCustomBlackboardProperty_Bool : public FCustomBlackboardPropertyBase
{
	bool                                               Value;                                                    // 0x0029(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x002A(0x0006) MISSED OFFSET
};

// ScriptStruct CommonCharacterExt.GenericCharacterAnimOverrideData
// 0x0018
struct FGenericCharacterAnimOverrideData
{
	struct FGameplayTag                                Tag;                                                      // 0x0000(0x0010) (Edit, BlueprintVisible)
	class UAnimationAsset*                             Asset;                                                    // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Vector
// 0x0008 (0x0038 - 0x0030)
struct FCustomBlackboardProperty_Vector : public FCustomBlackboardPropertyBase
{
	struct FVector                                     Value;                                                    // 0x002C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct CommonCharacterExt.TargetProviderParams
// 0x00D0
struct FTargetProviderParams
{
	TArray<ECampRelation>                              FilterCampRelations;                                      // 0x0000(0x0010) (Edit, ZeroConstructor)
	struct FGameplayTagContainer                       FilterEntityTypeTags;                                     // 0x0010(0x0020) (Edit)
	struct FGameplayTagContainer                       FilterIncludeTags;                                        // 0x0030(0x0020) (Edit)
	struct FGameplayTagContainer                       FilterExcludeTags;                                        // 0x0050(0x0020) (Edit)
	struct FCustomBlackboardProperty_Float             LockTargetRange;                                          // 0x0070(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             RangeLimit;                                               // 0x00A0(0x0030) (Edit)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Int
// 0x0000 (0x0030 - 0x0030)
struct FCustomBlackboardProperty_Int : public FCustomBlackboardPropertyBase
{
	int                                                Value;                                                    // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct CommonCharacterExt.BTTask_Generic_SkillGroupData
// 0x0130
struct FBTTask_Generic_SkillGroupData
{
	struct FGameplayTag                                SlotGameplayTag;                                          // 0x0000(0x0010) (Edit, BlueprintVisible)
	struct FBlackboardKeySelector                      SkillTarget;                                              // 0x0010(0x0028) (Edit, BlueprintVisible)
	struct FCustomBlackboardProperty_Int               weight;                                                   // 0x0038(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             CDMin;                                                    // 0x0068(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             CDMax;                                                    // 0x0098(0x0030) (Edit)
	bool                                               bCanCastWithoutTarget;                                    // 0x00C8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C9(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             DistanceMin;                                              // 0x00D0(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             DistanceMax;                                              // 0x0100(0x0030) (Edit)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_String
// 0x0010 (0x0040 - 0x0030)
struct FCustomBlackboardProperty_String : public FCustomBlackboardPropertyBase
{
	struct FString                                     Value;                                                    // 0x0030(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct CommonCharacterExt.IdentityInfoParams
// 0x0028
struct FIdentityInfoParams
{
	uint64_t                                           UID;                                                      // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	uint32_t                                           PlayerKey;                                                // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // 0x001C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CampID;                                                   // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct CommonCharacterExt.BehaviorTreeReflectSetting
// 0x0168
struct FBehaviorTreeReflectSetting
{
	unsigned char                                      UnknownData00[0x28];                                      // 0x0000(0x0028) UNKNOWN PROPERTY: SoftObjectProperty CommonCharacterExt.BehaviorTreeReflectSetting.BehaviorTreePath
	TMap<struct FName, int>                            BTReflectProp_Int;                                        // 0x0028(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
	TMap<struct FName, float>                          BTReflectProp_Float;                                      // 0x0078(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
	TMap<struct FName, bool>                           BTReflectProp_Bool;                                       // 0x00C8(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
	TMap<struct FName, struct FString>                 BTReflectProp_String;                                     // 0x0118(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance, EditConst)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Rotator
// 0x0008 (0x0038 - 0x0030)
struct FCustomBlackboardProperty_Rotator : public FCustomBlackboardPropertyBase
{
	struct FRotator                                    Value;                                                    // 0x002C(0x000C) (Edit, IsPlainOldData)
};

// ScriptStruct CommonCharacterExt.CustomBlackboardProperty_Name
// 0x0008 (0x0038 - 0x0030)
struct FCustomBlackboardProperty_Name : public FCustomBlackboardPropertyBase
{
	struct FName                                       Value;                                                    // 0x0030(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
};

}

