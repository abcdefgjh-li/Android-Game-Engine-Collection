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

// Class TagLog.TagLogBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UTagLogBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static void TagLog(const struct FString& LogCategory, unsigned char LogVerbosity, const struct FString& FormatString, TArray<struct FTagLogParamData> InArgs);
	static void SetEnableTagLogOutput(bool bEnable);
	static void PrintUGCLog(const struct FName& CategoryName, unsigned char Verbosity, const struct FString& inString);
	static bool IsEnableTagLogOutput();
	static TMap<struct FString, struct FTagLogAttributes> ExtractXmlAttributesToMap(const struct FString& InputText);
	static struct FTagLogStructBinary ConvertStruct(int InValue);
};


// Class TagLog.TagLogInfoInterface
// 0x0000 (0x0028 - 0x0028)
class UTagLogInfoInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogInfoInterface");
		return pStaticClass;
	}


	TMap<struct FString, struct FString> GetProperty(const struct FString& TagName);
	struct FString GetLogText(const struct FString& TagName);
};


// Class TagLog.TagLogRichTextBlock
// 0x0288 (0x0430 - 0x01A8)
class UTagLogRichTextBlock : public UTextLayoutWidget
{
public:
	struct FText                                       Text;                                                     // 0x01A8(0x0018) (Edit)
	struct FScriptDelegate                             TextDelegate;                                             // 0x01C0(0x0010) (ZeroConstructor, InstancedReference)
	struct FSlateFontInfo                              Font;                                                     // 0x01D0(0x0058) (Edit, BlueprintVisible, BlueprintReadOnly)
	struct FLinearColor                                Color;                                                    // 0x0228(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1D8];                                     // 0x0238(0x01D8) MISSED OFFSET
	TArray<class UClass*>                              DecoratorClasses;                                         // 0x0410(0x0010) (Edit, ZeroConstructor)
	TArray<class UTagLogRichTextBlockDecorator*>       InstanceDecorators;                                       // 0x0420(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogRichTextBlock");
		return pStaticClass;
	}


	void SetText(const struct FText& InText);
	struct FText GetText();
};


// Class TagLog.TagLogRichTextBlockDecorator
// 0x0018 (0x0048 - 0x0030)
class UTagLogRichTextBlockDecorator : public URichTextBlockDecorator
{
public:
	class UDataTable*                                  StyleDataTable;                                           // 0x0030(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ExtraSupportElementNames;                                 // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogRichTextBlockDecorator");
		return pStaticClass;
	}

};


// Class TagLog.TagLogSubSystem
// 0x00B8 (0x00E8 - 0x0030)
class UTagLogSubSystem : public UEngineSubsystem
{
public:
	unsigned char                                      UnknownData00[0xB8];                                      // 0x0030(0x00B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogSubSystem");
		return pStaticClass;
	}

};


// Class TagLog.TagLogTextStyleSet
// 0x0000 (0x0080 - 0x0080)
class UTagLogTextStyleSet : public UDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class TagLog.TagLogTextStyleSet");
		return pStaticClass;
	}

};


}

