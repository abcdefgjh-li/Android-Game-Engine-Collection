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

// Function BlockyLuaCore.BlockBase.SetIsDisable
struct UBlockBase_SetIsDisable_Params
{
	bool                                               Disable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.SetArrangeDirty
struct UBlockBase_SetArrangeDirty_Params
{
};

// Function BlockyLuaCore.BlockBase.IsEvent
struct UBlockBase_IsEvent_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.GetRootTriggerBlock
struct UBlockBase_GetRootTriggerBlock_Params
{
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.GetLogDisplayName
struct UBlockBase_GetLogDisplayName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockBase.GetContainerBlock
struct UBlockBase_GetContainerBlock_Params
{
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.GetCenterPos
struct UBlockBase_GetCenterPos_Params
{
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.GetBlocyTypeByFunctionDesc
struct UBlockBase_GetBlocyTypeByFunctionDesc_Params
{
	EBlockyBlockTypeGroup                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockBase.GetBlockIdString
struct UBlockBase_GetBlockIdString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockBase.GetAllBlocks
struct UBlockBase_GetAllBlocks_Params
{
	bool                                               bIncludeNext;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockBase*>                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.Executeable.SupportFuncVar
struct UExecuteable_SupportFuncVar_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.Executeable.ReEditFuncVar
struct UExecuteable_ReEditFuncVar_Params
{
	class UNamedVar*                                   var;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.Executeable.DeleteFuncVar
struct UExecuteable_DeleteFuncVar_Params
{
	class UNamedVar*                                   var;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.Executeable.CreateFuncVar
struct UExecuteable_CreateFuncVar_Params
{
};

// Function BlockyLuaCore.ExpressionBase.ReleaseExpression
struct UExpressionBase_ReleaseExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
};

// Function BlockyLuaCore.ExpressionBase.CreateExpressionBase
struct UExpressionBase_CreateExpressionBase_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ArrayLengthExpression.SetTarget
struct UArrayLengthExpression_SetTarget_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Target;                                                   // (Parm)
};

// Function BlockyLuaCore.ArrayLengthExpression.GetTarget
struct UArrayLengthExpression_GetTarget_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ArrayLengthExpression.CreateArrayLengthExpression
struct UArrayLengthExpression_CreateArrayLengthExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.NamedVar.UpdateColor
struct UNamedVar_UpdateColor_Params
{
	struct FLinearColor                                Color;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.SetIsArray
struct UNamedVar_SetIsArray_Params
{
	bool                                               IsArray;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.SetInitValueString
struct UNamedVar_SetInitValueString_Params
{
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.NamedVar.SetDefiner
struct UNamedVar_SetDefiner_Params
{
	class UVarDefiner*                                 Definer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.SetAccessType
struct UNamedVar_SetAccessType_Params
{
	TEnumAsByte<EBlockyAccessType>                     Access;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.IsCustomColor
struct UNamedVar_IsCustomColor_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.IsArray
struct UNamedVar_IsArray_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.GetNameVarColorDesc
struct UNamedVar_GetNameVarColorDesc_Params
{
	class UColorDesc*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.GetNameVarColor
struct UNamedVar_GetNameVarColor_Params
{
	struct FLinearColor                                ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.GetLogDisplayName
struct UNamedVar_GetLogDisplayName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.NamedVar.GetInitValueString
struct UNamedVar_GetInitValueString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.NamedVar.GetDefiner
struct UNamedVar_GetDefiner_Params
{
	class UVarDefiner*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.GetColorStr
struct UNamedVar_GetColorStr_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.NamedVar.GetAccessType
struct UNamedVar_GetAccessType_Params
{
	TEnumAsByte<EBlockyAccessType>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.NamedVar.CallCustomSelectObject
struct UNamedVar_CallCustomSelectObject_Params
{
};

// Function BlockyLuaCore.BinaryOperatorExpression.SetWithParentheses
struct UBinaryOperatorExpression_SetWithParentheses_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BinaryOperatorExpression.SetRight
struct UBinaryOperatorExpression_SetRight_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.BinaryOperatorExpression.SetOperation
struct UBinaryOperatorExpression_SetOperation_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyBinaryOperation>                BlockyOp;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BinaryOperatorExpression.SetLeft
struct UBinaryOperatorExpression_SetLeft_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.BinaryOperatorExpression.GetWithParentheses
struct UBinaryOperatorExpression_GetWithParentheses_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BinaryOperatorExpression.GetRight
struct UBinaryOperatorExpression_GetRight_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BinaryOperatorExpression.GetOperation
struct UBinaryOperatorExpression_GetOperation_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyBinaryOperation>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BinaryOperatorExpression.GetLeft
struct UBinaryOperatorExpression_GetLeft_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BinaryOperatorExpression.CreateBinaryOperatorExpression
struct UBinaryOperatorExpression_CreateBinaryOperatorExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CategoryDefiner.GetCurrentLocateShowName
struct UCategoryDefiner_GetCurrentLocateShowName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyCategoryItemObject.SortBlocks
struct UBlockyCategoryItemObject_SortBlocks_Params
{
};

// Function BlockyLuaCore.BlockyCategoryItemObject.GetSelectedIconBrush
struct UBlockyCategoryItemObject_GetSelectedIconBrush_Params
{
	struct FSlateBrush                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyCategoryItemObject.GetIconBrush
struct UBlockyCategoryItemObject_GetIconBrush_Params
{
	struct FSlateBrush                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraph.SetIsDisable
struct UBlockyGraph_SetIsDisable_Params
{
	bool                                               Disable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.SaveGraphToFile
struct UBlockyGraph_SaveGraphToFile_Params
{
	struct FString                                     Filename;                                                 // (Parm, ZeroConstructor)
	bool                                               IsNewFile;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.SaveGraphAsTemplate
struct UBlockyGraph_SaveGraphAsTemplate_Params
{
	TArray<unsigned char>                              OutData;                                                  // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.LoadGraphFromTemplate
struct UBlockyGraph_LoadGraphFromTemplate_Params
{
	TArray<unsigned char>                              Data;                                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraph.IsCustomTemplateGraph
struct UBlockyGraph_IsCustomTemplateGraph_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.IsCustomGraph
struct UBlockyGraph_IsCustomGraph_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.IsBasicTemplateGraph
struct UBlockyGraph_IsBasicTemplateGraph_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.GetTotalBlockNum
struct UBlockyGraph_GetTotalBlockNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.CaptureScreenShot
struct UBlockyGraph_CaptureScreenShot_Params
{
	class UUserWidget*                                 Widget;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.CanSaveAsTemplate
struct UBlockyGraph_CanSaveAsTemplate_Params
{
	struct FString                                     OutFailedReason;                                          // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.CanBeRemove
struct UBlockyGraph_CanBeRemove_Params
{
	class UBlockyGraphData*                            GraphData;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraph.CanBeDuplicated
struct UBlockyGraph_CanBeDuplicated_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.View2Canvas
struct UBlockyGraphData_View2Canvas_Params
{
	struct FVector2D                                   pt;                                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.UseTemplate
struct UBlockyGraphData_UseTemplate_Params
{
	class UBlockyGraph*                                templateGraph;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.UpdateVariableMenu
struct UBlockyGraphData_UpdateVariableMenu_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.UpdateVariableItemNames
struct UBlockyGraphData_UpdateVariableItemNames_Params
{
	TArray<struct FText>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.UpdateCustomPresets
struct UBlockyGraphData_UpdateCustomPresets_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.UpdateCustomMenu
struct UBlockyGraphData_UpdateCustomMenu_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.UpdateCustomItemNames
struct UBlockyGraphData_UpdateCustomItemNames_Params
{
	TArray<struct FText>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.Undo
struct UBlockyGraphData_Undo_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.TryCloseItemList
struct UBlockyGraphData_TryCloseItemList_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ShowTips
struct UBlockyGraphData_ShowTips_Params
{
	struct FText                                       Tips;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.ShowBlockVariablePopup
struct UBlockyGraphData_ShowBlockVariablePopup_Params
{
	struct FBlockRect                                  Rect;                                                     // (Parm)
};

// Function BlockyLuaCore.BlockyGraphData.ShowBlockSettingPop
struct UBlockyGraphData_ShowBlockSettingPop_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.SetSlotString
struct UBlockyGraphData_SetSlotString_Params
{
	struct FBlockySlotString                           slotStr;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.SetImageBrushAsync
struct UBlockyGraphData_SetImageBrushAsync_Params
{
	class UImage*                                      Image;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     BrushName;                                                // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.SetGraphStrings
struct UBlockyGraphData_SetGraphStrings_Params
{
	struct FGraphString                                graphStr;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.SetCustomVariableString
struct UBlockyGraphData_SetCustomVariableString_Params
{
	struct FCustomVariableString                       variableStr;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.SetCustomConfigString
struct UBlockyGraphData_SetCustomConfigString_Params
{
	struct FCustomConfigString                         configStr;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.SetCurrentSubGraph
struct UBlockyGraphData_SetCurrentSubGraph_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	bool                                               NeedRedoUndo;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.SetBlockLogText
struct UBlockyGraphData_SetBlockLogText_Params
{
	EBlockyLogMsgMode                                  Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  BlockSource;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SlotID;                                                   // (Parm, ZeroConstructor)
	struct FString                                     Info;                                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.SetBlockLogTabNum
struct UBlockyGraphData_SetBlockLogTabNum_Params
{
	int                                                Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Num;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.SetBlockLogNum
struct UBlockyGraphData_SetBlockLogNum_Params
{
	int                                                Mode;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Num;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.SelectionBlock
struct UBlockyGraphData_SelectionBlock_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.ScaleWithCenter
struct UBlockyGraphData_ScaleWithCenter_Params
{
	struct FVector2D                                   Center;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              Scale;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Scale2View
struct UBlockyGraphData_Scale2View_Params
{
	struct FBlockPoint                                 Size;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBlockPoint                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGraphToJsonText
struct UBlockyGraphData_SaveGraphToJsonText_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGraphToBinFile
struct UBlockyGraphData_SaveGraphToBinFile_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGraphToBin
struct UBlockyGraphData_SaveGraphToBin_Params
{
	TArray<unsigned char>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGlobalVarToJsonText
struct UBlockyGraphData_SaveGlobalVarToJsonText_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGlobalVarToBinFile
struct UBlockyGraphData_SaveGlobalVarToBinFile_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.SaveGlobalVarToBin
struct UBlockyGraphData_SaveGlobalVarToBin_Params
{
	TArray<unsigned char>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.SaveCustom
struct UBlockyGraphData_SaveCustom_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ReturnToPreviewGraph
struct UBlockyGraphData_ReturnToPreviewGraph_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ReturnToMainGraph
struct UBlockyGraphData_ReturnToMainGraph_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ResetVariableCopyStatus
struct UBlockyGraphData_ResetVariableCopyStatus_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ResetGraph
struct UBlockyGraphData_ResetGraph_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ReplaceCustomImplGraph
struct UBlockyGraphData_ReplaceCustomImplGraph_Params
{
	class UCustomConfig*                               CustomConfig;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     customGraphName;                                          // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.RemoveSubGraph
struct UBlockyGraphData_RemoveSubGraph_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	bool                                               NeedRedoUndo;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.RemoveBlockFromGraph
struct UBlockyGraphData_RemoveBlockFromGraph_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.RefreshFont
struct UBlockyGraphData_RefreshFont_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ReEditVariable
struct UBlockyGraphData_ReEditVariable_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Redo
struct UBlockyGraphData_Redo_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.QuoteVariable
struct UBlockyGraphData_QuoteVariable_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.QuoteCustom
struct UBlockyGraphData_QuoteCustom_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Quote
struct UBlockyGraphData_Quote_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.PasteCurrentAndNext
struct UBlockyGraphData_PasteCurrentAndNext_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.PasteCurrent
struct UBlockyGraphData_PasteCurrent_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Paste
struct UBlockyGraphData_Paste_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.OpenGuideWebUrl
struct UBlockyGraphData_OpenGuideWebUrl_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.OnLoadFinished
struct UBlockyGraphData_OnLoadFinished_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.MarkGraphDirty
struct UBlockyGraphData_MarkGraphDirty_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.MarkCopyCurrentAndNext
struct UBlockyGraphData_MarkCopyCurrentAndNext_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.LoadGraphFromJsonText
struct UBlockyGraphData_LoadGraphFromJsonText_Params
{
	struct FString                                     jsonStr;                                                  // (ConstParm, Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.LoadGraphFromBinFile
struct UBlockyGraphData_LoadGraphFromBinFile_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.LoadGraphFromBin
struct UBlockyGraphData_LoadGraphFromBin_Params
{
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.LoadGlobalVarFromJsonText
struct UBlockyGraphData_LoadGlobalVarFromJsonText_Params
{
	struct FString                                     jsonStr;                                                  // (ConstParm, Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.LoadGlobalVarFromBinFile
struct UBlockyGraphData_LoadGlobalVarFromBinFile_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.Load
struct UBlockyGraphData_Load_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.JumpToFocusSlotByIdStr
struct UBlockyGraphData_JumpToFocusSlotByIdStr_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
	struct FString                                     TargetSlotIdStr;                                          // (Parm, ZeroConstructor)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.JumpToFocusBlockByIdStr
struct UBlockyGraphData_JumpToFocusBlockByIdStr_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.ItemHasOpend
struct UBlockyGraphData_ItemHasOpend_Params
{
	struct FString                                     ItemStringName;                                           // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsViewOverlap
struct UBlockyGraphData_IsViewOverlap_Params
{
	struct FBlockRect                                  Rect;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsValidCopy
struct UBlockyGraphData_IsValidCopy_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsGraphChanged
struct UBlockyGraphData_IsGraphChanged_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsFirstGraph
struct UBlockyGraphData_IsFirstGraph_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsCustomExisit
struct UBlockyGraphData_IsCustomExisit_Params
{
	class UCustomConfig*                               CustomConfig;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.IsBlockGuideButton
struct UBlockyGraphData_IsBlockGuideButton_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Initialize
struct UBlockyGraphData_Initialize_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.HasExecutableCode
struct UBlockyGraphData_HasExecutableCode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetViewSize
struct UBlockyGraphData_GetViewSize_Params
{
	struct FBlockPoint                                 ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetViewScale
struct UBlockyGraphData_GetViewScale_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetTriggerList
struct UBlockyGraphData_GetTriggerList_Params
{
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetQuoteVariableItem
struct UBlockyGraphData_GetQuoteVariableItem_Params
{
	class UBlockyGraph*                                Graph;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockBase*>                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetQuoteVariableGraph
struct UBlockyGraphData_GetQuoteVariableGraph_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockyGraph*>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetPresetDescArray
struct UBlockyGraphData_GetPresetDescArray_Params
{
	TArray<class UPresetDesc*>                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetIsDisableComment
struct UBlockyGraphData_GetIsDisableComment_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetGraphStrings
struct UBlockyGraphData_GetGraphStrings_Params
{
	TArray<struct FGraphString>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetGraphMap
struct UBlockyGraphData_GetGraphMap_Params
{
	TMap<struct FString, struct FString>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetFunctionDescArray
struct UBlockyGraphData_GetFunctionDescArray_Params
{
	TArray<class UFunctionDesc*>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetDeleteBlockUIRect
struct UBlockyGraphData_GetDeleteBlockUIRect_Params
{
	float                                              InRectWidth;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCustomVariableStrings
struct UBlockyGraphData_GetCustomVariableStrings_Params
{
	TArray<struct FCustomVariableString>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetCustomNames
struct UBlockyGraphData_GetCustomNames_Params
{
	TArray<struct FText>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetCustomConfigStrings
struct UBlockyGraphData_GetCustomConfigStrings_Params
{
	TArray<struct FCustomConfigString>                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetCurrentGraphBlockyNumberByType
struct UBlockyGraphData_GetCurrentGraphBlockyNumberByType_Params
{
	EBlockyCurrentGraphBlockyNumberType                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCurrentGraph
struct UBlockyGraphData_GetCurrentGraph_Params
{
	class UBlockyGraph*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCurrentBlockyNumByMune
struct UBlockyGraphData_GetCurrentBlockyNumByMune_Params
{
	struct FString                                     Menu;                                                     // (Parm, ZeroConstructor)
	struct FString                                     Category;                                                 // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCopyedBlock
struct UBlockyGraphData_GetCopyedBlock_Params
{
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCenterViewPos
struct UBlockyGraphData_GetCenterViewPos_Params
{
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetCenterGraphPos
struct UBlockyGraphData_GetCenterGraphPos_Params
{
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.GetBlockyStringDatasInPair
struct UBlockyGraphData_GetBlockyStringDatasInPair_Params
{
	TArray<struct FBlockySlotString>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetBlocks
struct UBlockyGraphData_GetBlocks_Params
{
	TArray<class UBlockBase*>                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.GetBlockAndNext
struct UBlockyGraphData_GetBlockAndNext_Params
{
	class UBlockBase*                                  StartBlock;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockBase*>                          Out;                                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FocusToSlotByBlockySlotId
struct UBlockyGraphData_FocusToSlotByBlockySlotId_Params
{
	struct FBlockySlotString                           SlotID;                                                   // (Parm)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FocusToSlot
struct UBlockyGraphData_FocusToSlot_Params
{
	class UBlockBase*                                  TargetBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TargetSlotIdStr;                                          // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.FocusTo
struct UBlockyGraphData_FocusTo_Params
{
	class UBlockBase*                                  TargetBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FinishVariableEdit
struct UBlockyGraphData_FinishVariableEdit_Params
{
	bool                                               bSaveVar;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bReEdit;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FinishCustomEdit
struct UBlockyGraphData_FinishCustomEdit_Params
{
	bool                                               bSave;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FinishBlockSetting
struct UBlockyGraphData_FinishBlockSetting_Params
{
	bool                                               bSaveVar;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.FindCustomRootBlock
struct UBlockyGraphData_FindCustomRootBlock_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.FindBlockByIdStr
struct UBlockyGraphData_FindBlockByIdStr_Params
{
	struct FString                                     BlockId;                                                  // (Parm, ZeroConstructor)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.EmptyListItemSeleceted
struct UBlockyGraphData_EmptyListItemSeleceted_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Eject
struct UBlockyGraphData_Eject_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.EditVariable
struct UBlockyGraphData_EditVariable_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.EditCustumBlockGraph
struct UBlockyGraphData_EditCustumBlockGraph_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.EditCustom
struct UBlockyGraphData_EditCustom_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.DuplicateSubGraph
struct UBlockyGraphData_DuplicateSubGraph_Params
{
	struct FString                                     SrcName;                                                  // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.DuplicateBlock
struct UBlockyGraphData_DuplicateBlock_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Disable
struct UBlockyGraphData_Disable_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.DeleteVariableListItem
struct UBlockyGraphData_DeleteVariableListItem_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteVariable
struct UBlockyGraphData_DeleteVariable_Params
{
	class UNamedVar*                                   InVar;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteSelected
struct UBlockyGraphData_DeleteSelected_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.DeleteNextBlocks
struct UBlockyGraphData_DeleteNextBlocks_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteCustom
struct UBlockyGraphData_DeleteCustom_Params
{
	class UCustomConfig*                               InCustomConfig;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               NeedRedoUndo;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteBlocks
struct UBlockyGraphData_DeleteBlocks_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.DeleteBlockInGraph
struct UBlockyGraphData_DeleteBlockInGraph_Params
{
	class UBlockyGraph*                                InGraph;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteBlockAndNextInGraph
struct UBlockyGraphData_DeleteBlockAndNextInGraph_Params
{
	class UBlockyGraph*                                InGraph;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteBlockAndNext
struct UBlockyGraphData_DeleteBlockAndNext_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DeleteBlock
struct UBlockyGraphData_DeleteBlock_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.DefineCustom
struct UBlockyGraphData_DefineCustom_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Define
struct UBlockyGraphData_Define_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.CurSelectSubBlockyGraphs
struct UBlockyGraphData_CurSelectSubBlockyGraphs_Params
{
	TArray<class UBlockyGraph*>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyGraphData.CreateCustomConfig
struct UBlockyGraphData_CreateCustomConfig_Params
{
	class UCustomConfig*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Copy
struct UBlockyGraphData_Copy_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Compile
struct UBlockyGraphData_Compile_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Comment
struct UBlockyGraphData_Comment_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClosePopups
struct UBlockyGraphData_ClosePopups_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.Clone
struct UBlockyGraphData_Clone_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearUndoRedoDatas
struct UBlockyGraphData_ClearUndoRedoDatas_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearTextSizeCache
struct UBlockyGraphData_ClearTextSizeCache_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearSelection
struct UBlockyGraphData_ClearSelection_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearGraphDirty
struct UBlockyGraphData_ClearGraphDirty_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearCopyBlock
struct UBlockyGraphData_ClearCopyBlock_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.ClearBlockLog
struct UBlockyGraphData_ClearBlockLog_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.CheckReports
struct UBlockyGraphData_CheckReports_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.CheckGraphHasSceneObjectBlock
struct UBlockyGraphData_CheckGraphHasSceneObjectBlock_Params
{
	TArray<struct FString>                             SceneObjectNames;                                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.Canvas2View
struct UBlockyGraphData_Canvas2View_Params
{
	struct FVector2D                                   pt;                                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.CanEject
struct UBlockyGraphData_CanEject_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.AddSubGraph
struct UBlockyGraphData_AddSubGraph_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	struct FString                                     InType;                                                   // (Parm, ZeroConstructor)
	bool                                               NeedRedoUndo;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.AddOpendNameToArr
struct UBlockyGraphData_AddOpendNameToArr_Params
{
	struct FString                                     ItemStringName;                                           // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.AddGraph
struct UBlockyGraphData_AddGraph_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	struct FString                                     InType;                                                   // (Parm, ZeroConstructor)
	class UBlockyGraph*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.AddGlobalComment
struct UBlockyGraphData_AddGlobalComment_Params
{
};

// Function BlockyLuaCore.BlockyGraphData.AddCustomImplGraph
struct UBlockyGraphData_AddCustomImplGraph_Params
{
	class UCustomConfig*                               CustomConfig;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     customGraphName;                                          // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyGraphData.AddBlockToGraph
struct UBlockyGraphData_AddBlockToGraph_Params
{
	class UBlockBase*                                  Block;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockPoint                                 Position;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyGraphData.AddBlockItemToViewPos
struct UBlockyGraphData_AddBlockItemToViewPos_Params
{
	struct FVector2D                                   ViewPos;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class UBlockyBlockListItemObject*                  Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyGraphData.AddBlockItem
struct UBlockyGraphData_AddBlockItem_Params
{
	struct FVector2D                                   AbsoluteCoordinate;                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class UBlockyBlockListItemObject*                  Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsMoving;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.UTILS_SetPasteStatus
struct UBlockyLuaCommand_UTILS_SetPasteStatus_Params
{
	bool                                               IsPasting;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.UTILS_GetBlockyLuaConfig
struct UBlockyLuaCommand_UTILS_GetBlockyLuaConfig_Params
{
	class UBlockyLuaConfig*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.UndoCommandInner
struct UBlockyLuaCommand_UndoCommandInner_Params
{
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.RegisterLuaCommand
struct UBlockyLuaCommand_RegisterLuaCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	struct FString                                     LuaTable;                                                 // (Parm, ZeroConstructor)
	struct FString                                     LuaExecuteFunc;                                           // (Parm, ZeroConstructor)
	struct FString                                     LuaUndoFunc;                                              // (Parm, ZeroConstructor)
	struct FString                                     LuaConstructDataFunc;                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaCommand.RegisterCommand
struct UBlockyLuaCommand_RegisterCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UObject*                                     CommandObject;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.MATH_BlockPoint2Vector2D
struct UBlockyLuaCommand_MATH_BlockPoint2Vector2D_Params
{
	struct FBlockPoint                                 InBlockPoint;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector2D                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.InitNativeCommands
struct UBlockyLuaCommand_InitNativeCommands_Params
{
};

// Function BlockyLuaCore.BlockyLuaCommand.InitLuaCommands
struct UBlockyLuaCommand_InitLuaCommands_Params
{
};

// Function BlockyLuaCore.BlockyLuaCommand.InitBlueprintCommands
struct UBlockyLuaCommand_InitBlueprintCommands_Params
{
};

// Function BlockyLuaCore.BlockyLuaCommand.Init
struct UBlockyLuaCommand_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.GetCommandContext
struct UBlockyLuaCommand_GetCommandContext_Params
{
	class UBlockyLuaDataAny*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.FindOrCreateCommandManager
struct UBlockyLuaCommand_FindOrCreateCommandManager_Params
{
	class UBlockyLuaCommandManager*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.ExecuteCommandInner
struct UBlockyLuaCommand_ExecuteCommandInner_Params
{
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.ExcuteCommand
struct UBlockyLuaCommand_ExcuteCommand_Params
{
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.DataKey
struct UBlockyLuaCommand_DataKey_Params
{
	struct FBlockyLuaCommandGlobalDataKey              ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_SetBlockToSlot
struct UBlockyLuaCommand_BLOCK_SetBlockToSlot_Params
{
	class UBlockBase*                                  InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  TargetBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SlotIdString;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_SetBlockToBlockHookupSlot
struct UBlockyLuaCommand_BLOCK_SetBlockToBlockHookupSlot_Params
{
	class UBlockBase*                                  InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  TargetBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_RemoveBlockParentInfo
struct UBlockyLuaCommand_BLOCK_RemoveBlockParentInfo_Params
{
	class UBlockBase*                                  Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_RemoveBlock
struct UBlockyLuaCommand_BLOCK_RemoveBlock_Params
{
	class UBlockBase*                                  Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyGraphData*                            GraphData;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                RemoveDeepth;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_InitBlock
struct UBlockyLuaCommand_BLOCK_InitBlock_Params
{
	class UBlockBase*                                  InBlock;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_DuplicateBlock
struct UBlockyLuaCommand_BLOCK_DuplicateBlock_Params
{
	class UBlockBase*                                  SourceBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_CopyBlockTo
struct UBlockyLuaCommand_BLOCK_CopyBlockTo_Params
{
	class UBlockBase*                                  Source;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_ClearHookup
struct UBlockyLuaCommand_BLOCK_ClearHookup_Params
{
	class UBlockBase*                                  Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommand.BLOCK_CheckCanAddBlock
struct UBlockyLuaCommand_BLOCK_CheckCanAddBlock_Params
{
	class UBlockyGraphData*                            GraphData;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  SourceBlock;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_Vector2d
struct UBlockyLuaDataAny_SetValue_Vector2d_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FVector2D                                   InValue;                                                  // (Parm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_Vector
struct UBlockyLuaDataAny_SetValue_Vector_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FVector                                     InValue;                                                  // (Parm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_String
struct UBlockyLuaDataAny_SetValue_String_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FString                                     InValue;                                                  // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_ObjectPtr
struct UBlockyLuaDataAny_SetValue_ObjectPtr_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	class UObject*                                     InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_Int32
struct UBlockyLuaDataAny_SetValue_Int32_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	int                                                InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.SetValue_Float
struct UBlockyLuaDataAny_SetValue_Float_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	float                                              InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.RemoveValue
struct UBlockyLuaDataAny_RemoveValue_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_Vector2d
struct UBlockyLuaDataAny_GetValue_Vector2d_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FVector2D                                   OutValue;                                                 // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_Vector
struct UBlockyLuaDataAny_GetValue_Vector_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FVector                                     OutValue;                                                 // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_String
struct UBlockyLuaDataAny_GetValue_String_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	struct FString                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_Objectptr
struct UBlockyLuaDataAny_GetValue_Objectptr_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	class UObject*                                     OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_Int32
struct UBlockyLuaDataAny_GetValue_Int32_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	int                                                OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.GetValue_Float
struct UBlockyLuaDataAny_GetValue_Float_Params
{
	struct FString                                     InValueName;                                              // (Parm, ZeroConstructor)
	float                                              OutValue;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaDataAny.Clear
struct UBlockyLuaDataAny_Clear_Params
{
};

// Function BlockyLuaCore.BlockyLuaDataAny.AddAny
struct UBlockyLuaDataAny_AddAny_Params
{
	struct FBlockyLuaAny                               InAny;                                                    // (Parm, OutParm)
};

// Function BlockyLuaCore.BlockyLuaCommandData.ConstructCommandDataInner
struct UBlockyLuaCommandData_ConstructCommandDataInner_Params
{
	struct FString                                     InCommandKey;                                             // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaCommandData.AddChild
struct UBlockyLuaCommandData_AddChild_Params
{
	class UBlockyLuaCommandData*                       InChild;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandInterface.Undo
struct UBlockyLuaCommandInterface_Undo_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandInterface.Execute
struct UBlockyLuaCommandInterface_Execute_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandInterface.ConstructCommandData
struct UBlockyLuaCommandInterface_ConstructCommandData_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.UndoCommand
struct UBlockyLuaCommandManager_UndoCommand_Params
{
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.RPC_ServerUndoCommand
struct UBlockyLuaCommandManager_RPC_ServerUndoCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.RPC_ServerExecuteCommand
struct UBlockyLuaCommandManager_RPC_ServerExecuteCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.RPC_ClientExecuteCommand
struct UBlockyLuaCommandManager_RPC_ClientExecuteCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.RegisterLuaCommand
struct UBlockyLuaCommandManager_RegisterLuaCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	struct FString                                     LuaTable;                                                 // (Parm, ZeroConstructor)
	struct FString                                     LuaExecuteFunc;                                           // (Parm, ZeroConstructor)
	struct FString                                     LuaUndoFunc;                                              // (Parm, ZeroConstructor)
	struct FString                                     LuaConstructDataFunc;                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.RegisterCommand
struct UBlockyLuaCommandManager_RegisterCommand_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UObject*                                     CommandObject;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.ExecuteCommand
struct UBlockyLuaCommandManager_ExecuteCommand_Params
{
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaCommandManager.ConstructCommandData
struct UBlockyLuaCommandManager_ConstructCommandData_Params
{
	struct FString                                     CommandKey;                                               // (Parm, ZeroConstructor)
	class UBlockyLuaCommandData*                       InCommandData;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.SetCustomDefaultFont
struct UBlockyLuaConfig_SetCustomDefaultFont_Params
{
	struct FSlateFontInfo                              DefaultFont;                                              // (Parm, OutParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.ReplaceChCharToMaskChar
struct UBlockyLuaConfig_ReplaceChCharToMaskChar_Params
{
	struct FString                                     Source;                                                   // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.PlayPresetSound
struct UBlockyLuaConfig_PlayPresetSound_Params
{
	struct FString                                     SoundPath;                                                // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaConfig.IsNameStringValid
struct UBlockyLuaConfig_IsNameStringValid_Params
{
	struct FString                                     NameString;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.IsBlackboardVar
struct UBlockyLuaConfig_IsBlackboardVar_Params
{
	class UVarDefiner*                                 Definer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetValidString
struct UBlockyLuaConfig_GetValidString_Params
{
	struct FString                                     CheckString;                                              // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetTranslateStringTest
struct UBlockyLuaConfig_GetTranslateStringTest_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetTranslateString
struct UBlockyLuaConfig_GetTranslateString_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetSceneObjectEvents
struct UBlockyLuaConfig_GetSceneObjectEvents_Params
{
	int                                                SceneObjectTableId;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetSceneObjectActions
struct UBlockyLuaConfig_GetSceneObjectActions_Params
{
	int                                                SceneObjectTableId;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetLocaleString
struct UBlockyLuaConfig_GetLocaleString_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetBlockSortValue
struct UBlockyLuaConfig_GetBlockSortValue_Params
{
	class UFunctionDesc*                               Desc;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.GetBlackboardDefiner
struct UBlockyLuaConfig_GetBlackboardDefiner_Params
{
	class UVarDefiner*                                 Definer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlackboardDefiner*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.FindOrAddBlockSortValue
struct UBlockyLuaConfig_FindOrAddBlockSortValue_Params
{
	class UFunctionDesc*                               Desc;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaConfig.ClearCustomDefaultFont
struct UBlockyLuaConfig_ClearCustomDefaultFont_Params
{
};

// Function BlockyLuaCore.BlockyLuaConfig.ClearAsyncTextureHandleMap
struct UBlockyLuaConfig_ClearAsyncTextureHandleMap_Params
{
};

// Function BlockyLuaCore.BlockyLuaConfig.CheckStringValidTest
struct UBlockyLuaConfig_CheckStringValidTest_Params
{
	struct FString                                     CheckString;                                              // (Parm, ZeroConstructor)
	struct FCheckStringHandleData                      Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteUInt8
struct UBlockyLuaUtility_WriteUInt8_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	unsigned char                                      Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteUInt64
struct UBlockyLuaUtility_WriteUInt64_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint64_t                                           Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteUInt32
struct UBlockyLuaUtility_WriteUInt32_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint32_t                                           Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteUInt16
struct UBlockyLuaUtility_WriteUInt16_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint16_t                                           Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteString
struct UBlockyLuaUtility_WriteString_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteSingle
struct UBlockyLuaUtility_WriteSingle_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteObjectPtr
struct UBlockyLuaUtility_WriteObjectPtr_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	class UObject*                                     Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteInt8
struct UBlockyLuaUtility_WriteInt8_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int8_t                                             Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteInt64
struct UBlockyLuaUtility_WriteInt64_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int64_t                                            Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteInt32
struct UBlockyLuaUtility_WriteInt32_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteInt16
struct UBlockyLuaUtility_WriteInt16_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int16_t                                            Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteHandle
struct UBlockyLuaUtility_WriteHandle_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteDouble
struct UBlockyLuaUtility_WriteDouble_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	double                                             Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.WriteBool
struct UBlockyLuaUtility_WriteBool_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadUInt8
struct UBlockyLuaUtility_ReadUInt8_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadUInt64
struct UBlockyLuaUtility_ReadUInt64_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadUInt32
struct UBlockyLuaUtility_ReadUInt32_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint32_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadUInt16
struct UBlockyLuaUtility_ReadUInt16_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	uint16_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadString
struct UBlockyLuaUtility_ReadString_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadSingle
struct UBlockyLuaUtility_ReadSingle_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadObjectPtr
struct UBlockyLuaUtility_ReadObjectPtr_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadInt8
struct UBlockyLuaUtility_ReadInt8_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int8_t                                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadInt64
struct UBlockyLuaUtility_ReadInt64_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadInt32
struct UBlockyLuaUtility_ReadInt32_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadInt16
struct UBlockyLuaUtility_ReadInt16_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	int16_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadHandle
struct UBlockyLuaUtility_ReadHandle_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadDouble
struct UBlockyLuaUtility_ReadDouble_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	double                                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.ReadBool
struct UBlockyLuaUtility_ReadBool_Params
{
	struct FBlockyLuaHandle                            ar;                                                       // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyLuaUtility.DestroyReturnWriter
struct UBlockyLuaUtility_DestroyReturnWriter_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
};

// Function BlockyLuaCore.BlockyLuaUtility.DestroyArgumentsReader
struct UBlockyLuaUtility_DestroyArgumentsReader_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
};

// Function BlockyLuaCore.BlockyLuaUtility.CreateReturnWriter
struct UBlockyLuaUtility_CreateReturnWriter_Params
{
	struct FBlockyLuaHandle                            stubHandle;                                               // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyLuaUtility.CreateArgumentsReader
struct UBlockyLuaUtility_CreateArgumentsReader_Params
{
	struct FBlockyLuaHandle                            stubHandle;                                               // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Custom.NewCustom
struct UBlockyMenuItemObject_Custom_NewCustom_Params
{
};

// Function BlockyLuaCore.BlockyMenuItemObject_Custom.IsCurrentCategoryEmpty
struct UBlockyMenuItemObject_Custom_IsCurrentCategoryEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Custom.GetCustomType
struct UBlockyMenuItemObject_Custom_GetCustomType_Params
{
	TEnumAsByte<ECustomBlockType>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Custom.ClosePopUp
struct UBlockyMenuItemObject_Custom_ClosePopUp_Params
{
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.NewVariable
struct UBlockyMenuItemObject_Variable_NewVariable_Params
{
	struct FString                                     InVariableName;                                           // (Parm, ZeroConstructor)
	struct FString                                     InDefaultValue;                                           // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.NewArrayVariable
struct UBlockyMenuItemObject_Variable_NewArrayVariable_Params
{
	struct FString                                     InVariableName;                                           // (Parm, ZeroConstructor)
	struct FString                                     InDefaultValue;                                           // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.IsPlayerBlackboard
struct UBlockyMenuItemObject_Variable_IsPlayerBlackboard_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.IsCurrentCategoryEmpty
struct UBlockyMenuItemObject_Variable_IsCurrentCategoryEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.IsBlackBoardVariable
struct UBlockyMenuItemObject_Variable_IsBlackBoardVariable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.FilterBlackboard
struct UBlockyMenuItemObject_Variable_FilterBlackboard_Params
{
	bool                                               bIsPlayerVar;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.BlockyMenuItemObject_Variable.FilterAccess
struct UBlockyMenuItemObject_Variable_FilterAccess_Params
{
	TEnumAsByte<EBlockyAccessType>                     InAccess;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.SetDynamicParamKey
struct UCallFunction_SetDynamicParamKey_Params
{
	struct FString                                     InKey;                                                    // (Parm, ZeroConstructor)
	bool                                               ClearAssociateSlot;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InDynamicIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.RefreshDynamicParamSlots
struct UCallFunction_RefreshDynamicParamSlots_Params
{
	class UBlockyGraphData*                            Graph;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ClearOtherDynamicSlot;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ClearStartIndex;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.GetSlotTypeName
struct UCallFunction_GetSlotTypeName_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CallFunction.DynamicClearSlot
struct UCallFunction_DynamicClearSlot_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.DynamicChangeReturnType
struct UCallFunction_DynamicChangeReturnType_Params
{
	uint32_t                                           InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsArray;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsRef;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.DynamicChangeParamTypeName
struct UCallFunction_DynamicChangeParamTypeName_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TypeName;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CallFunction.DynamicChangeParamType
struct UCallFunction_DynamicChangeParamType_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CallFunction.DynamicChangeParamDescribeName
struct UCallFunction_DynamicChangeParamDescribeName_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     DiscribeName;                                             // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CallFunction.DynamicChangeParamCandidates
struct UCallFunction_DynamicChangeParamCandidates_Params
{
	int                                                SlotIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.ExeSequencerBase.SwitchExpandOrNest
struct UExeSequencerBase_SwitchExpandOrNest_Params
{
};

// Function BlockyLuaCore.CastExpression.SetTargetType
struct UCastExpression_SetTargetType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Target;                                                   // (Parm)
};

// Function BlockyLuaCore.CastExpression.SetExpression
struct UCastExpression_SetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Target;                                                   // (Parm)
};

// Function BlockyLuaCore.CastExpression.GetTargetType
struct UCastExpression_GetTargetType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CastExpression.GetExpression
struct UCastExpression_GetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CastExpression.CreateCastExpression2
struct UCastExpression_CreateCastExpression2_Params
{
	struct FBlockyLuaHandle                            TargetType;                                               // (Parm)
	struct FBlockyLuaHandle                            expression;                                               // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CastExpression.CreateCastExpression
struct UCastExpression_CreateCastExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ClassReferenceExpression.SetClass
struct UClassReferenceExpression_SetClass_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            klass;                                                    // (Parm)
};

// Function BlockyLuaCore.ClassReferenceExpression.GetClass
struct UClassReferenceExpression_GetClass_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ClassReferenceExpression.CreateClassReferenceExpression
struct UClassReferenceExpression_CreateClassReferenceExpression_Params
{
	struct FBlockyLuaHandle                            klass;                                                    // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ColorDesc.NameContainsString
struct UColorDesc_NameContainsString_Params
{
	struct FString                                     Filter;                                                   // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.ColorDesc.IsNameEmpty
struct UColorDesc_IsNameEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.ColorDesc.IsCodeNameEmpty
struct UColorDesc_IsCodeNameEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.ColorDesc.GetType
struct UColorDesc_GetType_Params
{
	struct FType                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ColorDesc.GetLocaleName
struct UColorDesc_GetLocaleName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ColorDesc.GetHSVStr
struct UColorDesc_GetHSVStr_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ColorDesc.GetColor
struct UColorDesc_GetColor_Params
{
	struct FLinearColor                                ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.Command_PasteMulti.Undo
struct UCommand_PasteMulti_Undo_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.Command_PasteMulti.Execute
struct UCommand_PasteMulti_Execute_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.Command_PasteMulti.ConstructCommandData
struct UCommand_PasteMulti_ConstructCommandData_Params
{
	class UBlockyLuaDataAny*                           Context;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       InData;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.VarDefinerTypeCanBeArray
struct UCommonUIFunctionLibrary_VarDefinerTypeCanBeArray_Params
{
	class UVarDefiner*                                 Definer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.SetIsVirtualKeyboardVisible
struct UCommonUIFunctionLibrary_SetIsVirtualKeyboardVisible_Params
{
	bool                                               Visible;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.LimitTextLength
struct UCommonUIFunctionLibrary_LimitTextLength_Params
{
	struct FText                                       InputText;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                MaxCharCount;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FText                                       OutText;                                                  // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.LimitTextEmojiInput
struct UCommonUIFunctionLibrary_LimitTextEmojiInput_Params
{
	struct FText                                       InputText;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FText                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.IsNameStringValid
struct UCommonUIFunctionLibrary_IsNameStringValid_Params
{
	struct FString                                     NameString;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.IsFuncDisabled
struct UCommonUIFunctionLibrary_IsFuncDisabled_Params
{
	struct FString                                     FuncName;                                                 // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.IsDeveloperMode
struct UCommonUIFunctionLibrary_IsDeveloperMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetTranslateString_BP
struct UCommonUIFunctionLibrary_GetTranslateString_BP_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetTranslateString
struct UCommonUIFunctionLibrary_GetTranslateString_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetTextLen
struct UCommonUIFunctionLibrary_GetTextLen_Params
{
	struct FText                                       Text;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetPresetDescs
struct UCommonUIFunctionLibrary_GetPresetDescs_Params
{
	class UVarDefiner*                                 Definer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UPresetDesc*>                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetLocaleText
struct UCommonUIFunctionLibrary_GetLocaleText_Params
{
	struct FText                                       KeyString;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FText                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetLocaleString
struct UCommonUIFunctionLibrary_GetLocaleString_Params
{
	struct FString                                     KeyString;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetIsVirtualKeyboardVisible
struct UCommonUIFunctionLibrary_GetIsVirtualKeyboardVisible_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetArrayInitStringStart
struct UCommonUIFunctionLibrary_GetArrayInitStringStart_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetArrayInitStringEnd
struct UCommonUIFunctionLibrary_GetArrayInitStringEnd_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GetAllDefiners
struct UCommonUIFunctionLibrary_GetAllDefiners_Params
{
	TArray<class UVarDefiner*>                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.GenerateNextNameWithSuffix
struct UCommonUIFunctionLibrary_GenerateNextNameWithSuffix_Params
{
	TArray<struct FString>                             ExistingNames;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     InputName;                                                // (Parm, ZeroConstructor)
	bool                                               InDuplicate;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.CollectAllObjects
struct UCommonUIFunctionLibrary_CollectAllObjects_Params
{
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.CheckNameValid
struct UCommonUIFunctionLibrary_CheckNameValid_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	struct FText                                       ErrorMsg;                                                 // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommonUIFunctionLibrary.CheckNameHasInvalidChar
struct UCommonUIFunctionLibrary_CheckNameHasInvalidChar_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.ConfigDataAsset.SaveToAsset
struct UConfigDataAsset_SaveToAsset_Params
{
	struct FString                                     PackageName;                                              // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CreateObjectExpression.SetTypeName
struct UCreateObjectExpression_SetTypeName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CreateObjectExpression.SetParameters
struct UCreateObjectExpression_SetParameters_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CreateObjectExpression.GetTypeName
struct UCreateObjectExpression_GetTypeName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CreateObjectExpression.GetParameters
struct UCreateObjectExpression_GetParameters_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CreateObjectExpression.CreateCreateObjectExpression
struct UCreateObjectExpression_CreateCreateObjectExpression_Params
{
	struct FString                                     TypeName;                                                 // (Parm, ZeroConstructor)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CustomParam.CopyFrom
struct UCustomParam_CopyFrom_Params
{
	class UCustomParam*                                Other;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CustomConfig.UpdateDesc
struct UCustomConfig_UpdateDesc_Params
{
};

// Function BlockyLuaCore.CustomConfig.SetParamNum
struct UCustomConfig_SetParamNum_Params
{
	int                                                paramNum;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CustomConfig.InitResult
struct UCustomConfig_InitResult_Params
{
	class UCustomParam*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CustomConfig.Init
struct UCustomConfig_Init_Params
{
};

// Function BlockyLuaCore.CustomConfig.GetParam
struct UCustomConfig_GetParam_Params
{
	int                                                Idx;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UCustomParam*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CustomConfig.GetCustomGraphName
struct UCustomConfig_GetCustomGraphName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CustomConfig.CopyFrom
struct UCustomConfig_CopyFrom_Params
{
	class UCustomConfig*                               Other;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.DefineFunction.SwitchExpandOrNest
struct UDefineFunction_SwitchExpandOrNest_Params
{
};

// Function BlockyLuaCore.DefineFunction.SetDynamicParamKey
struct UDefineFunction_SetDynamicParamKey_Params
{
	struct FString                                     InKey;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.DefineFunction.RefreshDynamicParamSlots
struct UDefineFunction_RefreshDynamicParamSlots_Params
{
	class UBlockyGraphData*                            Graph;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.DefineFunction.GetSlotTypeName
struct UDefineFunction_GetSlotTypeName_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.DefineFunction.DynamicClearSlot
struct UDefineFunction_DynamicClearSlot_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.DefineFunction.DynamicChangeParamTypeName
struct UDefineFunction_DynamicChangeParamTypeName_Params
{
	int                                                ParamIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TypeName;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.DefaultValueExpression.SetType
struct UDefaultValueExpression_SetType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Type;                                                     // (Parm)
};

// Function BlockyLuaCore.DefaultValueExpression.GetType
struct UDefaultValueExpression_GetType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.DefaultValueExpression.CreateDefaultValueExpression2
struct UDefaultValueExpression_CreateDefaultValueExpression2_Params
{
	struct FBlockyLuaHandle                            typeRef;                                                  // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.DefaultValueExpression.CreateDefaultValueExpression
struct UDefaultValueExpression_CreateDefaultValueExpression_Params
{
	struct FBlockyLuaHandle                            typeClass;                                                // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.SetOperationType
struct UFunctionInvokeArgumentExpression_SetOperationType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyFunctionArgumentAttribute>      Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.SetExpression
struct UFunctionInvokeArgumentExpression_SetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.SetAdditionPostCode
struct UFunctionInvokeArgumentExpression_SetAdditionPostCode_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.GetOperationType
struct UFunctionInvokeArgumentExpression_GetOperationType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyFunctionArgumentAttribute>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.GetExpression
struct UFunctionInvokeArgumentExpression_GetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.GetAdditionPostCode
struct UFunctionInvokeArgumentExpression_GetAdditionPostCode_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeArgumentExpression.CreateFunctionInvokeArgumentExpression
struct UFunctionInvokeArgumentExpression_CreateFunctionInvokeArgumentExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.SetReturnValue
struct UFunctionInvokeExpression_SetReturnValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.SetHost
struct UFunctionInvokeExpression_SetHost_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.SetFunctionName
struct UFunctionInvokeExpression_SetFunctionName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.FunctionInvokeExpression.SetComment
struct UFunctionInvokeExpression_SetComment_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.SetArguments
struct UFunctionInvokeExpression_SetArguments_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.FunctionInvokeExpression.GetReturnValue
struct UFunctionInvokeExpression_GetReturnValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.GetHost
struct UFunctionInvokeExpression_GetHost_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.GetFunctionName
struct UFunctionInvokeExpression_GetFunctionName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.GetComment
struct UFunctionInvokeExpression_GetComment_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.GetArguments
struct UFunctionInvokeExpression_GetArguments_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.FunctionInvokeExpression.CreateFunctionInvokeExpression
struct UFunctionInvokeExpression_CreateFunctionInvokeExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IfElse.SwitchExpandOrNest
struct UIfElse_SwitchExpandOrNest_Params
{
};

// Function BlockyLuaCore.IndexerOperatorExpression.SetTarget
struct UIndexerOperatorExpression_SetTarget_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.IndexerOperatorExpression.SetIndices
struct UIndexerOperatorExpression_SetIndices_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.IndexerOperatorExpression.GetTarget
struct UIndexerOperatorExpression_GetTarget_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IndexerOperatorExpression.GetIndices
struct UIndexerOperatorExpression_GetIndices_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.IndexerOperatorExpression.CreateIndexerOperatorExpression
struct UIndexerOperatorExpression_CreateIndexerOperatorExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.LuaBlockyCommandData.UndoFunction
struct ULuaBlockyCommandData_UndoFunction_Params
{
	class UBlockyCommand*                              Cmd;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.LuaBlockyCommandData.RedoFunction
struct ULuaBlockyCommandData_RedoFunction_Params
{
	class UBlockyCommand*                              Cmd;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.LuaBlockyCommandData.FillCommandData
struct ULuaBlockyCommandData_FillCommandData_Params
{
	class UBlockyCommand*                              Cmd;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.NullExpression.CreateNullExpression
struct UNullExpression_CreateNullExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PresetDesc.NameContainsString
struct UPresetDesc_NameContainsString_Params
{
	struct FString                                     Filter;                                                   // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.PresetDesc.IsNameEmpty
struct UPresetDesc_IsNameEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.PresetDesc.IsCodeNameEmpty
struct UPresetDesc_IsCodeNameEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.PresetDesc.HasIcon
struct UPresetDesc_HasIcon_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.PresetDesc.GetType
struct UPresetDesc_GetType_Params
{
	struct FType                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PresetDesc.GetLocaleName
struct UPresetDesc_GetLocaleName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.GetValueType
struct UPrimitiveExpression_GetValueType_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyValueType>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.PrimitiveExpression.GetValueString
struct UPrimitiveExpression_GetValueString_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Str;                                                      // (Parm, OutParm, ZeroConstructor)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_UInt8
struct UPrimitiveExpression_CreatePrimitiveExpression_UInt8_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_UInt64
struct UPrimitiveExpression_CreatePrimitiveExpression_UInt64_Params
{
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_UInt32
struct UPrimitiveExpression_CreatePrimitiveExpression_UInt32_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_UInt16
struct UPrimitiveExpression_CreatePrimitiveExpression_UInt16_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Str
struct UPrimitiveExpression_CreatePrimitiveExpression_Str_Params
{
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Int8
struct UPrimitiveExpression_CreatePrimitiveExpression_Int8_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Int64
struct UPrimitiveExpression_CreatePrimitiveExpression_Int64_Params
{
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Int32
struct UPrimitiveExpression_CreatePrimitiveExpression_Int32_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Int16
struct UPrimitiveExpression_CreatePrimitiveExpression_Int16_Params
{
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Float
struct UPrimitiveExpression_CreatePrimitiveExpression_Float_Params
{
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Double
struct UPrimitiveExpression_CreatePrimitiveExpression_Double_Params
{
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.CreatePrimitiveExpression_Bool
struct UPrimitiveExpression_CreatePrimitiveExpression_Bool_Params
{
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.PrimitiveExpression.Clear
struct UPrimitiveExpression_Clear_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
};

// Function BlockyLuaCore.SelectionData.GetSlotIdString
struct USelectionData_GetSlotIdString_Params
{
	struct FString                                     Out;                                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.SelfReferenceExpression.CreateSelfReferenceExpression
struct USelfReferenceExpression_CreateSelfReferenceExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.SetVar.VarHasTypeName
struct USetVar_VarHasTypeName_Params
{
	struct FString                                     InTypeName;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.SetVar.AddOrRemoveRightSlotClickType
struct USetVar_AddOrRemoveRightSlotClickType_Params
{
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	ESlotClickType                                     InClickType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.SnippetExpression.GetSnippetString
struct USnippetExpression_GetSnippetString_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.SnippetExpression.GetParameters
struct USnippetExpression_GetParameters_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.SnippetExpression.CreateDefaultValueExpression
struct USnippetExpression_CreateDefaultValueExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.StatementBase.SetNextExpr
struct UStatementBase_SetNextExpr_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            nextExpr;                                                 // (Parm)
};

// Function BlockyLuaCore.StatementBase.ReleaseExpression
struct UStatementBase_ReleaseExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
};

// Function BlockyLuaCore.StatementBase.GetNextExpr
struct UStatementBase_GetNextExpr_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.StatementBase.CreateStatementBase
struct UStatementBase_CreateStatementBase_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VariableDeclaration.SetVisitMode
struct UVariableDeclaration_SetVisitMode_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyVisitMode>                      visitMode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.VariableDeclaration.SetVariableName
struct UVariableDeclaration_SetVariableName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.VariableDeclaration.SetInitValue
struct UVariableDeclaration_SetInitValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            initValue;                                                // (Parm)
};

// Function BlockyLuaCore.VariableDeclaration.SetComment
struct UVariableDeclaration_SetComment_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Comment;                                                  // (Parm)
};

// Function BlockyLuaCore.VariableDeclaration.GetVisitMode
struct UVariableDeclaration_GetVisitMode_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyVisitMode>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.VariableDeclaration.GetVariableName
struct UVariableDeclaration_GetVariableName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.VariableDeclaration.GetInitValue
struct UVariableDeclaration_GetInitValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VariableDeclaration.GetComment
struct UVariableDeclaration_GetComment_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VariableDeclaration.CreateVariableDeclaration
struct UVariableDeclaration_CreateVariableDeclaration_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.AssignOperatorStatement.SetTo
struct UAssignOperatorStatement_SetTo_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            To;                                                       // (Parm)
};

// Function BlockyLuaCore.AssignOperatorStatement.SetFrom
struct UAssignOperatorStatement_SetFrom_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            From;                                                     // (Parm)
};

// Function BlockyLuaCore.AssignOperatorStatement.GetTo
struct UAssignOperatorStatement_GetTo_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.AssignOperatorStatement.GetFrom
struct UAssignOperatorStatement_GetFrom_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.AssignOperatorStatement.CreateAssignOperatorStatement
struct UAssignOperatorStatement_CreateAssignOperatorStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ExecuteSequenceStatement.SetSequence
struct UExecuteSequenceStatement_SetSequence_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    Sequence;                                                 // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.ExecuteSequenceStatement.GetSequence
struct UExecuteSequenceStatement_GetSequence_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ExecuteSequenceStatement.CreateExecuteSequenceStatement
struct UExecuteSequenceStatement_CreateExecuteSequenceStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ReturnStatement.CreateReturnStatement
struct UReturnStatement_CreateReturnStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IfStatement.SetTrueStatement
struct UIfStatement_SetTrueStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            trueStatement;                                            // (Parm)
};

// Function BlockyLuaCore.IfStatement.SetFalseStatement
struct UIfStatement_SetFalseStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            falseStatement;                                           // (Parm)
};

// Function BlockyLuaCore.IfStatement.SetElseIfs
struct UIfStatement_SetElseIfs_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    elseIfs;                                                  // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.IfStatement.SetCondition
struct UIfStatement_SetCondition_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Condition;                                                // (Parm)
};

// Function BlockyLuaCore.IfStatement.GetTrueStatement
struct UIfStatement_GetTrueStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IfStatement.GetFalseStatement
struct UIfStatement_GetFalseStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IfStatement.GetElseIfs
struct UIfStatement_GetElseIfs_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.IfStatement.GetCondition
struct UIfStatement_GetCondition_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.IfStatement.CreateIfStatement
struct UIfStatement_CreateIfStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.SetStepExpression
struct UForLoopStatement_SetStepExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            stepExpression;                                           // (Parm)
};

// Function BlockyLuaCore.ForLoopStatement.SetLoopIndexName
struct UForLoopStatement_SetLoopIndexName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     loopIndexName;                                            // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.ForLoopStatement.SetLoopBody
struct UForLoopStatement_SetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            loopBody;                                                 // (Parm)
};

// Function BlockyLuaCore.ForLoopStatement.SetEndExpression
struct UForLoopStatement_SetEndExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            endExpression;                                            // (Parm)
};

// Function BlockyLuaCore.ForLoopStatement.SetBeginExpression
struct UForLoopStatement_SetBeginExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            beginExpression;                                          // (Parm)
};

// Function BlockyLuaCore.ForLoopStatement.GetStepExpression
struct UForLoopStatement_GetStepExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.GetLoopIndexName
struct UForLoopStatement_GetLoopIndexName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.GetLoopBody
struct UForLoopStatement_GetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.GetEndExpression
struct UForLoopStatement_GetEndExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.GetBeginExpression
struct UForLoopStatement_GetBeginExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForLoopStatement.CreateForLoopStatement
struct UForLoopStatement_CreateForLoopStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForeachLoopStatement.SetLoopItemName
struct UForeachLoopStatement_SetLoopItemName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     loopIndexName;                                            // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.ForeachLoopStatement.SetLoopItemExp
struct UForeachLoopStatement_SetLoopItemExp_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            loopItemExp;                                              // (Parm)
};

// Function BlockyLuaCore.ForeachLoopStatement.SetLoopIndexName
struct UForeachLoopStatement_SetLoopIndexName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     loopIndexName;                                            // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.ForeachLoopStatement.SetLoopBody
struct UForeachLoopStatement_SetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            loopBody;                                                 // (Parm)
};

// Function BlockyLuaCore.ForeachLoopStatement.GetLoopItemName
struct UForeachLoopStatement_GetLoopItemName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ForeachLoopStatement.GetLoopItemExp
struct UForeachLoopStatement_GetLoopItemExp_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForeachLoopStatement.GetLoopIndexName
struct UForeachLoopStatement_GetLoopIndexName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.ForeachLoopStatement.GetLoopBody
struct UForeachLoopStatement_GetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ForeachLoopStatement.CreateForeachLoopStatement
struct UForeachLoopStatement_CreateForeachLoopStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.WhileLoopStatement.SetLoopBody
struct UWhileLoopStatement_SetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            loopBody;                                                 // (Parm)
};

// Function BlockyLuaCore.WhileLoopStatement.SetCondition
struct UWhileLoopStatement_SetCondition_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Condition;                                                // (Parm)
};

// Function BlockyLuaCore.WhileLoopStatement.GetLoopBody
struct UWhileLoopStatement_GetLoopBody_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.WhileLoopStatement.GetCondition
struct UWhileLoopStatement_GetCondition_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.WhileLoopStatement.CreateWhileLoopStatement
struct UWhileLoopStatement_CreateWhileLoopStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ContinueStatement.CreateContinueStatement
struct UContinueStatement_CreateContinueStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.BreakStatement.CreateBreakStatement
struct UBreakStatement_CreateBreakStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.CommentStatement.SetNewLine
struct UCommentStatement_SetNewLine_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	bool                                               newLine;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.CommentStatement.SetCommentString
struct UCommentStatement_SetCommentString_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     commentString;                                            // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.CommentStatement.GetNewLine
struct UCommentStatement_GetNewLine_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.CommentStatement.GetCommentString
struct UCommentStatement_GetCommentString_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.CommentStatement.CreateCommentStatement
struct UCommentStatement_CreateCommentStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ExpressionStatement.SetNextStatement
struct UExpressionStatement_SetNextStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            nextStatement;                                            // (Parm)
};

// Function BlockyLuaCore.ExpressionStatement.SetExpression
struct UExpressionStatement_SetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            expression;                                               // (Parm)
};

// Function BlockyLuaCore.ExpressionStatement.GetNextStatement
struct UExpressionStatement_GetNextStatement_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ExpressionStatement.GetExpression
struct UExpressionStatement_GetExpression_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.ExpressionStatement.CreateExpressionStatement
struct UExpressionStatement_CreateExpressionStatement_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.StringAppendExpression.SetRight
struct UStringAppendExpression_SetRight_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.StringAppendExpression.SetLeft
struct UStringAppendExpression_SetLeft_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.StringAppendExpression.SetExtras
struct UStringAppendExpression_SetExtras_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    Value;                                                    // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.StringAppendExpression.GetRight
struct UStringAppendExpression_GetRight_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.StringAppendExpression.GetLeft
struct UStringAppendExpression_GetLeft_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.StringAppendExpression.GetExtras
struct UStringAppendExpression_GetExtras_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TArray<struct FBlockyLuaHandle>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.StringAppendExpression.CreateStringAppendExpression
struct UStringAppendExpression_CreateStringAppendExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.TypeReference.SetTypeName
struct UTypeReference_SetTypeName_Params
{
	struct FBlockyLuaHandle                            MySelf;                                                   // (Parm)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.TypeReference.ReleaseTypeReference
struct UTypeReference_ReleaseTypeReference_Params
{
	struct FBlockyLuaHandle                            MySelf;                                                   // (Parm)
};

// Function BlockyLuaCore.TypeReference.GetTypeName
struct UTypeReference_GetTypeName_Params
{
	struct FBlockyLuaHandle                            MySelf;                                                   // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.TypeReference.FindClass
struct UTypeReference_FindClass_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.TypeReference.CreateTypeReference3
struct UTypeReference_CreateTypeReference3_Params
{
	struct FBlockyLuaHandle                            klass;                                                    // (Parm)
	int                                                numOfPointer;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               isRefer;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.TypeReference.CreateTypeReference
struct UTypeReference_CreateTypeReference_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.TypeReference.AsStub
struct UTypeReference_AsStub_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaStub                              ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.UnaryOperatorExpression.SetValue
struct UUnaryOperatorExpression_SetValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Value;                                                    // (Parm)
};

// Function BlockyLuaCore.UnaryOperatorExpression.SetOperation
struct UUnaryOperatorExpression_SetOperation_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyUnaryOperation>                 Op;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function BlockyLuaCore.UnaryOperatorExpression.GetValue
struct UUnaryOperatorExpression_GetValue_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.UnaryOperatorExpression.GetOperation
struct UUnaryOperatorExpression_GetOperation_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	TEnumAsByte<EBlockyUnaryOperation>                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.UnaryOperatorExpression.CreateUnaryOperatorExpression
struct UUnaryOperatorExpression_CreateUnaryOperatorExpression_Params
{
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VarDefiner.SetType
struct UVarDefiner_SetType_Params
{
	struct FType                                       Value;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function BlockyLuaCore.VarDefiner.GetVarTypeEnum
struct UVarDefiner_GetVarTypeEnum_Params
{
	TEnumAsByte<EBlockyVariableType>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.VarDefiner.GetTypeEnum
struct UVarDefiner_GetTypeEnum_Params
{
	TEnumAsByte<EBlockyListItemType>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function BlockyLuaCore.VarDefiner.GetType
struct UVarDefiner_GetType_Params
{
	struct FType                                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VarDefiner.GetFirstShowName
struct UVarDefiner_GetFirstShowName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.VarDefiner.GetCurrentLocateShowName
struct UVarDefiner_GetCurrentLocateShowName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.VariableReferenceExpression.SetVariableName
struct UVariableReferenceExpression_SetVariableName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
};

// Function BlockyLuaCore.VariableReferenceExpression.SetHost
struct UVariableReferenceExpression_SetHost_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            Host;                                                     // (Parm)
};

// Function BlockyLuaCore.VariableReferenceExpression.GetVariableName
struct UVariableReferenceExpression_GetVariableName_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function BlockyLuaCore.VariableReferenceExpression.GetHost
struct UVariableReferenceExpression_GetHost_Params
{
	struct FBlockyLuaHandle                            Ptr;                                                      // (Parm)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VariableReferenceExpression.CreateVariableReferenceExpression2
struct UVariableReferenceExpression_CreateVariableReferenceExpression2_Params
{
	struct FBlockyLuaHandle                            Host;                                                     // (Parm)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function BlockyLuaCore.VariableReferenceExpression.CreateVariableReferenceExpression
struct UVariableReferenceExpression_CreateVariableReferenceExpression_Params
{
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	struct FBlockyLuaHandle                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

}

