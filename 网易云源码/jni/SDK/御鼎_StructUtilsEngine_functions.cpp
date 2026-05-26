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

// Function StructUtilsEngine.StructUtilsFunctionLibrary.SetInstancedStructValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FInstancedStruct        InstancedStruct                (Parm, OutParm, ReferenceParm)
// int                            Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)

void UStructUtilsFunctionLibrary::SetInstancedStructValue(int Value, struct FInstancedStruct* InstancedStruct)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.SetInstancedStructValue");

	UStructUtilsFunctionLibrary_SetInstancedStructValue_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InstancedStruct != nullptr)
		*InstancedStruct = params.InstancedStruct;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.Reset
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FInstancedStruct        InstancedStruct                (Parm, OutParm, ReferenceParm)
// class UScriptStruct*           StructType                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UStructUtilsFunctionLibrary::Reset(class UScriptStruct* StructType, struct FInstancedStruct* InstancedStruct)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.Reset");

	UStructUtilsFunctionLibrary_Reset_Params params;
	params.StructType = StructType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (InstancedStruct != nullptr)
		*InstancedStruct = params.InstancedStruct;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.NotEqual_InstancedStruct
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FInstancedStruct        A                              (ConstParm, Parm, OutParm, ReferenceParm)
// struct FInstancedStruct        B                              (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStructUtilsFunctionLibrary::NotEqual_InstancedStruct(const struct FInstancedStruct& A, const struct FInstancedStruct& B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.NotEqual_InstancedStruct");

	UStructUtilsFunctionLibrary_NotEqual_InstancedStruct_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.MakeInstancedStruct
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// struct FInstancedStruct        ReturnValue                    (Parm, OutParm, ReturnParm)

struct FInstancedStruct UStructUtilsFunctionLibrary::MakeInstancedStruct(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.MakeInstancedStruct");

	UStructUtilsFunctionLibrary_MakeInstancedStruct_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.IsValid_InstancedStruct
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FInstancedStruct        InstancedStruct                (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStructUtilsFunctionLibrary::IsValid_InstancedStruct(const struct FInstancedStruct& InstancedStruct)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.IsValid_InstancedStruct");

	UStructUtilsFunctionLibrary_IsValid_InstancedStruct_Params params;
	params.InstancedStruct = InstancedStruct;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.IsInstancedStructValid
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FInstancedStruct        InstancedStruct                (ConstParm, Parm, OutParm, ReferenceParm)
// EStructUtilsResult             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EStructUtilsResult UStructUtilsFunctionLibrary::IsInstancedStructValid(const struct FInstancedStruct& InstancedStruct)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.IsInstancedStructValid");

	UStructUtilsFunctionLibrary_IsInstancedStructValid_Params params;
	params.InstancedStruct = InstancedStruct;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.GetInstancedStructValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// EStructUtilsResult             ExecResult                     (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// struct FInstancedStruct        InstancedStruct                (ConstParm, Parm, OutParm, ReferenceParm)
// int                            Value                          (Parm, OutParm, ZeroConstructor, IsPlainOldData)

void UStructUtilsFunctionLibrary::GetInstancedStructValue(const struct FInstancedStruct& InstancedStruct, EStructUtilsResult* ExecResult, int* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.GetInstancedStructValue");

	UStructUtilsFunctionLibrary_GetInstancedStructValue_Params params;
	params.InstancedStruct = InstancedStruct;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ExecResult != nullptr)
		*ExecResult = params.ExecResult;
	if (Value != nullptr)
		*Value = params.Value;
}


// Function StructUtilsEngine.StructUtilsFunctionLibrary.EqualEqual_InstancedStruct
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FInstancedStruct        A                              (ConstParm, Parm, OutParm, ReferenceParm)
// struct FInstancedStruct        B                              (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UStructUtilsFunctionLibrary::EqualEqual_InstancedStruct(const struct FInstancedStruct& A, const struct FInstancedStruct& B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function StructUtilsEngine.StructUtilsFunctionLibrary.EqualEqual_InstancedStruct");

	UStructUtilsFunctionLibrary_EqualEqual_InstancedStruct_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


}

