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

// Class CommonCharacterExt.BTTask_Generic_NavMoveTo
// 0x00B0 (0x0148 - 0x0098)
class UBTTask_Generic_NavMoveTo : public UBTTask_BlackboardBase
{
public:
	struct FCustomBlackboardProperty_Float             StopRadius;                                               // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Bool              StopRadiusIncludesAgentRadius;                            // 0x00C8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Bool              StopRadiusIncludesGoalRadius;                             // 0x00F8(0x0030) (Edit)
	struct FGameplayTagContainer                       BlockStateTags;                                           // 0x0128(0x0020) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_NavMoveTo");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.AnimationAccessInterface
// 0x0000 (0x0028 - 0x0028)
class UAnimationAccessInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.AnimationAccessInterface");
		return pStaticClass;
	}


	void UpdateBPAnimAssets();
	void RemoveOverrideAnimAsset(const struct FGenericCharacterAnimOverrideData& Data, float BlendTime);
	float PlayAnimMontageByTag(const struct FGameplayTag& AnimGameplayTag, float InPlayRate, const struct FName& StartSectionName);
	float PlayAnimMontage(class UAnimMontage* AnimMontage, float InPlayRate, const struct FName& StartSectionName);
	float PlayAnimationByTag(const struct FGameplayTag& AnimGameplayTag, float InPlayRate, const struct FName& StartSectionName);
	struct FVector GetAnimParam_Vector(const struct FGameplayTag& ParamTag);
	int GetAnimParam_Int(const struct FGameplayTag& ParamTag);
	float GetAnimParam_Float(const struct FGameplayTag& ParamTag);
	bool GetAnimParam_Bool(const struct FGameplayTag& ParamTag);
	class UAnimSequence* GetAnimAsset_Sequence(const struct FGameplayTag& AnimGameplayTag);
	class UAnimMontage* GetAnimAsset_Montage(const struct FGameplayTag& AnimGameplayTag);
	class UAnimComposite* GetAnimAsset_Composite(const struct FGameplayTag& AnimGameplayTag);
	class UBlendSpace1D* GetAnimAsset_BlendSpace1D(const struct FGameplayTag& AnimGameplayTag);
	class UBlendSpace* GetAnimAsset_BlendSpace(const struct FGameplayTag& AnimGameplayTag);
	class UAimOffsetBlendSpace1D* GetAnimAsset_AimOffset1D(const struct FGameplayTag& AnimGameplayTag);
	class UAimOffsetBlendSpace* GetAnimAsset_AimOffset(const struct FGameplayTag& AnimGameplayTag);
	class UAnimationAsset* GetAnimAsset(const struct FGameplayTag& AnimGameplayTag);
	void AddOverrideAnimAsset(const struct FGenericCharacterAnimOverrideData& Data, float BlendTime);
};


// Class CommonCharacterExt.AvatarAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UAvatarAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.AvatarAbilityInterface");
		return pStaticClass;
	}


	void SetCurAvatar(int Index);
};


// Class CommonCharacterExt.BehaviorAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UBehaviorAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BehaviorAbilityInterface");
		return pStaticClass;
	}


	void StopBehavior(const struct FString& Reason);
	void RunBehaviorByPath(const struct FString& InBehaviorPath);
	void RunBehavior();
	void ResumeBehavior(const struct FString& Reason);
	void RestartBehavior();
	void PauseBehavior(const struct FString& Reason);
};


// Class CommonCharacterExt.BTDecorator_Generic_CheckAngle
// 0x00A0 (0x0100 - 0x0060)
class UBTDecorator_Generic_CheckAngle : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      CenterActorBlackBoardKey;                                 // 0x0060(0x0028) (Edit)
	struct FCustomBlackboardProperty_Vector            DstLoc;                                                   // 0x0088(0x0038) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x00C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C1(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             Degree;                                                   // 0x00C8(0x0030) (Edit)
	bool                                               b2DAngle;                                                 // 0x00F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00F9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_CheckAngle");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTDecorator_Generic_CheckDistance
// 0x00B8 (0x0118 - 0x0060)
class UBTDecorator_Generic_CheckDistance : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      CenterActorBlackBoardKey;                                 // 0x0060(0x0028) (Edit)
	struct FBlackboardKeySelector                      TargetActorBlackBoardKey;                                 // 0x0088(0x0028) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x00B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             TestDistance;                                             // 0x00B8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Bool              OverlapAgentAndGoal;                                      // 0x00E8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_CheckDistance");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTDecorator_Generic_CheckDistanceForFollowPath
// 0x0060 (0x00C0 - 0x0060)
class UBTDecorator_Generic_CheckDistanceForFollowPath : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      TargetActorBlackBoardKey;                                 // 0x0060(0x0028) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x0088(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0089(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             TestDistance;                                             // 0x0090(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_CheckDistanceForFollowPath");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTDecorator_Generic_CheckState
// 0x0040 (0x00A0 - 0x0060)
class UBTDecorator_Generic_CheckState : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      BBKeyTargetActor;                                         // 0x0060(0x0028) (Edit)
	struct FGameplayTag                                TargetDynamicState;                                       // 0x0088(0x0010) (Edit)
	EGenericStateOp                                    Op;                                                       // 0x0098(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0099(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_CheckState");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTDecorator_Generic_Probability
// 0x0030 (0x0090 - 0x0060)
class UBTDecorator_Generic_Probability : public UBTDecorator
{
public:
	struct FCustomBlackboardProperty_Float             ExecuteProbability;                                       // 0x0060(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_Probability");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTDecorator_Generic_TimeCheck
// 0x0098 (0x00F8 - 0x0060)
class UBTDecorator_Generic_TimeCheck : public UBTDecorator
{
public:
	struct FCustomBlackboardProperty_Float             LastTime;                                                 // 0x0060(0x0030) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x0090(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             CheckDiffMin;                                             // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             CheckDiffMax;                                             // 0x00C8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTDecorator_Generic_TimeCheck");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTService_Generic_ChooseEnemy
// 0x02B0 (0x0318 - 0x0068)
class UBTService_Generic_ChooseEnemy : public UBTService
{
public:
	struct FBlackboardKeySelector                      OutTargetEnemyActor;                                      // 0x0068(0x0028) (Edit, BlueprintVisible)
	bool                                               EnableAllyForHelpStrategy;                                // 0x0090(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FTargetProviderParams                       TargetProviderParams_AllyForHelp;                         // 0x0098(0x00D0) (Edit, BlueprintVisible)
	bool                                               EnableEnemyHatredStrategy;                                // 0x0168(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0169(0x0007) MISSED OFFSET
	struct FTargetProviderParams                       TargetProviderParams_EnemyHatred;                         // 0x0170(0x00D0) (Edit, BlueprintVisible)
	bool                                               EnableEnemyDistanceStrategy;                              // 0x0240(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0241(0x0007) MISSED OFFSET
	struct FTargetProviderParams                       TargetProviderParams_EnemyDistance;                       // 0x0248(0x00D0) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTService_Generic_ChooseEnemy");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_CastSkill
// 0x0040 (0x00B0 - 0x0070)
class UBTTask_Generic_CastSkill : public UBTTaskNode
{
public:
	struct FGameplayTag                                SlotGameplayTag;                                          // 0x0070(0x0010) (Edit, BlueprintVisible)
	struct FBlackboardKeySelector                      SkillTarget;                                              // 0x0080(0x0028) (Edit, BlueprintVisible)
	bool                                               bCanCastWithoutTarget;                                    // 0x00A8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00A9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_CastSkill");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_CastSkillGroup
// 0x0010 (0x0080 - 0x0070)
class UBTTask_Generic_CastSkillGroup : public UBTTaskNode
{
public:
	TArray<struct FBTTask_Generic_SkillGroupData>      Skill1GroupInfo;                                          // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_CastSkillGroup");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_FindAReachablePos
// 0x00F8 (0x0168 - 0x0070)
class UBTTask_Generic_FindAReachablePos : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      FindCenter;                                               // 0x0070(0x0028) (Edit, BlueprintVisible)
	struct FBlackboardKeySelector                      OutFindLoc;                                               // 0x0098(0x0028) (Edit, BlueprintVisible)
	float                                              MaxSearchTime;                                            // 0x00C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             SearchDistance_Min;                                       // 0x00C8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             SearchDistance_Max;                                       // 0x00F8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MinPatrolDistance;                                        // 0x0128(0x0030) (Edit)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0158(0x0010) UNKNOWN PROPERTY: ArrayProperty CommonCharacterExt.BTTask_Generic_FindAReachablePos.IgnoreSoftClassPtrList

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_FindAReachablePos");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_FindAReachablePosByDirection
// 0x0118 (0x0188 - 0x0070)
class UBTTask_Generic_FindAReachablePosByDirection : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      Center;                                                   // 0x0070(0x0028) (Edit, BlueprintVisible)
	EFindReachablePos_SearchDirection                  Direction;                                                // 0x0098(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0099(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             Distance;                                                 // 0x00A0(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             SerachRange;                                              // 0x00D0(0x0030) (Edit)
	struct FBlackboardKeySelector                      Target;                                                   // 0x0100(0x0028) (Edit)
	struct FCustomBlackboardProperty_Float             TargetRange;                                              // 0x0128(0x0030) (Edit)
	int                                                MaxSearchTime;                                            // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	struct FBlackboardKeySelector                      OutputLocation;                                           // 0x0160(0x0028) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_FindAReachablePosByDirection");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_FollowWaypoint
// 0x0000 (0x0070 - 0x0070)
class UBTTask_Generic_FollowWaypoint : public UBTTaskNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_FollowWaypoint");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_GetNextWaypoint
// 0x0028 (0x0098 - 0x0070)
class UBTTask_Generic_GetNextWaypoint : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      OutNextWayPointLoc;                                       // 0x0070(0x0028) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_GetNextWaypoint");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_RecordTime
// 0x0028 (0x0098 - 0x0070)
class UBTTask_Generic_RecordTime : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TimeRecord;                                               // 0x0070(0x0028) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_RecordTime");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_SendNotify
// 0x0040 (0x00B0 - 0x0070)
class UBTTask_Generic_SendNotify : public UBTTaskNode
{
public:
	struct FCustomBlackboardProperty_String            NotifyMsg;                                                // 0x0070(0x0040) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_SendNotify");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_SetAIState
// 0x0010 (0x0080 - 0x0070)
class UBTTask_Generic_SetAIState : public UBTTaskNode
{
public:
	struct FGameplayTag                                StateGameplayTag;                                         // 0x0070(0x0010) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_SetAIState");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_SidesShift
// 0x00B8 (0x0128 - 0x0070)
class UBTTask_Generic_SidesShift : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TargetKey;                                                // 0x0070(0x0028) (Edit)
	struct FCustomBlackboardProperty_Float             MoveSpeed;                                                // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MoveFactor;                                               // 0x00C8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Int               MoveStep;                                                 // 0x00F8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_SidesShift");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_TurnAround
// 0x0088 (0x00F8 - 0x0070)
class UBTTask_Generic_TurnAround : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TurnAroundTarget;                                         // 0x0070(0x0028) (Edit, BlueprintVisible)
	struct FCustomBlackboardProperty_Bool              bTurnInstantly;                                           // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MinAngleForInterpTurnAround;                              // 0x00C8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_TurnAround");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BTTask_Generic_Wait
// 0x0060 (0x00D8 - 0x0078)
class UBTTask_Generic_Wait : public UBTTask_Wait
{
public:
	struct FCustomBlackboardProperty_Float             TrueWaitTime;                                             // 0x0078(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             RandomWaitTime;                                           // 0x00A8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BTTask_Generic_Wait");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.BuffAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UBuffAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BuffAbilityInterface");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.CallForHelpPartInterface
// 0x0000 (0x0028 - 0x0028)
class UCallForHelpPartInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.CallForHelpPartInterface");
		return pStaticClass;
	}


	void CallNearbyAllies(float InDamage, const struct FDamageEvent& InDamageEvent, class AController* EventInstigator, class AActor* InDamageCauser);
};


// Class CommonCharacterExt.ChooseEnemyPartInterface
// 0x0000 (0x0028 - 0x0028)
class UChooseEnemyPartInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.ChooseEnemyPartInterface");
		return pStaticClass;
	}


	class AActor* GetCurrAttackTarget();
};


// Class CommonCharacterExt.CommonAIInterface
// 0x0000 (0x0028 - 0x0028)
class UCommonAIInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.CommonAIInterface");
		return pStaticClass;
	}


	void SetStaticEnemyTarget(class AActor* Target, float BaseHatredValue);
	void SetForceEnemyTarget(class AActor* Target);
	void SetAIDestination(const struct FVector& Dest);
	class AActor* GetCurrentEnemyTarget();
	class UBlackboardComponent* GetBlackboardComponent();
	class UBehaviorTreeComponent* GetBehaviorTreeComp();
};


// Class CommonCharacterExt.FollowWaypointPartInterface
// 0x0000 (0x0028 - 0x0028)
class UFollowWaypointPartInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.FollowWaypointPartInterface");
		return pStaticClass;
	}


	void SetWaypoints(TArray<struct FVector> InWaypoints, bool InIsCycle, bool InCyclicReserved);
	void SetCheckWaypointRadius(float InRadius);
	int MapPointToWaypointIndex(const struct FVector& InPoint);
	bool LeaveFollowWaypoint();
	bool IsValidWaypointIndex(int InWaypointIndex);
	struct FVector GetWaypoint(int InWaypointIndex);
	float GetPointDistanceToPath(const struct FVector& InPoint);
	int GetCurrWaypointIndex();
	float GetCheckWaypointRadius();
	bool EnterFollowWaypoint();
};


// Class CommonCharacterExt.GenericCharacterBPInterface
// 0x0000 (0x0028 - 0x0028)
class UGenericCharacterBPInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.GenericCharacterBPInterface");
		return pStaticClass;
	}


	void PreTakeDamageEvent(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext);
	float PreOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit);
	float PreOverrideDamage(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext);
	void PostTakeDamageEvent(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext);
	float PostOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit);
	float PostOverrideDamage(float Damage, class AController* EventInstigator, class AActor* DamageCauser, const struct FGameMagnitudeContext& DamageContext);
	struct FVector GetHeadLocation();
	void BPPreDie(float KillingDamage, class AController* EventInstigator, class AActor* DamageCauser, const struct FDamageEvent& DamageEvent, int DamageTypeID);
	void BPDie(float KillingDamage, class AController* EventInstigator, class AActor* DamageCauser, const struct FDamageEvent& DamageEvent, int DamageTypeID);
};


// Class CommonCharacterExt.GenericCharacterInterface
// 0x0000 (0x0028 - 0x0028)
class UGenericCharacterInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.GenericCharacterInterface");
		return pStaticClass;
	}


	void UpdateTargetEnemy(class AActor* NewTarget);
	void SetGenericCharacterName(const struct FString& NewName);
	void SetGenericCharacterIsInvincible(bool bInvincible);
	float RecoverGenericCharacterHealthImpl(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags);
	void RecoverGenericCharacterHealth(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags);
	void OnRep_TargetEnemy(class AActor* OldTarget);
	void OnPreRecoverHealth(float RecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags);
	void OnPostRecoverHealth(float ActualRecoverValue, class AController* RecoveryInstigator, class AActor* RecoveryCauser, TArray<struct FGameplayTag> RecoverTags);
	class AActor* GetTargetEnemy();
	TScriptInterface<class UTakeDamageLogicInterface> GetTakeDamageLogicInterface();
	class UClass* GetSTExtraBaseCharacterClass();
	TScriptInterface<class UMoveAbilityInterface> GetMoveAbilityInterface();
	TScriptInterface<class ULogicPartManagerInterface> GetLogicPartManagerInterface();
	struct FString GetGenericCharacterName();
	bool GetGenericCharacterIsInvincible();
	TScriptInterface<class UBehaviorAbilityInterface> GetBehaviorAbilityInterface();
	TScriptInterface<class UAvatarAbilityInterface> GetAvatarAbilityInterface();
	TScriptInterface<class UAnimationAccessInterface> GetAnimationAccessInterface();
	bool ForbiddenRecoverHealth(class AActor* RecoveryActor);
};


// Class CommonCharacterExt.GenericCharacterUtility
// 0x0000 (0x0028 - 0x0028)
class UGenericCharacterUtility : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.GenericCharacterUtility");
		return pStaticClass;
	}


	static TScriptInterface<class UTargetFilterInfoProviderInterface> GetTargetFilterInfoProviderInterface(class AActor* InActor);
	static struct FVector GetHalfExtent(const TScriptInterface<class UGenericCharacterInterface>& InGenericCharacter);
	static TScriptInterface<class UGenericCharacterInterface> GetGenericCharacterInterface(class AActor* InActor);
	static struct FVector GetFootLocation(const TScriptInterface<class UGenericCharacterInterface>& InGenericCharacter);
};


// Class CommonCharacterExt.BasicIdentityInfoInterface
// 0x0000 (0x0028 - 0x0028)
class UBasicIdentityInfoInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.BasicIdentityInfoInterface");
		return pStaticClass;
	}


	void InitWithParams(const struct FIdentityInfoParams& Params);
	uint64_t GetUId();
	struct FString GetPlayerUID();
	struct FString GetPlayerName();
	bool GetIsAI();
};


// Class CommonCharacterExt.LogicPartManagerInterface
// 0x0000 (0x0028 - 0x0028)
class ULogicPartManagerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.LogicPartManagerInterface");
		return pStaticClass;
	}


	bool IsEnableLogicPart(const struct FGameplayTag& InLogicPartTag);
	TScriptInterface<class UFollowWaypointPartInterface> GetFollowWaypointPartInterface();
	TScriptInterface<class UChooseEnemyPartInterface> GetChooseEnemyPatrtInterface();
	TScriptInterface<class UCallForHelpPartInterface> GetCallForHelpPatrtInterface();
};


// Class CommonCharacterExt.MergeBehaviorTree
// 0x0008 (0x0068 - 0x0060)
class UMergeBehaviorTree : public UBehaviorTree
{
public:
	class UBlackboardData*                             MergeBlackboardData;                                      // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.MergeBehaviorTree");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.MoveAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UMoveAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.MoveAbilityInterface");
		return pStaticClass;
	}


	void StopMove();
	bool ShouldTurnAroundInServer(const struct FVector& FocusLocation);
	float SetMaxSpeed(float InSpeed, int Resaon);
	void SetForbidTurnAroundTimer(float InTime);
	void SetAvoidanceGroup(EGenericAvoidanceGroup InAviodanceGroup, int AvoidanceGroupMask);
	EGenericMoveState MoveTo(const struct FVector& InDestination, float InStopRadius, bool IncludesAgentRadius, bool IncludesGoalRadius, float GoalRadius, float GoalHeight, const struct FVector& GoalOffset);
	bool InterpTurnAround(bool bActive, const struct FVector& FocusLocation);
	struct FString GetMaxSpeedAttrName();
	float GetMaxSpeed();
	float GetDefaultMaxSpeed();
	struct FVector GetCurrVelocity();
	void EnterCustomMovemode(bool Enter);
	void Enable(int EnableFlag);
	void Disable(int DisableFlag, bool bForceStop);
};


// Class CommonCharacterExt.PropertyAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UPropertyAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.PropertyAbilityInterface");
		return pStaticClass;
	}


	float SetSpeedScale(float InSpeedScale);
	float SetHealthSafety(float InHealth);
	bool IsAlive();
	void InitExtraAttr(int AttrID);
	void InitAttr(int AttrID);
	float GetSpeedScale();
	float GetHealthSafety();
	float AddHealthSafety(float AddHealth);
};


// Class CommonCharacterExt.SkillAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class USkillAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.SkillAbilityInterface");
		return pStaticClass;
	}


	TScriptInterface<class USkillObjectInterface> GetSkillObjectBySlot(const struct FGameplayTag& Slot);
};


// Class CommonCharacterExt.SkillObjectInterface
// 0x0000 (0x0028 - 0x0028)
class USkillObjectInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.SkillObjectInterface");
		return pStaticClass;
	}


	void SetSelectTransforms(TArray<struct FTransform> Transforms);
	void SetSelectTransform(const struct FTransform& Transform);
	void SetSelectTargetActor(TArray<class AActor*> Actors);
	void SetSelectDirection(const struct FVector& Direction);
	bool IsActivating();
	void CancelSkill();
	bool CanActivateSkill();
	void ActivateSkillWithoutCheck();
	void ActivateSkill();
};


// Class CommonCharacterExt.StateAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class UStateAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.StateAbilityInterface");
		return pStaticClass;
	}


	bool HasTagState(const struct FGameplayTag& InState);
	bool HasAnyTagState(const struct FGameplayTagContainer& InStates);
	bool HasAllTagState(const struct FGameplayTagContainer& InStates);
	struct FGameplayTagContainer GetAllTagState();
	bool ExitTagState(const struct FGameplayTag& InState);
	bool EnterTagState(const struct FGameplayTag& InState);
	bool AllowTagState(const struct FGameplayTag& InState);
};


// Class CommonCharacterExt.SyncAbilityInterface
// 0x0000 (0x0028 - 0x0028)
class USyncAbilityInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.SyncAbilityInterface");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.TakeDamageLogicInterface
// 0x0000 (0x0028 - 0x0028)
class UTakeDamageLogicInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.TakeDamageLogicInterface");
		return pStaticClass;
	}

};


// Class CommonCharacterExt.TargetFilterInfoProviderInterface
// 0x0000 (0x0028 - 0x0028)
class UTargetFilterInfoProviderInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class CommonCharacterExt.TargetFilterInfoProviderInterface");
		return pStaticClass;
	}


	void SetEntityTypeTag(const struct FGameplayTag& InTag);
	void NotifyFilterInfoUpdate();
	struct FGameplayTag GetEntityTypeTag();
};


}

