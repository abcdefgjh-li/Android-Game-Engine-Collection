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

// Class UGCMobilePropertyEditor.UGCMobileDetailViewWidget
// 0x0040 (0x02F0 - 0x02B0)
class UUGCMobileDetailViewWidget : public UUserWidget
{
public:
	class UUGCMobilePropertyEditor*                    OwningPropertyEditor;                                     // 0x02B0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobileBPPropertyHandle                  ObjectRootHandle;                                         // 0x02B8(0x0010) (BlueprintVisible, BlueprintReadOnly, Transient)
	bool                                               bCustomizeHeaderRequested;                                // 0x02C8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bCustomizeChildrenRequested;                              // 0x02C9(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x02CA(0x0006) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnPrePropertyChangedDelegate;                             // 0x02D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPostPropertyChangedDelegate;                            // 0x02E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileDetailViewWidget");
		return pStaticClass;
	}


	void SetOwningPropertyEditor(class UUGCMobilePropertyEditor* InOwningPropertyEditor);
	void SetObjects(TArray<class UObject*> InObjects, bool bNotForceRefresh);
	void SetObjectRootHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle, bool bNotForceRefresh);
	void SetObject(class UObject* InObject, bool bNotForceRefresh);
	void RequestCustomizeHeader();
	void RequestCustomizeChildren();
	void OnPrePropertyChangedDelegate__DelegateSignature(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	void OnPrePropertyChanged(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	void OnPostPropertyChangedDelegate__DelegateSignature(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	void OnPostPropertyChanged(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	class UUGCMobilePropertyEditor* GetOwningPropertyEditor();
	void CustomizeHeader();
	void CustomizeChildren();
};


// Class UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget
// 0x0010 (0x0190 - 0x0180)
class UUGCMobilePropertyBindableWidget : public UWidget
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0180(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget");
		return pStaticClass;
	}


	void SetPropertyHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle);
	void BindWidgetSwitcherToProperty(class UWidgetSwitcher* WidgetSwitcher, TMap<int64_t, int> ValueToActiveIndexMap, bool bBitwiseValue);
	void BindTextBlockToProperty(class UTextBlock* TextBlock, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter);
	void BindSliderToProperty(class USlider* Slider, float MinValue, float MaxValue, int Precision, bool bBindingValueChanged);
	void BindProgressBarToProperty(class UProgressBar* ProgressBar, float MinValue, float MaxValue, int Precision);
	void BindMultiLineEditableTextToProperty(class UMultiLineEditableText* MultiLineEditableText, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged);
	void BindImageToProperty(class UImage* Image, bool bSRGBOrHSV);
	void BindEditableTextToProperty(class UEditableText* EditableText, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged);
	void BindEditableTextBoxToProperty(class UEditableTextBox* EditableTextBox, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged);
	void BindColorPickerAndColorSliderToProperty(class UColorPicker* ColorPicker, class UColorSlider* ColorSliderSaturation, class UColorSlider* ColorSliderValue, bool bSRGBOrHSV, bool bBindingValueChanged);
	void BindCheckBoxToProperty(class UCheckBox* CheckBox, bool bBindingCheckBoxStateChanged);
};


// Class UGCMobilePropertyEditor.UGCMobilePropertyEditor
// 0x0048 (0x0070 - 0x0028)
class UUGCMobilePropertyEditor : public UObject
{
public:
	class UUGCMobilePropertyWidgetConfigAsset*         PropertyWidgetConfigAsset;                                // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UUGCMobileWidgetCache*                       WidgetCache;                                              // 0x0030(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, InstancedReference, IsPlainOldData)
	class UClass*                                      DetailViewWidgetClass;                                    // 0x0038(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FUGCMobileBPPropertyCache                   PropertyCache;                                            // 0x0040(0x0010) (BlueprintVisible, Transient)
	struct FScriptMulticastDelegate                    OnPrePropertyChangedDelegate;                             // 0x0050(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPostPropertyChangedDelegate;                            // 0x0060(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyEditor");
		return pStaticClass;
	}


	void OnPrePropertyChangedDelegate__DelegateSignature(class UUGCMobileDetailViewWidget* DetailViewWidget, class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	void OnPostPropertyChangedDelegate__DelegateSignature(class UUGCMobileDetailViewWidget* DetailViewWidget, class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	class UUGCMobileWidgetCache* GetWidgetCache();
	struct FString FindPropertyWidgetClass_ReturnString(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	void FindPropertyWidgetClass(const struct FUGCMobileBPPropertyHandle& PropertyHandle);
	class UUGCMobileDetailViewWidget* CreateDetailViewWidget();
};


// Class UGCMobilePropertyEditor.UGCMobilePropertyEditorComponent
// 0x0008 (0x0130 - 0x0128)
class UUGCMobilePropertyEditorComponent : public UActorComponent
{
public:
	class UUGCMobilePropertyEditor*                    UGCMobilePropertyEditor;                                  // 0x0128(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyEditorComponent");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobilePropertyHookInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePropertyHookInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyHookInterface");
		return pStaticClass;
	}


	void PrePropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void PostPropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
};


// Class UGCMobilePropertyEditor.UGCMobilePropertyWidget
// 0x0028 (0x02D8 - 0x02B0)
class UUGCMobilePropertyWidget : public UUserWidget
{
public:
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // 0x02B0(0x0010) (BlueprintVisible, BlueprintReadOnly, Transient)
	class UUGCMobileDetailViewWidget*                  OwningDetailView;                                         // 0x02C0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobilePropertyEditor*                    OwningPropertyEditor;                                     // 0x02C8(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bRequestRecyleOnDestruct;                                 // 0x02D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCustomizeHeaderRequested;                                // 0x02D1(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bCustomizeChildrenRequested;                              // 0x02D2(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x02D3(0x0005) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyWidget");
		return pStaticClass;
	}


	void SetPropertyHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle, bool bforceRefresh);
	void SetOwningDetailView(class UUGCMobileDetailViewWidget* InOwningDetailView);
	void RequestRecycle();
	void RequestCustomizeHeader();
	void RequestCustomizeChildren();
	void NotifyPrePropertyChanged(const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	void NotifyPostPropertyChanged(const struct FUGCMobilePropertyChangedType& PropertyChangedType);
	class UUGCMobilePropertyEditor* GetOwningPropertyEditor();
	class UUGCMobileDetailViewWidget* GetOwningDetailView();
	void CustomizeHeader();
	void CustomizeChildren();
};


// Class UGCMobilePropertyEditor.UGCMobilePropertyWidgetConfig
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePropertyWidgetConfig : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileMultiPropertyWidgetConfig
// 0x0010 (0x0038 - 0x0028)
class UUGCMobileMultiPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	TArray<class UUGCMobilePropertyWidgetConfig*>      PropertyWidgetConfigs;                                    // 0x0028(0x0010) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileMultiPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobilePropertyClassPropertyWidgetConfig
// 0x0050 (0x0078 - 0x0028)
class UUGCMobilePropertyClassPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	TMap<class UClass*, class UUGCMobilePropertyWidgetConfig*> PropertyClassToWidgetConfigs;                             // 0x0028(0x0050) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyClassPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileMetaDataPropertyWidgetConfig
// 0x0080 (0x00A8 - 0x0028)
class UUGCMobileMetaDataPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	struct FName                                       MetaDataKey;                                              // 0x0028(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0030(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCMobilePropertyEditor.UGCMobileMetaDataPropertyWidgetConfig.DefaultWidgetClass
	unsigned char                                      UnknownData01[0x50];                                      // 0x0058(0x0050) UNKNOWN PROPERTY: MapProperty UGCMobilePropertyEditor.UGCMobileMetaDataPropertyWidgetConfig.MetaDataValueToPropertyWidgetSoftClasses

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileMetaDataPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileStructPropertyWidgetConfig
// 0x0058 (0x0080 - 0x0028)
class UUGCMobileStructPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	class UUGCMobileMetaDataPropertyWidgetConfig*      DefaultWidgetConfigs;                                     // 0x0028(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, InstancedReference, IsPlainOldData)
	TMap<struct FSoftObjectPath, class UUGCMobileMetaDataPropertyWidgetConfig*> StructSoftClassToWidgetConfigs;                           // 0x0030(0x0050) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileStructPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileObjectPropertyWidgetConfig
// 0x0058 (0x0080 - 0x0028)
class UUGCMobileObjectPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	class UUGCMobileMetaDataPropertyWidgetConfig*      DefaultWidgetConfigs;                                     // 0x0028(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty UGCMobilePropertyEditor.UGCMobileObjectPropertyWidgetConfig.ObjectSoftClassToWidgetConfigs

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileObjectPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileStandaloneObjectPropertyWidgetConfig
// 0x0050 (0x0078 - 0x0028)
class UUGCMobileStandaloneObjectPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) UNKNOWN PROPERTY: MapProperty UGCMobilePropertyEditor.UGCMobileStandaloneObjectPropertyWidgetConfig.ObjectSoftClassToPropertyWidgetSoftClasses

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileStandaloneObjectPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileStaticArrayPropertyWidgetConfig
// 0x0028 (0x0050 - 0x0028)
class UUGCMobileStaticArrayPropertyWidgetConfig : public UUGCMobilePropertyWidgetConfig
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0028(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCMobilePropertyEditor.UGCMobileStaticArrayPropertyWidgetConfig.DefaultWidgetClass

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileStaticArrayPropertyWidgetConfig");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobilePropertyWidgetConfigAsset
// 0x0008 (0x0038 - 0x0030)
class UUGCMobilePropertyWidgetConfigAsset : public UDataAsset
{
public:
	class UUGCMobilePropertyWidgetConfig*              PropertyWidgetConfig;                                     // 0x0030(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobilePropertyWidgetConfigAsset");
		return pStaticClass;
	}

};


// Class UGCMobilePropertyEditor.UGCMobileWidgetCache
// 0x0118 (0x0140 - 0x0028)
class UUGCMobileWidgetCache : public UObject
{
public:
	int                                                MaxNumWidgetsPerClass;                                    // 0x0028(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData01[0x50];                                      // 0x002C(0x0050) UNKNOWN PROPERTY: MapProperty UGCMobilePropertyEditor.UGCMobileWidgetCache.WidgetSoftClassToWidgetSetStructs
	unsigned char                                      UnknownData02[0x50];                                      // 0x0080(0x0050) UNKNOWN PROPERTY: SetProperty UGCMobilePropertyEditor.UGCMobileWidgetCache.PendingRecycledWidgets
	struct FTimerHandle                                PendingRecycledWidgetsTimerHandle;                        // 0x00D0(0x0008) (Transient)
	bool                                               bRecyclingWidgets;                                        // 0x00D8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData04[0x50];                                      // 0x00D9(0x0050) UNKNOWN PROPERTY: SetProperty UGCMobilePropertyEditor.UGCMobileWidgetCache.PendingAutoRecycledNonUserWidgets
	struct FTimerHandle                                PendingAutoRecycledNonUserWidgetsTimerHandle;             // 0x0130(0x0008) (Transient)
	bool                                               bAutoRecyclingNonUserWidgets;                             // 0x0138(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x0139(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCMobilePropertyEditor.UGCMobileWidgetCache");
		return pStaticClass;
	}


	void StopAutoRecycleNonUserWidget();
	void StartAutoRecycleNonUserWidget(class UWidget* Widget);
	void RequestRecycleWidget(class UWidget* Widget);
	void OnWidgetClassLoaded(const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate);
	void OnRecycleWidgets();
	void OnGetOrCreateWidgetAsyncDelegate__DelegateSignature(class UWidget* Widget, class UUGCMobileWidgetCache* WidgetCache, const struct FString& WidgetSoftClass);
	void OnAutoRecycleNonUserWidgets();
	bool GetOrCreateWidgetAsync_PassedByString(const struct FString& WidgetClassString, const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate);
	bool GetOrCreateWidgetAsync(const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate);
	class UWidget* GetOrCreateWidget(class UClass* WidgetClass);
	void ClearRecycleWidgets();
};


}

