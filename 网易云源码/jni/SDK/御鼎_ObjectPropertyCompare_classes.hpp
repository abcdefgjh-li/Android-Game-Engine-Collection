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

// Class ObjectPropertyCompare.CompareBaseNode
// 0x0018 (0x0040 - 0x0028)
class UCompareBaseNode : public UObject
{
public:
	bool                                               bIsDefaultNode;                                           // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckDefaultNode;                                        // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTick;                                              // 0x002A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x002B(0x0001) MISSED OFFSET
	int                                                NodeIndexID;                                              // 0x002C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	class UObjectPropertyCompareBase*                  OwnerCompareCom;                                          // 0x0030(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	class APlayerController*                           OwnerController;                                          // 0x0038(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareBaseNode");
		return pStaticClass;
	}


	void SetEnableTick(bool InEnable);
	class APlayerController* GetOwnerController();
	class UObjectPropertyCompareBase* GetOwnerCompareCom();
	int GetNodeIndexID();
	bool GetEnableTick();
	void BP_UnInitCompareNode();
	void BP_InitCompareNode();
};


// Class ObjectPropertyCompare.CompareBaseCondition
// 0x0008 (0x0048 - 0x0040)
class UCompareBaseCondition : public UCompareBaseNode
{
public:
	bool                                               bNeedResetCondition;                                      // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0041(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareBaseCondition");
		return pStaticClass;
	}


	void ResetCondition();
	void GetConditionInfo(struct FString* OutString);
};


// Class ObjectPropertyCompare.CompareBaseActionNode
// 0x0000 (0x0040 - 0x0040)
class UCompareBaseActionNode : public UCompareBaseNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareBaseActionNode");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.ObjectPropertyCompareBase
// 0x0050 (0x0178 - 0x0128)
class UObjectPropertyCompareBase : public UActorComponent
{
public:
	int                                                NodeBeginID;                                              // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	TArray<struct FCompareCustomConditionInstance>     CustomConditionList;                                      // 0x0130(0x0010) (Edit, ZeroConstructor)
	TArray<struct FCompareNodeContarinerEx>            CompareContainerExList;                                   // 0x0140(0x0010) (Edit, ZeroConstructor)
	TArray<class UCompareBaseCondition*>               DefaultConditionInstanceList;                             // 0x0150(0x0010) (Edit, ExportObject, ZeroConstructor)
	TArray<class UCompareBaseActionNode*>              DefaultActionInstanceList;                                // 0x0160(0x0010) (Edit, ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0170(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.ObjectPropertyCompareBase");
		return pStaticClass;
	}


	void ReportCompareResult(int NodeID, const struct FString& InType, const struct FString& DetailStr, bool InReportToBugly);
	class UCompareBaseCondition* GetDefaultConditionCompareNode(class UClass* InClass);
	class UCompareBaseActionNode* GetDefaultActionCompareNode(class UClass* InClass);
	int CreateNodeID();
};


// Class ObjectPropertyCompare.CompareAndOrCondition
// 0x0030 (0x0078 - 0x0048)
class UCompareAndOrCondition : public UCompareBaseCondition
{
public:
	TArray<struct FCompareConditionInstance>           ConditionInstanceList;                                    // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FCompareAndOrConditionParam>         ParamList;                                                // 0x0058(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        ParamIndexList;                                           // 0x0068(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareAndOrCondition");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareBlueprintActionNode
// 0x0000 (0x0040 - 0x0040)
class UCompareBlueprintActionNode : public UCompareBaseActionNode
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareBlueprintActionNode");
		return pStaticClass;
	}


	int Event_SaveNodeParam(class UCompareBaseNode* InNode);
	void Event_ResetParamList();
	bool Event_PickNodeParam(int InParamIndex);
	void Event_ModifyNodeParam(int InParamIndex);
	bool Event_IsActionComplated();
	void Event_DoAction(TArray<struct FCompareConditionInstance>* InConditionList);
};


// Class ObjectPropertyCompare.CompareBlueprintCondition
// 0x0000 (0x0048 - 0x0048)
class UCompareBlueprintCondition : public UCompareBaseCondition
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareBlueprintCondition");
		return pStaticClass;
	}


	void ResetCondition();
	void GetConditionInfo(struct FString* OutString);
	int Event_SaveNodeParam(class UCompareBaseNode* InNode);
	void Event_ResetParamList();
	void Event_ResetCondition();
	bool Event_PickNodeParam(int InParamIndex);
	void Event_ModifyNodeParam(int InParamIndex);
	void Event_GetConditionInfo(struct FString* OutString);
	ECompareConditionResult Event_CalculateConditionResult(float InDeltaTime);
};


// Class ObjectPropertyCompare.CompareCollectTimeCondition
// 0x0030 (0x0078 - 0x0048)
class UCompareCollectTimeCondition : public UCompareBaseCondition
{
public:
	EPlayDataReporterSwitchType                        SwitchType;                                               // 0x0048(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	struct FCompareActionInstance                      ActionInstance;                                           // 0x0050(0x0010) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0060(0x0008) MISSED OFFSET
	TArray<struct FCompareCollectTimeConditionParam>   ParamList;                                                // 0x0068(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareCollectTimeCondition");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareCounterCondition
// 0x0018 (0x0060 - 0x0048)
class UCompareCounterCondition : public UCompareBaseCondition
{
public:
	int                                                CurrentCount;                                             // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	TArray<struct FCompareCounterConditionParam>       ParamList;                                                // 0x0050(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareCounterCondition");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareCustomCondition
// 0x0020 (0x0068 - 0x0048)
class UCompareCustomCondition : public UCompareBaseCondition
{
public:
	TArray<struct FCompareConditionInstance>           ConditionInstanceList;                                    // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FCompareActionInstance>              ActionInstanceList;                                       // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareCustomCondition");
		return pStaticClass;
	}


	int GetActionCount();
	void Event_GetConditionInfo(struct FString* OutString);
	ECompareConditionResult CalculateConditionResult(float InDeltaTime);
};


// Class ObjectPropertyCompare.CompareEmptyActionNode
// 0x0018 (0x0058 - 0x0040)
class UCompareEmptyActionNode : public UCompareBaseActionNode
{
public:
	EPlayDataReporterSwitchType                        SwitchType;                                               // 0x0040(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	TArray<EPlayDataReporterSwitchType>                ParamList;                                                // 0x0048(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareEmptyActionNode");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareNotCondition
// 0x0030 (0x0078 - 0x0048)
class UCompareNotCondition : public UCompareBaseCondition
{
public:
	struct FCompareConditionInstance                   ConditionInstance;                                        // 0x0048(0x0010) (Edit, BlueprintVisible)
	TArray<struct FCompareNotConditionParam>           ParamList;                                                // 0x0058(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<int>                                        ParamIndexList;                                           // 0x0068(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareNotCondition");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareReportActionNode
// 0x0028 (0x0068 - 0x0040)
class UCompareReportActionNode : public UCompareBaseActionNode
{
public:
	bool                                               bDoActionComplated;                                       // 0x0040(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bReportToBugly;                                           // 0x0041(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsComplated;                                             // 0x0042(0x0001) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0043(0x0005) MISSED OFFSET
	struct FString                                     ReportType;                                               // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FCompareReportActionParam>           ParamList;                                                // 0x0058(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareReportActionNode");
		return pStaticClass;
	}

};


// Class ObjectPropertyCompare.CompareTimerCondition
// 0x0020 (0x0068 - 0x0048)
class UCompareTimerCondition : public UCompareBaseCondition
{
public:
	float                                              CurrentTime;                                              // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
	struct FVector2D                                   DelayTimeRange;                                           // 0x004C(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	TArray<struct FCompareTimerConditionParam>         ParamList;                                                // 0x0058(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class ObjectPropertyCompare.CompareTimerCondition");
		return pStaticClass;
	}

};


}

