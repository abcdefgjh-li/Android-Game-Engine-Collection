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

// Class TweenPlugin.TweenBase
// 0x0048 (0x0070 - 0x0028)
class UTweenBase : public UBlueprintAsyncActionBase
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0028(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenPlugin.TweenBase");
		return pStaticClass;
	}


	static bool TweenStop(const struct FString& TweenName);
	static bool TweenReset(const struct FString& TweenName);
	static bool TweenPlay(const struct FString& TweenName);
	static bool TweenPause(const struct FString& TweenName);
	static bool IsTweenExist(const struct FString& TweenName);
	static TArray<struct FString> GetAllTween();
};


// Class TweenPlugin.TweenImage
// 0x0090 (0x0100 - 0x0070)
class UTweenImage : public UTweenBase
{
public:
	struct FScriptMulticastDelegate                    OnFirst;                                                  // 0x0070(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdate;                                                 // 0x0080(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnComplete;                                               // 0x0090(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x60];                                      // 0x00A0(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenPlugin.TweenImage");
		return pStaticClass;
	}


	static class UTweenImage* DoColor(const struct FString& TweenName, const struct FSlateColor& EndColorAndOpacity, float DeltaTime, class UImage* Image, EEaseType EaseType, ETweenPlayMode PlayMode);
};


// Class TweenPlugin.TweenManager
// 0x0010 (0x0038 - 0x0028)
class UTweenManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenPlugin.TweenManager");
		return pStaticClass;
	}


	static class UTweenManager* GetInstance();
};


// Class TweenPlugin.TweenText
// 0x00B0 (0x0120 - 0x0070)
class UTweenText : public UTweenBase
{
public:
	struct FScriptMulticastDelegate                    OnFirst;                                                  // 0x0070(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdate;                                                 // 0x0080(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnComplete;                                               // 0x0090(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x80];                                      // 0x00A0(0x0080) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenPlugin.TweenText");
		return pStaticClass;
	}


	static class UTweenText* DoText(const struct FString& TweenName, float DeltaTime, class UTextBlock* TextBlock, const struct FString& TargetText);
	static class UTweenText* DoColor(const struct FString& TweenName, const struct FSlateColor& EndColorAndOpacity, float DurTime, class UTextBlock* TextBlock, EEaseType EaseType, ETweenPlayMode PlayMode);
};


// Class TweenPlugin.TweenWidget
// 0x0080 (0x00F0 - 0x0070)
class UTweenWidget : public UTweenBase
{
public:
	struct FScriptMulticastDelegate                    OnStart;                                                  // 0x0070(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUpdate;                                                 // 0x0080(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnComplete;                                               // 0x0090(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnPause;                                                  // 0x00A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x40];                                      // 0x00B0(0x0040) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TweenPlugin.TweenWidget");
		return pStaticClass;
	}


	static class UTweenWidget* DoLocalScaleByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, class UCurveFloat* Curve, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoLocalScale(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, EEaseType EaseType, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoLocalMoveByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, class UCurveFloat* Curve, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoLocalMove(const struct FString& TweenName, float DurTime, class UWidget* Widget, const struct FVector2D& End, EEaseType EaseType, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoLocalAngleByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, class UCurveFloat* Curve, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoLocalAngle(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, EEaseType EaseType, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoFadeByCurve(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, class UCurveFloat* Curve, ETweenPlayMode PlayMode);
	static class UTweenWidget* DoFade(const struct FString& TweenName, float DurTime, class UWidget* Widget, float End, EEaseType EaseType, ETweenPlayMode PlayMode);
};


}

