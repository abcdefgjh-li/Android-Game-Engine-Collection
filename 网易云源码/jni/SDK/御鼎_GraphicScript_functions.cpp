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

// Function GraphicScript.BlockBridge.SetGraphicScriptLuaCode
// (Final, Native, Public)
// Parameters:
// struct FString                 GraphicScriptLuaCode           (Parm, ZeroConstructor)

void ABlockBridge::SetGraphicScriptLuaCode(const struct FString& GraphicScriptLuaCode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockBridge.SetGraphicScriptLuaCode");

	ABlockBridge_SetGraphicScriptLuaCode_Params params;
	params.GraphicScriptLuaCode = GraphicScriptLuaCode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockBridge.RunGraphicScript
// (Final, Native, Public)

void ABlockBridge::RunGraphicScript()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockBridge.RunGraphicScript");

	ABlockBridge_RunGraphicScript_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockBridge.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString ABlockBridge::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockBridge.GetLuaModule");

	ABlockBridge_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.SetPreviousStatement
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewStatement                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         Opt_check                      (Parm, ZeroConstructor)

void UBlock::SetPreviousStatement(bool NewStatement, TArray<struct FString> Opt_check)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.SetPreviousStatement");

	UBlock_SetPreviousStatement_Params params;
	params.NewStatement = NewStatement;
	params.Opt_check = Opt_check;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.SetParent
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  NewParent                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlock::SetParent(class UBlock* NewParent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.SetParent");

	UBlock_SetParent_Params params;
	params.NewParent = NewParent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.SetOutput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewBoolean                     (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         Opt_check                      (Parm, ZeroConstructor)

void UBlock::SetOutput(bool NewBoolean, TArray<struct FString> Opt_check)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.SetOutput");

	UBlock_SetOutput_Params params;
	params.NewBoolean = NewBoolean;
	params.Opt_check = Opt_check;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.SetNextStatement
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewStatement                   (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FString>         Opt_check                      (Parm, ZeroConstructor)

void UBlock::SetNextStatement(bool NewStatement, TArray<struct FString> Opt_check)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.SetNextStatement");

	UBlock_SetNextStatement_Params params;
	params.NewStatement = NewStatement;
	params.Opt_check = Opt_check;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.SetInputInline
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           NewBoolean                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlock::SetInputInline(bool NewBoolean)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.SetInputInline");

	UBlock_SetInputInline_Params params;
	params.NewBoolean = NewBoolean;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.RemoveInput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)

void UBlock::RemoveInput(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.RemoveInput");

	UBlock_RemoveInput_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.MakeConnection
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EConnectionType                ConnectionType                 (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlock::MakeConnection(EConnectionType ConnectionType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.MakeConnection");

	UBlock_MakeConnection_Params params;
	params.ConnectionType = ConnectionType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.LastConnectionInStack
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           IgnoreShadows                  (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlock::LastConnectionInStack(bool IgnoreShadows)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.LastConnectionInStack");

	UBlock_LastConnectionInStack_Params params;
	params.IgnoreShadows = IgnoreShadows;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.IsChildBlock
// (Final, Native, Public)
// Parameters:
// class UBlock*                  OtherBlock                     (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlock::IsChildBlock(class UBlock* OtherBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.IsChildBlock");

	UBlock_IsChildBlock_Params params;
	params.OtherBlock = OtherBlock;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.Init
// (Native, Public, BlueprintCallable)
// Parameters:
// class UWorkSpace*              InWorkSpace                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Opt_ID                         (Parm, ZeroConstructor)

void UBlock::Init(class UWorkSpace* InWorkSpace, const struct FString& Opt_ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.Init");

	UBlock_Init_Params params;
	params.InWorkSpace = InWorkSpace;
	params.Opt_ID = Opt_ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.GetTopStackBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetTopStackBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetTopStackBlock");

	UBlock_GetTopStackBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetRootBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetRootBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetRootBlock");

	UBlock_GetRootBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetPrevConnection
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlock::GetPrevConnection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetPrevConnection");

	UBlock_GetPrevConnection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetPrevBlock
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetPrevBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetPrevBlock");

	UBlock_GetPrevBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetParent
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetParent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetParent");

	UBlock_GetParent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetOutputConnection
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlock::GetOutputConnection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetOutputConnection");

	UBlock_GetOutputConnection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetNextConnection
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlock::GetNextConnection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetNextConnection");

	UBlock_GetNextConnection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetNextBlock
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetNextBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetNextBlock");

	UBlock_GetNextBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlock::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetLuaModule");

	UBlock_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetIsShadow
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlock::GetIsShadow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetIsShadow");

	UBlock_GetIsShadow_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetInputWithBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::GetInputWithBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetInputWithBlock");

	UBlock_GetInputWithBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetInputTargetBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlock::GetInputTargetBlock(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetInputTargetBlock");

	UBlock_GetInputTargetBlock_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetInput
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 InputName                      (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::GetInput(const struct FString& InputName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetInput");

	UBlock_GetInput_Params params;
	params.InputName = InputName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetFieldValue
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlock::GetFieldValue(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetFieldValue");

	UBlock_GetFieldValue_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetFieldInput
// (Final, Native, Public)
// Parameters:
// class UBlockField*             Field                          (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::GetFieldInput(class UBlockField* Field)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetFieldInput");

	UBlock_GetFieldInput_Params params;
	params.Field = Field;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetField
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBlockField*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockField* UBlock::GetField(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetField");

	UBlock_GetField_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetConnections
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           All                            (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UBlockConnection*> ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlockConnection*> UBlock::GetConnections(bool All)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetConnections");

	UBlock_GetConnections_Params params;
	params.All = All;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetChildren
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UBlock::GetChildren()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetChildren");

	UBlock_GetChildren_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GetBlockTreeAllBlocks
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UBlock::GetBlockTreeAllBlocks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GetBlockTreeAllBlocks");

	UBlock_GetBlockTreeAllBlocks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GenerateEntryCode
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenerator*              Generator                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 BlockCode                      (Parm, ZeroConstructor)
// struct FBlockCode              ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlockCode UBlock::GenerateEntryCode(class UGenerator* Generator, const struct FString& BlockCode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GenerateEntryCode");

	UBlock_GenerateEntryCode_Params params;
	params.Generator = Generator;
	params.BlockCode = BlockCode;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.GenerateCode
// (Native, Public, BlueprintCallable)
// Parameters:
// class UGenerator*              Generator                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlockCode              ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlockCode UBlock::GenerateCode(class UGenerator* Generator)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.GenerateCode");

	UBlock_GenerateCode_Params params;
	params.Generator = Generator;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.Dispose
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           HealStack                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlock::Dispose(bool HealStack)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.Dispose");

	UBlock_Dispose_Params params;
	params.HealStack = HealStack;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.Compose
// (Native, Public, BlueprintCallable)

void UBlock::Compose()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.Compose");

	UBlock_Compose_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.ClearInput
// (Final, Native, Public, BlueprintCallable)

void UBlock::ClearInput()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.ClearInput");

	UBlock_ClearInput_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.CheckBlockValid
// (Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlock::CheckBlockValid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.CheckBlockValid");

	UBlock_CheckBlockValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.CheckBlockGroupValid
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlock::CheckBlockGroupValid()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.CheckBlockGroupValid");

	UBlock_CheckBlockGroupValid_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.BPGenerateEntryCode
// (Event, Public, BlueprintEvent)
// Parameters:
// class UGenerator*              Generator                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 BlockCode                      (Parm, ZeroConstructor)
// struct FBlockCode              ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlockCode UBlock::BPGenerateEntryCode(class UGenerator* Generator, const struct FString& BlockCode)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.BPGenerateEntryCode");

	UBlock_BPGenerateEntryCode_Params params;
	params.Generator = Generator;
	params.BlockCode = BlockCode;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.BPGenerateCode
// (Event, Public, BlueprintEvent)
// Parameters:
// class UGenerator*              Generator                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlockCode              ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlockCode UBlock::BPGenerateCode(class UGenerator* Generator)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.BPGenerateCode");

	UBlock_BPGenerateCode_Params params;
	params.Generator = Generator;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.BPCompose
// (Event, Public, BlueprintEvent)

void UBlock::BPCompose()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.BPCompose");

	UBlock_BPCompose_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.BP_Init
// (Event, Public, BlueprintEvent)

void UBlock::BP_Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.BP_Init");

	UBlock_BP_Init_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Block.AppendValueInput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::AppendValueInput(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.AppendValueInput");

	UBlock_AppendValueInput_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.AppendStatementInput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::AppendStatementInput(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.AppendStatementInput");

	UBlock_AppendStatementInput_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.AppendInput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlockInput*             Input                          (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::AppendInput(class UBlockInput* Input)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.AppendInput");

	UBlock_AppendInput_Params params;
	params.Input = Input;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.AppendDummyInput
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlock::AppendDummyInput(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.AppendDummyInput");

	UBlock_AppendDummyInput_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Block.AddBlockParam
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FBlockValue             InBlockValue                   (ConstParm, Parm, OutParm, ReferenceParm)

void UBlock::AddBlockParam(const struct FBlockValue& InBlockValue)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Block.AddBlockParam");

	UBlock_AddBlockParam_Params params;
	params.InBlockValue = InBlockValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockConnection.TargetBlock
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockConnection::TargetBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.TargetBlock");

	UBlockConnection_TargetBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.SetCheck
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Checks                         (Parm, ZeroConstructor)

void UBlockConnection::SetCheck(TArray<struct FString> Checks)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.SetCheck");

	UBlockConnection_SetCheck_Params params;
	params.Checks = Checks;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockConnection.Reconnect
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 InputName                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockConnection::Reconnect(class UBlock* Block, const struct FString& InputName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.Reconnect");

	UBlockConnection_Reconnect_Params params;
	params.Block = Block;
	params.InputName = InputName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.OnFailedConnect
// (Native, Event, Public, BlueprintEvent)
// Parameters:
// class UBlockConnection*        OtherConnection                (Parm, ZeroConstructor, IsPlainOldData)

void UBlockConnection::OnFailedConnect(class UBlockConnection* OtherConnection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.OnFailedConnect");

	UBlockConnection_OnFailedConnect_Params params;
	params.OtherConnection = OtherConnection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockConnection.IsSuperior
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockConnection::IsSuperior()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.IsSuperior");

	UBlockConnection_IsSuperior_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.IsConnected
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockConnection::IsConnected()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.IsConnected");

	UBlockConnection_IsConnected_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.GetSourceBlock
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockConnection::GetSourceBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.GetSourceBlock");

	UBlockConnection_GetSourceBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.GetChecks
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UBlockConnection::GetChecks()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.GetChecks");

	UBlockConnection_GetChecks_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnection.DisConnect
// (Final, Native, Public, BlueprintCallable)

void UBlockConnection::DisConnect()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.DisConnect");

	UBlockConnection_DisConnect_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockConnection.Connect
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlockConnection*        OtherConnection                (Parm, ZeroConstructor, IsPlainOldData)

void UBlockConnection::Connect(class UBlockConnection* OtherConnection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnection.Connect");

	UBlockConnection_Connect_Params params;
	params.OtherConnection = OtherConnection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.ValidateValue
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ValueStr                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockField::ValidateValue(const struct FString& ValueStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.ValidateValue");

	UBlockField_ValidateValue_Params params;
	params.ValueStr = ValueStr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.SetSourceBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockField::SetSourceBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.SetSourceBlock");

	UBlockField_SetSourceBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.SetFieldValue
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ValueStr                       (Parm, ZeroConstructor)

void UBlockField::SetFieldValue(const struct FString& ValueStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.SetFieldValue");

	UBlockField_SetFieldValue_Params params;
	params.ValueStr = ValueStr;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.InitView
// (Native, Public, BlueprintCallable)

void UBlockField::InitView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.InitView");

	UBlockField_InitView_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.InitModel
// (Native, Public, BlueprintCallable)

void UBlockField::InitModel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.InitModel");

	UBlockField_InitModel_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.Init
// (Final, Native, Public, BlueprintCallable)

void UBlockField::Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.Init");

	UBlockField_Init_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.GetWorkSpace
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWorkSpace*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorkSpace* UBlockField::GetWorkSpace()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.GetWorkSpace");

	UBlockField_GetWorkSpace_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.GetRegisterName
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockField::GetRegisterName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.GetRegisterName");

	UBlockField_GetRegisterName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.GetFieldValue
// (Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockField::GetFieldValue()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.GetFieldValue");

	UBlockField_GetFieldValue_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.DragNewBlock
// (Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockField::DragNewBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.DragNewBlock");

	UBlockField_DragNewBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.Dispose
// (Native, Public, BlueprintCallable)

void UBlockField::Dispose()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.Dispose");

	UBlockField_Dispose_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.BPValidateValue
// (Event, Public, BlueprintEvent)
// Parameters:
// struct FString                 ValueStr                       (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockField::BPValidateValue(const struct FString& ValueStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.BPValidateValue");

	UBlockField_BPValidateValue_Params params;
	params.ValueStr = ValueStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField.BPInitView
// (Event, Public, BlueprintEvent)

void UBlockField::BPInitView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.BPInitView");

	UBlockField_BPInitView_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.BPInitModel
// (Event, Public, BlueprintEvent)

void UBlockField::BPInitModel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.BPInitModel");

	UBlockField_BPInitModel_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.BPInit
// (Event, Public, BlueprintEvent)

void UBlockField::BPInit()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.BPInit");

	UBlockField_BPInit_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField.BPDragNewBlock
// (Event, Public, BlueprintEvent)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockField::BPDragNewBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField.BPDragNewBlock");

	UBlockField_BPDragNewBlock_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField_DropDown.ValueUpdate
// (Final, Native, Public, BlueprintCallable)

void UBlockField_DropDown::ValueUpdate()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField_DropDown.ValueUpdate");

	UBlockField_DropDown_ValueUpdate_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField_DropDown.SetSelectIndex
// (Final, Native, Public)
// Parameters:
// int                            SelectIndex                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockField_DropDown::SetSelectIndex(int SelectIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField_DropDown.SetSelectIndex");

	UBlockField_DropDown_SetSelectIndex_Params params;
	params.SelectIndex = SelectIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField_DropDown.GetSelectName
// (Final, Native, Public)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockField_DropDown::GetSelectName()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField_DropDown.GetSelectName");

	UBlockField_DropDown_GetSelectName_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockField_DropDown.DoValueUpdate
// (Native, Public, BlueprintCallable)
// Parameters:
// int                            NewValueIndex                  (Parm, ZeroConstructor, IsPlainOldData)

void UBlockField_DropDown::DoValueUpdate(int NewValueIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField_DropDown.DoValueUpdate");

	UBlockField_DropDown_DoValueUpdate_Params params;
	params.NewValueIndex = NewValueIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockField_Variable.GetVariableTypes
// (Final, Native, Public, Const)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UBlockField_Variable::GetVariableTypes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockField_Variable.GetVariableTypes");

	UBlockField_Variable_GetVariableTypes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.SetCheck
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         Checks                         (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlockInput::SetCheck(TArray<struct FString> Checks)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.SetCheck");

	UBlockInput_SetCheck_Params params;
	params.Checks = Checks;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.RemoveField
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// bool                           Opt_Quiet                      (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockInput::RemoveField(const struct FString& FieldName, bool Opt_Quiet)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.RemoveField");

	UBlockInput_RemoveField_Params params;
	params.FieldName = FieldName;
	params.Opt_Quiet = Opt_Quiet;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.InsertFieldByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Field                          (Parm, ZeroConstructor)
// struct FString                 Opt_name                       (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockInput::InsertFieldByName(int Index, const struct FString& Field, const struct FString& Opt_name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.InsertFieldByName");

	UBlockInput_InsertFieldByName_Params params;
	params.Index = Index;
	params.Field = Field;
	params.Opt_name = Opt_name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.InsertField
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockField*             Field                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Opt_name                       (Parm, ZeroConstructor)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockInput::InsertField(int Index, class UBlockField* Field, const struct FString& Opt_name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.InsertField");

	UBlockInput_InsertField_Params params;
	params.Index = Index;
	params.Field = Field;
	params.Opt_name = Opt_name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.GetSourceBlock
// (Final, Native, Public, BlueprintCallable, BlueprintPure, Const)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockInput::GetSourceBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.GetSourceBlock");

	UBlockInput_GetSourceBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.GetConnection
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlockInput::GetConnection()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.GetConnection");

	UBlockInput_GetConnection_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.ChangeCheck
// (Final, Native, Public, Const)
// Parameters:
// TArray<struct FString>         Checks                         (Parm, ZeroConstructor)

void UBlockInput::ChangeCheck(TArray<struct FString> Checks)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.ChangeCheck");

	UBlockInput_ChangeCheck_Params params;
	params.Checks = Checks;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockInput.AppendFieldByName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Field                          (Parm, ZeroConstructor)
// struct FString                 Opt_name                       (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlockInput::AppendFieldByName(const struct FString& Field, const struct FString& Opt_name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.AppendFieldByName");

	UBlockInput_AppendFieldByName_Params params;
	params.Field = Field;
	params.Opt_name = Opt_name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockInput.AppendField
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlockField*             Field                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Opt_name                       (Parm, ZeroConstructor)
// class UBlockInput*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockInput* UBlockInput::AppendField(class UBlockField* Field, const struct FString& Opt_name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockInput.AppendField");

	UBlockInput_AppendField_Params params;
	params.Field = Field;
	params.Opt_name = Opt_name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyGeneratorInterface.InitFromOptions
// (Native, Public, BlueprintCallable)
// Parameters:
// TMap<struct FString, struct FString> Options                        (Parm, ZeroConstructor)

void UBlocklyGeneratorInterface::InitFromOptions(TMap<struct FString, struct FString> Options)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyGeneratorInterface.InitFromOptions");

	UBlocklyGeneratorInterface_InitFromOptions_Params params;
	params.Options = Options;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlocklyGeneratorInterface.InitFromJson
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 JsonString                     (Parm, ZeroConstructor)

void UBlocklyGeneratorInterface::InitFromJson(const struct FString& JsonString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyGeneratorInterface.InitFromJson");

	UBlocklyGeneratorInterface_InitFromJson_Params params;
	params.JsonString = JsonString;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockConnectionChecker.DoTypeChecks
// (Native, Public)
// Parameters:
// class UBlockConnection*        A                              (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        B                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockConnectionChecker::DoTypeChecks(class UBlockConnection* A, class UBlockConnection* B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnectionChecker.DoTypeChecks");

	UBlockConnectionChecker_DoTypeChecks_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnectionChecker.DoSafetyChecks
// (Native, Public)
// Parameters:
// class UBlockConnection*        A                              (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        B                              (Parm, ZeroConstructor, IsPlainOldData)
// EConnectionCheckState          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EConnectionCheckState UBlockConnectionChecker::DoSafetyChecks(class UBlockConnection* A, class UBlockConnection* B)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnectionChecker.DoSafetyChecks");

	UBlockConnectionChecker_DoSafetyChecks_Params params;
	params.A = A;
	params.B = B;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnectionChecker.CanConnectWithReason
// (Native, Public)
// Parameters:
// class UBlockConnection*        A                              (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        B                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsDrag                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Distance                       (Parm, ZeroConstructor, IsPlainOldData)
// EConnectionCheckState          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EConnectionCheckState UBlockConnectionChecker::CanConnectWithReason(class UBlockConnection* A, class UBlockConnection* B, bool IsDrag, int Distance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnectionChecker.CanConnectWithReason");

	UBlockConnectionChecker_CanConnectWithReason_Params params;
	params.A = A;
	params.B = B;
	params.IsDrag = IsDrag;
	params.Distance = Distance;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockConnectionChecker.CanConnect
// (Native, Public)
// Parameters:
// class UBlockConnection*        A                              (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        B                              (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsDrag                         (Parm, ZeroConstructor, IsPlainOldData)
// int                            Distance                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockConnectionChecker::CanConnect(class UBlockConnection* A, class UBlockConnection* B, bool IsDrag, int Distance)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockConnectionChecker.CanConnect");

	UBlockConnectionChecker_CanConnect_Params params;
	params.A = A;
	params.B = B;
	params.IsDrag = IsDrag;
	params.Distance = Distance;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.RegexReplace
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 SrcStr                         (Parm, ZeroConstructor)
// struct FString                 RegexPattern                   (Parm, ZeroConstructor)
// struct FString                 ReplaceString                  (Parm, ZeroConstructor)
// bool                           GlobalMatch                    (Parm, ZeroConstructor, IsPlainOldData)
// bool                           MultiLine                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlocklyHelperFunction::RegexReplace(const struct FString& SrcStr, const struct FString& RegexPattern, const struct FString& ReplaceString, bool GlobalMatch, bool MultiLine)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.RegexReplace");

	UBlocklyHelperFunction_RegexReplace_Params params;
	params.SrcStr = SrcStr;
	params.RegexPattern = RegexPattern;
	params.ReplaceString = ReplaceString;
	params.GlobalMatch = GlobalMatch;
	params.MultiLine = MultiLine;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetSingleConnection
// (Final, Native, Static, Public)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)
// class UBlock*                  OrphanBlock                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlocklyHelperFunction::GetSingleConnection(class UBlock* Block, class UBlock* OrphanBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetSingleConnection");

	UBlocklyHelperFunction_GetSingleConnection_Params params;
	params.Block = Block;
	params.OrphanBlock = OrphanBlock;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetLuaGenerator
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UGenerator*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UGenerator* UBlocklyHelperFunction::GetLuaGenerator()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetLuaGenerator");

	UBlocklyHelperFunction_GetLuaGenerator_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetConnectionOppositeType
// (Final, Native, Static, Public)
// Parameters:
// EConnectionType                ConnType                       (Parm, ZeroConstructor, IsPlainOldData)
// EConnectionType                ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

EConnectionType UBlocklyHelperFunction::GetConnectionOppositeType(EConnectionType ConnType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetConnectionOppositeType");

	UBlocklyHelperFunction_GetConnectionOppositeType_Params params;
	params.ConnType = ConnType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedOutput
// (Final, Native, Static, Public)
// Parameters:
// class UBlock*                  StartBlock                     (Parm, ZeroConstructor, IsPlainOldData)
// class UBlock*                  OrphanBlock                    (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlocklyHelperFunction::GetConnectionForOrphanedOutput(class UBlock* StartBlock, class UBlock* OrphanBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedOutput");

	UBlocklyHelperFunction_GetConnectionForOrphanedOutput_Params params;
	params.StartBlock = StartBlock;
	params.OrphanBlock = OrphanBlock;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedConnection
// (Final, Native, Static, Public)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        OrphanConnection               (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockConnection*        ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockConnection* UBlocklyHelperFunction::GetConnectionForOrphanedConnection(class UBlock* Block, class UBlockConnection* OrphanConnection)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedConnection");

	UBlocklyHelperFunction_GetConnectionForOrphanedConnection_Params params;
	params.Block = Block;
	params.OrphanConnection = OrphanConnection;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GetBlocklyStructureManager
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 InWorldContextObject           (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Subclass                       (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockStructureManager*  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockStructureManager* UBlocklyHelperFunction::GetBlocklyStructureManager(class UObject* InWorldContextObject, class UClass* Subclass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GetBlocklyStructureManager");

	UBlocklyHelperFunction_GetBlocklyStructureManager_Params params;
	params.InWorldContextObject = InWorldContextObject;
	params.Subclass = Subclass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.GenUID
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlocklyHelperFunction::GenUID()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.GenUID");

	UBlocklyHelperFunction_GenUID_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.DestroyBlocklyStructureManager
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 InWorldContextObject           (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Subclass                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlocklyHelperFunction::DestroyBlocklyStructureManager(class UObject* InWorldContextObject, class UClass* Subclass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.DestroyBlocklyStructureManager");

	UBlocklyHelperFunction_DestroyBlocklyStructureManager_Params params;
	params.InWorldContextObject = InWorldContextObject;
	params.Subclass = Subclass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlocklyHelperFunction.CreateWorkSpace
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UObject*                 Outer                          (Parm, ZeroConstructor, IsPlainOldData)
// class UWorkSpace*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UWorkSpace* UBlocklyHelperFunction::CreateWorkSpace(class UObject* Outer)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.CreateWorkSpace");

	UBlocklyHelperFunction_CreateWorkSpace_Params params;
	params.Outer = Outer;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.CreateBlockFieldByName
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  OuterBlock                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 FieldName                      (Parm, ZeroConstructor)
// TMap<struct FString, struct FString> Options                        (ConstParm, Parm, ZeroConstructor)
// class UBlockField*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockField* UBlocklyHelperFunction::CreateBlockFieldByName(class UBlock* OuterBlock, const struct FString& FieldName, TMap<struct FString, struct FString> Options)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.CreateBlockFieldByName");

	UBlocklyHelperFunction_CreateBlockFieldByName_Params params;
	params.OuterBlock = OuterBlock;
	params.FieldName = FieldName;
	params.Options = Options;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.CreateBlockField
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  OuterBlock                     (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Subclass                       (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockField*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockField* UBlocklyHelperFunction::CreateBlockField(class UBlock* OuterBlock, class UClass* Subclass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.CreateBlockField");

	UBlocklyHelperFunction_CreateBlockField_Params params;
	params.OuterBlock = OuterBlock;
	params.Subclass = Subclass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlocklyHelperFunction.AllUsedVarModels
// (Final, Native, Static, Public)
// Parameters:
// class UWorkSpace*              WorkSpace                      (Parm, ZeroConstructor, IsPlainOldData)
// TArray<struct FVariableModel>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVariableModel> UBlocklyHelperFunction::AllUsedVarModels(class UWorkSpace* WorkSpace)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlocklyHelperFunction.AllUsedVarModels");

	UBlocklyHelperFunction_AllUsedVarModels_Params params;
	params.WorkSpace = WorkSpace;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockSlot.SetVerticalAlignment
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<EVerticalAlignment> InVerticalAlignment            (Parm, ZeroConstructor, IsPlainOldData)

void UBlockSlot::SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockSlot.SetVerticalAlignment");

	UBlockSlot_SetVerticalAlignment_Params params;
	params.InVerticalAlignment = InVerticalAlignment;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockSlot.SetPadding
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FMargin                 InPadding                      (Parm, IsPlainOldData)

void UBlockSlot::SetPadding(const struct FMargin& InPadding)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockSlot.SetPadding");

	UBlockSlot_SetPadding_Params params;
	params.InPadding = InPadding;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockSlot.SetHorizontalAlignment
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockSlot::SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockSlot.SetHorizontalAlignment");

	UBlockSlot_SetHorizontalAlignment_Params params;
	params.InHorizontalAlignment = InHorizontalAlignment;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.RegisterTypeClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// EBlockObjType                  ObjType                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ObjTypeName                    (Parm, ZeroConstructor)
// class UClass*                  ObjClass                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlockStructureManager::RegisterTypeClass(EBlockObjType ObjType, const struct FString& ObjTypeName, class UClass* ObjClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.RegisterTypeClass");

	UBlockStructureManager_RegisterTypeClass_Params params;
	params.ObjType = ObjType;
	params.ObjTypeName = ObjTypeName;
	params.ObjClass = ObjClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.RegisterBlockClass
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UClass*                  BlockClass                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockStructureManager::RegisterBlockClass(class UClass* BlockClass)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.RegisterBlockClass");

	UBlockStructureManager_RegisterBlockClass_Params params;
	params.BlockClass = BlockClass;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.RegisterBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  InBlock                        (Parm, ZeroConstructor, IsPlainOldData)

void UBlockStructureManager::RegisterBlock(class UBlock* InBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.RegisterBlock");

	UBlockStructureManager_RegisterBlock_Params params;
	params.InBlock = InBlock;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.InitAllBlockStructure
// (Final, Native, Public, BlueprintCallable)

void UBlockStructureManager::InitAllBlockStructure()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.InitAllBlockStructure");

	UBlockStructureManager_InitAllBlockStructure_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.GetLuaModule
// (Native, Event, Public, BlueprintEvent, Const)
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockStructureManager::GetLuaModule()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.GetLuaModule");

	UBlockStructureManager_GetLuaModule_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockStructureManager.GetBlockObjByOption
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UBlock*                  Outer                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlockObjOption         Options                        (ConstParm, Parm, OutParm, ReferenceParm)
// class UObject*                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UObject* UBlockStructureManager::GetBlockObjByOption(class UBlock* Outer, const struct FBlockObjOption& Options)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.GetBlockObjByOption");

	UBlockStructureManager_GetBlockObjByOption_Params params;
	params.Outer = Outer;
	params.Options = Options;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockStructureManager.GetBlockByPrototypeName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWorkSpace*              WorkSpace                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 PrototypeName                  (Parm, ZeroConstructor)
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockStructureManager::GetBlockByPrototypeName(class UWorkSpace* WorkSpace, const struct FString& PrototypeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.GetBlockByPrototypeName");

	UBlockStructureManager_GetBlockByPrototypeName_Params params;
	params.WorkSpace = WorkSpace;
	params.PrototypeName = PrototypeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockStructureManager.GetBlankBlockByPrototypeName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 PrototypeName                  (Parm, ZeroConstructor)
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockStructureManager::GetBlankBlockByPrototypeName(const struct FString& PrototypeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.GetBlankBlockByPrototypeName");

	UBlockStructureManager_GetBlankBlockByPrototypeName_Params params;
	params.PrototypeName = PrototypeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockStructureManager.GetBlankBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UBlockStructureManager::GetBlankBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.GetBlankBlock");

	UBlockStructureManager_GetBlankBlock_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.BlockStructureManager.DestroyInstance
// (Final, Native, Public, BlueprintCallable)

void UBlockStructureManager::DestroyInstance()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.DestroyInstance");

	UBlockStructureManager_DestroyInstance_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.BlockStructureManager.BPInitBlockStructure
// (Event, Public, BlueprintEvent)

void UBlockStructureManager::BPInitBlockStructure()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.BlockStructureManager.BPInitBlockStructure");

	UBlockStructureManager_BPInitBlockStructure_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.EventBlocks_Event.AddEventParams
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 DisplayName                    (Parm, ZeroConstructor)
// TArray<struct FString>         ParamChecks                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UEventBlocks_Event::AddEventParams(const struct FString& DisplayName, TArray<struct FString> ParamChecks)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.EventBlocks_Event.AddEventParams");

	UEventBlocks_Event_AddEventParams_Params params;
	params.DisplayName = DisplayName;
	params.ParamChecks = ParamChecks;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Generator.WorkspaceToCode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UWorkSpace*              WorkSpace                      (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::WorkspaceToCode(class UWorkSpace* WorkSpace)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.WorkspaceToCode");

	UGenerator_WorkspaceToCode_Params params;
	params.WorkSpace = WorkSpace;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.ValueToCode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  InBlock                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Name                           (Parm, ZeroConstructor)
// ELuaOrder                      OuterOrder                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::ValueToCode(class UBlock* InBlock, const struct FString& Name, ELuaOrder OuterOrder)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.ValueToCode");

	UGenerator_ValueToCode_Params params;
	params.InBlock = InBlock;
	params.Name = Name;
	params.OuterOrder = OuterOrder;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.StatementToCode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  InBlock                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::StatementToCode(class UBlock* InBlock, const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.StatementToCode");

	UGenerator_StatementToCode_Params params;
	params.InBlock = InBlock;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.SetEmptyDefaultValue
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 Str                            (Parm, OutParm, ZeroConstructor)
// struct FString                 DefaultValue                   (Parm, ZeroConstructor)

void UGenerator::SetEmptyDefaultValue(const struct FString& DefaultValue, struct FString* Str)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.SetEmptyDefaultValue");

	UGenerator_SetEmptyDefaultValue_Params params;
	params.DefaultValue = DefaultValue;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Str != nullptr)
		*Str = params.Str;
}


// Function GraphicScript.Generator.ProvideFunction
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 DesiredName                    (Parm, ZeroConstructor)
// struct FString                 Code                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::ProvideFunction(const struct FString& DesiredName, const struct FString& Code)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.ProvideFunction");

	UGenerator_ProvideFunction_Params params;
	params.DesiredName = DesiredName;
	params.Code = Code;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.GetFunctionName
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 DesiredName                    (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::GetFunctionName(const struct FString& DesiredName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.GetFunctionName");

	UGenerator_GetFunctionName_Params params;
	params.DesiredName = DesiredName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.CommentCode
// (Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Code                           (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::CommentCode(const struct FString& Code)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.CommentCode");

	UGenerator_CommentCode_Params params;
	params.Code = Code;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.BlockToCode
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  InBlock                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           Opt_ThisOnly                   (Parm, ZeroConstructor, IsPlainOldData)
// struct FBlockCode              ReturnValue                    (Parm, OutParm, ReturnParm)

struct FBlockCode UGenerator::BlockToCode(class UBlock* InBlock, bool Opt_ThisOnly)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.BlockToCode");

	UGenerator_BlockToCode_Params params;
	params.InBlock = InBlock;
	params.Opt_ThisOnly = Opt_ThisOnly;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.AddReservedWord
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InWord                         (Parm, ZeroConstructor)

void UGenerator::AddReservedWord(const struct FString& InWord)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.AddReservedWord");

	UGenerator_AddReservedWord_Params params;
	params.InWord = InWord;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.Generator.AddLoopTrap
// (Final, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// struct FString                 Branch                         (Parm, OutParm, ZeroConstructor)
// class UBlock*                  InBlock                        (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::AddLoopTrap(class UBlock* InBlock, struct FString* Branch)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.AddLoopTrap");

	UGenerator_AddLoopTrap_Params params;
	params.InBlock = InBlock;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (Branch != nullptr)
		*Branch = params.Branch;

	return params.ReturnValue;
}


// Function GraphicScript.Generator.AddContinueLabel
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// struct FString                 Branch                         (Parm, ZeroConstructor)
// struct FString                 InIndent                       (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UGenerator::AddContinueLabel(const struct FString& Branch, const struct FString& InIndent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.Generator.AddContinueLabel");

	UGenerator_AddContinueLabel_Params params;
	params.Branch = Branch;
	params.InIndent = InIndent;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.UGCLuaInterface.HadLuaBind
// (Native, Public)
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UUGCLuaInterface::HadLuaBind()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.UGCLuaInterface.HadLuaBind");

	UUGCLuaInterface_HadLuaBind_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.UGCLuaInterface.GetChildrenToBind
// (Native, Public, HasOutParms)
// Parameters:
// TArray<class UObject*>         ObjectToBind                   (Parm, OutParm, ZeroConstructor)

void UUGCLuaInterface::GetChildrenToBind(TArray<class UObject*>* ObjectToBind)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.UGCLuaInterface.GetChildrenToBind");

	UUGCLuaInterface_GetChildrenToBind_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (ObjectToBind != nullptr)
		*ObjectToBind = params.ObjectToBind;
}


// Function GraphicScript.VariableBlock_Get.OnVariableChange
// (Final, Native, Public)

void UVariableBlock_Get::OnVariableChange()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.VariableBlock_Get.OnVariableChange");

	UVariableBlock_Get_OnVariableChange_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.VariableBlock_Set.OnVariableChange
// (Final, Native, Public)

void UVariableBlock_Set::OnVariableChange()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.VariableBlock_Set.OnVariableChange");

	UVariableBlock_Set_OnVariableChange_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.SetBlockById
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BlockId                        (Parm, ZeroConstructor)
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::SetBlockById(const struct FString& BlockId, class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.SetBlockById");

	UWorkSpace_SetBlockById_Params params;
	params.BlockId = BlockId;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.RenameVariableById
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 VariableID                     (Parm, ZeroConstructor)
// struct FString                 NewName                        (Parm, ZeroConstructor)

void UWorkSpace::RenameVariableById(const struct FString& VariableID, const struct FString& NewName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.RenameVariableById");

	UWorkSpace_RenameVariableById_Params params;
	params.VariableID = VariableID;
	params.NewName = NewName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.RemoveTypedBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::RemoveTypedBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.RemoveTypedBlock");

	UWorkSpace_RemoveTypedBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.RemoveTopBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::RemoveTopBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.RemoveTopBlock");

	UWorkSpace_RemoveTopBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.RemoveBlockByID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BlockId                        (Parm, ZeroConstructor)

void UWorkSpace::RemoveBlockByID(const struct FString& BlockId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.RemoveBlockByID");

	UWorkSpace_RemoveBlockByID_Params params;
	params.BlockId = BlockId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.NewBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 PrototypeName                  (Parm, ZeroConstructor)
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UWorkSpace::NewBlock(const struct FString& PrototypeName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.NewBlock");

	UWorkSpace_NewBlock_Params params;
	params.PrototypeName = PrototypeName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.InitBlankBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::InitBlankBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.InitBlankBlock");

	UWorkSpace_InitBlankBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.GetVariableUsesById
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 VariableID                     (Parm, ZeroConstructor)
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UWorkSpace::GetVariableUsesById(const struct FString& VariableID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetVariableUsesById");

	UWorkSpace_GetVariableUsesById_Params params;
	params.VariableID = VariableID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetVariableTypes
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UWorkSpace::GetVariableTypes()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetVariableTypes");

	UWorkSpace_GetVariableTypes_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetVariablesOfType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 InType                         (Parm, ZeroConstructor)
// TArray<struct FVariableModel>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVariableModel> UWorkSpace::GetVariablesOfType(const struct FString& InType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetVariablesOfType");

	UWorkSpace_GetVariablesOfType_Params params;
	params.InType = InType;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetVariableById
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 VariableID                     (Parm, ZeroConstructor)
// struct FVariableModel          ReturnValue                    (Parm, OutParm, ReturnParm)

struct FVariableModel UWorkSpace::GetVariableById(const struct FString& VariableID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetVariableById");

	UWorkSpace_GetVariableById_Params params;
	params.VariableID = VariableID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetVariable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FString                 Opt_type                       (Parm, ZeroConstructor)
// struct FVariableModel          ReturnValue                    (Parm, OutParm, ReturnParm)

struct FVariableModel UWorkSpace::GetVariable(const struct FString& Name, const struct FString& Opt_type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetVariable");

	UWorkSpace_GetVariable_Params params;
	params.Name = Name;
	params.Opt_type = Opt_type;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetTopBlocks
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           Ordered                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UWorkSpace::GetTopBlocks(bool Ordered)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetTopBlocks");

	UWorkSpace_GetTopBlocks_Params params;
	params.Ordered = Ordered;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetBlockByType
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Type                           (Parm, ZeroConstructor)
// bool                           Ordered                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UWorkSpace::GetBlockByType(const struct FString& Type, bool Ordered)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetBlockByType");

	UWorkSpace_GetBlockByType_Params params;
	params.Type = Type;
	params.Ordered = Ordered;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetBlockByID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 BlockId                        (Parm, ZeroConstructor)
// class UBlock*                  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlock* UWorkSpace::GetBlockByID(const struct FString& BlockId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetBlockByID");

	UWorkSpace_GetBlockByID_Params params;
	params.BlockId = BlockId;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetAllVariableInfo
// (Final, Native, Public)
// Parameters:
// TArray<struct FVariableModel>  ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FVariableModel> UWorkSpace::GetAllVariableInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetAllVariableInfo");

	UWorkSpace_GetAllVariableInfo_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.GetAllBlocks
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// bool                           Ordered                        (Parm, ZeroConstructor, IsPlainOldData)
// TArray<class UBlock*>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UBlock*> UWorkSpace::GetAllBlocks(bool Ordered)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.GetAllBlocks");

	UWorkSpace_GetAllBlocks_Params params;
	params.Ordered = Ordered;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.DeleteVariableByID
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 VariableID                     (Parm, ZeroConstructor)

void UWorkSpace::DeleteVariableByID(const struct FString& VariableID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.DeleteVariableByID");

	UWorkSpace_DeleteVariableByID_Params params;
	params.VariableID = VariableID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.CreateVariable
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)
// struct FString                 Opt_type                       (Parm, ZeroConstructor)
// struct FString                 Opt_ID                         (Parm, ZeroConstructor)
// struct FVariableModel          ReturnValue                    (Parm, OutParm, ReturnParm)

struct FVariableModel UWorkSpace::CreateVariable(const struct FString& Name, const struct FString& Opt_type, const struct FString& Opt_ID)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.CreateVariable");

	UWorkSpace_CreateVariable_Params params;
	params.Name = Name;
	params.Opt_type = Opt_type;
	params.Opt_ID = Opt_ID;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function GraphicScript.WorkSpace.AddTypedBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::AddTypedBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.AddTypedBlock");

	UWorkSpace_AddTypedBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function GraphicScript.WorkSpace.AddTopBlock
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UBlock*                  Block                          (Parm, ZeroConstructor, IsPlainOldData)

void UWorkSpace::AddTopBlock(class UBlock* Block)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function GraphicScript.WorkSpace.AddTopBlock");

	UWorkSpace_AddTopBlock_Params params;
	params.Block = Block;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

