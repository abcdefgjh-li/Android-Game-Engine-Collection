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

// Class FPPBaseNode.SightExecutionNode
// 0x0018 (0x0040 - 0x0028)
class USightExecutionNode : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	bool                                               IsCommonNode;                                             // 0x0038(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0039(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightExecutionNode");
		return pStaticClass;
	}


	class USightScopeMgr* GetScopeMgr();
	void BP_UninitNode(class USightScopeMgr* NodeOwner);
	void BP_InitNode(class USightScopeMgr* NodeOwner);
};


// Class FPPBaseNode.SightActionNode
// 0x0000 (0x0040 - 0x0040)
class USightActionNode : public USightExecutionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightActionNode");
		return pStaticClass;
	}


	bool GetNodeIsRunning();
	bool GetNodeIsFadingOut();
	bool GetNeedTickNode();
	void BP_LeaveActionNode(class USightScopeMgr* NodeOwner);
	void BP_EnterActionNode(class USightScopeMgr* NodeOwner);
};


// Class FPPBaseNode.SightActionLerpNode
// 0x0050 (0x0090 - 0x0040)
class USightActionLerpNode : public USightActionNode
{
public:
	bool                                               bLerp01;                                                  // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedExeLerpEndLeavStop;                                  // 0x0041(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bStartLerpInEnter;                                        // 0x0042(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bLerpOnStart;                                             // 0x0043(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bNotTickLerpEnd;                                          // 0x0044(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLerpping;                                              // 0x0045(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsLerppingFadeOut;                                       // 0x0046(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0047(0x0001) MISSED OFFSET
	float                                              LerpTimeConfig;                                           // 0x0048(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FadeOutTimeConfig;                                        // 0x004C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LerpTime;                                                 // 0x0050(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              FadeOutTime;                                              // 0x0054(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              LerpCurrentTime;                                          // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LerpAlpha;                                                // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LinearLerpAlpha;                                          // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LerpRate;                                                 // 0x0064(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCurveNormal;                                          // 0x0068(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCurveFirst;                                           // 0x0069(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x006A(0x0006) MISSED OFFSET
	class UCurveFloat*                                 LerpCurve;                                                // 0x0070(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 FadeOutCurve;                                             // 0x0078(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 CurrentLerpCurve;                                         // 0x0080(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 CurrentFadeOutCurve;                                      // 0x0088(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightActionLerpNode");
		return pStaticClass;
	}


	void StopLerp(class USightScopeMgr* NodeOwner);
	bool StartLerp(class USightScopeMgr* NodeOwner, float InStartTime, bool Restart);
	void SetLerpToEnd(class USightScopeMgr* NodeOwner);
	void SetLerpRate(float InRate);
	void ResetAlpha(float InAlpha);
	bool GetStartLerpInEnter();
	bool GetNeedTickNode();
	float GetLinearLerpAlpha();
	float GetLerpTotalTime();
	float GetLerpRate();
	float GetLerpCurrentTime();
	float GetLerpAlpha();
	bool GetIsLerppingFadeOut();
	bool GetIsLeavStopLerp();
	bool GetIsIsLerpping();
	float GetFadeOutTotalTime();
};


// Class FPPBaseNode.SightConditionNode
// 0x0000 (0x0040 - 0x0040)
class USightConditionNode : public USightExecutionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightConditionNode");
		return pStaticClass;
	}

};


// Class FPPBaseNode.SightScopeMgr
// 0x0198 (0x02C0 - 0x0128)
class USightScopeMgr : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x40];                                      // 0x0128(0x0040) MISSED OFFSET
	class UUAEBlackboard*                              NodeMgrBlackboard;                                        // 0x0168(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class USightConditionNode*>                 ConditionList;                                            // 0x0170(0x0010) (ZeroConstructor)
	TArray<class USightActionNode*>                    ActionList;                                               // 0x0180(0x0010) (ZeroConstructor)
	bool                                               bIsSightExpect;                                           // 0x0190(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsSightActually;                                         // 0x0191(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bNeedDoLeave;                                             // 0x0192(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0193(0x0005) MISSED OFFSET
	uint64_t                                           UpdateFrame;                                              // 0x0198(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                ScopedRealCount;                                          // 0x01A0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x01A4(0x0004) MISSED OFFSET
	TArray<struct FSightNodeContainerContent>          NodeContainerClassList;                                   // 0x01A8(0x0010) (Edit, ZeroConstructor)
	TMap<int, int>                                     NodeContainerClassMap;                                    // 0x01B8(0x0050) (ZeroConstructor, Transient)
	class USightNodeContainer*                         CurrentNodeContainer;                                     // 0x0208(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class USightNodeContainer*>                 CurrentNodeContainerList;                                 // 0x0210(0x0010) (ZeroConstructor)
	TMap<int64_t, class USightExecutionNode*>          CommonSightNodeMap;                                       // 0x0220(0x0050) (ZeroConstructor)
	bool                                               bCanSetSightExpectInTickNode;                             // 0x0270(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsContinueScopping;                                       // 0x0271(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsTemporaryScopping;                                      // 0x0272(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x5];                                       // 0x0273(0x0005) MISSED OFFSET
	bool                                               bIsMultiContainer;                                        // 0x0278(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLoadingContainer;                                      // 0x0279(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsFadingOut;                                             // 0x027A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsFailFadingOut;                                         // 0x027B(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsTempFadingOut;                                         // 0x027C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsFadingOutLeave;                                        // 0x027D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x027E(0x0002) MISSED OFFSET
	float                                              CurrentFadeOutRemaining;                                  // 0x0280(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIgnoreTimeDilation;                                      // 0x0284(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0285(0x0003) MISSED OFFSET
	float                                              fForceFadingOutTime;                                      // 0x0288(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              fFailFadeOutRate;                                         // 0x028C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCanUseFadeout;                                           // 0x0290(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCurrentIsFirstViewScope;                                 // 0x0291(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bAlwaysTick;                                              // 0x0292(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x0293(0x0001) MISSED OFFSET
	float                                              ScopeLerpInTimeNormal;                                    // 0x0294(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ScopeLerpInTimeSpecial;                                   // 0x0298(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ScopeLerpOutTimeSpecial;                                  // 0x029C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 NormalInCurve;                                            // 0x02A0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 SpecialInCurve;                                           // 0x02A8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UCurveFloat*                                 SpecialOutCurve;                                          // 0x02B0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                FindStartTimeMaxCount;                                    // 0x02B8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              EqualErrorTolerance;                                      // 0x02BC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightScopeMgr");
		return pStaticClass;
	}


	void UpdateSightNodeToDefault();
	void UpdateSightNodeContainer(int NodeContainerID, bool InContinueScope);
	bool UpdateNodeContainer(class UClass* ContainerClass);
	void UpdateNode(float DeltaTime, bool IsBegin);
	void UninitNodeMgr();
	void SyncFrameCount();
	void SetSightExpectInTickNode(bool InValue);
	void SetScopeFadeOut(bool InFadeOut, bool InIsFail);
	void SetScope(bool IsIn);
	void SetIsTemporaryScopping(bool InTemporary);
	void SetCurrentIsFirstViewScope(bool InIsFirst);
	void SetCanUseFadeout(bool InCanUse);
	void SetAlwaysTick(bool InAlwaysTick);
	bool RemoveNodeContainerIndex(int ContainerID, struct FSightNodeCollect* NodeCollect);
	bool RemoveNodeContainer(class UClass* ContainerClass, struct FSightNodeCollect* NodeCollect);
	void OnLoadContianerDone();
	void LoadContianerDone();
	bool IsZeroScope();
	bool IsNeedDefault(int ContainerID);
	bool IsMgrValid();
	bool IsFirstScope();
	bool IsEnableFirstViewScopeNode();
	bool IsDefaultNodeContainer();
	bool IsCurSightNodeIndex(int InID);
	void InitNodeMgr();
	void InitBlackboard();
	int IDToArrayIndex(int InID);
	class UCurveFloat* GetSpecialOutCurve();
	class UCurveFloat* GetSpecialInCurve();
	int GetSightNodeContainerIndex(class UClass* ContainerClass);
	float GetScopeLerpOutTimeSpecial();
	float GetScopeLerpOutTime();
	float GetScopeLerpInTimeSpecial();
	float GetScopeLerpInTimeNormal();
	float GetScopeLerpInTime();
	class UCurveFloat* GetScopeInCurve();
	int GetScopedRealCount();
	struct FString GetOwnerName();
	class UCurveFloat* GetNormalInCurve();
	bool GetNodeCanFadingOut();
	bool GetIsTemporaryScopping();
	bool GetIsTempFadingOut();
	bool GetIsSightExpect();
	bool GetIsSightActually();
	bool GetIsScopeImmediate();
	bool GetIsNodeScopeImmediate();
	bool GetIsLerpping();
	bool GetIsFailFadingOut();
	bool GetIsFadingOutLeave();
	bool GetIsFadingOut();
	bool GetIsDoingFadingOutAction();
	bool GetIsContinueScopping();
	class UCurveFloat* GetFadeOutCurve();
	class USightActionNode* GetExistActionNodeWithClass(class UClass* InClass);
	int GetCurSightNodeIndex();
	void GetCurSightNodeIDList(TArray<int>* OutContainerList);
	bool GetCurrentIsFirstViewScope();
	float GetCurrentFailFadeOutRate();
	struct FString GetCurPawnName();
	bool GetCanUseFadeout();
	bool GetCanSetSightExpectInTickNode();
	class UUAEBlackboard* GetBlackBoard();
	bool GetAlwaysTick();
	float GetActionLerpNodeAlpha(bool InCheckIsSight, bool InLineAlpha, class UClass* InClass);
	void FindStartTimeWithAlpha(class UCurveFloat* InCurve, float InAlpha, float InDefaultTime, float* OutTime, float* OutAlpha);
	void EmptyNodeContainers(struct FSightNodeCollect* NodeCollect);
	bool DoNodeActionUpdate(float DeltaTime);
	void DoNodeActionLeave(float DeltaTime);
	bool DoNodeActionFadeOut(float DeltaTime);
	bool DoNodeActionEnter(float DeltaTime);
	void DoNodeActionCancelFadeOut(float DeltaTime);
	void ConditionEnter();
	void ConditionEnd();
	int CompareSightNodeContainer(int NodeContainerID, int CompareID);
	bool CanUseSightNodeContainer(int NodeContainerID);
	EConditionNodeResult CalculationConditionResult(bool IsBegin, float DeltaTime);
	int ArrayIndexToID(int InIndex);
	bool AddNodeContainerIndex(int ContainerID, struct FSightNodeCollect* NodeCollect);
	bool AddNodeContainer(class UClass* ContainerClass, struct FSightNodeCollect* NodeCollect);
	void AddBlackboardValue(const struct FName& ParaName, unsigned char ValueType);
};


// Class FPPBaseNode.SightBlueprintActionNode
// 0x0008 (0x0048 - 0x0040)
class USightBlueprintActionNode : public USightActionNode
{
public:
	bool                                               bEnableStartFadeNode;                                     // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableCancelFadeNode;                                    // 0x0041(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableFadeTickNode;                                      // 0x0042(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0043(0x0005) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightBlueprintActionNode");
		return pStaticClass;
	}


	bool BP_TickNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	bool BP_StartFadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	void BP_LeaveNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	bool BP_GetNeedTickNode();
	bool BP_FadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	bool BP_EnterNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	void BP_CancelFadeOutNode(class USightScopeMgr* NodeOwner, float DeltaTime);
};


// Class FPPBaseNode.SightBlueprintConditionNode
// 0x0000 (0x0040 - 0x0040)
class USightBlueprintConditionNode : public USightConditionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightBlueprintConditionNode");
		return pStaticClass;
	}


	EConditionNodeResult BP_CalculationResult(class USightScopeMgr* NodeOwner, float DeltaTime);
};


// Class FPPBaseNode.SightBlueprintLerpActionNode
// 0x0000 (0x0090 - 0x0090)
class USightBlueprintLerpActionNode : public USightActionLerpNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightBlueprintLerpActionNode");
		return pStaticClass;
	}


	bool BP_TickNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	bool BP_LerpUpdate(class USightScopeMgr* NodeOwner, float InLerpAlpha);
	bool BP_LerpStart(class USightScopeMgr* NodeOwner, float InLerpAlpha);
	void BP_LerpEnd(class USightScopeMgr* NodeOwner, float InLerpAlpha);
	void BP_LeaveNode(class USightScopeMgr* NodeOwner, float DeltaTime);
	bool BP_GetNeedTickNode();
	bool BP_EnterNode(class USightScopeMgr* NodeOwner, float DeltaTime);
};


// Class FPPBaseNode.SightNodeContainer
// 0x0028 (0x0050 - 0x0028)
class USightNodeContainer : public UObject
{
public:
	bool                                               ScopeImmediate;                                           // 0x0028(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanFirstViewScope;                                        // 0x0029(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanFadeOut;                                               // 0x002A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x002B(0x0001) MISSED OFFSET
	int                                                Priority;                                                 // 0x002C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<class UClass*>                              ConditionClassList;                                       // 0x0030(0x0010) (Edit, ZeroConstructor)
	TArray<class UClass*>                              ActionClassList;                                          // 0x0040(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class FPPBaseNode.SightNodeContainer");
		return pStaticClass;
	}

};


}

