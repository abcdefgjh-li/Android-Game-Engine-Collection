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

// Class BlueprintJson.BlueprintJsonLibrary
// 0x0000 (0x0028 - 0x0028)
class UBlueprintJsonLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlueprintJson.BlueprintJsonLibrary");
		return pStaticClass;
	}


	static bool NotEqual_JsonValue(const struct FBlueprintJsonValue& A, const struct FBlueprintJsonValue& B);
	static EJsonType JsonType(const struct FBlueprintJsonValue& JsonValue);
	static struct FBlueprintJsonObject JsonSetField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, const struct FBlueprintJsonValue& JsonValue);
	static struct FBlueprintJsonObject JsonRemoveField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName);
	static struct FBlueprintJsonValue JsonMakeString(const struct FString& Value);
	static struct FBlueprintJsonValue JsonMakeObject(const struct FBlueprintJsonObject& Value);
	static struct FBlueprintJsonValue JsonMakeNull();
	static struct FBlueprintJsonValue JsonMakeInt(int Value);
	static struct FBlueprintJsonValue JsonMakeFloat(float Value);
	static struct FBlueprintJsonObject JsonMakeField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, const struct FBlueprintJsonValue& Value);
	static struct FBlueprintJsonValue JsonMakeBool(bool Value);
	static struct FBlueprintJsonValue JsonMakeArray(TArray<struct FBlueprintJsonValue> Value);
	static struct FBlueprintJsonObject JsonMake();
	static bool JsonIsNull(const struct FBlueprintJsonValue& JsonValue);
	static bool JsonHasTypedField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, EJsonType Type);
	static bool JsonHasField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName);
	static bool EquaEqual_JsonValue(const struct FBlueprintJsonValue& A, const struct FBlueprintJsonValue& B);
	static struct FBlueprintJsonObject Conv_StringToJsonObject(const struct FString& JsonString);
	static struct FString Conv_JsonValueToString(const struct FBlueprintJsonValue& JsonValue);
	static struct FBlueprintJsonObject Conv_JsonValueToObject(const struct FBlueprintJsonValue& JsonValue);
	static int Conv_JsonValueToInteger(const struct FBlueprintJsonValue& JsonValue);
	static float Conv_JsonValueToFloat(const struct FBlueprintJsonValue& JsonValue);
	static bool Conv_JsonValueToBool(const struct FBlueprintJsonValue& JsonValue);
	static TArray<struct FBlueprintJsonValue> Conv_JsonValueToArray(const struct FBlueprintJsonValue& JsonValue);
	static struct FString Conv_JsonObjectToString(const struct FBlueprintJsonObject& JsonObject);
	static struct FString Conv_JsonObjectToPrettyString(const struct FBlueprintJsonObject& JsonObject);
	static struct FBlueprintJsonValue Conv_JsonObjectToJsonValue(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName);
};


}

