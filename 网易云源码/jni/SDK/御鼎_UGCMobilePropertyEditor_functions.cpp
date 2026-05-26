// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// 和平精英 SDK Creator: - @YuDing91
// Telegram Channel: - @YuDing78
// 生成时间 2026-01-28 16:26:16
 
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Functions
//---------------------------------------------------------------------------

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetOwningPropertyEditor
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUGCMobilePropertyEditor* InOwningPropertyEditor         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUGCMobileDetailViewWidget::SetOwningPropertyEditor(class UUGCMobilePropertyEditor* InOwningPropertyEditor)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetOwningPropertyEditor");

	UUGCMobileDetailViewWidget_SetOwningPropertyEditor_Params params;
	params.InOwningPropertyEditor = InOwningPropertyEditor;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjects
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class UObject*>         InObjects                      (Parm, ZeroConstructor)
// bool                           bNotForceRefresh               (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobileDetailViewWidget::SetObjects(TArray<class UObject*> InObjects, bool bNotForceRefresh)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjects");

	UUGCMobileDetailViewWidget_SetObjects_Params params;
	params.InObjects = InObjects;
	params.bNotForceRefresh = bNotForceRefresh;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjectRootHandle
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle InPropertyHandle               (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bNotForceRefresh               (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobileDetailViewWidget::SetObjectRootHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle, bool bNotForceRefresh)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjectRootHandle");

	UUGCMobileDetailViewWidget_SetObjectRootHandle_Params params;
	params.InPropertyHandle = InPropertyHandle;
	params.bNotForceRefresh = bNotForceRefresh;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObject
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 InObject                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bNotForceRefresh               (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobileDetailViewWidget::SetObject(class UObject* InObject, bool bNotForceRefresh)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObject");

	UUGCMobileDetailViewWidget_SetObject_Params params;
	params.InObject = InObject;
	params.bNotForceRefresh = bNotForceRefresh;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeHeader
// (Final, Native, Protected)

void UUGCMobileDetailViewWidget::RequestCustomizeHeader()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeHeader");

	UUGCMobileDetailViewWidget_RequestCustomizeHeader_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeChildren
// (Final, Native, Protected)

void UUGCMobileDetailViewWidget::RequestCustomizeChildren()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeChildren");

	UUGCMobileDetailViewWidget_RequestCustomizeChildren_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChangedDelegate__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobileDetailViewWidget::OnPrePropertyChangedDelegate__DelegateSignature(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChangedDelegate__DelegateSignature");

	UUGCMobileDetailViewWidget_OnPrePropertyChangedDelegate__DelegateSignature_Params params;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChanged
// (Final, Native, Protected, HasOutParms)
// Parameters:
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobileDetailViewWidget::OnPrePropertyChanged(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChanged");

	UUGCMobileDetailViewWidget_OnPrePropertyChanged_Params params;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChangedDelegate__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobileDetailViewWidget::OnPostPropertyChangedDelegate__DelegateSignature(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChangedDelegate__DelegateSignature");

	UUGCMobileDetailViewWidget_OnPostPropertyChangedDelegate__DelegateSignature_Params params;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChanged
// (Final, Native, Protected, HasOutParms)
// Parameters:
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobileDetailViewWidget::OnPostPropertyChanged(class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChanged");

	UUGCMobileDetailViewWidget_OnPostPropertyChanged_Params params;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.GetOwningPropertyEditor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUGCMobilePropertyEditor* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUGCMobilePropertyEditor* UUGCMobileDetailViewWidget::GetOwningPropertyEditor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.GetOwningPropertyEditor");

	UUGCMobileDetailViewWidget_GetOwningPropertyEditor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeHeader
// (Native, Event, Protected, BlueprintEvent)

void UUGCMobileDetailViewWidget::CustomizeHeader()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeHeader");

	UUGCMobileDetailViewWidget_CustomizeHeader_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeChildren
// (Native, Event, Protected, BlueprintEvent)

void UUGCMobileDetailViewWidget::CustomizeChildren()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeChildren");

	UUGCMobileDetailViewWidget_CustomizeChildren_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.SetPropertyHandle
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle InPropertyHandle               (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyBindableWidget::SetPropertyHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.SetPropertyHandle");

	UUGCMobilePropertyBindableWidget_SetPropertyHandle_Params params;
	params.InPropertyHandle = InPropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindWidgetSwitcherToProperty
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UWidgetSwitcher*         WidgetSwitcher                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// TMap<int64_t, int>             ValueToActiveIndexMap          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// bool                           bBitwiseValue                  (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindWidgetSwitcherToProperty(class UWidgetSwitcher* WidgetSwitcher, TMap<int64_t, int> ValueToActiveIndexMap, bool bBitwiseValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindWidgetSwitcherToProperty");

	UUGCMobilePropertyBindableWidget_BindWidgetSwitcherToProperty_Params params;
	params.WidgetSwitcher = WidgetSwitcher;
	params.ValueToActiveIndexMap = ValueToActiveIndexMap;
	params.bBitwiseValue = bBitwiseValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindTextBlockToProperty
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UTextBlock*              TextBlock                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyToTextFormatter PropertyToTextFormatter        (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyBindableWidget::BindTextBlockToProperty(class UTextBlock* TextBlock, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindTextBlockToProperty");

	UUGCMobilePropertyBindableWidget_BindTextBlockToProperty_Params params;
	params.TextBlock = TextBlock;
	params.PropertyToTextFormatter = PropertyToTextFormatter;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindSliderToProperty
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class USlider*                 Slider                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          MinValue                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          MaxValue                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            Precision                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bBindingValueChanged           (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindSliderToProperty(class USlider* Slider, float MinValue, float MaxValue, int Precision, bool bBindingValueChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindSliderToProperty");

	UUGCMobilePropertyBindableWidget_BindSliderToProperty_Params params;
	params.Slider = Slider;
	params.MinValue = MinValue;
	params.MaxValue = MaxValue;
	params.Precision = Precision;
	params.bBindingValueChanged = bBindingValueChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindProgressBarToProperty
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UProgressBar*            ProgressBar                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          MinValue                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          MaxValue                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            Precision                      (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindProgressBarToProperty(class UProgressBar* ProgressBar, float MinValue, float MaxValue, int Precision)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindProgressBarToProperty");

	UUGCMobilePropertyBindableWidget_BindProgressBarToProperty_Params params;
	params.ProgressBar = ProgressBar;
	params.MinValue = MinValue;
	params.MaxValue = MaxValue;
	params.Precision = Precision;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindMultiLineEditableTextToProperty
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UMultiLineEditableText*  MultiLineEditableText          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyToTextFormatter PropertyToTextFormatter        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bBindingTextChanged            (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindMultiLineEditableTextToProperty(class UMultiLineEditableText* MultiLineEditableText, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindMultiLineEditableTextToProperty");

	UUGCMobilePropertyBindableWidget_BindMultiLineEditableTextToProperty_Params params;
	params.MultiLineEditableText = MultiLineEditableText;
	params.PropertyToTextFormatter = PropertyToTextFormatter;
	params.bBindingTextChanged = bBindingTextChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindImageToProperty
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UImage*                  Image                          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           bSRGBOrHSV                     (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindImageToProperty(class UImage* Image, bool bSRGBOrHSV)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindImageToProperty");

	UUGCMobilePropertyBindableWidget_BindImageToProperty_Params params;
	params.Image = Image;
	params.bSRGBOrHSV = bSRGBOrHSV;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextToProperty
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UEditableText*           EditableText                   (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyToTextFormatter PropertyToTextFormatter        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bBindingTextChanged            (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindEditableTextToProperty(class UEditableText* EditableText, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextToProperty");

	UUGCMobilePropertyBindableWidget_BindEditableTextToProperty_Params params;
	params.EditableText = EditableText;
	params.PropertyToTextFormatter = PropertyToTextFormatter;
	params.bBindingTextChanged = bBindingTextChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextBoxToProperty
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UEditableTextBox*        EditableTextBox                (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyToTextFormatter PropertyToTextFormatter        (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bBindingTextChanged            (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindEditableTextBoxToProperty(class UEditableTextBox* EditableTextBox, const struct FUGCMobilePropertyToTextFormatter& PropertyToTextFormatter, bool bBindingTextChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextBoxToProperty");

	UUGCMobilePropertyBindableWidget_BindEditableTextBoxToProperty_Params params;
	params.EditableTextBox = EditableTextBox;
	params.PropertyToTextFormatter = PropertyToTextFormatter;
	params.bBindingTextChanged = bBindingTextChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindColorPickerAndColorSliderToProperty
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UColorPicker*            ColorPicker                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UColorSlider*            ColorSliderSaturation          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UColorSlider*            ColorSliderValue               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           bSRGBOrHSV                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bBindingValueChanged           (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindColorPickerAndColorSliderToProperty(class UColorPicker* ColorPicker, class UColorSlider* ColorSliderSaturation, class UColorSlider* ColorSliderValue, bool bSRGBOrHSV, bool bBindingValueChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindColorPickerAndColorSliderToProperty");

	UUGCMobilePropertyBindableWidget_BindColorPickerAndColorSliderToProperty_Params params;
	params.ColorPicker = ColorPicker;
	params.ColorSliderSaturation = ColorSliderSaturation;
	params.ColorSliderValue = ColorSliderValue;
	params.bSRGBOrHSV = bSRGBOrHSV;
	params.bBindingValueChanged = bBindingValueChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindCheckBoxToProperty
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UCheckBox*               CheckBox                       (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           bBindingCheckBoxStateChanged   (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyBindableWidget::BindCheckBoxToProperty(class UCheckBox* CheckBox, bool bBindingCheckBoxStateChanged)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindCheckBoxToProperty");

	UUGCMobilePropertyBindableWidget_BindCheckBoxToProperty_Params params;
	params.CheckBox = CheckBox;
	params.bBindingCheckBoxStateChanged = bBindingCheckBoxStateChanged;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPrePropertyChangedDelegate__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// class UUGCMobileDetailViewWidget* DetailViewWidget               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyEditor::OnPrePropertyChangedDelegate__DelegateSignature(class UUGCMobileDetailViewWidget* DetailViewWidget, class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPrePropertyChangedDelegate__DelegateSignature");

	UUGCMobilePropertyEditor_OnPrePropertyChangedDelegate__DelegateSignature_Params params;
	params.DetailViewWidget = DetailViewWidget;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPostPropertyChangedDelegate__DelegateSignature
// (MulticastDelegate, Public, Delegate, HasOutParms)
// Parameters:
// class UUGCMobileDetailViewWidget* DetailViewWidget               (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UUGCMobilePropertyWidget* PropertyWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyEditor::OnPostPropertyChangedDelegate__DelegateSignature(class UUGCMobileDetailViewWidget* DetailViewWidget, class UUGCMobilePropertyWidget* PropertyWidget, const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPostPropertyChangedDelegate__DelegateSignature");

	UUGCMobilePropertyEditor_OnPostPropertyChangedDelegate__DelegateSignature_Params params;
	params.DetailViewWidget = DetailViewWidget;
	params.PropertyWidget = PropertyWidget;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.GetWidgetCache
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUGCMobileWidgetCache*   ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUGCMobileWidgetCache* UUGCMobilePropertyEditor::GetWidgetCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.GetWidgetCache");

	UUGCMobilePropertyEditor_GetWidgetCache_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass_ReturnString
// (Final, Native, Public, HasOutParms, Const)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UUGCMobilePropertyEditor::FindPropertyWidgetClass_ReturnString(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass_ReturnString");

	UUGCMobilePropertyEditor_FindPropertyWidgetClass_ReturnString_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass
// (Final, Native, Public, HasOutParms, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FUGCMobileBPPropertyHandle PropertyHandle                 (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyEditor::FindPropertyWidgetClass(const struct FUGCMobileBPPropertyHandle& PropertyHandle)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass");

	UUGCMobilePropertyEditor_FindPropertyWidgetClass_Params params;
	params.PropertyHandle = PropertyHandle;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.CreateDetailViewWidget
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUGCMobileDetailViewWidget* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUGCMobileDetailViewWidget* UUGCMobilePropertyEditor::CreateDetailViewWidget()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.CreateDetailViewWidget");

	UUGCMobilePropertyEditor_CreateDetailViewWidget_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PrePropertyChanged
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FUGCMobilePropertyChangedEventArgs EventArgs                      (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHookInterface::PrePropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PrePropertyChanged");

	UUGCMobilePropertyHookInterface_PrePropertyChanged_Params params;
	params.EventArgs = EventArgs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PostPropertyChanged
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FUGCMobilePropertyChangedEventArgs EventArgs                      (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyHookInterface::PostPropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PostPropertyChanged");

	UUGCMobilePropertyHookInterface_PostPropertyChanged_Params params;
	params.EventArgs = EventArgs;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetPropertyHandle
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobileBPPropertyHandle InPropertyHandle               (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           bforceRefresh                  (Parm, ZeroConstructor, IsPlainOldData)

void UUGCMobilePropertyWidget::SetPropertyHandle(const struct FUGCMobileBPPropertyHandle& InPropertyHandle, bool bforceRefresh)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetPropertyHandle");

	UUGCMobilePropertyWidget_SetPropertyHandle_Params params;
	params.InPropertyHandle = InPropertyHandle;
	params.bforceRefresh = bforceRefresh;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetOwningDetailView
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUGCMobileDetailViewWidget* InOwningDetailView             (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUGCMobilePropertyWidget::SetOwningDetailView(class UUGCMobileDetailViewWidget* InOwningDetailView)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetOwningDetailView");

	UUGCMobilePropertyWidget_SetOwningDetailView_Params params;
	params.InOwningDetailView = InOwningDetailView;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestRecycle
// (Final, Native, Protected, BlueprintCallable)

void UUGCMobilePropertyWidget::RequestRecycle()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestRecycle");

	UUGCMobilePropertyWidget_RequestRecycle_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeHeader
// (Final, Native, Protected)

void UUGCMobilePropertyWidget::RequestCustomizeHeader()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeHeader");

	UUGCMobilePropertyWidget_RequestCustomizeHeader_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeChildren
// (Final, Native, Protected)

void UUGCMobilePropertyWidget::RequestCustomizeChildren()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeChildren");

	UUGCMobilePropertyWidget_RequestCustomizeChildren_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPrePropertyChanged
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyWidget::NotifyPrePropertyChanged(const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPrePropertyChanged");

	UUGCMobilePropertyWidget_NotifyPrePropertyChanged_Params params;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPostPropertyChanged
// (Final, Native, Protected, HasOutParms, BlueprintCallable)
// Parameters:
// struct FUGCMobilePropertyChangedType PropertyChangedType            (ConstParm, Parm, OutParm, ReferenceParm)

void UUGCMobilePropertyWidget::NotifyPostPropertyChanged(const struct FUGCMobilePropertyChangedType& PropertyChangedType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPostPropertyChanged");

	UUGCMobilePropertyWidget_NotifyPostPropertyChanged_Params params;
	params.PropertyChangedType = PropertyChangedType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningPropertyEditor
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUGCMobilePropertyEditor* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUGCMobilePropertyEditor* UUGCMobilePropertyWidget::GetOwningPropertyEditor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningPropertyEditor");

	UUGCMobilePropertyWidget_GetOwningPropertyEditor_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningDetailView
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UUGCMobileDetailViewWidget* ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUGCMobileDetailViewWidget* UUGCMobilePropertyWidget::GetOwningDetailView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningDetailView");

	UUGCMobilePropertyWidget_GetOwningDetailView_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeHeader
// (Native, Event, Protected, BlueprintEvent)

void UUGCMobilePropertyWidget::CustomizeHeader()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeHeader");

	UUGCMobilePropertyWidget_CustomizeHeader_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeChildren
// (Native, Event, Protected, BlueprintEvent)

void UUGCMobilePropertyWidget::CustomizeChildren()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeChildren");

	UUGCMobilePropertyWidget_CustomizeChildren_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StopAutoRecycleNonUserWidget
// (Final, Native, Public, BlueprintCallable)

void UUGCMobileWidgetCache::StopAutoRecycleNonUserWidget()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StopAutoRecycleNonUserWidget");

	UUGCMobileWidgetCache_StopAutoRecycleNonUserWidget_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StartAutoRecycleNonUserWidget
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUGCMobileWidgetCache::StartAutoRecycleNonUserWidget(class UWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StartAutoRecycleNonUserWidget");

	UUGCMobileWidgetCache_StartAutoRecycleNonUserWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.RequestRecycleWidget
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UUGCMobileWidgetCache::RequestRecycleWidget(class UWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.RequestRecycleWidget");

	UUGCMobileWidgetCache_RequestRecycleWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnWidgetClassLoaded
// (Final, Native, Protected)
// Parameters:
// struct FScriptDelegate         OnGetOrCreateWidgetAsyncDelegate (Parm, ZeroConstructor)

void UUGCMobileWidgetCache::OnWidgetClassLoaded(const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnWidgetClassLoaded");

	UUGCMobileWidgetCache_OnWidgetClassLoaded_Params params;
	params.OnGetOrCreateWidgetAsyncDelegate = OnGetOrCreateWidgetAsyncDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnRecycleWidgets
// (Final, Native, Protected)

void UUGCMobileWidgetCache::OnRecycleWidgets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnRecycleWidgets");

	UUGCMobileWidgetCache_OnRecycleWidgets_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction UGCMobilePropertyEditor.UGCMobileWidgetCache.OnGetOrCreateWidgetAsyncDelegate__DelegateSignature
// (Public, Delegate, HasOutParms)
// Parameters:
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UUGCMobileWidgetCache*   WidgetCache                    (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FString                 WidgetSoftClass                (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UUGCMobileWidgetCache::OnGetOrCreateWidgetAsyncDelegate__DelegateSignature(class UWidget* Widget, class UUGCMobileWidgetCache* WidgetCache, const struct FString& WidgetSoftClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction UGCMobilePropertyEditor.UGCMobileWidgetCache.OnGetOrCreateWidgetAsyncDelegate__DelegateSignature");

	UUGCMobileWidgetCache_OnGetOrCreateWidgetAsyncDelegate__DelegateSignature_Params params;
	params.Widget = Widget;
	params.WidgetCache = WidgetCache;
	params.WidgetSoftClass = WidgetSoftClass;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnAutoRecycleNonUserWidgets
// (Final, Native, Protected)

void UUGCMobileWidgetCache::OnAutoRecycleNonUserWidgets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnAutoRecycleNonUserWidgets");

	UUGCMobileWidgetCache_OnAutoRecycleNonUserWidgets_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync_PassedByString
// (Final, Native, Public, HasOutParms)
// Parameters:
// struct FString                 WidgetClassString              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FScriptDelegate         OnGetOrCreateWidgetAsyncDelegate (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobileWidgetCache::GetOrCreateWidgetAsync_PassedByString(const struct FString& WidgetClassString, const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync_PassedByString");

	UUGCMobileWidgetCache_GetOrCreateWidgetAsync_PassedByString_Params params;
	params.WidgetClassString = WidgetClassString;
	params.OnGetOrCreateWidgetAsyncDelegate = OnGetOrCreateWidgetAsyncDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FScriptDelegate         OnGetOrCreateWidgetAsyncDelegate (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCMobileWidgetCache::GetOrCreateWidgetAsync(const struct FScriptDelegate& OnGetOrCreateWidgetAsyncDelegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync");

	UUGCMobileWidgetCache_GetOrCreateWidgetAsync_Params params;
	params.OnGetOrCreateWidgetAsyncDelegate = OnGetOrCreateWidgetAsyncDelegate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidget
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  WidgetClass                    (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UWidget* UUGCMobileWidgetCache::GetOrCreateWidget(class UClass* WidgetClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidget");

	UUGCMobileWidgetCache_GetOrCreateWidget_Params params;
	params.WidgetClass = WidgetClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.ClearRecycleWidgets
// (Final, Native, Public, BlueprintCallable)

void UUGCMobileWidgetCache::ClearRecycleWidgets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function UGCMobilePropertyEditor.UGCMobileWidgetCache.ClearRecycleWidgets");

	UUGCMobileWidgetCache_ClearRecycleWidgets_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

