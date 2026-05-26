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

// Function GMP.GMPBPLib.UnlistenMessageByKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 MessageId                      (Parm, ZeroConstructor)
// class UObject*                 Listener                       (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGMPBPLib::UnlistenMessageByKey(const struct FString& MessageId, class UObject* Listener, class UGMPManager* Mgr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.UnlistenMessageByKey");

	UGMPBPLib_UnlistenMessageByKey_Params params;
	params.MessageId = MessageId;
	params.Listener = Listener;
	params.Mgr = Mgr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.UnlistenMessage
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 MessageId                      (Parm, ZeroConstructor)
// class UObject*                 Listener                       (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UGMPBPLib::UnlistenMessage(const struct FString& MessageId, class UObject* Listener, class UGMPManager* Mgr, class UObject* Obj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.UnlistenMessage");

	UGMPBPLib_UnlistenMessage_Params params;
	params.MessageId = MessageId;
	params.Listener = Listener;
	params.Mgr = Mgr;
	params.Obj = Obj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.SetWild
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  PropertyEnum                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            InItem                         (ConstParm, Parm, OutParm, ReferenceParm)

void UGMPBPLib::SetWild(unsigned char PropertyEnum, int Index, const struct FMessageAddr& InItem, TArray<struct FMessageAddr>* TargetArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetWild");

	UGMPBPLib_SetWild_Params params;
	params.PropertyEnum = PropertyEnum;
	params.Index = Index;
	params.InItem = InItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetArray != nullptr)
		*TargetArray = params.TargetArray;
}


// Function GMP.GMPBPLib.SetVariadic
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            InItem                         (ConstParm, Parm, OutParm, ReferenceParm)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::SetVariadic(int Index, const struct FMessageAddr& InItem, class UGMPManager* Mgr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetVariadic");

	UGMPBPLib_SetVariadic_Params params;
	params.Index = Index;
	params.InItem = InItem;
	params.Mgr = Mgr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPBPLib.SetValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FMessageAddr>    TargetArray                    (Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            InItem                         (ConstParm, Parm, OutParm, ReferenceParm)

void UGMPBPLib::SetValue(int Index, const struct FMessageAddr& InItem, TArray<struct FMessageAddr>* TargetArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetValue");

	UGMPBPLib_SetValue_Params params;
	params.Index = Index;
	params.InItem = InItem;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetArray != nullptr)
		*TargetArray = params.TargetArray;
}


// Function GMP.GMPBPLib.SetSet
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::SetSet(unsigned char ElementEnum, int Index, TArray<struct FMessageAddr>* TargetArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetSet");

	UGMPBPLib_SetSet_Params params;
	params.ElementEnum = ElementEnum;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetArray != nullptr)
		*TargetArray = params.TargetArray;
}


// Function GMP.GMPBPLib.SetMap
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  KeyEnum                        (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  ValueEnum                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, int>                 InItem                         (Parm, OutParm, ZeroConstructor)

void UGMPBPLib::SetMap(unsigned char KeyEnum, unsigned char ValueEnum, int Index, TArray<struct FMessageAddr>* TargetArray, TMap<int, int>* InItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetMap");

	UGMPBPLib_SetMap_Params params;
	params.KeyEnum = KeyEnum;
	params.ValueEnum = ValueEnum;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetArray != nullptr)
		*TargetArray = params.TargetArray;
	if (InItem != nullptr)
		*InItem = params.InItem;
}


// Function GMP.GMPBPLib.SetArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    InItem                         (Parm, OutParm, ZeroConstructor)

void UGMPBPLib::SetArray(unsigned char ElementEnum, int Index, TArray<struct FMessageAddr>* TargetArray, TArray<int>* InItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.SetArray");

	UGMPBPLib_SetArray_Params params;
	params.ElementEnum = ElementEnum;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TargetArray != nullptr)
		*TargetArray = params.TargetArray;
	if (InItem != nullptr)
		*InItem = params.InItem;
}


// Function GMP.GMPBPLib.NotifyMessageByKeyVariadic
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 MessageId                      (Parm, ZeroConstructor)
// class UObject*                 Sender                         (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::NotifyMessageByKeyVariadic(const struct FString& MessageId, class UObject* Sender, unsigned char Type, class UGMPManager* Mgr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.NotifyMessageByKeyVariadic");

	UGMPBPLib_NotifyMessageByKeyVariadic_Params params;
	params.MessageId = MessageId;
	params.Sender = Sender;
	params.Type = Type;
	params.Mgr = Mgr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPBPLib.NotifyMessageByKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 MessageId                      (Parm, ZeroConstructor)
// class UObject*                 Sender                         (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    Params                         (Parm, OutParm, ZeroConstructor, ReferenceParm)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::NotifyMessageByKey(const struct FString& MessageId, class UObject* Sender, unsigned char Type, class UGMPManager* Mgr, TArray<struct FMessageAddr>* Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.NotifyMessageByKey");

	UGMPBPLib_NotifyMessageByKey_Params params;
	params.MessageId = MessageId;
	params.Sender = Sender;
	params.Type = Type;
	params.Mgr = Mgr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Params != nullptr)
		*Params = params.Params;
}


// Function GMP.GMPBPLib.MessageFromVariadic
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// TArray<struct FMessageAddr>    MsgArr                         (Parm, OutParm, ZeroConstructor)

void UGMPBPLib::MessageFromVariadic(TArray<struct FMessageAddr>* MsgArr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.MessageFromVariadic");

	UGMPBPLib_MessageFromVariadic_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (MsgArr != nullptr)
		*MsgArr = params.MsgArr;
}


// Function GMP.GMPBPLib.MakeLiteralObject
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UObject*                 Value                          (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UGMPBPLib::MakeLiteralObject(class UObject* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.MakeLiteralObject");

	UGMPBPLib_MakeLiteralObject_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.MakeLiteralInt
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UGMPBPLib::MakeLiteralInt(unsigned char Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.MakeLiteralInt");

	UGMPBPLib_MakeLiteralInt_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.MakeLiteralClass
// (Final, Native, Static, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UClass*                  Value                          (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UClass* UGMPBPLib::MakeLiteralClass(class UClass* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.MakeLiteralClass");

	UGMPBPLib_MakeLiteralClass_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.MakeLiteralByte
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// int                            Value                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
// unsigned char                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

unsigned char UGMPBPLib::MakeLiteralByte(int Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.MakeLiteralByte");

	UGMPBPLib_MakeLiteralByte_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.ListenMessageViaKeyValidate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FName>           ArgNames                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// class UObject*                 Listener                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   MessageId                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   EventName                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            Times                          (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WatchedObj                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::ListenMessageViaKeyValidate(TArray<struct FName> ArgNames, class UObject* Listener, const struct FName& MessageId, const struct FName& EventName, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.ListenMessageViaKeyValidate");

	UGMPBPLib_ListenMessageViaKeyValidate_Params params;
	params.ArgNames = ArgNames;
	params.Listener = Listener;
	params.MessageId = MessageId;
	params.EventName = EventName;
	params.Times = Times;
	params.Type = Type;
	params.Mgr = Mgr;
	params.WatchedObj = WatchedObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.ListenMessageViaKey
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Listener                       (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   MessageId                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   EventName                      (Parm, ZeroConstructor, IsPlainOldData)
// int                            Times                          (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WatchedObj                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::ListenMessageViaKey(class UObject* Listener, const struct FName& MessageId, const struct FName& EventName, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.ListenMessageViaKey");

	UGMPBPLib_ListenMessageViaKey_Params params;
	params.Listener = Listener;
	params.MessageId = MessageId;
	params.EventName = EventName;
	params.Times = Times;
	params.Type = Type;
	params.Mgr = Mgr;
	params.WatchedObj = WatchedObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.ListenMessageByKeyValidate
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<struct FName>           ArgNames                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FName                   MessageId                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Times                          (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WatchedObj                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::ListenMessageByKeyValidate(TArray<struct FName> ArgNames, const struct FName& MessageId, const struct FScriptDelegate& Delegate, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.ListenMessageByKeyValidate");

	UGMPBPLib_ListenMessageByKeyValidate_Params params;
	params.ArgNames = ArgNames;
	params.MessageId = MessageId;
	params.Delegate = Delegate;
	params.Times = Times;
	params.Type = Type;
	params.Mgr = Mgr;
	params.WatchedObj = WatchedObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.ListenMessageByKey
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FName                   MessageId                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FScriptDelegate         Delegate                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Times                          (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  Type                           (Parm, ZeroConstructor, IsPlainOldData)
// class UGMPManager*             Mgr                            (Parm, ZeroConstructor, IsPlainOldData)
// class UObject*                 WatchedObj                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::ListenMessageByKey(const struct FName& MessageId, const struct FScriptDelegate& Delegate, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.ListenMessageByKey");

	UGMPBPLib_ListenMessageByKey_Params params;
	params.MessageId = MessageId;
	params.Delegate = Delegate;
	params.Times = Times;
	params.Type = Type;
	params.Mgr = Mgr;
	params.WatchedObj = WatchedObj;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.CallFunctionVariadic
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   FuncName                       (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::CallFunctionVariadic(class UObject* Obj, const struct FName& FuncName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.CallFunctionVariadic");

	UGMPBPLib_CallFunctionVariadic_Params params;
	params.Obj = Obj;
	params.FuncName = FuncName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPBPLib.CallFunctionPacked
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UObject*                 Obj                            (Parm, ZeroConstructor, IsPlainOldData)
// struct FName                   FuncName                       (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    Params                         (Parm, OutParm, ZeroConstructor, ReferenceParm)

void UGMPBPLib::CallFunctionPacked(class UObject* Obj, const struct FName& FuncName, TArray<struct FMessageAddr>* Params)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.CallFunctionPacked");

	UGMPBPLib_CallFunctionPacked_Params params;
	params.Obj = Obj;
	params.FuncName = FuncName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Params != nullptr)
		*Params = params.Params;
}


// Function GMP.GMPBPLib.AddrToWild
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  PropertyEnum                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            OutItem                        (Parm, OutParm)

void UGMPBPLib::AddrToWild(unsigned char PropertyEnum, TArray<struct FMessageAddr> TargetArray, int Index, struct FMessageAddr* OutItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrToWild");

	UGMPBPLib_AddrToWild_Params params;
	params.PropertyEnum = PropertyEnum;
	params.TargetArray = TargetArray;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutItem != nullptr)
		*OutItem = params.OutItem;
}


// Function GMP.GMPBPLib.AddrToSet
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UGMPBPLib::AddrToSet(unsigned char ElementEnum, TArray<struct FMessageAddr> TargetArray, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrToSet");

	UGMPBPLib_AddrToSet_Params params;
	params.ElementEnum = ElementEnum;
	params.TargetArray = TargetArray;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPBPLib.AddrToMap
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  KeyEnum                        (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  ValueEnum                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, int>                 OutItem                        (Parm, OutParm, ZeroConstructor)

void UGMPBPLib::AddrToMap(unsigned char KeyEnum, unsigned char ValueEnum, TArray<struct FMessageAddr> TargetArray, int Index, TMap<int, int>* OutItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrToMap");

	UGMPBPLib_AddrToMap_Params params;
	params.KeyEnum = KeyEnum;
	params.ValueEnum = ValueEnum;
	params.TargetArray = TargetArray;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutItem != nullptr)
		*OutItem = params.OutItem;
}


// Function GMP.GMPBPLib.AddrToArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FMessageAddr>    TargetArray                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    OutItem                        (Parm, OutParm, ZeroConstructor)

void UGMPBPLib::AddrToArray(unsigned char ElementEnum, TArray<struct FMessageAddr> TargetArray, int Index, TArray<int>* OutItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrToArray");

	UGMPBPLib_AddrToArray_Params params;
	params.ElementEnum = ElementEnum;
	params.TargetArray = TargetArray;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (OutItem != nullptr)
		*OutItem = params.OutItem;
}


// Function GMP.GMPBPLib.AddrFromWild
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  PropertyEnum                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            InAny                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::AddrFromWild(unsigned char PropertyEnum, const struct FMessageAddr& InAny)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrFromWild");

	UGMPBPLib_AddrFromWild_Params params;
	params.PropertyEnum = PropertyEnum;
	params.InAny = InAny;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.AddrFromVariadic
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// struct FMessageAddr            InAny                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::AddrFromVariadic(const struct FMessageAddr& InAny)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrFromVariadic");

	UGMPBPLib_AddrFromVariadic_Params params;
	params.InAny = InAny;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.AddrFromSet
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::AddrFromSet(unsigned char ElementEnum)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrFromSet");

	UGMPBPLib_AddrFromSet_Params params;
	params.ElementEnum = ElementEnum;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.AddrFromMap
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ValueEnum                      (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  KeyEnum                        (Parm, ZeroConstructor, IsPlainOldData)
// TMap<int, int>                 InAny                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::AddrFromMap(unsigned char ValueEnum, unsigned char KeyEnum, TMap<int, int> InAny)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrFromMap");

	UGMPBPLib_AddrFromMap_Params params;
	params.ValueEnum = ValueEnum;
	params.KeyEnum = KeyEnum;
	params.InAny = InAny;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPBPLib.AddrFromArray
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// unsigned char                  ElementEnum                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    InAny                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// struct FMessageAddr            ReturnValue                    (Parm, OutParm, ReturnParm)

struct FMessageAddr UGMPBPLib::AddrFromArray(unsigned char ElementEnum, TArray<int> InAny)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPBPLib.AddrFromArray");

	UGMPBPLib_AddrFromArray_Params params;
	params.ElementEnum = ElementEnum;
	params.InAny = InAny;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GMP.GMPRpcProxy.Unreliable_Notify
// (Net, Native, Event, Protected, NetClient)
// Parameters:
// class UObject*                 InObject                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 MessageStr                     (Parm, ZeroConstructor)
// TArray<unsigned char>          Buffer                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::Unreliable_Notify(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.Unreliable_Notify");

	UGMPRpcProxy_Unreliable_Notify_Params params;
	params.InObject = InObject;
	params.MessageStr = MessageStr;
	params.Buffer = Buffer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.RPC_Request
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FuncName                       (Parm, ZeroConstructor)
// TArray<unsigned char>          Buffer                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::RPC_Request(class UObject* Object, const struct FString& FuncName, TArray<unsigned char> Buffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.RPC_Request");

	UGMPRpcProxy_RPC_Request_Params params;
	params.Object = Object;
	params.FuncName = FuncName;
	params.Buffer = Buffer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.RPC_Notify
// (Net, NetReliable, Native, Event, Protected, NetClient)
// Parameters:
// class UObject*                 Object                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FuncName                       (Parm, ZeroConstructor)
// TArray<unsigned char>          Buffer                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::RPC_Notify(class UObject* Object, const struct FString& FuncName, TArray<unsigned char> Buffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.RPC_Notify");

	UGMPRpcProxy_RPC_Notify_Params params;
	params.Object = Object;
	params.FuncName = FuncName;
	params.Buffer = Buffer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.Message_Request
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// class UObject*                 InObject                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 MessageStr                     (Parm, ZeroConstructor)
// TArray<unsigned char>          Buffer                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::Message_Request(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.Message_Request");

	UGMPRpcProxy_Message_Request_Params params;
	params.InObject = InObject;
	params.MessageStr = MessageStr;
	params.Buffer = Buffer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.Message_Notify
// (Net, NetReliable, Native, Event, Protected, NetClient)
// Parameters:
// class UObject*                 InObject                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 MessageStr                     (Parm, ZeroConstructor)
// TArray<unsigned char>          Buffer                         (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::Message_Notify(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.Message_Notify");

	UGMPRpcProxy_Message_Notify_Params params;
	params.InObject = InObject;
	params.MessageStr = MessageStr;
	params.Buffer = Buffer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.Batch_Request
// (Net, NetReliable, Native, Event, Protected, NetServer, NetValidate)
// Parameters:
// TArray<struct FGMPRpcBatch>    Batcher                        (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::Batch_Request(TArray<struct FGMPRpcBatch> Batcher)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.Batch_Request");

	UGMPRpcProxy_Batch_Request_Params params;
	params.Batcher = Batcher;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GMP.GMPRpcProxy.Batch_Notify
// (Net, NetReliable, Native, Event, Protected, NetClient)
// Parameters:
// TArray<struct FGMPRpcBatch>    Batcher                        (ConstParm, Parm, ZeroConstructor, ReferenceParm)

void UGMPRpcProxy::Batch_Notify(TArray<struct FGMPRpcBatch> Batcher)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GMP.GMPRpcProxy.Batch_Notify");

	UGMPRpcProxy_Batch_Notify_Params params;
	params.Batcher = Batcher;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

