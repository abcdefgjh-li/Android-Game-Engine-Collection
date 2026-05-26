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

// Class BattleUIFrame.BattleUIModule
// 0x0058 (0x0080 - 0x0028)
class UBattleUIModule : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	TArray<class UBattleUIModule*>                     SubModules;                                               // 0x0038(0x0010) (ZeroConstructor)
	TArray<struct FName>                               UIs;                                                      // 0x0048(0x0010) (ZeroConstructor)
	TArray<struct FName>                               ModuleUIList;                                             // 0x0058(0x0010) (ZeroConstructor)
	class UBattleHUD*                                  BTHUD;                                                    // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBattleUIPresenter*                          Presenter;                                                // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0078(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BattleUIFrame.BattleUIModule");
		return pStaticClass;
	}


	void UnloadOneUI(const struct FName& Name);
	void ShowUIWithCallback(const struct FName& Name, const struct FScriptDelegate& CallBack);
	void ShowUI(const struct FName& Name);
	void SetTickEnabled(bool Setting);
	void ReInitialize();
	void ReceiveTick(float Delta);
	void ReceivePreUnload();
	void ReceivePostLoad();
	void ReceivePostInitialize();
	void PreLoadUI(const struct FName& Name);
	bool IsUIShown(const struct FName& Name);
	void HideUIAfterPlayerDeadOrBattleResult();
	void HideUI(const struct FName& Name);
	class UUAEUserWidget* FindUI(const struct FName& Name);
};


// Class BattleUIFrame.BattleHUD
// 0x0068 (0x0090 - 0x0028)
class UBattleHUD : public UFrontendHUDExtension
{
public:
	TMap<struct FString, class UBattleUIModule*>       Modules;                                                  // 0x0028(0x0050) (ZeroConstructor)
	class UBattleUIPresenter*                          UIPresenter;                                              // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0080(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BattleUIFrame.BattleHUD");
		return pStaticClass;
	}


	void UnloadModule(const struct FString& Name);
	void TryLoadPrefab();
	class UBattleUIModule* LoadModule(const struct FString& Name);
	void HideUIAfterPlayerDeadOrBattleResult();
	class UBattleUIPresenter* GetPresenter();
	class UBattleUIModule* GetModule(const struct FString& Name);
	static class UBattleHUD* GetBattleHUD(class UObject* WorldContextObj);
};


// Class BattleUIFrame.BattleUIPresenter
// 0x01E8 (0x0210 - 0x0028)
class UBattleUIPresenter : public UObject
{
public:
	struct FScriptMulticastDelegate                    UICreatedDelegate;                                        // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UIMountedDelegate;                                        // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UGameInstance*                               GameInstance;                                             // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<struct FName, struct FBUIMeta>                GUIs;                                                     // 0x0050(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FBackwardUIMeta>         BackwardGUIs;                                             // 0x00A0(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FDynamicCanvasMountData> DynamicMountConfig;                                       // 0x00F0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x70];                                      // 0x0140(0x0070) MISSED OFFSET
	TArray<struct FBUIMeta>                            PendingMountQueue;                                        // 0x01B0(0x0010) (ZeroConstructor)
	TMap<struct FGameplayTag, struct FUISlotData>      GameplayTagToUISlot;                                      // 0x01C0(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BattleUIFrame.BattleUIPresenter");
		return pStaticClass;
	}


	void Unload(const struct FName& Name);
	void ShowWithCallback(const struct FName& Name, const struct FScriptDelegate& CallBack);
	void ShowWidget(const struct FName& UIName, const struct FName& WidgetName);
	void ShowOnly(const struct FName& Name);
	void ShowDeferred(const struct FName& Name, float Time);
	class UUAEUserWidget* Show(const struct FName& Name);
	void Preload(const struct FName& Name);
	void NotifyBackwardUIShow(const struct FName& BackwardUIName);
	void LuaFullGC(const struct FName& UIName);
	bool IsShown(const struct FName& Name);
	bool IsCreated(const struct FName& Name);
	void HideWidget(const struct FName& UIName, const struct FName& WidgetName);
	void HideBackwardUIList(TArray<struct FName> NameList);
	void Hide(const struct FName& Name);
	class UUAEUserWidget* Find(const struct FName& Name);
	class UPanelWidget* CreateDynamicMountPanel(class UUAEUserWidget* Root, const struct FName& CanvasName, const struct FDynamicCanvasMountData& MountData);
	void ApplyAdaptation(class UUAEUserWidget* UI);
};


}

