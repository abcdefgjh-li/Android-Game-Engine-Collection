#pragma once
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
//Parameters
//---------------------------------------------------------------------------

// Function GraphicScript.BlockBridge.SetGraphicScriptLuaCode
struct ABlockBridge_SetGraphicScriptLuaCode_Params
{
	struct FString                                     GraphicScriptLuaCode;                                     // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlockBridge.RunGraphicScript
struct ABlockBridge_RunGraphicScript_Params
{
};

// Function GraphicScript.BlockBridge.GetLuaModule
struct ABlockBridge_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.SetPreviousStatement
struct UBlock_SetPreviousStatement_Params
{
	bool                                               NewStatement;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             Opt_check;                                                // (Parm, ZeroConstructor)
};

// Function GraphicScript.Block.SetParent
struct UBlock_SetParent_Params
{
	class UBlock*                                      NewParent;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.Block.SetOutput
struct UBlock_SetOutput_Params
{
	bool                                               NewBoolean;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             Opt_check;                                                // (Parm, ZeroConstructor)
};

// Function GraphicScript.Block.SetNextStatement
struct UBlock_SetNextStatement_Params
{
	bool                                               NewStatement;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             Opt_check;                                                // (Parm, ZeroConstructor)
};

// Function GraphicScript.Block.SetInputInline
struct UBlock_SetInputInline_Params
{
	bool                                               NewBoolean;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.Block.RemoveInput
struct UBlock_RemoveInput_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
};

// Function GraphicScript.Block.MakeConnection
struct UBlock_MakeConnection_Params
{
	EConnectionType                                    ConnectionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.LastConnectionInStack
struct UBlock_LastConnectionInStack_Params
{
	bool                                               IgnoreShadows;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.IsChildBlock
struct UBlock_IsChildBlock_Params
{
	class UBlock*                                      OtherBlock;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.Init
struct UBlock_Init_Params
{
	class UWorkSpace*                                  InWorkSpace;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Opt_ID;                                                   // (Parm, ZeroConstructor)
};

// Function GraphicScript.Block.GetTopStackBlock
struct UBlock_GetTopStackBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetRootBlock
struct UBlock_GetRootBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetPrevConnection
struct UBlock_GetPrevConnection_Params
{
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetPrevBlock
struct UBlock_GetPrevBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetParent
struct UBlock_GetParent_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetOutputConnection
struct UBlock_GetOutputConnection_Params
{
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetNextConnection
struct UBlock_GetNextConnection_Params
{
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetNextBlock
struct UBlock_GetNextBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetLuaModule
struct UBlock_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.GetIsShadow
struct UBlock_GetIsShadow_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetInputWithBlock
struct UBlock_GetInputWithBlock_Params
{
	class UBlock*                                      Block;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetInputTargetBlock
struct UBlock_GetInputTargetBlock_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetInput
struct UBlock_GetInput_Params
{
	struct FString                                     InputName;                                                // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetFieldValue
struct UBlock_GetFieldValue_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.GetFieldInput
struct UBlock_GetFieldInput_Params
{
	class UBlockField*                                 Field;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetField
struct UBlock_GetField_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBlockField*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.GetConnections
struct UBlock_GetConnections_Params
{
	bool                                               All;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockConnection*>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.GetChildren
struct UBlock_GetChildren_Params
{
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.GetBlockTreeAllBlocks
struct UBlock_GetBlockTreeAllBlocks_Params
{
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Block.GenerateEntryCode
struct UBlock_GenerateEntryCode_Params
{
	class UGenerator*                                  Generator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlockCode;                                                // (Parm, ZeroConstructor)
	struct FBlockCode                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.Block.GenerateCode
struct UBlock_GenerateCode_Params
{
	class UGenerator*                                  Generator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockCode                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.Block.Dispose
struct UBlock_Dispose_Params
{
	bool                                               HealStack;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.Block.Compose
struct UBlock_Compose_Params
{
};

// Function GraphicScript.Block.ClearInput
struct UBlock_ClearInput_Params
{
};

// Function GraphicScript.Block.CheckBlockValid
struct UBlock_CheckBlockValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.CheckBlockGroupValid
struct UBlock_CheckBlockGroupValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.BPGenerateEntryCode
struct UBlock_BPGenerateEntryCode_Params
{
	class UGenerator*                                  Generator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlockCode;                                                // (Parm, ZeroConstructor)
	struct FBlockCode                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.Block.BPGenerateCode
struct UBlock_BPGenerateCode_Params
{
	class UGenerator*                                  Generator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockCode                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.Block.BPCompose
struct UBlock_BPCompose_Params
{
};

// Function GraphicScript.Block.BP_Init
struct UBlock_BP_Init_Params
{
};

// Function GraphicScript.Block.AppendValueInput
struct UBlock_AppendValueInput_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.AppendStatementInput
struct UBlock_AppendStatementInput_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.AppendInput
struct UBlock_AppendInput_Params
{
	class UBlockInput*                                 Input;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.AppendDummyInput
struct UBlock_AppendDummyInput_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.Block.AddBlockParam
struct UBlock_AddBlockParam_Params
{
	struct FBlockValue                                 InBlockValue;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function GraphicScript.BlockConnection.TargetBlock
struct UBlockConnection_TargetBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.SetCheck
struct UBlockConnection_SetCheck_Params
{
	TArray<struct FString>                             Checks;                                                   // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlockConnection.Reconnect
struct UBlockConnection_Reconnect_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InputName;                                                // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.OnFailedConnect
struct UBlockConnection_OnFailedConnect_Params
{
	class UBlockConnection*                            OtherConnection;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.IsSuperior
struct UBlockConnection_IsSuperior_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.IsConnected
struct UBlockConnection_IsConnected_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.GetSourceBlock
struct UBlockConnection_GetSourceBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnection.GetChecks
struct UBlockConnection_GetChecks_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockConnection.DisConnect
struct UBlockConnection_DisConnect_Params
{
};

// Function GraphicScript.BlockConnection.Connect
struct UBlockConnection_Connect_Params
{
	class UBlockConnection*                            OtherConnection;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockField.ValidateValue
struct UBlockField_ValidateValue_Params
{
	struct FString                                     ValueStr;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockField.SetSourceBlock
struct UBlockField_SetSourceBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockField.SetFieldValue
struct UBlockField_SetFieldValue_Params
{
	struct FString                                     ValueStr;                                                 // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlockField.InitView
struct UBlockField_InitView_Params
{
};

// Function GraphicScript.BlockField.InitModel
struct UBlockField_InitModel_Params
{
};

// Function GraphicScript.BlockField.Init
struct UBlockField_Init_Params
{
};

// Function GraphicScript.BlockField.GetWorkSpace
struct UBlockField_GetWorkSpace_Params
{
	class UWorkSpace*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockField.GetRegisterName
struct UBlockField_GetRegisterName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockField.GetFieldValue
struct UBlockField_GetFieldValue_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockField.DragNewBlock
struct UBlockField_DragNewBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockField.Dispose
struct UBlockField_Dispose_Params
{
};

// Function GraphicScript.BlockField.BPValidateValue
struct UBlockField_BPValidateValue_Params
{
	struct FString                                     ValueStr;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockField.BPInitView
struct UBlockField_BPInitView_Params
{
};

// Function GraphicScript.BlockField.BPInitModel
struct UBlockField_BPInitModel_Params
{
};

// Function GraphicScript.BlockField.BPInit
struct UBlockField_BPInit_Params
{
};

// Function GraphicScript.BlockField.BPDragNewBlock
struct UBlockField_BPDragNewBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockField_DropDown.ValueUpdate
struct UBlockField_DropDown_ValueUpdate_Params
{
};

// Function GraphicScript.BlockField_DropDown.SetSelectIndex
struct UBlockField_DropDown_SetSelectIndex_Params
{
	int                                                SelectIndex;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockField_DropDown.GetSelectName
struct UBlockField_DropDown_GetSelectName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockField_DropDown.DoValueUpdate
struct UBlockField_DropDown_DoValueUpdate_Params
{
	int                                                NewValueIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockField_Variable.GetVariableTypes
struct UBlockField_Variable_GetVariableTypes_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockInput.SetCheck
struct UBlockInput_SetCheck_Params
{
	TArray<struct FString>                             Checks;                                                   // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.RemoveField
struct UBlockInput_RemoveField_Params
{
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	bool                                               Opt_Quiet;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.InsertFieldByName
struct UBlockInput_InsertFieldByName_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Field;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Opt_name;                                                 // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.InsertField
struct UBlockInput_InsertField_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockField*                                 Field;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Opt_name;                                                 // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.GetSourceBlock
struct UBlockInput_GetSourceBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.GetConnection
struct UBlockInput_GetConnection_Params
{
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.ChangeCheck
struct UBlockInput_ChangeCheck_Params
{
	TArray<struct FString>                             Checks;                                                   // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlockInput.AppendFieldByName
struct UBlockInput_AppendFieldByName_Params
{
	struct FString                                     Field;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Opt_name;                                                 // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockInput.AppendField
struct UBlockInput_AppendField_Params
{
	class UBlockField*                                 Field;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Opt_name;                                                 // (Parm, ZeroConstructor)
	class UBlockInput*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyGeneratorInterface.InitFromOptions
struct UBlocklyGeneratorInterface_InitFromOptions_Params
{
	TMap<struct FString, struct FString>               Options;                                                  // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlocklyGeneratorInterface.InitFromJson
struct UBlocklyGeneratorInterface_InitFromJson_Params
{
	struct FString                                     JsonString;                                               // (Parm, ZeroConstructor)
};

// Function GraphicScript.BlockConnectionChecker.DoTypeChecks
struct UBlockConnectionChecker_DoTypeChecks_Params
{
	class UBlockConnection*                            A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnectionChecker.DoSafetyChecks
struct UBlockConnectionChecker_DoSafetyChecks_Params
{
	class UBlockConnection*                            A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	EConnectionCheckState                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnectionChecker.CanConnectWithReason
struct UBlockConnectionChecker_CanConnectWithReason_Params
{
	class UBlockConnection*                            A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsDrag;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Distance;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	EConnectionCheckState                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockConnectionChecker.CanConnect
struct UBlockConnectionChecker_CanConnect_Params
{
	class UBlockConnection*                            A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsDrag;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Distance;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.RegexReplace
struct UBlocklyHelperFunction_RegexReplace_Params
{
	struct FString                                     SrcStr;                                                   // (Parm, ZeroConstructor)
	struct FString                                     RegexPattern;                                             // (Parm, ZeroConstructor)
	struct FString                                     ReplaceString;                                            // (Parm, ZeroConstructor)
	bool                                               GlobalMatch;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               MultiLine;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlocklyHelperFunction.GetSingleConnection
struct UBlocklyHelperFunction_GetSingleConnection_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlock*                                      OrphanBlock;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GetLuaGenerator
struct UBlocklyHelperFunction_GetLuaGenerator_Params
{
	class UGenerator*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GetConnectionOppositeType
struct UBlocklyHelperFunction_GetConnectionOppositeType_Params
{
	EConnectionType                                    ConnType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	EConnectionType                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedOutput
struct UBlocklyHelperFunction_GetConnectionForOrphanedOutput_Params
{
	class UBlock*                                      StartBlock;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlock*                                      OrphanBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GetConnectionForOrphanedConnection
struct UBlocklyHelperFunction_GetConnectionForOrphanedConnection_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            OrphanConnection;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GetBlocklyStructureManager
struct UBlocklyHelperFunction_GetBlocklyStructureManager_Params
{
	class UObject*                                     InWorldContextObject;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Subclass;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockStructureManager*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.GenUID
struct UBlocklyHelperFunction_GenUID_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlocklyHelperFunction.DestroyBlocklyStructureManager
struct UBlocklyHelperFunction_DestroyBlocklyStructureManager_Params
{
	class UObject*                                     InWorldContextObject;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Subclass;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.CreateWorkSpace
struct UBlocklyHelperFunction_CreateWorkSpace_Params
{
	class UObject*                                     Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UWorkSpace*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.CreateBlockFieldByName
struct UBlocklyHelperFunction_CreateBlockFieldByName_Params
{
	class UBlock*                                      OuterBlock;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FieldName;                                                // (Parm, ZeroConstructor)
	TMap<struct FString, struct FString>               Options;                                                  // (ConstParm, Parm, ZeroConstructor)
	class UBlockField*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.CreateBlockField
struct UBlocklyHelperFunction_CreateBlockField_Params
{
	class UBlock*                                      OuterBlock;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Subclass;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockField*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlocklyHelperFunction.AllUsedVarModels
struct UBlocklyHelperFunction_AllUsedVarModels_Params
{
	class UWorkSpace*                                  WorkSpace;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FVariableModel>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockSlot.SetVerticalAlignment
struct UBlockSlot_SetVerticalAlignment_Params
{
	TEnumAsByte<EVerticalAlignment>                    InVerticalAlignment;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockSlot.SetPadding
struct UBlockSlot_SetPadding_Params
{
	struct FMargin                                     InPadding;                                                // (Parm, IsPlainOldData)
};

// Function GraphicScript.BlockSlot.SetHorizontalAlignment
struct UBlockSlot_SetHorizontalAlignment_Params
{
	TEnumAsByte<EHorizontalAlignment>                  InHorizontalAlignment;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.RegisterTypeClass
struct UBlockStructureManager_RegisterTypeClass_Params
{
	EBlockObjType                                      ObjType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ObjTypeName;                                              // (Parm, ZeroConstructor)
	class UClass*                                      ObjClass;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.RegisterBlockClass
struct UBlockStructureManager_RegisterBlockClass_Params
{
	class UClass*                                      BlockClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.RegisterBlock
struct UBlockStructureManager_RegisterBlock_Params
{
	class UBlock*                                      InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.InitAllBlockStructure
struct UBlockStructureManager_InitAllBlockStructure_Params
{
};

// Function GraphicScript.BlockStructureManager.GetLuaModule
struct UBlockStructureManager_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.BlockStructureManager.GetBlockObjByOption
struct UBlockStructureManager_GetBlockObjByOption_Params
{
	class UBlock*                                      Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockObjOption                             Options;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.GetBlockByPrototypeName
struct UBlockStructureManager_GetBlockByPrototypeName_Params
{
	class UWorkSpace*                                  WorkSpace;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PrototypeName;                                            // (Parm, ZeroConstructor)
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.GetBlankBlockByPrototypeName
struct UBlockStructureManager_GetBlankBlockByPrototypeName_Params
{
	struct FString                                     PrototypeName;                                            // (Parm, ZeroConstructor)
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.GetBlankBlock
struct UBlockStructureManager_GetBlankBlock_Params
{
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.BlockStructureManager.DestroyInstance
struct UBlockStructureManager_DestroyInstance_Params
{
};

// Function GraphicScript.BlockStructureManager.BPInitBlockStructure
struct UBlockStructureManager_BPInitBlockStructure_Params
{
};

// Function GraphicScript.EventBlocks_Event.AddEventParams
struct UEventBlocks_Event_AddEventParams_Params
{
	struct FString                                     DisplayName;                                              // (Parm, ZeroConstructor)
	TArray<struct FString>                             ParamChecks;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GraphicScript.Generator.WorkspaceToCode
struct UGenerator_WorkspaceToCode_Params
{
	class UWorkSpace*                                  WorkSpace;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.ValueToCode
struct UGenerator_ValueToCode_Params
{
	class UBlock*                                      InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	ELuaOrder                                          OuterOrder;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.StatementToCode
struct UGenerator_StatementToCode_Params
{
	class UBlock*                                      InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.SetEmptyDefaultValue
struct UGenerator_SetEmptyDefaultValue_Params
{
	struct FString                                     Str;                                                      // (Parm, OutParm, ZeroConstructor)
	struct FString                                     DefaultValue;                                             // (Parm, ZeroConstructor)
};

// Function GraphicScript.Generator.ProvideFunction
struct UGenerator_ProvideFunction_Params
{
	struct FString                                     DesiredName;                                              // (Parm, ZeroConstructor)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.GetFunctionName
struct UGenerator_GetFunctionName_Params
{
	struct FString                                     DesiredName;                                              // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.CommentCode
struct UGenerator_CommentCode_Params
{
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.BlockToCode
struct UGenerator_BlockToCode_Params
{
	class UBlock*                                      InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Opt_ThisOnly;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockCode                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.Generator.AddReservedWord
struct UGenerator_AddReservedWord_Params
{
	struct FString                                     InWord;                                                   // (Parm, ZeroConstructor)
};

// Function GraphicScript.Generator.AddLoopTrap
struct UGenerator_AddLoopTrap_Params
{
	struct FString                                     Branch;                                                   // (Parm, OutParm, ZeroConstructor)
	class UBlock*                                      InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.Generator.AddContinueLabel
struct UGenerator_AddContinueLabel_Params
{
	struct FString                                     Branch;                                                   // (Parm, ZeroConstructor)
	struct FString                                     InIndent;                                                 // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.UGCLuaInterface.HadLuaBind
struct UUGCLuaInterface_HadLuaBind_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.UGCLuaInterface.GetChildrenToBind
struct UUGCLuaInterface_GetChildrenToBind_Params
{
	TArray<class UObject*>                             ObjectToBind;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function GraphicScript.VariableBlock_Get.OnVariableChange
struct UVariableBlock_Get_OnVariableChange_Params
{
};

// Function GraphicScript.VariableBlock_Set.OnVariableChange
struct UVariableBlock_Set_OnVariableChange_Params
{
};

// Function GraphicScript.WorkSpace.SetBlockById
struct UWorkSpace_SetBlockById_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.RenameVariableById
struct UWorkSpace_RenameVariableById_Params
{
	struct FString                                     VariableID;                                               // (Parm, ZeroConstructor)
	struct FString                                     NewName;                                                  // (Parm, ZeroConstructor)
};

// Function GraphicScript.WorkSpace.RemoveTypedBlock
struct UWorkSpace_RemoveTypedBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.RemoveTopBlock
struct UWorkSpace_RemoveTopBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.RemoveBlockByID
struct UWorkSpace_RemoveBlockByID_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
};

// Function GraphicScript.WorkSpace.NewBlock
struct UWorkSpace_NewBlock_Params
{
	struct FString                                     PrototypeName;                                            // (Parm, ZeroConstructor)
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.InitBlankBlock
struct UWorkSpace_InitBlankBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.GetVariableUsesById
struct UWorkSpace_GetVariableUsesById_Params
{
	struct FString                                     VariableID;                                               // (Parm, ZeroConstructor)
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetVariableTypes
struct UWorkSpace_GetVariableTypes_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetVariablesOfType
struct UWorkSpace_GetVariablesOfType_Params
{
	struct FString                                     InType;                                                   // (Parm, ZeroConstructor)
	TArray<struct FVariableModel>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetVariableById
struct UWorkSpace_GetVariableById_Params
{
	struct FString                                     VariableID;                                               // (Parm, ZeroConstructor)
	struct FVariableModel                              ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetVariable
struct UWorkSpace_GetVariable_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FString                                     Opt_type;                                                 // (Parm, ZeroConstructor)
	struct FVariableModel                              ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetTopBlocks
struct UWorkSpace_GetTopBlocks_Params
{
	bool                                               Ordered;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetBlockByType
struct UWorkSpace_GetBlockByType_Params
{
	struct FString                                     Type;                                                     // (Parm, ZeroConstructor)
	bool                                               Ordered;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetBlockByID
struct UWorkSpace_GetBlockByID_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
	class UBlock*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.GetAllVariableInfo
struct UWorkSpace_GetAllVariableInfo_Params
{
	TArray<struct FVariableModel>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.GetAllBlocks
struct UWorkSpace_GetAllBlocks_Params
{
	bool                                               Ordered;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlock*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GraphicScript.WorkSpace.DeleteVariableByID
struct UWorkSpace_DeleteVariableByID_Params
{
	struct FString                                     VariableID;                                               // (Parm, ZeroConstructor)
};

// Function GraphicScript.WorkSpace.CreateVariable
struct UWorkSpace_CreateVariable_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FString                                     Opt_type;                                                 // (Parm, ZeroConstructor)
	struct FString                                     Opt_ID;                                                   // (Parm, ZeroConstructor)
	struct FVariableModel                              ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GraphicScript.WorkSpace.AddTypedBlock
struct UWorkSpace_AddTypedBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GraphicScript.WorkSpace.AddTopBlock
struct UWorkSpace_AddTopBlock_Params
{
	class UBlock*                                      Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

}

