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

// Class GIFTexture.GIFBlueprintLibrary
// 0x0000 (0x0028 - 0x0028)
class UGIFBlueprintLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GIFTexture.GIFBlueprintLibrary");
		return pStaticClass;
	}


	static void SetSwitch(bool bOn);
	static void SetImageGIFTexture(class UImage* Image, class UGIFTexture* GIFTexture, bool bMatchSize);
	static bool IsSwitchOn();
};


// Class GIFTexture.GIFTexture
// 0x0068 (0x0150 - 0x00E8)
class UGIFTexture : public UTexture
{
public:
	float                                              PlayRate;                                                 // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoop;                                                    // 0x00EC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00ED(0x0003) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnAnimationFinished;                                      // 0x00F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnAsyncLoadFinish;                                        // 0x0100(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0110(0x0020) MISSED OFFSET
	TArray<unsigned char>                              FileBlob;                                                 // 0x0130(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0140(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GIFTexture.GIFTexture");
		return pStaticClass;
	}


	bool SupportsTransparency();
	void Stop();
	void SetTag(const struct FString& InTag);
	bool SetPlayStrategy(EGIFPlayStrategy NewPlayStrategy);
	void SetPlayRate(float NewRate);
	void SetLoop(bool IsLoop);
	bool PlayFromStart();
	bool Play();
	bool IsPlaying();
	bool IsLoop();
	int GetTotalFrames();
	struct FString GetTag();
	struct FVector2D GetSize();
	EGIFPlayStrategy GetPlayStrategy();
	float GetPlayRate();
	float GetDuration();
	bool AsyncLoad();
};


}

