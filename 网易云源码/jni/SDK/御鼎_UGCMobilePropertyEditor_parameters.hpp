#pragma once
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
//Parameters
//---------------------------------------------------------------------------

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetOwningPropertyEditor
struct UUGCMobileDetailViewWidget_SetOwningPropertyEditor_Params
{
	class UUGCMobilePropertyEditor*                    InOwningPropertyEditor;                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjects
struct UUGCMobileDetailViewWidget_SetObjects_Params
{
	TArray<class UObject*>                             InObjects;                                                // (Parm, ZeroConstructor)
	bool                                               bNotForceRefresh;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObjectRootHandle
struct UUGCMobileDetailViewWidget_SetObjectRootHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  InPropertyHandle;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bNotForceRefresh;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.SetObject
struct UUGCMobileDetailViewWidget_SetObject_Params
{
	class UObject*                                     InObject;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNotForceRefresh;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeHeader
struct UUGCMobileDetailViewWidget_RequestCustomizeHeader_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.RequestCustomizeChildren
struct UUGCMobileDetailViewWidget_RequestCustomizeChildren_Params
{
};

// DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChangedDelegate__DelegateSignature
struct UUGCMobileDetailViewWidget_OnPrePropertyChangedDelegate__DelegateSignature_Params
{
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPrePropertyChanged
struct UUGCMobileDetailViewWidget_OnPrePropertyChanged_Params
{
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// DelegateFunction UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChangedDelegate__DelegateSignature
struct UUGCMobileDetailViewWidget_OnPostPropertyChangedDelegate__DelegateSignature_Params
{
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.OnPostPropertyChanged
struct UUGCMobileDetailViewWidget_OnPostPropertyChanged_Params
{
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.GetOwningPropertyEditor
struct UUGCMobileDetailViewWidget_GetOwningPropertyEditor_Params
{
	class UUGCMobilePropertyEditor*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeHeader
struct UUGCMobileDetailViewWidget_CustomizeHeader_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobileDetailViewWidget.CustomizeChildren
struct UUGCMobileDetailViewWidget_CustomizeChildren_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.SetPropertyHandle
struct UUGCMobilePropertyBindableWidget_SetPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  InPropertyHandle;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindWidgetSwitcherToProperty
struct UUGCMobilePropertyBindableWidget_BindWidgetSwitcherToProperty_Params
{
	class UWidgetSwitcher*                             WidgetSwitcher;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<int64_t, int>                                 ValueToActiveIndexMap;                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bBitwiseValue;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindTextBlockToProperty
struct UUGCMobilePropertyBindableWidget_BindTextBlockToProperty_Params
{
	class UTextBlock*                                  TextBlock;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyToTextFormatter           PropertyToTextFormatter;                                  // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindSliderToProperty
struct UUGCMobilePropertyBindableWidget_BindSliderToProperty_Params
{
	class USlider*                                     Slider;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              MinValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              MaxValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Precision;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bBindingValueChanged;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindProgressBarToProperty
struct UUGCMobilePropertyBindableWidget_BindProgressBarToProperty_Params
{
	class UProgressBar*                                ProgressBar;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	float                                              MinValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              MaxValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Precision;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindMultiLineEditableTextToProperty
struct UUGCMobilePropertyBindableWidget_BindMultiLineEditableTextToProperty_Params
{
	class UMultiLineEditableText*                      MultiLineEditableText;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyToTextFormatter           PropertyToTextFormatter;                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bBindingTextChanged;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindImageToProperty
struct UUGCMobilePropertyBindableWidget_BindImageToProperty_Params
{
	class UImage*                                      Image;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bSRGBOrHSV;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextToProperty
struct UUGCMobilePropertyBindableWidget_BindEditableTextToProperty_Params
{
	class UEditableText*                               EditableText;                                             // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyToTextFormatter           PropertyToTextFormatter;                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bBindingTextChanged;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindEditableTextBoxToProperty
struct UUGCMobilePropertyBindableWidget_BindEditableTextBoxToProperty_Params
{
	class UEditableTextBox*                            EditableTextBox;                                          // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyToTextFormatter           PropertyToTextFormatter;                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bBindingTextChanged;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindColorPickerAndColorSliderToProperty
struct UUGCMobilePropertyBindableWidget_BindColorPickerAndColorSliderToProperty_Params
{
	class UColorPicker*                                ColorPicker;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UColorSlider*                                ColorSliderSaturation;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UColorSlider*                                ColorSliderValue;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bSRGBOrHSV;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bBindingValueChanged;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyBindableWidget.BindCheckBoxToProperty
struct UUGCMobilePropertyBindableWidget_BindCheckBoxToProperty_Params
{
	class UCheckBox*                                   CheckBox;                                                 // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bBindingCheckBoxStateChanged;                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPrePropertyChangedDelegate__DelegateSignature
struct UUGCMobilePropertyEditor_OnPrePropertyChangedDelegate__DelegateSignature_Params
{
	class UUGCMobileDetailViewWidget*                  DetailViewWidget;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// DelegateFunction UGCMobilePropertyEditor.UGCMobilePropertyEditor.OnPostPropertyChangedDelegate__DelegateSignature
struct UUGCMobilePropertyEditor_OnPostPropertyChangedDelegate__DelegateSignature_Params
{
	class UUGCMobileDetailViewWidget*                  DetailViewWidget;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobilePropertyWidget*                    PropertyWidget;                                           // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.GetWidgetCache
struct UUGCMobilePropertyEditor_GetWidgetCache_Params
{
	class UUGCMobileWidgetCache*                       ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass_ReturnString
struct UUGCMobilePropertyEditor_FindPropertyWidgetClass_ReturnString_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.FindPropertyWidgetClass
struct UUGCMobilePropertyEditor_FindPropertyWidgetClass_Params
{
	struct FUGCMobileBPPropertyHandle                  PropertyHandle;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyEditor.CreateDetailViewWidget
struct UUGCMobilePropertyEditor_CreateDetailViewWidget_Params
{
	class UUGCMobileDetailViewWidget*                  ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PrePropertyChanged
struct UUGCMobilePropertyHookInterface_PrePropertyChanged_Params
{
	struct FUGCMobilePropertyChangedEventArgs          EventArgs;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyHookInterface.PostPropertyChanged
struct UUGCMobilePropertyHookInterface_PostPropertyChanged_Params
{
	struct FUGCMobilePropertyChangedEventArgs          EventArgs;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetPropertyHandle
struct UUGCMobilePropertyWidget_SetPropertyHandle_Params
{
	struct FUGCMobileBPPropertyHandle                  InPropertyHandle;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bforceRefresh;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.SetOwningDetailView
struct UUGCMobilePropertyWidget_SetOwningDetailView_Params
{
	class UUGCMobileDetailViewWidget*                  InOwningDetailView;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestRecycle
struct UUGCMobilePropertyWidget_RequestRecycle_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeHeader
struct UUGCMobilePropertyWidget_RequestCustomizeHeader_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.RequestCustomizeChildren
struct UUGCMobilePropertyWidget_RequestCustomizeChildren_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPrePropertyChanged
struct UUGCMobilePropertyWidget_NotifyPrePropertyChanged_Params
{
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.NotifyPostPropertyChanged
struct UUGCMobilePropertyWidget_NotifyPostPropertyChanged_Params
{
	struct FUGCMobilePropertyChangedType               PropertyChangedType;                                      // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningPropertyEditor
struct UUGCMobilePropertyWidget_GetOwningPropertyEditor_Params
{
	class UUGCMobilePropertyEditor*                    ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.GetOwningDetailView
struct UUGCMobilePropertyWidget_GetOwningDetailView_Params
{
	class UUGCMobileDetailViewWidget*                  ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeHeader
struct UUGCMobilePropertyWidget_CustomizeHeader_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobilePropertyWidget.CustomizeChildren
struct UUGCMobilePropertyWidget_CustomizeChildren_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StopAutoRecycleNonUserWidget
struct UUGCMobileWidgetCache_StopAutoRecycleNonUserWidget_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.StartAutoRecycleNonUserWidget
struct UUGCMobileWidgetCache_StartAutoRecycleNonUserWidget_Params
{
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.RequestRecycleWidget
struct UUGCMobileWidgetCache_RequestRecycleWidget_Params
{
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnWidgetClassLoaded
struct UUGCMobileWidgetCache_OnWidgetClassLoaded_Params
{
	struct FScriptDelegate                             OnGetOrCreateWidgetAsyncDelegate;                         // (Parm, ZeroConstructor)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnRecycleWidgets
struct UUGCMobileWidgetCache_OnRecycleWidgets_Params
{
};

// DelegateFunction UGCMobilePropertyEditor.UGCMobileWidgetCache.OnGetOrCreateWidgetAsyncDelegate__DelegateSignature
struct UUGCMobileWidgetCache_OnGetOrCreateWidgetAsyncDelegate__DelegateSignature_Params
{
	class UWidget*                                     Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobileWidgetCache*                       WidgetCache;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     WidgetSoftClass;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.OnAutoRecycleNonUserWidgets
struct UUGCMobileWidgetCache_OnAutoRecycleNonUserWidgets_Params
{
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync_PassedByString
struct UUGCMobileWidgetCache_GetOrCreateWidgetAsync_PassedByString_Params
{
	struct FString                                     WidgetClassString;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FScriptDelegate                             OnGetOrCreateWidgetAsyncDelegate;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidgetAsync
struct UUGCMobileWidgetCache_GetOrCreateWidgetAsync_Params
{
	struct FScriptDelegate                             OnGetOrCreateWidgetAsyncDelegate;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.GetOrCreateWidget
struct UUGCMobileWidgetCache_GetOrCreateWidget_Params
{
	class UClass*                                      WidgetClass;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function UGCMobilePropertyEditor.UGCMobileWidgetCache.ClearRecycleWidgets
struct UUGCMobileWidgetCache_ClearRecycleWidgets_Params
{
};

}

