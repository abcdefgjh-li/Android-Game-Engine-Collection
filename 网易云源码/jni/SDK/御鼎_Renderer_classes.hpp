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

// Class Renderer.DynamicMergeSkeletalRenderFactory
// 0x00D0 (0x00F8 - 0x0028)
class UDynamicMergeSkeletalRenderFactory : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	TArray<struct FDynamicMergeSkeletalGroup>          DynamicMergeSkeletalGroups;                               // 0x0038(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0xB0];                                      // 0x0048(0x00B0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Renderer.DynamicMergeSkeletalRenderFactory");
		return pStaticClass;
	}


	void OnWorldDestroyEvent(class UWorld* World);
	void OnWorldAddEvent(class UWorld* World);
};


// Class Renderer.LightingImportanceVolume
// 0x0010 (0x0620 - 0x0610)
class ALightingImportanceVolume : public AVolume
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0610(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class Renderer.LightingImportanceVolume");
		return pStaticClass;
	}

};


}

