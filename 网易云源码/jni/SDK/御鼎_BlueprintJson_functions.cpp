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

// Function BlueprintJson.BlueprintJsonLibrary.NotEqual_JsonValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     A                              (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonValue     B                              (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::NotEqual_JsonValue(const struct FBlueprintJsonValue& A, const struct FBlueprintJsonValue& B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.NotEqual_JsonValue");

	UBlueprintJsonLibrary_NotEqual_JsonValue_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonType
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// EJsonType                      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EJsonType UBlueprintJsonLibrary::JsonType(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonType");

	UBlueprintJsonLibrary_JsonType_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonSetField
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonObject    ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::JsonSetField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonSetField");

	UBlueprintJsonLibrary_JsonSetField_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonRemoveField
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// struct FBlueprintJsonObject    ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::JsonRemoveField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonRemoveField");

	UBlueprintJsonLibrary_JsonRemoveField_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeString
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeString(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeString");

	UBlueprintJsonLibrary_JsonMakeString_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeObject
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeObject(const struct FBlueprintJsonObject& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeObject");

	UBlueprintJsonLibrary_JsonMakeObject_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeNull
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeNull()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeNull");

	UBlueprintJsonLibrary_JsonMakeNull_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeInt
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeInt(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeInt");

	UBlueprintJsonLibrary_JsonMakeInt_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeFloat
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeFloat(float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeFloat");

	UBlueprintJsonLibrary_JsonMakeFloat_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeField
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// struct FBlueprintJsonValue     Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonObject    ReturnValue                    (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::JsonMakeField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, const struct FBlueprintJsonValue& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeField");

	UBlueprintJsonLibrary_JsonMakeField_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeBool
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeBool(bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeBool");

	UBlueprintJsonLibrary_JsonMakeBool_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMakeArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// TArray<struct FBlueprintJsonValue> Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::JsonMakeArray(TArray<struct FBlueprintJsonValue> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMakeArray");

	UBlueprintJsonLibrary_JsonMakeArray_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonMake
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::JsonMake()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonMake");

	UBlueprintJsonLibrary_JsonMake_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonIsNull
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::JsonIsNull(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonIsNull");

	UBlueprintJsonLibrary_JsonIsNull_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonHasTypedField
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// EJsonType                      Type                           (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::JsonHasTypedField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName, EJsonType Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonHasTypedField");

	UBlueprintJsonLibrary_JsonHasTypedField_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.JsonHasField
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::JsonHasField(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.JsonHasField");

	UBlueprintJsonLibrary_JsonHasField_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.EquaEqual_JsonValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     A                              (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonValue     B                              (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::EquaEqual_JsonValue(const struct FBlueprintJsonValue& A, const struct FBlueprintJsonValue& B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.EquaEqual_JsonValue");

	UBlueprintJsonLibrary_EquaEqual_JsonValue_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_StringToJsonObject
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FString                 JsonString                     (Parm, ZeroConstructor)
// struct FBlueprintJsonObject    ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::Conv_StringToJsonObject(const struct FString& JsonString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_StringToJsonObject");

	UBlueprintJsonLibrary_Conv_StringToJsonObject_Params params;
	params.JsonString = JsonString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlueprintJsonLibrary::Conv_JsonValueToString(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToString");

	UBlueprintJsonLibrary_Conv_JsonValueToString_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToObject
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// struct FBlueprintJsonObject    ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonObject UBlueprintJsonLibrary::Conv_JsonValueToObject(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToObject");

	UBlueprintJsonLibrary_Conv_JsonValueToObject_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToInteger
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlueprintJsonLibrary::Conv_JsonValueToInteger(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToInteger");

	UBlueprintJsonLibrary_Conv_JsonValueToInteger_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToFloat
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBlueprintJsonLibrary::Conv_JsonValueToFloat(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToFloat");

	UBlueprintJsonLibrary_Conv_JsonValueToFloat_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToBool
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlueprintJsonLibrary::Conv_JsonValueToBool(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToBool");

	UBlueprintJsonLibrary_Conv_JsonValueToBool_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonValue     JsonValue                      (ConstParm, Parm, OutParm, ReferenceParm)
// TArray<struct FBlueprintJsonValue> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FBlueprintJsonValue> UBlueprintJsonLibrary::Conv_JsonValueToArray(const struct FBlueprintJsonValue& JsonValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonValueToArray");

	UBlueprintJsonLibrary_Conv_JsonValueToArray_Params params;
	params.JsonValue = JsonValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlueprintJsonLibrary::Conv_JsonObjectToString(const struct FBlueprintJsonObject& JsonObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToString");

	UBlueprintJsonLibrary_Conv_JsonObjectToString_Params params;
	params.JsonObject = JsonObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToPrettyString
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlueprintJsonLibrary::Conv_JsonObjectToPrettyString(const struct FBlueprintJsonObject& JsonObject)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToPrettyString");

	UBlueprintJsonLibrary_Conv_JsonObjectToPrettyString_Params params;
	params.JsonObject = JsonObject;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToJsonValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FBlueprintJsonObject    JsonObject                     (ConstParm, Parm, OutParm, ReferenceParm)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// struct FBlueprintJsonValue     ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlueprintJsonValue UBlueprintJsonLibrary::Conv_JsonObjectToJsonValue(const struct FBlueprintJsonObject& JsonObject, const struct FString& FieldName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlueprintJson.BlueprintJsonLibrary.Conv_JsonObjectToJsonValue");

	UBlueprintJsonLibrary_Conv_JsonObjectToJsonValue_Params params;
	params.JsonObject = JsonObject;
	params.FieldName = FieldName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

