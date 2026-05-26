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

// Function TweenPlugin.TweenBase.TweenStop
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTweenBase::TweenStop(const struct FString& TweenName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.TweenStop");

	UTweenBase_TweenStop_Params params;
	params.TweenName = TweenName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenBase.TweenReset
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTweenBase::TweenReset(const struct FString& TweenName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.TweenReset");

	UTweenBase_TweenReset_Params params;
	params.TweenName = TweenName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenBase.TweenPlay
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTweenBase::TweenPlay(const struct FString& TweenName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.TweenPlay");

	UTweenBase_TweenPlay_Params params;
	params.TweenName = TweenName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenBase.TweenPause
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTweenBase::TweenPause(const struct FString& TweenName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.TweenPause");

	UTweenBase_TweenPause_Params params;
	params.TweenName = TweenName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenBase.IsTweenExist
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UTweenBase::IsTweenExist(const struct FString& TweenName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.IsTweenExist");

	UTweenBase_IsTweenExist_Params params;
	params.TweenName = TweenName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenBase.GetAllTween
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UTweenBase::GetAllTween()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenBase.GetAllTween");

	UTweenBase_GetAllTween_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenImage.DoColor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// struct FSlateColor             EndColorAndOpacity             (Parm)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// class UImage*                  Image                          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenImage*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenImage* UTweenImage::DoColor(const struct FString& TweenName, const struct FSlateColor& EndColorAndOpacity, float DeltaTime, class UImage* Image, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenImage.DoColor");

	UTweenImage_DoColor_Params params;
	params.TweenName = TweenName;
	params.EndColorAndOpacity = EndColorAndOpacity;
	params.DeltaTime = DeltaTime;
	params.Image = Image;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenManager.GetInstance
// (Final, Native, Static, Public)
// Parameters:
// class UTweenManager*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenManager* UTweenManager::GetInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenManager.GetInstance");

	UTweenManager_GetInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenText.DoText
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)
// class UTextBlock*              TextBlock                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FString                 TargetText                     (Parm, ZeroConstructor)
// class UTweenText*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenText* UTweenText::DoText(const struct FString& TweenName, float DeltaTime, class UTextBlock* TextBlock, const struct FString& TargetText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenText.DoText");

	UTweenText_DoText_Params params;
	params.TweenName = TweenName;
	params.DeltaTime = DeltaTime;
	params.TextBlock = TextBlock;
	params.TargetText = TargetText;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenText.DoColor
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// struct FSlateColor             EndColorAndOpacity             (Parm)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UTextBlock*              TextBlock                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenText*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenText* UTweenText::DoColor(const struct FString& TweenName, const struct FSlateColor& EndColorAndOpacity, float DurTime, class UTextBlock* TextBlock, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenText.DoColor");

	UTweenText_DoColor_Params params;
	params.TweenName = TweenName;
	params.EndColorAndOpacity = EndColorAndOpacity;
	params.DurTime = DurTime;
	params.TextBlock = TextBlock;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalScaleByCurve
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FVector2D               End                            (Parm, IsPlainOldData)
// class UCurveFloat*             Curve                          (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalScaleByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, class UCurveFloat* Curve, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalScaleByCurve");

	UTweenWidget_DoLocalScaleByCurve_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.Curve = Curve;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalScale
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FVector2D               End                            (Parm, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalScale(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalScale");

	UTweenWidget_DoLocalScale_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalMoveByCurve
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FVector2D               End                            (Parm, IsPlainOldData)
// class UCurveFloat*             Curve                          (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalMoveByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, class UCurveFloat* Curve, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalMoveByCurve");

	UTweenWidget_DoLocalMoveByCurve_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.Curve = Curve;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalMove
// (Final, Native, Static, Public, HasDefaults, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// struct FVector2D               End                            (Parm, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalMove(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalMove");

	UTweenWidget_DoLocalMove_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalAngleByCurve
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          End                            (Parm, ZeroConstructor, IsPlainOldData)
// class UCurveFloat*             Curve                          (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalAngleByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, class UCurveFloat* Curve, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalAngleByCurve");

	UTweenWidget_DoLocalAngleByCurve_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.Curve = Curve;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoLocalAngle
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          End                            (Parm, ZeroConstructor, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoLocalAngle(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoLocalAngle");

	UTweenWidget_DoLocalAngle_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoFadeByCurve
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          End                            (Parm, ZeroConstructor, IsPlainOldData)
// class UCurveFloat*             Curve                          (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoFadeByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, class UCurveFloat* Curve, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoFadeByCurve");

	UTweenWidget_DoFadeByCurve_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.Curve = Curve;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function TweenPlugin.TweenWidget.DoFade
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 TweenName                      (Parm, ZeroConstructor)
// float                          DurTime                        (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          End                            (Parm, ZeroConstructor, IsPlainOldData)
// EEaseType                      EaseType                       (Parm, ZeroConstructor, IsPlainOldData)
// ETweenPlayMode                 PlayMode                       (Parm, ZeroConstructor, IsPlainOldData)
// class UTweenWidget*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTweenWidget* UTweenWidget::DoFade(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, EEaseType EaseType, ETweenPlayMode PlayMode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function TweenPlugin.TweenWidget.DoFade");

	UTweenWidget_DoFade_Params params;
	params.TweenName = TweenName;
	params.DurTime = DurTime;
	params.Widget = Widget;
	params.End = End;
	params.EaseType = EaseType;
	params.PlayMode = PlayMode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

