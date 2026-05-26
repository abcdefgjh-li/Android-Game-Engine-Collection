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

// Function SGLuaTest.SGLuaTestClass.ToMilliseconds
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        Cycles                         (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaTestClass::ToMilliseconds(int64_t Cycles)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.ToMilliseconds");

	USGLuaTestClass_ToMilliseconds_Params params;
	params.Cycles = Cycles;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestStaticCall
// (Final, Native, Static, Public, BlueprintCallable)

void USGLuaTestClass::TestStaticCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestStaticCall");

	USGLuaTestClass_TestStaticCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetUserWidgetCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUserWidget*             Value                          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void USGLuaTestClass::TestSetUserWidgetCall(class UUserWidget* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetUserWidgetCall");

	USGLuaTestClass_TestSetUserWidgetCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetUInt8Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// unsigned char                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetUInt8Call(unsigned char Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetUInt8Call");

	USGLuaTestClass_TestSetUInt8Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetUInt64Call
// (Final, Native, Public)
// Parameters:
// uint64_t                       Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetUInt64Call(uint64_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetUInt64Call");

	USGLuaTestClass_TestSetUInt64Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetUInt32Call
// (Final, Native, Public)
// Parameters:
// uint32_t                       Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetUInt32Call(uint32_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetUInt32Call");

	USGLuaTestClass_TestSetUInt32Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetUInt16Call
// (Final, Native, Public)
// Parameters:
// uint16_t                       Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetUInt16Call(uint16_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetUInt16Call");

	USGLuaTestClass_TestSetUInt16Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetTSetCall
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::TestSetTSetCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetTSetCall");

	USGLuaTestClass_TestSetTSetCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetTMapCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FString, struct FString> Value                          (Parm, ZeroConstructor)

void USGLuaTestClass::TestSetTMapCall(TMap<struct FString, struct FString> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetTMapCall");

	USGLuaTestClass_TestSetTMapCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetTArrayCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Value                          (Parm, ZeroConstructor)

void USGLuaTestClass::TestSetTArrayCall(TArray<struct FString> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetTArrayCall");

	USGLuaTestClass_TestSetTArrayCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetSubClassCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetSubClassCall(class UClass* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetSubClassCall");

	USGLuaTestClass_TestSetSubClassCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetStructTSetCall
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::TestSetStructTSetCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetStructTSetCall");

	USGLuaTestClass_TestSetStructTSetCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetStructTMapCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FString, struct FString> Value                          (Parm, ZeroConstructor)

void USGLuaTestClass::TestSetStructTMapCall(TMap<struct FString, struct FString> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetStructTMapCall");

	USGLuaTestClass_TestSetStructTMapCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetStructTArrayCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Value                          (Parm, ZeroConstructor)

void USGLuaTestClass::TestSetStructTArrayCall(TArray<struct FString> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetStructTArrayCall");

	USGLuaTestClass_TestSetStructTArrayCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetObjectCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetObjectCall(class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetObjectCall");

	USGLuaTestClass_TestSetObjectCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetInt8Call
// (Final, Native, Public)
// Parameters:
// int8_t                         Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetInt8Call(int8_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetInt8Call");

	USGLuaTestClass_TestSetInt8Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetInt64Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int64_t                        Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetInt64Call(int64_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetInt64Call");

	USGLuaTestClass_TestSetInt64Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetInt32Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetInt32Call(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetInt32Call");

	USGLuaTestClass_TestSetInt32Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetInt16Call
// (Final, Native, Public)
// Parameters:
// int16_t                        Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetInt16Call(int16_t Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetInt16Call");

	USGLuaTestClass_TestSetInt16Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetFTextCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FText                   Value                          (Parm)

void USGLuaTestClass::TestSetFTextCall(const struct FText& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetFTextCall");

	USGLuaTestClass_TestSetFTextCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetFStructCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FSGLuaTestStruct        Value                          (Parm)

void USGLuaTestClass::TestSetFStructCall(const struct FSGLuaTestStruct& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetFStructCall");

	USGLuaTestClass_TestSetFStructCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetFStringCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void USGLuaTestClass::TestSetFStringCall(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetFStringCall");

	USGLuaTestClass_TestSetFStringCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetFNameCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetFNameCall(const struct FName& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetFNameCall");

	USGLuaTestClass_TestSetFNameCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetFloatCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetFloatCall(float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetFloatCall");

	USGLuaTestClass_TestSetFloatCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetEnumUInt32Call
// (Final, Native, Public)
// Parameters:
// ESGLuaTestEnumUInt32           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetEnumUInt32Call(ESGLuaTestEnumUInt32 Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetEnumUInt32Call");

	USGLuaTestClass_TestSetEnumUInt32Call_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetEnumCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaTestEnumUInt8            Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetEnumCall(ESGLuaTestEnumUInt8 Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetEnumCall");

	USGLuaTestClass_TestSetEnumCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetEnumAsByteCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<ESGLuaTestEnum>    Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetEnumAsByteCall(TEnumAsByte<ESGLuaTestEnum> Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetEnumAsByteCall");

	USGLuaTestClass_TestSetEnumAsByteCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetDoubleCall
// (Final, Native, Public)
// Parameters:
// double                         Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetDoubleCall(double Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetDoubleCall");

	USGLuaTestClass_TestSetDoubleCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetClassCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetClassCall(class UClass* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetClassCall");

	USGLuaTestClass_TestSetClassCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestSetBoolCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::TestSetBoolCall(bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestSetBoolCall");

	USGLuaTestClass_TestSetBoolCall_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestPushBackFStruct
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSGLuaTestStruct        Value                          (Parm, OutParm)

void USGLuaTestClass::TestPushBackFStruct(struct FSGLuaTestStruct* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestPushBackFStruct");

	USGLuaTestClass_TestPushBackFStruct_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Value != nullptr)
		*Value = params.Value;
}


// Function SGLuaTest.SGLuaTestClass.TestGetUserWidgetCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UUserWidget*             ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UUserWidget* USGLuaTestClass::TestGetUserWidgetCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetUserWidgetCall");

	USGLuaTestClass_TestGetUserWidgetCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetUInt8Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char USGLuaTestClass::TestGetUInt8Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetUInt8Call");

	USGLuaTestClass_TestGetUInt8Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetUInt64Call
// (Final, Native, Public)
// Parameters:
// uint64_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint64_t USGLuaTestClass::TestGetUInt64Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetUInt64Call");

	USGLuaTestClass_TestGetUInt64Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetUInt32Call
// (Final, Native, Public)
// Parameters:
// uint32_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint32_t USGLuaTestClass::TestGetUInt32Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetUInt32Call");

	USGLuaTestClass_TestGetUInt32Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetUInt16Call
// (Final, Native, Public)
// Parameters:
// uint16_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint16_t USGLuaTestClass::TestGetUInt16Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetUInt16Call");

	USGLuaTestClass_TestGetUInt16Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetTSetCall
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::TestGetTSetCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetTSetCall");

	USGLuaTestClass_TestGetTSetCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestGetTMapCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FString, struct FString> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FString, struct FString> USGLuaTestClass::TestGetTMapCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetTMapCall");

	USGLuaTestClass_TestGetTMapCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetTArrayCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> USGLuaTestClass::TestGetTArrayCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetTArrayCall");

	USGLuaTestClass_TestGetTArrayCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetSubClassCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* USGLuaTestClass::TestGetSubClassCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetSubClassCall");

	USGLuaTestClass_TestGetSubClassCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetStructTSetCall
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::TestGetStructTSetCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetStructTSetCall");

	USGLuaTestClass_TestGetStructTSetCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.TestGetStructTMapCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FString, struct FString> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<struct FString, struct FString> USGLuaTestClass::TestGetStructTMapCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetStructTMapCall");

	USGLuaTestClass_TestGetStructTMapCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetStructTArrayCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> USGLuaTestClass::TestGetStructTArrayCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetStructTArrayCall");

	USGLuaTestClass_TestGetStructTArrayCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetObjectCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaTestClass::TestGetObjectCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetObjectCall");

	USGLuaTestClass_TestGetObjectCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetInt8Call
// (Final, Native, Public)
// Parameters:
// int8_t                         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int8_t USGLuaTestClass::TestGetInt8Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetInt8Call");

	USGLuaTestClass_TestGetInt8Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetInt64Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t USGLuaTestClass::TestGetInt64Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetInt64Call");

	USGLuaTestClass_TestGetInt64Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetInt32Call
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaTestClass::TestGetInt32Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetInt32Call");

	USGLuaTestClass_TestGetInt32Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetInt16Call
// (Final, Native, Public)
// Parameters:
// int16_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int16_t USGLuaTestClass::TestGetInt16Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetInt16Call");

	USGLuaTestClass_TestGetInt16Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetFTextCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText USGLuaTestClass::TestGetFTextCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetFTextCall");

	USGLuaTestClass_TestGetFTextCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetFStructCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaTestClass::TestGetFStructCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetFStructCall");

	USGLuaTestClass_TestGetFStructCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetFStringCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaTestClass::TestGetFStringCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetFStringCall");

	USGLuaTestClass_TestGetFStringCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetFNameCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FName                   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

struct FName USGLuaTestClass::TestGetFNameCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetFNameCall");

	USGLuaTestClass_TestGetFNameCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetFloatCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaTestClass::TestGetFloatCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetFloatCall");

	USGLuaTestClass_TestGetFloatCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetEnumUInt32Call
// (Final, Native, Public)
// Parameters:
// ESGLuaTestEnumUInt32           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaTestEnumUInt32 USGLuaTestClass::TestGetEnumUInt32Call()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetEnumUInt32Call");

	USGLuaTestClass_TestGetEnumUInt32Call_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetEnumCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaTestEnumUInt8            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaTestEnumUInt8 USGLuaTestClass::TestGetEnumCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetEnumCall");

	USGLuaTestClass_TestGetEnumCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetEnumAsByteCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<ESGLuaTestEnum>    ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

TEnumAsByte<ESGLuaTestEnum> USGLuaTestClass::TestGetEnumAsByteCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetEnumAsByteCall");

	USGLuaTestClass_TestGetEnumAsByteCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetDoubleCall
// (Final, Native, Public)
// Parameters:
// double                         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

double USGLuaTestClass::TestGetDoubleCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetDoubleCall");

	USGLuaTestClass_TestGetDoubleCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetClassCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* USGLuaTestClass::TestGetClassCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetClassCall");

	USGLuaTestClass_TestGetClassCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestGetBoolCall
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaTestClass::TestGetBoolCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestGetBoolCall");

	USGLuaTestClass_TestGetBoolCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestFuncInInterface
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaTestClass::TestFuncInInterface(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestFuncInInterface");

	USGLuaTestClass_TestFuncInInterface_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.TestEmptyCall
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::TestEmptyCall()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.TestEmptyCall");

	USGLuaTestClass_TestEmptyCall_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.SetScriptMaximumLoopIterations
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int                            MaximumLoopIterations          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::SetScriptMaximumLoopIterations(int MaximumLoopIterations)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.SetScriptMaximumLoopIterations");

	USGLuaTestClass_SetScriptMaximumLoopIterations_Params params;
	params.MaximumLoopIterations = MaximumLoopIterations;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.SaveToFile
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Filename                       (Parm, ZeroConstructor)
// struct FString                 DirName                        (Parm, ZeroConstructor)
// struct FString                 InputContent                   (Parm, ZeroConstructor)

void USGLuaTestClass::SaveToFile(const struct FString& Filename, const struct FString& DirName, const struct FString& InputContent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.SaveToFile");

	USGLuaTestClass_SaveToFile_Params params;
	params.Filename = Filename;
	params.DirName = DirName;
	params.InputContent = InputContent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.RunUnitTestInLua
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 ImplCtx                        (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaTestClass::RunUnitTestInLua(const struct FString& ImplCtx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunUnitTestInLua");

	USGLuaTestClass_RunUnitTestInLua_Params params;
	params.ImplCtx = ImplCtx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.RunUnitTestInCpp
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 ImplCtx                        (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaTestClass::RunUnitTestInCpp(const struct FString& ImplCtx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunUnitTestInCpp");

	USGLuaTestClass_RunUnitTestInCpp_Params params;
	params.ImplCtx = ImplCtx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.RunUnitTestInBP
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 ImplCtx                        (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaTestClass::RunUnitTestInBP(const struct FString& ImplCtx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunUnitTestInBP");

	USGLuaTestClass_RunUnitTestInBP_Params params;
	params.ImplCtx = ImplCtx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.RunUnitTest
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ImplCtx                        (Parm, ZeroConstructor)
// struct FSGLuaUnitTestReturn    ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaUnitTestReturn USGLuaTestClass::RunUnitTest(const struct FString& ImplCtx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunUnitTest");

	USGLuaTestClass_RunUnitTest_Params params;
	params.ImplCtx = ImplCtx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.RunPerformanceTestSimple
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::RunPerformanceTestSimple()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunPerformanceTestSimple");

	USGLuaTestClass_RunPerformanceTestSimple_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.RunPerformanceTest
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Tag                            (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaTestClass::RunPerformanceTest(int Tag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.RunPerformanceTest");

	USGLuaTestClass_RunPerformanceTest_Params params;
	params.Tag = Tag;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.InitBPRunaway
// (Final, Native, Static, Public, BlueprintCallable)

void USGLuaTestClass::InitBPRunaway()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.InitBPRunaway");

	USGLuaTestClass_InitBPRunaway_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.Init
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.Init");

	USGLuaTestClass_Init_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.DestroySelf
// (Final, Native, Public, BlueprintCallable)

void USGLuaTestClass::DestroySelf()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.DestroySelf");

	USGLuaTestClass_DestroySelf_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaTestClass.Cycles64
// (Final, Native, Static, Public)
// Parameters:
// uint64_t                       ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

uint64_t USGLuaTestClass::Cycles64()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.Cycles64");

	USGLuaTestClass_Cycles64_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestClass.Cycles
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// int64_t                        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int64_t USGLuaTestClass::Cycles()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestClass.Cycles");

	USGLuaTestClass_Cycles_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeStruct
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FSGLuaTestStruct        Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaPerfTestClass::TestNativeStruct(const struct FSGLuaTestStruct& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeStruct");

	USGLuaPerfTestClass_TestNativeStruct_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeObject
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaPerfTestClass::TestNativeObject(class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeObject");

	USGLuaPerfTestClass_TestNativeObject_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeInt32
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaPerfTestClass::TestNativeInt32(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeInt32");

	USGLuaPerfTestClass_TestNativeInt32_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeFunc
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void USGLuaPerfTestClass::TestNativeFunc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeFunc");

	USGLuaPerfTestClass_TestNativeFunc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeFString
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaPerfTestClass::TestNativeFString(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeFString");

	USGLuaPerfTestClass_TestNativeFString_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeFloat
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaPerfTestClass::TestNativeFloat(float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeFloat");

	USGLuaPerfTestClass_TestNativeFloat_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeEnum
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// ESGLuaTestEnumUInt8            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaTestEnumUInt8            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaTestEnumUInt8 USGLuaPerfTestClass::TestNativeEnum(ESGLuaTestEnumUInt8 Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeEnum");

	USGLuaPerfTestClass_TestNativeEnum_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestNativeBool
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaPerfTestClass::TestNativeBool(bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestNativeBool");

	USGLuaPerfTestClass_TestNativeBool_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementStruct
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FSGLuaTestStruct        Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaPerfTestClass::TestImplementStruct(const struct FSGLuaTestStruct& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementStruct");

	USGLuaPerfTestClass_TestImplementStruct_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementObject
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaPerfTestClass::TestImplementObject(class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementObject");

	USGLuaPerfTestClass_TestImplementObject_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementInt32
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaPerfTestClass::TestImplementInt32(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementInt32");

	USGLuaPerfTestClass_TestImplementInt32_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementFunc
// (Event, Public, BlueprintCallable, BlueprintEvent)

void USGLuaPerfTestClass::TestImplementFunc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementFunc");

	USGLuaPerfTestClass_TestImplementFunc_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementFString
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaPerfTestClass::TestImplementFString(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementFString");

	USGLuaPerfTestClass_TestImplementFString_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementFloat
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          Value                          (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaPerfTestClass::TestImplementFloat(float Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementFloat");

	USGLuaPerfTestClass_TestImplementFloat_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementEnum
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// ESGLuaTestEnumUInt8            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaTestEnumUInt8            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaTestEnumUInt8 USGLuaPerfTestClass::TestImplementEnum(ESGLuaTestEnumUInt8 Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementEnum");

	USGLuaPerfTestClass_TestImplementEnum_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TestImplementBool
// (Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           Value                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaPerfTestClass::TestImplementBool(bool Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TestImplementBool");

	USGLuaPerfTestClass_TestImplementBool_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClass.TempCallNatCount
// (Final, Native, Public)
// Parameters:
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaPerfTestClass::TempCallNatCount(int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TempCallNatCount");

	USGLuaPerfTestClass_TempCallNatCount_Params params;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaPerfTestClass.TempCallImpCount
// (Final, Native, Public)
// Parameters:
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaPerfTestClass::TempCallImpCount(int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClass.TempCallImpCount");

	USGLuaPerfTestClass_TempCallImpCount_Params params;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaPerfTestClassLua.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaPerfTestClassLua::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClassLua.GetLuaModule");

	USGLuaPerfTestClassLua_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaPerfTestClassLuaMix.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaPerfTestClassLuaMix::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaPerfTestClassLuaMix.GetLuaModule");

	USGLuaPerfTestClassLuaMix_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaTestInterface.TestFuncInInterface
// (Native, Public)
// Parameters:
// int                            Value                          (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaTestInterface::TestFuncInInterface(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaTestInterface.TestFuncInInterface");

	USGLuaTestInterface_TestFuncInInterface_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestUEGetOuter
// (Final, Native, Public)

void USGLuaUnitTestClass::TestUEGetOuter()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestUEGetOuter");

	USGLuaUnitTestClass_TestUEGetOuter_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestUEFindObject
// (Final, Native, Public)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)

void USGLuaUnitTestClass::TestUEFindObject(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestUEFindObject");

	USGLuaUnitTestClass_TestUEFindObject_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamStruct
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FSGLuaTestStruct        P                              (Parm)
// struct FSGLuaTestStruct        RP                             (Parm, OutParm)
// struct FSGLuaTestStruct        CP                             (ConstParm, Parm)
// struct FSGLuaTestStruct        CRP                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaUnitTestClass::TestParamStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamStruct");

	USGLuaUnitTestClass_TestParamStruct_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamSet
// (Final, Native, Public, HasOutParms, BlueprintCallable)

void USGLuaUnitTestClass::TestParamSet()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamSet");

	USGLuaUnitTestClass_TestParamSet_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamObject
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 P                              (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaUnitTestClass::TestParamObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamObject");

	USGLuaUnitTestClass_TestParamObject_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamMap
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<int, struct FString>      P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      RP                             (Parm, OutParm, ZeroConstructor)
// TMap<int, struct FString>      CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<int, struct FString> USGLuaUnitTestClass::TestParamMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamMap");

	USGLuaUnitTestClass_TestParamMap_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamInt32
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            P                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaUnitTestClass::TestParamInt32(int P, int CP, int CRP, int* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamInt32");

	USGLuaUnitTestClass_TestParamInt32_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamFString
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 P                              (Parm, ZeroConstructor)
// struct FString                 RP                             (Parm, OutParm, ZeroConstructor)
// struct FString                 CP                             (Parm, ZeroConstructor)
// struct FString                 CRP                            (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::TestParamFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamFString");

	USGLuaUnitTestClass_TestParamFString_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamFloat
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// float                          P                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaUnitTestClass::TestParamFloat(float P, float CP, float CRP, float* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamFloat");

	USGLuaUnitTestClass_TestParamFloat_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamEnum
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestEnum             P                              (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// ESGLuaUnitTestEnum             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaUnitTestEnum USGLuaUnitTestClass::TestParamEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamEnum");

	USGLuaUnitTestClass_TestParamEnum_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamBool
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// bool                           P                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CP                             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           CRP                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaUnitTestClass::TestParamBool(bool P, bool CP, bool CRP, bool* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamBool");

	USGLuaUnitTestClass_TestParamBool_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestParamArray
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         RP                             (Parm, OutParm, ZeroConstructor)
// TArray<struct FString>         CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> USGLuaUnitTestClass::TestParamArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestParamArray");

	USGLuaUnitTestClass_TestParamArray_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeStruct
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FSGLuaTestStruct        P                              (Parm)
// struct FSGLuaTestStruct        RP                             (Parm, OutParm)
// struct FSGLuaTestStruct        CP                             (ConstParm, Parm)
// struct FSGLuaTestStruct        CRP                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaUnitTestClass::TestNativeStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeStruct");

	USGLuaUnitTestClass_TestNativeStruct_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeSet
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)

void USGLuaUnitTestClass::TestNativeSet()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeSet");

	USGLuaUnitTestClass_TestNativeSet_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeObject
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 P                              (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaUnitTestClass::TestNativeObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeObject");

	USGLuaUnitTestClass_TestNativeObject_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeMap
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<int, struct FString>      P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      RP                             (Parm, OutParm, ZeroConstructor)
// TMap<int, struct FString>      CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<int, struct FString> USGLuaUnitTestClass::TestNativeMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeMap");

	USGLuaUnitTestClass_TestNativeMap_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeInt32
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            P                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaUnitTestClass::TestNativeInt32(int P, int CP, int CRP, int* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeInt32");

	USGLuaUnitTestClass_TestNativeInt32_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeFunc
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)

void USGLuaUnitTestClass::TestNativeFunc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeFunc");

	USGLuaUnitTestClass_TestNativeFunc_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeFString
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 P                              (Parm, ZeroConstructor)
// struct FString                 RP                             (Parm, OutParm, ZeroConstructor)
// struct FString                 CP                             (Parm, ZeroConstructor)
// struct FString                 CRP                            (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::TestNativeFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeFString");

	USGLuaUnitTestClass_TestNativeFString_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeFloat
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          P                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaUnitTestClass::TestNativeFloat(float P, float CP, float CRP, float* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeFloat");

	USGLuaUnitTestClass_TestNativeFloat_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeEnum
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// ESGLuaUnitTestEnum             P                              (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// ESGLuaUnitTestEnum             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaUnitTestEnum USGLuaUnitTestClass::TestNativeEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeEnum");

	USGLuaUnitTestClass_TestNativeEnum_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeBool
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           P                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CP                             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           CRP                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaUnitTestClass::TestNativeBool(bool P, bool CP, bool CRP, bool* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeBool");

	USGLuaUnitTestClass_TestNativeBool_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestNativeArray
// (Native, Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         RP                             (Parm, OutParm, ZeroConstructor)
// TArray<struct FString>         CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> USGLuaUnitTestClass::TestNativeArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestNativeArray");

	USGLuaUnitTestClass_TestNativeArray_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementStruct
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FSGLuaTestStruct        P                              (Parm)
// struct FSGLuaTestStruct        RP                             (Parm, OutParm)
// struct FSGLuaTestStruct        CP                             (ConstParm, Parm)
// struct FSGLuaTestStruct        CRP                            (ConstParm, Parm, OutParm, ReferenceParm)
// struct FSGLuaTestStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaTestStruct USGLuaUnitTestClass::TestImplementStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementStruct");

	USGLuaUnitTestClass_TestImplementStruct_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementSet
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)

void USGLuaUnitTestClass::TestImplementSet()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementSet");

	USGLuaUnitTestClass_TestImplementSet_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementObject
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// class UObject*                 P                              (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* USGLuaUnitTestClass::TestImplementObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementObject");

	USGLuaUnitTestClass_TestImplementObject_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementMap
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TMap<int, struct FString>      P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      RP                             (Parm, OutParm, ZeroConstructor)
// TMap<int, struct FString>      CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TMap<int, struct FString> USGLuaUnitTestClass::TestImplementMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementMap");

	USGLuaUnitTestClass_TestImplementMap_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementInt32
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            P                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// int                            CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaUnitTestClass::TestImplementInt32(int P, int CP, int CRP, int* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementInt32");

	USGLuaUnitTestClass_TestImplementInt32_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementFunc
// (Event, Public, BlueprintCallable, BlueprintEvent)

void USGLuaUnitTestClass::TestImplementFunc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementFunc");

	USGLuaUnitTestClass_TestImplementFunc_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementFString
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 P                              (Parm, ZeroConstructor)
// struct FString                 RP                             (Parm, OutParm, ZeroConstructor)
// struct FString                 CP                             (Parm, ZeroConstructor)
// struct FString                 CRP                            (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::TestImplementFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementFString");

	USGLuaUnitTestClass_TestImplementFString_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementFloat
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// float                          P                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// float                          CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// float                          CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float USGLuaUnitTestClass::TestImplementFloat(float P, float CP, float CRP, float* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementFloat");

	USGLuaUnitTestClass_TestImplementFloat_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementEnum
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// ESGLuaUnitTestEnum             P                              (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CP                             (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestEnum             CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// ESGLuaUnitTestEnum             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

ESGLuaUnitTestEnum USGLuaUnitTestClass::TestImplementEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementEnum");

	USGLuaUnitTestClass_TestImplementEnum_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementBool
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// bool                           P                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           RP                             (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CP                             (Parm, ZeroConstructor, IsPlainOldData)
// bool                           CRP                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool USGLuaUnitTestClass::TestImplementBool(bool P, bool CP, bool CRP, bool* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementBool");

	USGLuaUnitTestClass_TestImplementBool_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestImplementArray
// (Event, Public, HasOutParms, BlueprintCallable, BlueprintEvent)
// Parameters:
// TArray<struct FString>         P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         RP                             (Parm, OutParm, ZeroConstructor)
// TArray<struct FString>         CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> USGLuaUnitTestClass::TestImplementArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestImplementArray");

	USGLuaUnitTestClass_TestImplementArray_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (RP != nullptr)
		*RP = params.RP;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestFuncParamsInCpp
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ImplCtx                        (Parm, ZeroConstructor)

void USGLuaUnitTestClass::TestFuncParamsInCpp(const struct FString& ImplCtx)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestFuncParamsInCpp");

	USGLuaUnitTestClass_TestFuncParamsInCpp_Params params;
	params.ImplCtx = ImplCtx;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.TestFuncParamDefaultValue
// (Final, Native, Public, HasDefaults, BlueprintCallable)
// Parameters:
// bool                           B                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            I                              (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 O                              (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 S                              (Parm, ZeroConstructor)
// struct FName                   N                              (Parm, ZeroConstructor, IsPlainOldData)
// struct FVector                 V                              (Parm, IsPlainOldData)
// struct FColor                  C                              (Parm, IsPlainOldData)
// struct FRotator                R                              (Parm, IsPlainOldData)

void USGLuaUnitTestClass::TestFuncParamDefaultValue(bool B, int I, class UObject* O, const struct FString& S, const struct FName& N, const struct FVector& V, const struct FColor& C, const struct FRotator& R)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.TestFuncParamDefaultValue");

	USGLuaUnitTestClass_TestFuncParamDefaultValue_Params params;
	params.B = B;
	params.I = I;
	params.O = O;
	params.S = S;
	params.N = N;
	params.V = V;
	params.C = C;
	params.R = R;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.SetFuncImplType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InType                         (Parm, ZeroConstructor)

void USGLuaUnitTestClass::SetFuncImplType(const struct FString& InType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.SetFuncImplType");

	USGLuaUnitTestClass_SetFuncImplType_Params params;
	params.InType = InType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.SetFuncCallType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncCallType     InType                         (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaUnitTestClass::SetFuncCallType(ESGLuaUnitTestFuncCallType InType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.SetFuncCallType");

	USGLuaUnitTestClass_SetFuncCallType_Params params;
	params.InType = InType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.PrintUnitError
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Msg                            (Parm, ZeroConstructor)

void USGLuaUnitTestClass::PrintUnitError(const struct FString& Msg)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.PrintUnitError");

	USGLuaUnitTestClass_PrintUnitError_Params params;
	params.Msg = Msg;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.LuaFuncIgnoreCase
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::LuaFuncIgnoreCase()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.LuaFuncIgnoreCase");

	USGLuaUnitTestClass_LuaFuncIgnoreCase_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.InitFuncParams
// (Final, Native, Public, BlueprintCallable)

void USGLuaUnitTestClass::InitFuncParams()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.InitFuncParams");

	USGLuaUnitTestClass_InitFuncParams_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.GetFuncReturn
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestFuncCallType     InCallType                     (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestFuncImplType     InImplType                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FSGLuaUnitTestFuncParamValues ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaUnitTestFuncParamValues USGLuaUnitTestClass::GetFuncReturn(ESGLuaUnitTestFuncType FuncType, ESGLuaUnitTestFuncCallType InCallType, ESGLuaUnitTestFuncImplType InImplType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.GetFuncReturn");

	USGLuaUnitTestClass_GetFuncReturn_Params params;
	params.FuncType = FuncType;
	params.InCallType = InCallType;
	params.InImplType = InImplType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.GetFuncRefOut
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestFuncCallType     InCallType                     (Parm, ZeroConstructor, IsPlainOldData)
// ESGLuaUnitTestFuncImplType     InImplType                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FSGLuaUnitTestFuncParamValues ReturnValue                    (Parm, OutParm, ReturnParm)

struct FSGLuaUnitTestFuncParamValues USGLuaUnitTestClass::GetFuncRefOut(ESGLuaUnitTestFuncType FuncType, ESGLuaUnitTestFuncCallType InCallType, ESGLuaUnitTestFuncImplType InImplType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.GetFuncRefOut");

	USGLuaUnitTestClass_GetFuncRefOut_Params params;
	params.FuncType = FuncType;
	params.InCallType = InCallType;
	params.InImplType = InImplType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.GetFuncImplTypeName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::GetFuncImplTypeName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.GetFuncImplTypeName");

	USGLuaUnitTestClass_GetFuncImplTypeName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.GetClassName");

	USGLuaUnitTestClass_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.GetArraySlack
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int USGLuaUnitTestClass::GetArraySlack()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.GetArraySlack");

	USGLuaUnitTestClass_GetArraySlack_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.ExecuteDelegate
// (Final, Native, Public)

void USGLuaUnitTestClass::ExecuteDelegate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.ExecuteDelegate");

	USGLuaUnitTestClass_ExecuteDelegate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.DelegateTestFunc
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 inString                       (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClass::DelegateTestFunc(const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.DelegateTestFunc");

	USGLuaUnitTestClass_DelegateTestFunc_Params params;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClass.CreateAUnitTestObj
// (Final, Native, Public)

void USGLuaUnitTestClass::CreateAUnitTestObj()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CreateAUnitTestObj");

	USGLuaUnitTestClass_CreateAUnitTestObj_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CPPUnitTestSetStrB
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 inString                       (Parm, ZeroConstructor)

void USGLuaUnitTestClass::CPPUnitTestSetStrB(const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CPPUnitTestSetStrB");

	USGLuaUnitTestClass_CPPUnitTestSetStrB_Params params;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CPPUnitTestSetStrA
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 inString                       (Parm, ZeroConstructor)

void USGLuaUnitTestClass::CPPUnitTestSetStrA(const struct FString& inString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CPPUnitTestSetStrA");

	USGLuaUnitTestClass_CPPUnitTestSetStrA_Params params;
	params.inString = inString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Set
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaUnitTestClass::CheckFuncReturn_Set(ESGLuaUnitTestFuncType FuncType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Set");

	USGLuaUnitTestClass_CheckFuncReturn_Set_Params params;
	params.FuncType = FuncType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Map
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, struct FString>      RP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      Ret                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USGLuaUnitTestClass::CheckFuncReturn_Map(ESGLuaUnitTestFuncType FuncType, TMap<int, struct FString> RP, TMap<int, struct FString> Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Map");

	USGLuaUnitTestClass_CheckFuncReturn_Map_Params params;
	params.FuncType = FuncType;
	params.RP = RP;
	params.Ret = Ret;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Array
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         RP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         Ret                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USGLuaUnitTestClass::CheckFuncReturn_Array(ESGLuaUnitTestFuncType FuncType, TArray<struct FString> RP, TArray<struct FString> Ret)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn_Array");

	USGLuaUnitTestClass_CheckFuncReturn_Array_Params params;
	params.FuncType = FuncType;
	params.RP = RP;
	params.Ret = Ret;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// ESGLuaUnitTestFuncType         FuncType                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            RP                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            Return                         (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaUnitTestClass::CheckFuncReturn(ESGLuaUnitTestFuncType FuncType, int RP, int Return)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncReturn");

	USGLuaUnitTestClass_CheckFuncReturn_Params params;
	params.FuncType = FuncType;
	params.RP = RP;
	params.Return = Return;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Set
// (Final, Native, Public, HasOutParms, BlueprintCallable)

void USGLuaUnitTestClass::CheckFuncParam_Set()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Set");

	USGLuaUnitTestClass_CheckFuncParam_Set_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Map
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TMap<int, struct FString>      P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TMap<int, struct FString>      CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USGLuaUnitTestClass::CheckFuncParam_Map(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Map");

	USGLuaUnitTestClass_CheckFuncParam_Map_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Array
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FString>         P                              (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         CP                             (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         CRP                            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void USGLuaUnitTestClass::CheckFuncParam_Array(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam_Array");

	USGLuaUnitTestClass_CheckFuncParam_Array_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            P                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            CP                             (Parm, ZeroConstructor, IsPlainOldData)
// int                            CRP                            (Parm, ZeroConstructor, IsPlainOldData)

void USGLuaUnitTestClass::CheckFuncParam(int P, int CP, int CRP)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.CheckFuncParam");

	USGLuaUnitTestClass_CheckFuncParam_Params params;
	params.P = P;
	params.CP = CP;
	params.CRP = CRP;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClass.BindFunctionToDelegate
// (Final, Native, Public)

void USGLuaUnitTestClass::BindFunctionToDelegate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClass.BindFunctionToDelegate");

	USGLuaUnitTestClass_BindFunctionToDelegate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaNone.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaNone::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaNone.GetLuaModule");

	USGLuaUnitTestClassLuaNone_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaNone.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaNone::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaNone.GetClassName");

	USGLuaUnitTestClassLuaNone_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl.GetLuaModule");

	USGLuaUnitTestClassLuaImpl_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl.GetClassName");

	USGLuaUnitTestClassLuaImpl_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst.GetClassName");

	USGLuaUnitTestClassLuaInst_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaMix.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaMix::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaMix.GetLuaModule");

	USGLuaUnitTestClassLuaMix_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaMix.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaMix::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaMix.GetClassName");

	USGLuaUnitTestClassLuaMix_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C0.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl_C0::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C0.GetLuaModule");

	USGLuaUnitTestClassLuaImpl_C0_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C0.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl_C0::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C0.GetClassName");

	USGLuaUnitTestClassLuaImpl_C0_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C1.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl_C1::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C1.GetLuaModule");

	USGLuaUnitTestClassLuaImpl_C1_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C1.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl_C1::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl_C1.GetClassName");

	USGLuaUnitTestClassLuaImpl_C1_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaImpl_I.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaImpl_I::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaImpl_I.GetClassName");

	USGLuaUnitTestClassLuaImpl_I_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst_C0.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst_C0::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst_C0.GetLuaModule");

	USGLuaUnitTestClassLuaInst_C0_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst_C0.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst_C0::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst_C0.GetClassName");

	USGLuaUnitTestClassLuaInst_C0_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst_C1.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst_C1::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst_C1.GetLuaModule");

	USGLuaUnitTestClassLuaInst_C1_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst_C1.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst_C1::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst_C1.GetClassName");

	USGLuaUnitTestClassLuaInst_C1_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function SGLuaTest.SGLuaUnitTestClassLuaInst_I.GetClassName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString USGLuaUnitTestClassLuaInst_I::GetClassName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function SGLuaTest.SGLuaUnitTestClassLuaInst_I.GetClassName");

	USGLuaUnitTestClassLuaInst_I_GetClassName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

