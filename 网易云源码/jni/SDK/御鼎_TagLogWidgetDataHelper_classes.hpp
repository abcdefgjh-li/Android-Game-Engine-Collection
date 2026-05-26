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

// Class TagLogWidgetDataHelper.TagLogWidgetDataItemManager
// 0x0020 (0x0048 - 0x0028)
class UTagLogWidgetDataItemManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnDynamicFullTagLogOutputToWidget;                        // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLogWidgetDataHelper.TagLogWidgetDataItemManager");
		return pStaticClass;
	}


	void OnTagLogOutputToWidget(const struct FName& Category, unsigned char Verbosity, const struct FString& Content, const struct FDateTime& DateTime);
	TArray<struct FTagLogWidgetDataItem> GetLogData();
};


// Class TagLogWidgetDataHelper.TagLogWidgetDataLibrary
// 0x0000 (0x0028 - 0x0028)
class UTagLogWidgetDataLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLogWidgetDataHelper.TagLogWidgetDataLibrary");
		return pStaticClass;
	}


	static class UTagLogWidgetDataSubsystem* GetTagLogWidgetDataManager(class UObject* WorldContext);
};


// Class TagLogWidgetDataHelper.TagLogWidgetDataSubsystem
// 0x0008 (0x0038 - 0x0030)
class UTagLogWidgetDataSubsystem : public UWorldSubsystem
{
public:
	class UTagLogWidgetDataItemManager*                DataItemManager;                                          // 0x0030(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLogWidgetDataHelper.TagLogWidgetDataSubsystem");
		return pStaticClass;
	}

};


}

