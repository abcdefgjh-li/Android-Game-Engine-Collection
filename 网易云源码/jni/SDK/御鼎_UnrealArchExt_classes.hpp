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

// Class UnrealArchExt.UAEUserWidget
// 0x0558 (0x0808 - 0x02B0)
class UUAEUserWidget : public UUserWidget
{
public:
	struct FScriptMulticastDelegate                    NotifyDestroyModel;                                       // 0x02B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UFrontendHUD*                                OwningFrontendHUD;                                        // 0x02C0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class UUAEUserWidget*>                      PopCallbackChildren;                                      // 0x02C8(0x0010) (ExportObject, ZeroConstructor, Transient)
	TArray<class UUAEUserWidget*>                      DestroyCallbackChildren;                                  // 0x02D8(0x0010) (ExportObject, ZeroConstructor, Transient)
	class ULogicManagerBase*                           OwningLogicManager;                                       // 0x02E8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UUAEWidgetContainer*                         OwningWidgetContainer;                                    // 0x02F0(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	class UUAEUserWidget*                              ParentWidget;                                             // 0x02F8(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0xA8];                                      // 0x0300(0x00A8) MISSED OFFSET
	TArray<class UProperty*>                           Params;                                                   // 0x03A8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x03B8(0x0010) MISSED OFFSET
	struct FName                                       IndexName;                                                // 0x03C8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUserWidgetState                            DefaultUserWidgetState;                                   // 0x03D0(0x0028) (Edit)
	bool                                               ForceDynamicInit;                                         // 0x03F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x03F9(0x0003) MISSED OFFSET
	int                                                PCWidgetIndex;                                            // 0x03FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    UAEWidgetVisibilityChanged;                               // 0x0400(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UAEWidgetDestructDelegate;                                // 0x0410(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bBlockInputOnShow;                                        // 0x0420(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0421(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData04[0x50];                                      // 0x0421(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.UAEUserWidget.InputWhiteListWhenBlocked
	TArray<struct FPCWidgetConfig>                     PCWidgetConfigs;                                          // 0x0478(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUAEUserWidgetActionInfo>            ActionInfos;                                              // 0x0488(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUAEUserWidgetAxisInfo>              AxisInfos;                                                // 0x0498(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UWidget*>                             MountedHintUIs;                                           // 0x04A8(0x0010) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor)
	float                                              LuaMessengerFloat;                                        // 0x04B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x14];                                      // 0x04BC(0x0014) MISSED OFFSET
	struct FUserWidgetState                            CurrentUserWidgetState;                                   // 0x04D0(0x0028) (BlueprintVisible)
	bool                                               bLimitTickRate;                                           // 0x04F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x04F9(0x0003) MISSED OFFSET
	float                                              TickRate;                                                 // 0x04FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, Config, IsPlainOldData)
	bool                                               bReceiveOnClickedEvent;                                   // 0x0500(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bReceiveOnRightClickedEvent;                              // 0x0501(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bReceiveOnDoubleClickedEvent;                             // 0x0502(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAutoSetScreenPosOnMouseEnter;                            // 0x0503(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bConsiderPawnStateChange;                                 // 0x0504(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               needCache;                                                // 0x0505(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xA];                                       // 0x0506(0x000A) MISSED OFFSET
	struct FVector2D                                   ScreenPos;                                                // 0x0510(0x0008) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FVector2D                                   LastMouseEventScreenPos;                                  // 0x0518(0x0008) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FScriptDelegate                             OnMouseButtonDownHandler;                                 // 0x0520(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnMouseButtonUpHandler;                                   // 0x0530(0x0010) (ZeroConstructor, InstancedReference)
	struct FString                                     WidgetTlogName;                                           // 0x0540(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bEnableDestroyStrategy;                                   // 0x0550(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bApplyDestroyStrategyLowDeviceOnly;                       // 0x0551(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x2];                                       // 0x0552(0x0002) MISSED OFFSET
	float                                              CheckDestroyTime;                                         // 0x0554(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedDestroyWhenDestruct;                                 // 0x0558(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedsShowMouseCursor;                                    // 0x0559(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x2];                                       // 0x055A(0x0002) MISSED OFFSET
	int                                                PCCustomMouseEventLayer;                                  // 0x055C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FScriptDelegate                             PCCustom_OnMouseButtonDownEvent;                          // 0x0560(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnMouseButtonUpEvent;                            // 0x0570(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnTouchStartedEvent;                             // 0x0580(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnTouchMovedEvent;                               // 0x0590(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnTouchEndedEvent;                               // 0x05A0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnMouseEnterEvent;                               // 0x05B0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnMouseLeaveEvent;                               // 0x05C0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnDragEnterEvent;                                // 0x05D0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnDragLeaveEvent;                                // 0x05E0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             PCCustom_OnDropEvent;                                     // 0x05F0(0x0010) (Edit, ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData10[0x50];                                      // 0x0600(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.UAEUserWidget.IgnoreKeys_PCCustom_OnTouchStarted
	bool                                               bUseCustomDPIScaleCurve;                                  // 0x0650(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x0651(0x0003) MISSED OFFSET
	int                                                FixedCustomDPICurveIndex;                                 // 0x0654(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bApplyCustomDPIScaleCurve;                                // 0x0658(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0659(0x0003) MISSED OFFSET
	int                                                LastFixedDPICurveIndex;                                   // 0x065C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IsMobileTipsUI : 1;                                       // 0x0660(0x0001) (Edit)
	unsigned char                                      UnknownData13[0x18];                                      // 0x0661(0x0018) MISSED OFFSET
	EUserWidgetFadingStatus                            FadingStatus;                                             // 0x0679(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x2];                                       // 0x067A(0x0002) MISSED OFFSET
	float                                              CurrentOpacity;                                           // 0x067C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FadingInTime;                                             // 0x0680(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              FadingOutTime;                                            // 0x0684(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bNoFadeIn;                                                // 0x0688(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bNoFadeOut;                                               // 0x0689(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bShouldCollapse;                                          // 0x068A(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData15[0x1];                                       // 0x068B(0x0001) MISSED OFFSET
	int                                                StandWidth;                                               // 0x068C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                StandHeight;                                              // 0x0690(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bReceiveOnTouchBeganEvent;                                // 0x0694(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bReceiveOnTouchEndedEvent;                                // 0x0695(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData16[0x1];                                       // 0x0696(0x0001) MISSED OFFSET
	bool                                               bLogicVis;                                                // 0x0697(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bPawnStateVis;                                            // 0x0698(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData17[0x3];                                       // 0x0699(0x0003) MISSED OFFSET
	int                                                ChildSkinMatchingKey;                                     // 0x069C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	class UClass*                                      DefaultSkin;                                              // 0x06A0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bFlushLoadSkin;                                           // 0x06A8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bHideBeforeLoadSkin;                                      // 0x06A9(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData18[0x6];                                       // 0x06AA(0x0006) MISSED OFFSET
	unsigned char                                      UnknownData19[0x50];                                      // 0x06AA(0x0050) UNKNOWN PROPERTY: MapProperty UnrealArchExt.UAEUserWidget.ModeSkinConfig
	unsigned char                                      UnknownData20[0x50];                                      // 0x0700(0x0050) UNKNOWN PROPERTY: MapProperty UnrealArchExt.UAEUserWidget.ModeUISkinConfig
	unsigned char                                      UnknownData21[0x50];                                      // 0x0750(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.UAEUserWidget.ForceSkipRevertSkins
	struct FScriptMulticastDelegate                    OnApplyWidgetSkinFinished;                                // 0x07A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnRevertWidgetSkinFinished;                               // 0x07B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData22[0x10];                                      // 0x07C0(0x0010) MISSED OFFSET
	TArray<class UUserWidgetSkin*>                     ActiveSkins;                                              // 0x07D0(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData23[0x20];                                      // 0x07E0(0x0020) MISSED OFFSET
	TWeakObjectPtr<class UObject>                      AssociatedDataObject;                                     // 0x0800(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEUserWidget");
		return pStaticClass;
	}


	bool Visible();
	void UnRegistTouchEvent();
	void UnRegistFromGameFrontendHUD();
	void UnRegisterIngameEvents();
	void UnInitCustomWidget();
	void SynchronizeBlueprintProperties();
	void Show();
	void SetParentWidgetRecursive(class UUAEUserWidget* InParentWidget);
	void SetParentWidget(class UUAEUserWidget* InParentWidget);
	void SetLogicVis(bool bVis);
	void SetAssociatedObject(class UObject* AssociatedObj);
	void SetAdapation(float Left, float Top, float Right, float Bottom);
	void RevertSkinDataByStringPath(const struct FString& Path);
	void RevertSkinDataByPath();
	bool RevertRevertableSkinData();
	void RespawnInitWidget();
	void RemoveAllHintUIs();
	static void RemoveAdaptation(int Type, class UWidget* Widget);
	void RegistTouchEvent();
	void RegistToGameFrontendHUD();
	void RegisterOnParentPop();
	void RegisterOnParentDestroy();
	void Register(class ULogicManagerBase* LogicManager, bool bAddToViewport);
	static void RecordAdaptation(int Type, class UWidget* Widget);
	void ReceiveShow();
	void ReceivePreDestroy();
	void ReceiveHide();
	void ReceivedNetObjEvent(const struct FString& NetObj);
	void ReceivedInitWidget();
	void PreDestroy();
	void PreCreate();
	void PostLocalMainCharInitialized(class APlayerController* InPlayerController);
	void PostInitWidget();
	void OnViewportTouchEnded(int touchIndex, const struct FVector2D& touchLocation);
	void OnViewportTouchBegan(int touchIndex, const struct FVector2D& touchLocation);
	void OnSetAssociatedObject();
	void OnRightClicked(const struct FVector2D& TempScreenPos);
	void OnGetGameModeID(int ModeID);
	void OnFastFarwardReady(class UWorld* World);
	void OnFadeOutFinished();
	void OnFadeInFinished();
	void OnDoubleClicked(const struct FVector2D& TempScreenPos);
	void OnClicked(const struct FVector2D& TempScreenPos);
	void OnApplyWidgetLayout(class UUAEUserWidget* SourceWidget);
	void OnApplyDestroyStrategy();
	void NativeOnParentPop();
	void NativeOnParentDestroy();
	static void InvalidateAllWidgets();
	void InitWidget(bool Recursive, bool DynamicCreation, bool TopWidget);
	void InitCustomWidgetBP(class AActor* OwnerActor, class UWidgetComponent* WidgetComponent);
	void InitCustomWidget(class AActor* OwnerActor, class UWidgetComponent* WidgetComponent);
	void Hide();
	void HandleUIMessageBattle(const struct FString& UIMessage);
	void HandleUIMessage(const struct FString& UIMessage);
	TArray<struct FString> GetWidgetSkinModeUIList();
	int GetWidgetSkinModeID();
	class UWidget* GetWidgetsByName(const struct FString& WidgetName, const struct FString& OuterName, bool bUseContains, bool bUseStartWith);
	struct FString GetWidgetOutlineName();
	static TMap<struct FName, int> GetUsrWidgetOpenFrequency();
	struct FMargin GetUIAdaptation();
	class UUAEUserWidget* GetSkinParentWidget();
	class UUserWidgetSkin* GetRevertableSkin();
	bool GetPawnStateVis();
	class UUAEUserWidget* GetParentWidget();
	class ULogicManagerBase* GetOwningLogicManager();
	class UFrontendHUD* GetOwningFrontendHUD();
	struct FName GetOwnerModuleName();
	bool GetLogicVis();
	class UMaterialInstanceDynamic* GetImgDynamicMaterial(class UImage* ImageMat);
	int GetCustomDPIScaleIndex();
	class UUAEWidgetContainer* GetContainer();
	class UUserWidget* GetChildWidgetByEqualPolitics(const struct FString& ChildName, EUserWidgetNameEqualPolitics EqualPolitics, int RecursiveDepth);
	class UUserWidget* GetChildWidget(const struct FString& WName);
	class UObject* GetAssociatedObject();
	struct FCustomWidget GetAllWidgetsByName(const struct FString& WidgetName, const struct FString& OuterName, bool bUseContains, bool bUseStartWith);
	void GetAllWidgets(bool Recursive, TArray<class UWidget*>* widgets);
	TArray<class UWidget*> GetAllHintUIs();
	static void GetAdaptationWidgets(int Type);
	TArray<class UUserWidgetSkin*> GetActiveSkins();
	void CustomTickWidget(float InDeltaTime);
	bool ContainsSkinClass(class UClass* InSkinClass);
	bool ContainsSkin(class UUserWidgetSkin* InSkin);
	static void ClearUsrWidgetOpenFrequency();
	void ClearFunctionCacheByMsgName(const struct FString& InUIMsg);
	void ClearFunctionCache();
	void ClearAllPCCustomMouseEvent();
	static void ClearAdaptation();
	bool CanCreateHintUI();
	void BP_DestroyWidget();
	void BindCustomUserEvent(class AActor* OwnerActor, class UWidgetComponent* WidgetComponent);
	void ApplyUnRevertableSkinData();
	void ApplySkinDataByStringPath(const struct FString& Path);
	void ApplySkinDataByPath();
	void ApplyDefaultSkinData();
	void AddUIFunctionToParent(const struct FString& UIMessage, class UWidget* Child);
	void AddHintUI(class UWidget* HintUI);
	void AddAllUIFunctionToParent(class UWidget* Child);
};


// Class UnrealArchExt.TableTraver
// 0x0000 (0x0028 - 0x0028)
class UTableTraver : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.TableTraver");
		return pStaticClass;
	}

};


// Class UnrealArchExt.UAESkillSubAction
// 0x0000 (0x0028 - 0x0028)
class UUAESkillSubAction : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAESkillSubAction");
		return pStaticClass;
	}


	void UpdateSubAction(float DeltaSeconds);
	void UndoSubAction(class AActor* OwnerPawn);
	bool DoSubAction(class AActor* OwnerPawn);
};


// Class UnrealArchExt.BackendUtils
// 0x0008 (0x0030 - 0x0028)
class UBackendUtils : public UObject
{
public:
	class UBackendHUD*                                 OwningBackendHUD;                                         // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.BackendUtils");
		return pStaticClass;
	}

};


// Class UnrealArchExt.BackendHUD
// 0x0038 (0x0060 - 0x0028)
class UBackendHUD : public UObject
{
public:
	class UEngine*                                     Engine;                                                   // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     BackendUtilsClassName;                                    // 0x0030(0x0010) (ZeroConstructor, Config)
	class UBackendUtils*                               Utils;                                                    // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UFrontendHUD*>                        FrontendHUDList;                                          // 0x0048(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.BackendHUD");
		return pStaticClass;
	}


	class UFrontendHUD* GetFrontendHUD(int FrontendHUDIndex);
};


// Class UnrealArchExt.FrontendHUDExtension
// 0x0000 (0x0028 - 0x0028)
class UFrontendHUDExtension : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.FrontendHUDExtension");
		return pStaticClass;
	}

};


// Class UnrealArchExt.LogicManagerBase
// 0x0238 (0x0260 - 0x0028)
class ULogicManagerBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	class UFrontendHUD*                                OwningFrontendHUD;                                        // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bPersistentUI;                                            // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDynamicWidget;                                           // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bUIMsg;                                                   // 0x0042(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x0043(0x0001) MISSED OFFSET
	bool                                               bKeepDynamicWidget;                                       // 0x0044(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSaveAfterOverflow;                                       // 0x0045(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x0046(0x0002) MISSED OFFSET
	int                                                iUIControlState;                                          // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DefaultSceneCameraIndex;                                  // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SceneCameraBlendTime;                                     // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DefaultSceneInfoIdx;                                      // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x10];                                      // 0x0058(0x0010) MISSED OFFSET
	TArray<struct FName>                               GameStatusList;                                           // 0x0068(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData04[0x80];                                      // 0x0078(0x0080) MISSED OFFSET
	TArray<class UClass*>                              WidgetUClassList;                                         // 0x00F8(0x0010) (ZeroConstructor)
	TMap<struct FString, class UClass*>                ReplaceUClassList;                                        // 0x0108(0x0050) (ZeroConstructor)
	TArray<class UUAEUserWidget*>                      WidgetList;                                               // 0x0158(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData05[0x50];                                      // 0x0168(0x0050) MISSED OFFSET
	TMap<struct FName, struct FWidgetsMapList>         WidgetsMap;                                               // 0x01B8(0x0050) (ZeroConstructor)
	TMap<struct FString, class UUAEUserWidget*>        SingleWidgetMap;                                          // 0x0208(0x0050) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0258(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.LogicManagerBase");
		return pStaticClass;
	}


	void UnloadOneWidget(class UUAEUserWidget* UserWidget);
	void SetEnableRemoveDynamicWidgets(bool bEnable);
	bool IsEnableRemoveDynamicWidgets();
	int GetSceneCameraBlendTime();
	class UFrontendHUD* GetOwningFrontendHUD();
	int GetDefaultSceneCamera();
	void DispatchUIMessage(const struct FString& UIMessage, class UObject* Source, class UUAEUserWidget* Target);
	void ClearUIMessageCache(const struct FString& UIMessage, class UObject* Source, class UUAEUserWidget* Target);
};


// Class UnrealArchExt.FrontendHUD
// 0x01F8 (0x0220 - 0x0028)
class UFrontendHUD : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	class UGameInstance*                               GameInstance;                                             // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
	struct FString                                     FrontendUtilsClassName;                                   // 0x0050(0x0010) (ZeroConstructor, Config)
	class UFrontendUtils*                              Utils;                                                    // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class ULogicManagerBase*>                   LogicManagerList;                                         // 0x0068(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class ULogicManagerBase>> LogicManagerMap;                                          // 0x0078(0x0050) (ZeroConstructor)
	int                                                UnusedWidgetMinCount;                                     // 0x00C8(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                UnusedWidgetMaxCount;                                     // 0x00CC(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                UnusedWidgetKeepTime;                                     // 0x00D0(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                PopedUIDataStackMaxCount;                                 // 0x00D4(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x18];                                      // 0x00D8(0x0018) MISSED OFFSET
	int                                                IsSameStatusDestroyUIPendingLobby;                        // 0x00F0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00F4(0x0004) MISSED OFFSET
	struct FName                                       CurrentGameStatus;                                        // 0x00F8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       PendingGameStatus;                                        // 0x0100(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       FromGameStatus;                                           // 0x0108(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0110(0x0008) MISSED OFFSET
	struct FString                                     LatestGameStatusURL;                                      // 0x0118(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData05[0x50];                                      // 0x0128(0x0050) MISSED OFFSET
	unsigned char                                      UnknownData06[0x50];                                      // 0x0128(0x0050) UNKNOWN PROPERTY: SetProperty UnrealArchExt.FrontendHUD.LoadedUIStyleNameSet
	class UWorld*                                      CurrentGameStatusWorld;                                   // 0x01C8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UFrontendHUDExtension*                       Extension;                                                // 0x01D0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    GetGameModeIDOnGameStateCreated;                          // 0x01D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BattleAvatarStageActionUIMsgDelegate;                     // 0x01E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData07[0x18];                                      // 0x01F8(0x0018) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPlayerControllerBeginPlayClient;                        // 0x0210(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.FrontendHUD");
		return pStaticClass;
	}


	void UninstallExtension();
	void SwitchGameStatus(const struct FName& GameStatus, const struct FString& Options);
	void SetupLogicManagerByName(const struct FString& managerName);
	void ReuseUnusedWidget(const struct FString& InManagerName);
	void OnWidgetAnimationFinished(const struct FString& AnimName);
	void OnPreLoadMap(const struct FString& MapName);
	void OnPostLoadMapWithWorld(class UWorld* World);
	void OnLoadMapWorldCleanup(const struct FString& MapName);
	void OnGameViewportClientCreated();
	void OnClientGameModeStartPlay(const struct FString& GameModeName);
	class UWorld* GetWorld();
	class UFrontendUtils* GetUtils();
	class APlayerController* GetPlayerController();
	TArray<class ULogicManagerBase*> GetLogicManagerList();
	class ULogicManagerBase* GetLogicManagerByName(const struct FName& LogicManagerTagName);
	class ULogicManagerBase* GetLogicManager(int LogicManagerIndex);
	class APlayerController* GetIngameWorldFirstPlayerController(class UObject* WorldContext);
	class UGameViewportClient* GetGameViewportClient();
	class AGameMode* GetGameMode();
	class UGameInstance* GetGameInstance();
	class UFrontendHUDExtension* GetExtension();
	class UFrontendHUDExtension* ExtendHUD(class UClass* InClass);
	void ClearLogicManagerByName(const struct FString& managerName);
	void BroadcastUIOperationType(EFUIOperationType OperationType, const struct FName& UIName, const struct FString& BlueprintPathName, class UUAEUserWidget* UIWidget);
	void BroadcastMsgWithTarget(const struct FString& strMsg, const struct FString& module, const struct FName& TargetName);
	void BroadCastMSG(const struct FString& strMsg, const struct FString& module);
	void BroadcastBackwardUIListHide(TArray<struct FName> BackwardUINameList);
	void AddUnusedWidget(const struct FString& InManagerName);
};


// Class UnrealArchExt.FrontendUtils
// 0x0388 (0x03B0 - 0x0028)
class UFrontendUtils : public UObject
{
public:
	class UFrontendHUD*                                OwningFrontendHUD;                                        // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0030(0x0018) MISSED OFFSET
	struct FName                                       CurrentSceneCameraName;                                   // 0x0048(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TArray<class ACameraActor*>                        SceneCameraList;                                          // 0x0050(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class ACameraActor>> SceneCameraMap;                                           // 0x0060(0x0050) (ZeroConstructor)
	TArray<class ADirectionalLight*>                   SceneDirectionalLightList;                                // 0x00B0(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class ADirectionalLight>> SceneDirectionalLightMap;                                 // 0x00C0(0x0050) (ZeroConstructor)
	TArray<class APointLight*>                         ScenePointLightList;                                      // 0x0110(0x0010) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class APointLight>> ScenePointLightMap;                                       // 0x0120(0x0050) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class ASkyLight>> SceneSkyLightMap;                                         // 0x0170(0x0050) (ZeroConstructor)
	TMap<struct FName, TWeakObjectPtr<class AActor>>   SceneMatChangeableMeshMap;                                // 0x01C0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x68];                                      // 0x0210(0x0068) MISSED OFFSET
	struct FString                                     GlobalUIEventDispatcherClassName;                         // 0x0278(0x0010) (ZeroConstructor, Config)
	class UClass*                                      GlobalUIEventDispatcherClass;                             // 0x0288(0x0008) (ZeroConstructor, IsPlainOldData)
	class UObject*                                     GlobalUIEventDispatcher;                                  // 0x0290(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     GlobalUIContainerClassName;                               // 0x0298(0x0010) (ZeroConstructor, Config)
	TArray<struct FName>                               GlobalUIContainerNames;                                   // 0x02A8(0x0010) (ZeroConstructor, Config)
	TMap<struct FName, class UUAEWidgetContainer*>     GlobalUIContainers;                                       // 0x02B8(0x0050) (ExportObject, ZeroConstructor)
	TArray<class UUAEWidgetContainer*>                 GlobalPushUIContainers;                                   // 0x0308(0x0010) (ExportObject, ZeroConstructor)
	TMap<struct FName, class UUAEWidgetContainer*>     GlobalPushUIRelations;                                    // 0x0318(0x0050) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData02[0x48];                                      // 0x0368(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.FrontendUtils");
		return pStaticClass;
	}


	void UnRegisterSceneCamera(const struct FName& SceneCameraName, class ACameraActor* SceneCamera);
	void SwitchSceneCameraToTransform(const struct FTransform& targetTrans, TEnumAsByte<ECameraProjectionMode> ProjectionMode, float FOV, float BlendTime, bool bForce, bool bSameCameraGroup);
	void SwitchSceneCamera(const struct FName& SceneCameraName, float BlendTime, bool bForce);
	void SetSceneSkyLightProperty(const struct FName& sceneLightName, const struct FTransform& targetTrans, float Intensity, const struct FLinearColor& Color);
	void SetScenePointLightProperty(const struct FName& sceneLightName, const struct FTransform& targetTrans, float Intensity, const struct FLinearColor& Color, int inverseSquareFalloff, float Radius);
	void SetSceneDirectionalLightProperty(const struct FName& sceneLightName, const struct FTransform& targetTrans, float Intensity, const struct FLinearColor& Color, const struct FLightingChannels& Channel);
	void RegisterSceneSkyLight(const struct FName& sceneLightName, class ASkyLight* Light);
	void RegisterScenePointLight(const struct FName& sceneLightName, class APointLight* Light);
	void RegisterSceneMatChangeableMesh(const struct FName& MeshName, class AActor* Mesh);
	void RegisterSceneDirectionalLight(const struct FName& sceneLightName, class ADirectionalLight* Light);
	void RegisterSceneCamera(const struct FName& SceneCameraName, class ACameraActor* SceneCamera);
	void PopAllPushedUI();
	void PopAllExcept(const struct FName& managerName);
	void OnAllSceneCamerasRegistered();
	bool IsSameCamera(const struct FTransform& targetTrans, TEnumAsByte<ECameraProjectionMode> ProjectionMode, float FOV);
	bool IsPushedPanel(const struct FName& managerName);
	bool IsPopping();
	void HideAllOtherPanelExceptOwnThisWidget(class UWidget* Widget, bool Hide);
	bool GlobalUIEventDispatcher_GetDelegateIsBound(const struct FString& DelegateNum);
	struct FString GetUIStackTopSrcTag();
	struct FString GetUIStackTopDstTag();
	struct FString GetUIStackTop();
	class AActor* GetSceneMatChangeableMeshByIdx(const struct FName& MeshName);
	int GetPushedUICount();
	class UFrontendHUD* GetOwningFrontendHUD();
	class UObject* GetGlobalUIEventDispatcher();
	class UUAEWidgetContainer* GetGlobalUIContainer(const struct FName& ContainerName);
	class ACameraActor* GetCurrentSceneCamera();
	void ClearLobbyAsset();
};


// Class UnrealArchExt.UAEDataTable
// 0x0300 (0x0380 - 0x0080)
class UUAEDataTable : public UDataTable
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0080(0x0010) MISSED OFFSET
	TMap<struct FName, class UProperty*>               nameToProperty;                                           // 0x0090(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x60];                                      // 0x00E0(0x0060) MISSED OFFSET
	bool                                               UsedLazyLoadTable;                                        // 0x0140(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6F];                                      // 0x0141(0x006F) MISSED OFFSET
	TMap<struct FString, TWeakObjectPtr<class UProperty>> DataTableNameProperty;                                    // 0x01B0(0x0050) (ZeroConstructor, Transient)
	class UDataTable*                                  UpdateTable;                                              // 0x0200(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               UsedCompressedRowData;                                    // 0x0208(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x177];                                     // 0x0209(0x0177) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEDataTable");
		return pStaticClass;
	}

};


// Class UnrealArchExt.UAEGMUI
// 0x0010 (0x0818 - 0x0808)
class UUAEGMUI : public UUAEUserWidget
{
public:
	TArray<struct FGMCommand>                          GMCommandList;                                            // 0x0808(0x0010) (Edit, BlueprintVisible, ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEGMUI");
		return pStaticClass;
	}

};


// Class UnrealArchExt.UAEWidgetContainer
// 0x0010 (0x0818 - 0x0808)
class UUAEWidgetContainer : public UUAEUserWidget
{
public:
	TArray<class UUAEUserWidget*>                      WidgetList;                                               // 0x0808(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEWidgetContainer");
		return pStaticClass;
	}


	void RemoveWidgetInternal(class UUAEUserWidget* Widget);
	void RemoveWidget(class UUAEUserWidget* Widget);
	void AddWidgetInternal(class UUAEUserWidget* Widget);
	void AddWidget(class UUAEUserWidget* Widget);
};


// Class UnrealArchExt.UAEWidgetSkinProxy
// 0x0000 (0x0050 - 0x0050)
class UUAEWidgetSkinProxy : public UWidgetSkinProxy
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEWidgetSkinProxy");
		return pStaticClass;
	}


	void RevertSkin();
	bool RevertRevertableSkin();
	class UUserWidgetSkin* GetRevertableSkin();
	TArray<class UUserWidgetSkin*> GetActiveSkins();
	bool ContainsSkin(class UUserWidgetSkin* InSkin);
	void ApplySkin(bool bAsyncLoad);
};


// Class UnrealArchExt.UAEWidgetSkinStyle
// 0x0050 (0x0080 - 0x0030)
class UUAEWidgetSkinStyle : public UDataAsset
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty UnrealArchExt.UAEWidgetSkinStyle.SkinInfoMap

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.UAEWidgetSkinStyle");
		return pStaticClass;
	}

};


// Class UnrealArchExt.WidgetSkinStyleManager
// 0x0050 (0x0078 - 0x0028)
class UWidgetSkinStyleManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) UNKNOWN PROPERTY: MapProperty UnrealArchExt.WidgetSkinStyleManager.CurrUseSkinInfoMap

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UnrealArchExt.WidgetSkinStyleManager");
		return pStaticClass;
	}


	void ApplySkinStyle(bool bApply, class UUAEWidgetSkinStyle* TypePosSkinStyle, const struct FString& ModeStyleSkin, class UUAEWidgetSkinStyle* DefaultSkinStyle, bool IsGlobalOB, class UObject* Context);
};


}

