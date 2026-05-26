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

// Class PixEmbed.PixEmbedBPLibrary
// 0x0000 (0x0028 - 0x0028)
class UPixEmbedBPLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PixEmbed.PixEmbedBPLibrary");
		return pStaticClass;
	}


	static bool PixEmbed_Startup();
	static bool PixEmbed_Shutdown();
	static bool PixEmbed_OpenNativeView(int Left, int Top, int Width, int Height, bool IsNativeRender, bool IsCoreAsync, const struct FString& strUrl);
	static bool PixEmbed_CloseNativeView();
};


}

