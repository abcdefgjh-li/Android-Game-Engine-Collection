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

// Class BlockyLuaCore.BlockBase
// 0x0218 (0x0240 - 0x0028)
class UBlockBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	class UBlockBase*                                  ParentBlock;                                              // 0x0030(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              OverrideSlotY;                                            // 0x0038(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	class UBlockBase*                                  CommentBlock;                                             // 0x0040(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x50];                                      // 0x0048(0x0050) MISSED OFFSET
	EBlockNestType                                     eNestType;                                                // 0x0098(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0048(0x0003) FIX WRONG TYPE SIZE OF PREVIOUS PROPERTY
	bool                                               IsArrangeDirty;                                           // 0x009C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x13];                                      // 0x009D(0x0013) MISSED OFFSET
	struct FBlockRect                                  Rect;                                                     // 0x00B0(0x0010)
	class UBlockyGraphData*                            HostWidget;                                               // 0x00C0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData05[0x10];                                      // 0x00C8(0x0010) MISSED OFFSET
	class UFunctionDesc*                               FunctionDesc;                                             // 0x00D8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     DisplayName;                                              // 0x00E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData06[0x50];                                      // 0x00F0(0x0050) MISSED OFFSET
	struct FString                                     FunctionDescName;                                         // 0x0140(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData07[0xCC];                                      // 0x0150(0x00CC) MISSED OFFSET
	uint16_t                                           SerializeVersion;                                         // 0x021C(0x0002) (ZeroConstructor, IsPlainOldData)
	bool                                               bInitialized;                                             // 0x021E(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               HasComment;                                               // 0x021F(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDeleted;                                                 // 0x0220(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHighlight;                                               // 0x0221(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x6];                                       // 0x0222(0x0006) MISSED OFFSET
	struct FString                                     QuoteVariableName;                                        // 0x0228(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bIsDisable;                                               // 0x0238(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsInvalid;                                               // 0x0239(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x6];                                       // 0x023A(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockBase");
		return pStaticClass;
	}


	void SetIsDisable(bool Disable);
	void SetArrangeDirty();
	bool IsEvent();
	class UBlockBase* GetRootTriggerBlock();
	struct FString GetLogDisplayName();
	class UBlockBase* GetContainerBlock();
	struct FVector2D GetCenterPos();
	EBlockyBlockTypeGroup GetBlocyTypeByFunctionDesc();
	struct FString GetBlockIdString();
	TArray<class UBlockBase*> GetAllBlocks(bool bIncludeNext);
};


// Class BlockyLuaCore.Executeable
// 0x0330 (0x0570 - 0x0240)
class UExecuteable : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x2D0];                                     // 0x0240(0x02D0) MISSED OFFSET
	TMap<struct FString, struct FBlockParam>           BlockParams;                                              // 0x0510(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<class UNamedVar*>                           FuncVars;                                                 // 0x0560(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Executeable");
		return pStaticClass;
	}


	bool SupportFuncVar();
	void ReEditFuncVar(class UNamedVar* var);
	void DeleteFuncVar(class UNamedVar* var);
	void CreateFuncVar();
};


// Class BlockyLuaCore.AddArrayElement
// 0x0530 (0x0AA0 - 0x0570)
class UAddArrayElement : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x530];                                     // 0x0570(0x0530) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.AddArrayElement");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.Arithmetic
// 0x0828 (0x0A68 - 0x0240)
class UArithmetic : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x828];                                     // 0x0240(0x0828) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Arithmetic");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ArrayLength
// 0x02A0 (0x04E0 - 0x0240)
class UArrayLength : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x298];                                     // 0x0240(0x0298) MISSED OFFSET
	class UBrushData*                                  BrushBGSelected;                                          // 0x04D8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ArrayLength");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ExpressionBase
// 0x0000 (0x0028 - 0x0028)
class UExpressionBase : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ExpressionBase");
		return pStaticClass;
	}


	static void ReleaseExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateExpressionBase();
};


// Class BlockyLuaCore.ArrayLengthExpression
// 0x0000 (0x0028 - 0x0028)
class UArrayLengthExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ArrayLengthExpression");
		return pStaticClass;
	}


	static void SetTarget(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Target);
	static struct FBlockyLuaHandle GetTarget(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateArrayLengthExpression();
};


// Class BlockyLuaCore.VarBase
// 0x0000 (0x0240 - 0x0240)
class UVarBase : public UBlockBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.VarBase");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.NamedVar
// 0x02F8 (0x0538 - 0x0240)
class UNamedVar : public UVarBase
{
public:
	struct FText                                       Name;                                                     // 0x0240(0x0018) (Edit, BlueprintVisible)
	struct FString                                     NameInCode;                                               // 0x0258(0x0010) (ZeroConstructor)
	bool                                               IsValueValid;                                             // 0x0268(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0269(0x0007) MISSED OFFSET
	TArray<class UNamedVar*>                           CopiedChildVarCache;                                      // 0x0270(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x1E8];                                     // 0x0280(0x01E8) MISSED OFFSET
	bool                                               bIsArray;                                                 // 0x0468(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0469(0x0007) MISSED OFFSET
	struct FString                                     InitValueString;                                          // 0x0470(0x0010) (ZeroConstructor)
	struct FString                                     Description;                                              // 0x0480(0x0010) (ZeroConstructor)
	class UColorDesc*                                  ColorDesc;                                                // 0x0490(0x0008) (ZeroConstructor, IsPlainOldData)
	class UNamedVar*                                   Source;                                                   // 0x0498(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x40];                                      // 0x04A0(0x0040) MISSED OFFSET
	class UBrushData*                                  CopyBrush;                                                // 0x04E0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData04[0x50];                                      // 0x04E8(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.NamedVar");
		return pStaticClass;
	}


	void UpdateColor(const struct FLinearColor& Color);
	void SetIsArray(bool IsArray);
	void SetInitValueString(const struct FString& Value);
	void SetDefiner(class UVarDefiner* Definer);
	void SetAccessType(TEnumAsByte<EBlockyAccessType> Access);
	bool IsCustomColor();
	bool IsArray();
	class UColorDesc* GetNameVarColorDesc();
	struct FLinearColor GetNameVarColor();
	struct FString GetLogDisplayName();
	struct FString GetInitValueString();
	class UVarDefiner* GetDefiner();
	struct FString GetColorStr();
	TEnumAsByte<EBlockyAccessType> GetAccessType();
	void CallCustomSelectObject();
};


// Class BlockyLuaCore.ArrayNamedVar
// 0x0000 (0x0538 - 0x0538)
class UArrayNamedVar : public UNamedVar
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ArrayNamedVar");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BinaryOperatorExpression
// 0x0000 (0x0028 - 0x0028)
class UBinaryOperatorExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BinaryOperatorExpression");
		return pStaticClass;
	}


	static void SetWithParentheses(const struct FBlockyLuaHandle& Ptr, bool Value);
	static void SetRight(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetOperation(const struct FBlockyLuaHandle& Ptr, TEnumAsByte<EBlockyBinaryOperation> BlockyOp);
	static void SetLeft(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static bool GetWithParentheses(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetRight(const struct FBlockyLuaHandle& Ptr);
	static TEnumAsByte<EBlockyBinaryOperation> GetOperation(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetLeft(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateBinaryOperatorExpression();
};


// Class BlockyLuaCore.CategoryDefiner
// 0x0090 (0x00B8 - 0x0028)
class UCategoryDefiner : public UObject
{
public:
	struct FString                                     Type;                                                     // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Menu;                                                     // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               ShowNameMap;                                              // 0x0048(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ShowIcon;                                                 // 0x0098(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ShowIconSelected;                                         // 0x00A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CategoryDefiner");
		return pStaticClass;
	}


	struct FString GetCurrentLocateShowName();
};


// Class BlockyLuaCore.BlackboardDefiner
// 0x0020 (0x00D8 - 0x00B8)
class UBlackboardDefiner : public UCategoryDefiner
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x00B8(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlackboardDefiner");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyCommandData
// 0x0018 (0x0040 - 0x0028)
class UBlockyCommandData : public UObject
{
public:
	class UBlockBase*                                  Block;                                                    // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       UndoDataNew;                                              // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockyLuaCommandData*                       RedoDataNew;                                              // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyAddOrRemoveFromSlotCommandData
// 0x00C0 (0x0100 - 0x0040)
class UBlockyAddOrRemoveFromSlotCommandData : public UBlockyCommandData
{
public:
	struct FBlockPoint                                 Position;                                                 // 0x0040(0x0008)
	class UBlockBase*                                  SlotHostBlock;                                            // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0050(0x0018) MISSED OFFSET
	class UBlockBase*                                  ConvertBlock;                                             // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0070(0x0018) MISSED OFFSET
	class UBlockBase*                                  ReplacedBlock;                                            // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  ReplacedBlockSlotHostBlock;                               // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x68];                                      // 0x0098(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyAddOrRemoveFromSlotCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyAddOrRemoveFromTopCommandData
// 0x0050 (0x0090 - 0x0040)
class UBlockyAddOrRemoveFromTopCommandData : public UBlockyCommandData
{
public:
	class UBlockBase*                                  TouchBlock;                                               // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FBlockPoint                                 Position;                                                 // 0x0048(0x0008)
	class UBlockBase*                                  TouchBlockHostSlotHost;                                   // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0058(0x0018) MISSED OFFSET
	class UBlockBase*                                  SlotHostBlock;                                            // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0078(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyAddOrRemoveFromTopCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyBindCommentCommandData
// 0x0010 (0x0050 - 0x0040)
class UBlockyBindCommentCommandData : public UBlockyCommandData
{
public:
	struct FBlockPoint                                 Position;                                                 // 0x0040(0x0008)
	class UCommentBlock*                               CommentBlock;                                             // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyBindCommentCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyBlockListItemObject
// 0x00B8 (0x00E0 - 0x0028)
class UBlockyBlockListItemObject : public UObject
{
public:
	struct FText                                       Name;                                                     // 0x0028(0x0018) (Edit, BlueprintVisible)
	struct FString                                     KeyName;                                                  // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     SubGraphName;                                             // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DisplayName;                                              // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     NameInCode;                                               // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FBlockPoint                                 Size;                                                     // 0x0080(0x0008) (Edit, BlueprintVisible)
	struct FBlockPoint                                 TextSize;                                                 // 0x0088(0x0008) (Edit, BlueprintVisible)
	struct FString                                     BlockClassName;                                           // 0x0090(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x00A0(0x0010) MISSED OFFSET
	bool                                               Visible;                                                  // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x00B1(0x0007) MISSED OFFSET
	class UFunctionDesc*                               FunctionDesc;                                             // 0x00B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bCollect;                                                 // 0x00C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedShowHelpBtn;                                         // 0x00C1(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1E];                                      // 0x00C2(0x001E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyBlockListItemObject");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyBlockListItemObject_Custom
// 0x0008 (0x00E8 - 0x00E0)
class UBlockyBlockListItemObject_Custom : public UBlockyBlockListItemObject
{
public:
	class UCustomConfig*                               CustomConfig;                                             // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyBlockListItemObject_Custom");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyBlockListItemObject_Preset
// 0x01E0 (0x02C0 - 0x00E0)
class UBlockyBlockListItemObject_Preset : public UBlockyBlockListItemObject
{
public:
	class UPresetDesc*                                 SourcePreset;                                             // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1D8];                                     // 0x00E8(0x01D8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyBlockListItemObject_Preset");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyBlockListItemObject_Variable
// 0x0008 (0x00E8 - 0x00E0)
class UBlockyBlockListItemObject_Variable : public UBlockyBlockListItemObject
{
public:
	class UNamedVar*                                   SourceVar;                                                // 0x00E0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyBlockListItemObject_Variable");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyCategoryItemObject
// 0x00B0 (0x00D8 - 0x0028)
class UBlockyCategoryItemObject : public UObject
{
public:
	struct FText                                       Name;                                                     // 0x0028(0x0018) (Edit, BlueprintVisible)
	struct FString                                     Type;                                                     // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     MenuType;                                                 // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UBlockyBlockListItemObject*>          Items;                                                    // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UBlockyBlockListItemObject*>          AddItems;                                                 // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UBlockyBlockListItemObject*>          DelItems;                                                 // 0x0080(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UPresetDesc*>                         Presets;                                                  // 0x0090(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               Visible;                                                  // 0x00A0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               ShowNum;                                                  // 0x00A1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x00A2(0x0006) MISSED OFFSET
	class UBrushData*                                  Brush;                                                    // 0x00A8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  BrushSelected;                                            // 0x00B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x00B8(0x0010) MISSED OFFSET
	class UBlackboardDefiner*                          BlackBoard;                                               // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsPlayerBlackboard;                                      // 0x00D0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00D1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyCategoryItemObject");
		return pStaticClass;
	}


	void SortBlocks();
	struct FSlateBrush GetSelectedIconBrush();
	struct FSlateBrush GetIconBrush();
};


// Class BlockyLuaCore.BlockyCommand
// 0x00E8 (0x0110 - 0x0028)
class UBlockyCommand : public UObject
{
public:
	unsigned char                                      UnknownData00[0xA8];                                      // 0x0028(0x00A8) MISSED OFFSET
	class UBlockyCommandData*                          UndoData;                                                 // 0x00D0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockyCommandData*                          RedoData;                                                 // 0x00D8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockyGraph*                                Graph;                                                    // 0x00E0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockyGraphData*                            GraphData;                                                // 0x00E8(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UBlockyCommand*>                      AdditionCommands;                                         // 0x00F0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0100(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyCommand");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyDeleteCommandData
// 0x00A0 (0x00E0 - 0x0040)
class UBlockyDeleteCommandData : public UBlockyCommandData
{
public:
	struct FBlockPoint                                 Position;                                                 // 0x0040(0x0008)
	class UBlockBase*                                  NextBlock;                                                // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0050(0x0018) MISSED OFFSET
	class UBlockBase*                                  HostSlotBlock;                                            // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x70];                                      // 0x0070(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyDeleteCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyEditorInterface
// 0x0000 (0x0028 - 0x0028)
class UBlockyEditorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyEditorInterface");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyGraph
// 0x0118 (0x0140 - 0x0028)
class UBlockyGraph : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Type;                                                     // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DisplayName;                                              // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     TemplateName;                                             // 0x0068(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Description;                                              // 0x0078(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CategoryMode;                                             // 0x0088(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CapturePath;                                              // 0x0098(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     JsonPath;                                                 // 0x00A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bCanBeDuplicated;                                         // 0x00B8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsDisable;                                               // 0x00B9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x00BA(0x0006) MISSED OFFSET
	TArray<class UBlockBase*>                          RootBlocks;                                               // 0x00C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UNamedVar*>                           LocalVars;                                                // 0x00D0(0x0010) (ZeroConstructor)
	int                                                CurrentVisibleBlockNum;                                   // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0xC];                                       // 0x00E4(0x000C) MISSED OFFSET
	class UCanvasRenderTarget2D*                       RenderTarget;                                             // 0x00F0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   ViewPosition;                                             // 0x00F8(0x0008) (IsPlainOldData)
	struct FBlockPoint                                 ViewSize;                                                 // 0x0100(0x0008)
	float                                              ViewScale;                                                // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x34];                                      // 0x010C(0x0034) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyGraph");
		return pStaticClass;
	}


	void SetIsDisable(bool Disable);
	void SaveGraphToFile(const struct FString& Filename, bool IsNewFile);
	bool SaveGraphAsTemplate(TArray<unsigned char>* OutData);
	void LoadGraphFromTemplate(TArray<unsigned char> Data);
	bool IsCustomTemplateGraph();
	bool IsCustomGraph();
	bool IsBasicTemplateGraph();
	int GetTotalBlockNum();
	void CaptureScreenShot(class UUserWidget* Widget);
	bool CanSaveAsTemplate(struct FString* OutFailedReason);
	bool CanBeRemove(class UBlockyGraphData* GraphData);
	bool CanBeDuplicated();
};


// Class BlockyLuaCore.BlockyGraphWidgetInterface
// 0x0000 (0x0028 - 0x0028)
class UBlockyGraphWidgetInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyGraphWidgetInterface");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyGraphData
// 0x05E8 (0x0610 - 0x0028)
class UBlockyGraphData : public UObject
{
public:
	TScriptInterface<class UBlockyGraphWidgetInterface> GraphWidgetInterface;                                     // 0x0028(0x0010) (ZeroConstructor, IsPlainOldData)
	bool                                               bUseWrappedCodeCompileMode;                               // 0x0038(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	struct FVector2D                                   ViewPosition;                                             // 0x003C(0x0008) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	class UBlockyGraph*                                SavedGraph;                                               // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0050(0x0010) MISSED OFFSET
	struct FBlockPoint                                 ViewSize;                                                 // 0x0060(0x0008)
	float                                              ViewScale;                                                // 0x0068(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ViewScaleCache;                                           // 0x006C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   DisplayBlockSize;                                         // 0x0070(0x0008) (IsPlainOldData)
	int                                                BlocksNum;                                                // 0x0078(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentBlocksNum;                                         // 0x007C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentPasteOffsetIdx;                                    // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsDisable;                                                // 0x0084(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x63];                                      // 0x0085(0x0063) MISSED OFFSET
	TMap<struct FName, struct FString>                 GeneratedCodes;                                           // 0x00E8(0x0050) (ZeroConstructor)
	bool                                               bShowDeleteBlockUI;                                       // 0x0138(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x0139(0x0007) MISSED OFFSET
	class UNamedVar*                                   EditingVar;                                               // 0x0140(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class UNamedVar*>                           GlobalVars;                                               // 0x0148(0x0010) (ZeroConstructor)
	class UCustomConfig*                               EditingCustomConfig;                                      // 0x0158(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<struct FGuid, class UCustomConfig*>           TemplateCustomConfigs;                                    // 0x0160(0x0050) (ZeroConstructor)
	class UExecuteable*                                CurrExeBlock;                                             // 0x01B0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UExecuteable*                                EditingExeBlock;                                          // 0x01B8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class UBlockyGraph*>                        SubBlockyGraphs;                                          // 0x01C0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<class UBlockyGraph*>                        BlockyGraphsCallStack;                                    // 0x01D0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FString>                             SearchHistories;                                          // 0x01E0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FText                                       Name;                                                     // 0x01F0(0x0018)
	class UBlockBase*                                  CurrentPutSlotHostBlock;                                  // 0x0208(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x18];                                      // 0x0210(0x0018) MISSED OFFSET
	class UBlockBase*                                  CurrentPutSlotReplacedBlock;                              // 0x0228(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockBase*                                  CurrentTopPutBlock;                                       // 0x0230(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0238(0x0008) MISSED OFFSET
	class UBlockBase*                                  CurrentSettingBlock;                                      // 0x0240(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USelectionData*                              CurrentSelection;                                         // 0x0248(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USelectionData*                              CurrentPointAt;                                           // 0x0250(0x0008) (ZeroConstructor, IsPlainOldData)
	class UExecuteablePreview*                         BlockPreview;                                             // 0x0258(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnSaveProgress;                                           // 0x0260(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               IsGraphDirty;                                             // 0x0270(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsLoading;                                                // 0x0271(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xE];                                       // 0x0272(0x000E) MISSED OFFSET
	class UBrushData*                                  DefaultRectBrush;                                         // 0x0280(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterial*                                   PreViewMaterial;                                          // 0x0288(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  PreViewBrush;                                             // 0x0290(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  AnimateBrush;                                             // 0x0298(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterialInstanceDynamic*                    DeleteUIDynamicMaterial;                                  // 0x02A0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterialInstanceDynamic*                    DeleteRangeUIDynamicMaterial;                             // 0x02A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterialInstanceDynamic*                    DeleteUIBgDynamicMaterial;                                // 0x02B0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  DeleteRangeUIDockingBrush;                                // 0x02B8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  DeleteUIDockingBrush;                                     // 0x02C0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  DeleteUIBgBrush;                                          // 0x02C8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x20];                                      // 0x02D0(0x0020) MISSED OFFSET
	class UBlockBase*                                  TouchBlockHostSlotHost;                                   // 0x02F0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0xE8];                                      // 0x02F8(0x00E8) MISSED OFFSET
	struct FScriptDelegate                             OnOpenCustomPanel;                                        // 0x03E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenCustomPopup;                                        // 0x03F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenCustomSavePopup;                                    // 0x0400(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCloseCustomPopup;                                       // 0x0410(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenVariablePopup;                                      // 0x0420(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenBlackboardPopup;                                    // 0x0430(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCloseVariablePopup;                                     // 0x0440(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnAddOrDeleteBlock;                                       // 0x0450(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnAddOrDeleteGraph;                                       // 0x0460(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnUpdateUndoRedoState;                                    // 0x0470(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnShowTips;                                               // 0x0480(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnShowInitUI;                                             // 0x0490(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnPaintFinished;                                          // 0x04A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenVariablePanel;                                      // 0x04B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenCreateBlackboardPanel;                              // 0x04C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenEditBlackboardPanel;                                // 0x04D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnQuoteBlock;                                             // 0x04E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnFindCustomRootBlocks;                                   // 0x04F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnShowBlockSettingPop;                                    // 0x0500(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenCommentPopup;                                       // 0x0510(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCloseCommentPopup;                                      // 0x0520(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	TWeakObjectPtr<class UBlockyBlockListItemObject>   CommentObj;                                               // 0x0530(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               IsOpenComment;                                            // 0x0538(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x7];                                       // 0x0539(0x0007) MISSED OFFSET
	struct FScriptDelegate                             OnSetBlockLogNum;                                         // 0x0540(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnSetBlockLogTabNum;                                      // 0x0550(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnSetBlockLogText;                                        // 0x0560(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnClearBlockLog;                                          // 0x0570(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenAnimationPopup;                                     // 0x0580(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCloseAnimationPopup;                                    // 0x0590(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnShowBlockVariablePopup;                                 // 0x05A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnReceivePresetFromCustomSelection;                       // 0x05B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnSetCurrentSubGraph;                                     // 0x05C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData11[0x10];                                      // 0x05D0(0x0010) MISSED OFFSET
	TArray<struct FString>                             OpendItemStrings;                                         // 0x05E0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FString                                     CurSelectTriggerType;                                     // 0x05F0(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData12[0x1];                                       // 0x0600(0x0001) MISSED OFFSET
	bool                                               IsOpenedCaption;                                          // 0x0601(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0xE];                                       // 0x0602(0x000E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyGraphData");
		return pStaticClass;
	}


	struct FVector2D View2Canvas(const struct FVector2D& pt);
	void UseTemplate(class UBlockyGraph* templateGraph);
	void UpdateVariableMenu();
	TArray<struct FText> UpdateVariableItemNames();
	void UpdateCustomPresets();
	void UpdateCustomMenu();
	TArray<struct FText> UpdateCustomItemNames();
	void Undo();
	void TryCloseItemList();
	void ShowTips(const struct FText& Tips);
	void ShowBlockVariablePopup(const struct FBlockRect& Rect);
	void ShowBlockSettingPop();
	void SetSlotString(const struct FBlockySlotString& slotStr);
	void SetImageBrushAsync(class UImage* Image, const struct FString& BrushName);
	void SetGraphStrings(const struct FGraphString& graphStr);
	void SetCustomVariableString(const struct FCustomVariableString& variableStr);
	void SetCustomConfigString(const struct FCustomConfigString& configStr);
	void SetCurrentSubGraph(const struct FString& InName, bool NeedRedoUndo);
	void SetBlockLogText(EBlockyLogMsgMode Mode, class UBlockBase* BlockSource, const struct FString& SlotID, const struct FString& Info);
	void SetBlockLogTabNum(int Mode, int Num);
	void SetBlockLogNum(int Mode, int Num);
	void SelectionBlock(class UBlockBase* Block);
	void ScaleWithCenter(const struct FVector2D& Center, float Scale);
	struct FBlockPoint Scale2View(const struct FBlockPoint& Size);
	struct FString SaveGraphToJsonText();
	void SaveGraphToBinFile(const struct FString& FilePath);
	TArray<unsigned char> SaveGraphToBin();
	struct FString SaveGlobalVarToJsonText();
	void SaveGlobalVarToBinFile(const struct FString& FilePath);
	TArray<unsigned char> SaveGlobalVarToBin();
	void SaveCustom();
	void ReturnToPreviewGraph();
	void ReturnToMainGraph();
	void ResetVariableCopyStatus();
	void ResetGraph();
	void ReplaceCustomImplGraph(class UCustomConfig* CustomConfig, const struct FString& customGraphName);
	void RemoveSubGraph(const struct FString& InName, bool NeedRedoUndo);
	void RemoveBlockFromGraph(class UBlockBase* Block);
	void RefreshFont();
	void ReEditVariable(int Index);
	void Redo();
	void QuoteVariable(int Index);
	void QuoteCustom();
	void Quote();
	void PasteCurrentAndNext();
	void PasteCurrent();
	void Paste();
	void OpenGuideWebUrl();
	void OnLoadFinished();
	void MarkGraphDirty();
	void MarkCopyCurrentAndNext();
	void LoadGraphFromJsonText(const struct FString& jsonStr);
	void LoadGraphFromBinFile(const struct FString& FilePath);
	void LoadGraphFromBin(TArray<unsigned char> Data);
	void LoadGlobalVarFromJsonText(const struct FString& jsonStr);
	void LoadGlobalVarFromBinFile(const struct FString& FilePath);
	void Load();
	class UBlockBase* JumpToFocusSlotByIdStr(const struct FString& BlockId, const struct FString& TargetSlotIdStr);
	class UBlockBase* JumpToFocusBlockByIdStr(const struct FString& BlockId);
	bool ItemHasOpend(const struct FString& ItemStringName);
	bool IsViewOverlap(const struct FBlockRect& Rect);
	bool IsValidCopy();
	bool IsGraphChanged();
	bool IsFirstGraph();
	bool IsCustomExisit(class UCustomConfig* CustomConfig);
	bool IsBlockGuideButton();
	void Initialize();
	bool HasExecutableCode();
	struct FBlockPoint GetViewSize();
	float GetViewScale();
	TArray<struct FString> GetTriggerList();
	TArray<class UBlockBase*> GetQuoteVariableItem(class UBlockyGraph* Graph);
	TArray<class UBlockyGraph*> GetQuoteVariableGraph(int Index);
	TArray<class UPresetDesc*> GetPresetDescArray();
	bool GetIsDisableComment();
	TArray<struct FGraphString> GetGraphStrings();
	TMap<struct FString, struct FString> GetGraphMap();
	TArray<class UFunctionDesc*> GetFunctionDescArray();
	void GetDeleteBlockUIRect(float InRectWidth);
	TArray<struct FCustomVariableString> GetCustomVariableStrings();
	TArray<struct FText> GetCustomNames();
	TArray<struct FCustomConfigString> GetCustomConfigStrings();
	int GetCurrentGraphBlockyNumberByType(EBlockyCurrentGraphBlockyNumberType Type);
	class UBlockyGraph* GetCurrentGraph();
	int GetCurrentBlockyNumByMune(const struct FString& Menu, const struct FString& Category);
	class UBlockBase* GetCopyedBlock();
	struct FVector2D GetCenterViewPos();
	struct FVector2D GetCenterGraphPos();
	TArray<struct FBlockySlotString> GetBlockyStringDatasInPair();
	TArray<class UBlockBase*> GetBlocks();
	bool GetBlockAndNext(class UBlockBase* StartBlock, TArray<class UBlockBase*>* Out);
	class UBlockBase* FocusToSlotByBlockySlotId(const struct FBlockySlotString& SlotID);
	void FocusToSlot(class UBlockBase* TargetBlock, const struct FString& TargetSlotIdStr);
	void FocusTo(class UBlockBase* TargetBlock);
	void FinishVariableEdit(bool bSaveVar, bool bReEdit);
	void FinishCustomEdit(bool bSave);
	void FinishBlockSetting(bool bSaveVar);
	void FindCustomRootBlock();
	class UBlockBase* FindBlockByIdStr(const struct FString& BlockId);
	void EmptyListItemSeleceted();
	void Eject();
	void EditVariable();
	void EditCustumBlockGraph();
	void EditCustom();
	void DuplicateSubGraph(const struct FString& SrcName);
	void DuplicateBlock(class UBlockBase* Block);
	void Disable();
	void DeleteVariableListItem(int Index);
	void DeleteVariable(class UNamedVar* InVar);
	void DeleteSelected();
	void DeleteNextBlocks(class UBlockBase* Block);
	void DeleteCustom(class UCustomConfig* InCustomConfig, bool NeedRedoUndo);
	void DeleteBlocks();
	void DeleteBlockInGraph(class UBlockyGraph* InGraph, class UBlockBase* Block);
	void DeleteBlockAndNextInGraph(class UBlockyGraph* InGraph, class UBlockBase* Block);
	void DeleteBlockAndNext(class UBlockBase* Block);
	void DeleteBlock(class UBlockBase* Block);
	void DefineCustom();
	void Define();
	TArray<class UBlockyGraph*> CurSelectSubBlockyGraphs();
	class UCustomConfig* CreateCustomConfig();
	void Copy();
	void Compile();
	void Comment();
	void ClosePopups();
	void Clone();
	void ClearUndoRedoDatas();
	void ClearTextSizeCache();
	void ClearSelection();
	void ClearGraphDirty();
	void ClearCopyBlock();
	void ClearBlockLog();
	bool CheckReports();
	bool CheckGraphHasSceneObjectBlock(TArray<struct FString> SceneObjectNames);
	struct FVector2D Canvas2View(const struct FVector2D& pt);
	bool CanEject();
	void AddSubGraph(const struct FString& InName, const struct FString& InType, bool NeedRedoUndo);
	void AddOpendNameToArr(const struct FString& ItemStringName);
	class UBlockyGraph* AddGraph(const struct FString& InName, const struct FString& InType);
	void AddGlobalComment();
	void AddCustomImplGraph(class UCustomConfig* CustomConfig, const struct FString& customGraphName);
	void AddBlockToGraph(class UBlockBase* Block, const struct FBlockPoint& Position);
	class UBlockBase* AddBlockItemToViewPos(const struct FVector2D& ViewPos, class UBlockyBlockListItemObject* Item);
	class UBlockBase* AddBlockItem(const struct FVector2D& AbsoluteCoordinate, class UBlockyBlockListItemObject* Item, bool IsMoving);
};


// Class BlockyLuaCore.BlockyLuaCommand
// 0x0000 (0x0028 - 0x0028)
class UBlockyLuaCommand : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaCommand");
		return pStaticClass;
	}


	static void UTILS_SetPasteStatus(bool IsPasting);
	static class UBlockyLuaConfig* UTILS_GetBlockyLuaConfig();
	static bool UndoCommandInner(class UBlockyLuaCommandData* InData);
	static void RegisterLuaCommand(const struct FString& CommandKey, const struct FString& LuaTable, const struct FString& LuaExecuteFunc, const struct FString& LuaUndoFunc, const struct FString& LuaConstructDataFunc);
	static bool RegisterCommand(const struct FString& CommandKey, class UObject* CommandObject);
	static struct FVector2D MATH_BlockPoint2Vector2D(const struct FBlockPoint& InBlockPoint);
	static void InitNativeCommands();
	static void InitLuaCommands();
	static void InitBlueprintCommands();
	static void Init(class UWorld* InWorld);
	static class UBlockyLuaDataAny* GetCommandContext();
	static class UBlockyLuaCommandManager* FindOrCreateCommandManager();
	static bool ExecuteCommandInner(class UBlockyLuaCommandData* InData);
	static void ExcuteCommand(class UBlockyLuaCommandData* InData);
	static struct FBlockyLuaCommandGlobalDataKey DataKey();
	static bool BLOCK_SetBlockToSlot(class UBlockBase* InBlock, class UBlockBase* TargetBlock, const struct FString& SlotIdString);
	static bool BLOCK_SetBlockToBlockHookupSlot(class UBlockBase* InBlock, class UBlockBase* TargetBlock);
	static void BLOCK_RemoveBlockParentInfo(class UBlockBase* Target);
	static void BLOCK_RemoveBlock(class UBlockBase* Target, class UBlockyGraphData* GraphData, int RemoveDeepth);
	static void BLOCK_InitBlock(class UBlockBase* InBlock);
	static class UBlockBase* BLOCK_DuplicateBlock(class UBlockBase* SourceBlock, class UObject* Outer);
	static void BLOCK_CopyBlockTo(class UBlockBase* Source, class UBlockBase* Target);
	static void BLOCK_ClearHookup(class UBlockBase* Target);
	static bool BLOCK_CheckCanAddBlock(class UBlockyGraphData* GraphData, class UBlockBase* SourceBlock);
};


// Class BlockyLuaCore.BlockyLuaDataAny
// 0x0010 (0x0038 - 0x0028)
class UBlockyLuaDataAny : public UObject
{
public:
	TArray<struct FBlockyLuaAny>                       ValueAnys;                                                // 0x0028(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaDataAny");
		return pStaticClass;
	}


	void SetValue_Vector2d(const struct FString& InValueName, const struct FVector2D& InValue);
	void SetValue_Vector(const struct FString& InValueName, const struct FVector& InValue);
	void SetValue_String(const struct FString& InValueName, const struct FString& InValue);
	void SetValue_ObjectPtr(const struct FString& InValueName, class UObject* InValue);
	void SetValue_Int32(const struct FString& InValueName, int InValue);
	void SetValue_Float(const struct FString& InValueName, float InValue);
	void RemoveValue(const struct FString& InValueName);
	bool GetValue_Vector2d(const struct FString& InValueName, struct FVector2D* OutValue);
	bool GetValue_Vector(const struct FString& InValueName, struct FVector* OutValue);
	bool GetValue_String(const struct FString& InValueName, struct FString* OutValue);
	bool GetValue_Objectptr(const struct FString& InValueName, class UObject** OutValue);
	bool GetValue_Int32(const struct FString& InValueName, int* OutValue);
	bool GetValue_Float(const struct FString& InValueName, float* OutValue);
	void Clear();
	void AddAny(struct FBlockyLuaAny* InAny);
};


// Class BlockyLuaCore.BlockyLuaCommandData
// 0x0030 (0x0068 - 0x0038)
class UBlockyLuaCommandData : public UBlockyLuaDataAny
{
public:
	class UBlockyGraphData*                            GraphData;                                                // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     CommandKey;                                               // 0x0040(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<class UBlockyLuaCommandData*>               ChildCommands;                                            // 0x0050(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class UBlockyLuaDataAny*                           ParamAnys;                                                // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaCommandData");
		return pStaticClass;
	}


	void ConstructCommandDataInner(const struct FString& InCommandKey);
	void AddChild(class UBlockyLuaCommandData* InChild);
};


// Class BlockyLuaCore.BlockyLuaCommandInterface
// 0x0000 (0x0028 - 0x0028)
class UBlockyLuaCommandInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaCommandInterface");
		return pStaticClass;
	}


	void Undo(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InCommandData);
	void Execute(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InCommandData);
	void ConstructCommandData(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InCommandData);
};


// Class BlockyLuaCore.BlockyLuaCommandManager
// 0x00F8 (0x0120 - 0x0028)
class UBlockyLuaCommandManager : public UObject
{
public:
	TMap<struct FString, class UObject*>               CommandRegistry;                                          // 0x0028(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FBlockyLuaLuaCommandFuncDesc> LuaCommandRegistry;                                       // 0x0078(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FBlockyLuaNativeCommandFuncDesc> NativeCommandRegistry;                                    // 0x00C8(0x0050) (ZeroConstructor)
	class UBlockyLuaDataAny*                           CommandContext;                                           // 0x0118(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaCommandManager");
		return pStaticClass;
	}


	bool UndoCommand(class UBlockyLuaCommandData* InCommandData);
	void RPC_ServerUndoCommand(const struct FString& CommandKey, class UBlockyLuaCommandData* InCommandData);
	void RPC_ServerExecuteCommand(const struct FString& CommandKey, class UBlockyLuaCommandData* InCommandData);
	void RPC_ClientExecuteCommand(const struct FString& CommandKey, class UBlockyLuaCommandData* InCommandData);
	void RegisterLuaCommand(const struct FString& CommandKey, const struct FString& LuaTable, const struct FString& LuaExecuteFunc, const struct FString& LuaUndoFunc, const struct FString& LuaConstructDataFunc);
	void RegisterCommand(const struct FString& CommandKey, class UObject* CommandObject);
	bool ExecuteCommand(class UBlockyLuaCommandData* InCommandData);
	bool ConstructCommandData(const struct FString& CommandKey, class UBlockyLuaCommandData* InCommandData);
};


// Class BlockyLuaCore.BlockyLuaConfig
// 0x17C8 (0x17F0 - 0x0028)
class UBlockyLuaConfig : public UObject
{
public:
	struct FString                                     AllTypesJson;                                             // 0x0028(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BrushJson;                                                // 0x0038(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     FunctionJsonFolder;                                       // 0x0048(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     FunctionJson;                                             // 0x0058(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     VariableJson;                                             // 0x0068(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SequenceJson;                                             // 0x0078(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     PresetsJson;                                              // 0x0088(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     PresetsFolder;                                            // 0x0098(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     TranslateJson;                                            // 0x00A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BlockyModePath;                                           // 0x00B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     UGCMItemClassInfoJson;                                    // 0x00C8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     DynamicParamJson;                                         // 0x00D8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BlockSortPath;                                            // 0x00E8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BlockyGlobalVarPath;                                      // 0x00F8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BlockyGraphPath;                                          // 0x0108(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     GenerateCodePath;                                         // 0x0118(0x0010) (Edit, ZeroConstructor, Config)
	int                                                MaxBlockCount;                                            // 0x0128(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxBlockCountInViewport;                                  // 0x012C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxBlockCountInOneBlock;                                  // 0x0130(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxNestBlockCountInOneBlock;                              // 0x0134(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FString                                     BlockyLuaManagerPath;                                     // 0x0138(0x0010) (Edit, ZeroConstructor, Config)
	class UObject*                                     BlockyLuaManagerObject;                                   // 0x0148(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                MaxGlobalVariableCount;                                   // 0x0150(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxLocalVariableCount;                                    // 0x0154(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxArrayElementCount;                                     // 0x0158(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	int                                                MaxCustomVariableCount;                                   // 0x015C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0160(0x0050) UNKNOWN PROPERTY: SetProperty BlockyLuaCore.BlockyLuaConfig.DisabledFuncSet
	unsigned char                                      UnknownData01[0x50];                                      // 0x01B0(0x0050) UNKNOWN PROPERTY: SetProperty BlockyLuaCore.BlockyLuaConfig.BlockReginsSet
	bool                                               bShowGuideButton;                                         // 0x0200(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0201(0x0007) MISSED OFFSET
	TMap<struct FString, struct FString>               ReginsGuideUrlSet;                                        // 0x0208(0x0050) (Edit, ZeroConstructor, Config)
	float                                              GraphMinScale;                                            // 0x0258(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              GraphMaxScale;                                            // 0x025C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DragCheckDelta;                                           // 0x0260(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              EjectOffsetX;                                             // 0x0264(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              EjectOffsetY;                                             // 0x0268(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              PasteOffsetMaxCount;                                      // 0x026C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   PasteOffset;                                              // 0x0270(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   ExecuteableSnapPositionOffset;                            // 0x0278(0x0008) (Edit, Config, IsPlainOldData)
	ESlotClickType                                     DefaultArrayTypeFilterClickType;                          // 0x0280(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0280(0x0003) FIX WRONG TYPE SIZE OF PREVIOUS PROPERTY
	unsigned char                                      UnknownData04[0x4];                                       // 0x0284(0x0004) MISSED OFFSET
	TArray<struct FString>                             NameInvalidChar;                                          // 0x0288(0x0010) (ZeroConstructor)
	struct FString                                     InvalidTranslateString;                                   // 0x0298(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     InvalidTranslateMaskString;                               // 0x02A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ArrayInitStringStart;                                     // 0x02B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ArrayInitStringEnd;                                       // 0x02C8(0x0010) (Edit, ZeroConstructor, Config)
	unsigned char                                      ArrangeMaxTimePerFrame;                                   // 0x02D8(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x02D9(0x0003) MISSED OFFSET
	int                                                TopLayerDelta;                                            // 0x02DC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FSoftObjectPath                             FontName;                                                 // 0x02E0(0x0018) (Edit)
	int                                                FontSize;                                                 // 0x02F8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x02FC(0x0004) MISSED OFFSET
	struct FSlateFontInfo                              CustomDefaultFont;                                        // 0x0300(0x0058) (Edit, Config)
	bool                                               UseCustomFont;                                            // 0x0358(0x0001) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x0359(0x0003) MISSED OFFSET
	float                                              RTLYOffset;                                               // 0x035C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              LTRYOffset;                                               // 0x0360(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   EmblemOffset;                                             // 0x0364(0x0008) (Edit, Config, IsPlainOldData)
	float                                              DefaultBlockWidth;                                        // 0x036C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultBlockHeight;                                       // 0x0370(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockIconSize;                                            // 0x0374(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     BlockIconBorder;                                          // 0x0378(0x0010) (Edit, Config, IsPlainOldData)
	float                                              BlockButtonSize;                                          // 0x0388(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockSettingButtonSize;                                   // 0x038C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockButtonClickSize;                                     // 0x0390(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     BlockButtonBorder;                                        // 0x0394(0x0010) (Edit, Config, IsPlainOldData)
	struct FMargin                                     BlockTextBorder;                                          // 0x03A4(0x0010) (Edit, Config, IsPlainOldData)
	float                                              BlockCommentSize;                                         // 0x03B4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     BlockSlotBorder;                                          // 0x03B8(0x0010) (Edit, Config, IsPlainOldData)
	float                                              CrossDelta;                                               // 0x03C8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              CornerDelta;                                              // 0x03CC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              VariableIconSize;                                         // 0x03D0(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              VariableIconIndent;                                       // 0x03D4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              VariableCopyIconSize;                                     // 0x03D8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   StringInputBlockSize;                                     // 0x03DC(0x0008) (Edit, Config, IsPlainOldData)
	float                                              DefaultSlotWidth;                                         // 0x03E4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultSlotHeight;                                        // 0x03E8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultLogicSlotHeight;                                   // 0x03EC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultConditionSlotHeight;                               // 0x03F0(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultSequenceSlotHeight;                                // 0x03F4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DynamicFixedAddBgWidth;                                   // 0x03F8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              MinBlockWidth;                                            // 0x03FC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              MinBlockHeight;                                           // 0x0400(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     BlockUnifyPadding;                                        // 0x0404(0x0010) (Edit, Config, IsPlainOldData)
	float                                              FormateStartPaddingX;                                     // 0x0414(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DefaultCrossDelta;                                        // 0x0418(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              MinSlotWidth;                                             // 0x041C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              SlotIconSize;                                             // 0x0420(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     SlotIconBorder;                                           // 0x0424(0x0010) (Edit, Config, IsPlainOldData)
	float                                              TriangleIconSize;                                         // 0x0434(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     SlotTriangleBorder;                                       // 0x0438(0x0010) (Edit, Config, IsPlainOldData)
	float                                              WarringIconSize;                                          // 0x0448(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              ForbiddenIconSize;                                        // 0x044C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     SlotWarringBorder;                                        // 0x0450(0x0010) (Edit, Config, IsPlainOldData)
	struct FMargin                                     SlotForbiddenBorder;                                      // 0x0460(0x0010) (Edit, Config, IsPlainOldData)
	struct FMargin                                     SlotTextBorder;                                           // 0x0470(0x0010) (Edit, Config, IsPlainOldData)
	float                                              SlotTextSizeRefactor;                                     // 0x0480(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   ColorBrushSize;                                           // 0x0484(0x0008) (Edit, Config, IsPlainOldData)
	float                                              HookupSlotWidth;                                          // 0x048C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              HookupSlotHeight;                                         // 0x0490(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              HookupChildIndentation;                                   // 0x0494(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              HookupLinkWidth;                                          // 0x0498(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   CommentButtonSize;                                        // 0x049C(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   CommentTextSize;                                          // 0x04A4(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   CommentFlodSize;                                          // 0x04AC(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   CommentTitleSize;                                         // 0x04B4(0x0008) (Edit, Config, IsPlainOldData)
	float                                              CommentLineLen;                                           // 0x04BC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              CommentBlinkingDuration;                                  // 0x04C0(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockListWidth;                                           // 0x04C4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FMargin                                     ListBlockSelectedIconPadding;                             // 0x04C8(0x0010) (Edit, Config, IsPlainOldData)
	float                                              ListBlockSelectedIconSize;                                // 0x04D8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              NextCategoryOffset;                                       // 0x04DC(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DrawTopDelta;                                             // 0x04E0(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DrawBottomDelta;                                          // 0x04E4(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              DeleteBlocksYOffset;                                      // 0x04E8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FVector2D                                   DeleteBlocksSize;                                         // 0x04EC(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   CanDeleteSize;                                            // 0x04F4(0x0008) (Edit, Config, IsPlainOldData)
	struct FVector2D                                   BlockEmblemSize;                                          // 0x04FC(0x0008) (Edit, Config, IsPlainOldData)
	float                                              DisplayViewMaxBlockWidth;                                 // 0x0504(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FLinearColor                                DefaultBackColor;                                         // 0x0508(0x0010) (Edit, Config, IsPlainOldData)
	struct FLinearColor                                DarkBackColor;                                            // 0x0518(0x0010) (Edit, Config, IsPlainOldData)
	struct FLinearColor                                KeyWordColor;                                             // 0x0528(0x0010) (Edit, Config, IsPlainOldData)
	struct FLinearColor                                IllegalWordColor;                                         // 0x0538(0x0010) (Edit, Config, IsPlainOldData)
	struct FLinearColor                                FunctionBackColor;                                        // 0x0548(0x0010) (Edit, Config, IsPlainOldData)
	float                                              BlockSnapAreaLeft;                                        // 0x0558(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockSnapAreaTop;                                         // 0x055C(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockSnapAreaWidth;                                       // 0x0560(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	float                                              BlockSnapAreaHeight;                                      // 0x0564(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	struct FString                                     PreViewMaterial;                                          // 0x0568(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LocalizationNameSpace;                                    // 0x0578(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     DefaultRect;                                              // 0x0588(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ActionRect;                                               // 0x0598(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ActionRectSelected;                                       // 0x05A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ValueRect;                                                // 0x05B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ValueDisableRect;                                         // 0x05C8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ValueSelectDisableRect;                                   // 0x05D8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BoolBlock;                                                // 0x05E8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BoolBlockEmpty;                                           // 0x05F8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BoolBlockSelect;                                          // 0x0608(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     BoolBlockDisable;                                         // 0x0618(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     NumBlockEmpty;                                            // 0x0628(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     NumBlockSelect;                                           // 0x0638(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     NumBlockDisable;                                          // 0x0648(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     DeleteBlocksRect;                                         // 0x0658(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SnapShowRect;                                             // 0x0668(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ListItemSelected;                                         // 0x0678(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SingleVarRect;                                            // 0x0688(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ArrayVarRect;                                             // 0x0698(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CallbackVarRect;                                          // 0x06A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     VarRectDisable;                                           // 0x06B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     VarOutline;                                               // 0x06C8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     GlobalVarIcon;                                            // 0x06D8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CanvasVarIcon;                                            // 0x06E8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LocalVarIcon;                                             // 0x06F8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CallbackVarIcon;                                          // 0x0708(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomIcon;                                               // 0x0718(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomActionBG;                                           // 0x0728(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomActionBG_Selected;                                  // 0x0738(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomActionBG_Gray;                                      // 0x0748(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomActionBG_Gray_Selected;                             // 0x0758(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomActionMenuListItemBG;                               // 0x0768(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG;                                            // 0x0778(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Selected;                                   // 0x0788(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Gray;                                       // 0x0798(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Gray_Selected;                              // 0x07A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueMenuListItemBG;                                // 0x07B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Bool;                                       // 0x07C8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Selected_Bool;                              // 0x07D8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Gray_Bool;                                  // 0x07E8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueBG_Gray_Selected_Bool;                         // 0x07F8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomValueMenuListItemBG_Bool;                           // 0x0808(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomEventBG;                                            // 0x0818(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomEventBG_Selected;                                   // 0x0828(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomEventBG_Gray;                                       // 0x0838(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomEventBG_Gray_Selected;                              // 0x0848(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomEventMenuListItemBG;                                // 0x0858(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomBlock_Emblem;                                       // 0x0868(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomBlock_Emblem_Selected;                              // 0x0878(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomBlock_Emblem_Disable;                               // 0x0888(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CustomBlock_Emblem_DisableSelected;                       // 0x0898(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     EventBlock_Emblem;                                        // 0x08A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     EventBlock_Emblem_Selected;                               // 0x08B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     EventBlock_Emblem_Disable;                                // 0x08C8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     EventBlock_Emblem_DisableSelected;                        // 0x08D8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicUp;                                                  // 0x08E8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicUpSelected;                                          // 0x08F8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicUpGray;                                              // 0x0908(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicUpSelectedGray;                                      // 0x0918(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicMiddle;                                              // 0x0928(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicMiddleSelected;                                      // 0x0938(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicBottom;                                              // 0x0948(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicBottomGray;                                          // 0x0958(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicBottomSelected;                                      // 0x0968(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicBottomSelectedGray;                                  // 0x0978(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicSlot;                                                // 0x0988(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicSlotGray;                                            // 0x0998(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicSlotSelected;                                        // 0x09A8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     LogicSlotSelectedGray;                                    // 0x09B8(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     HookupSlot;                                               // 0x09C8(0x0010) (Edit, ZeroConstructor, Config)
	float                                              HookupSlotBottonDelta;                                    // 0x09D8(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData08[0x4];                                       // 0x09DC(0x0004) MISSED OFFSET
	struct FString                                     ButtonWithTextBg_Enable;                                  // 0x09E0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ButtonWithTextBg_Selected;                                // 0x09F0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ButtonWithTextBg_Disable;                                 // 0x0A00(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ButtonWithTextBg_DisableSelected;                         // 0x0A10(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SlotTriangle;                                             // 0x0A20(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SlotWarring;                                              // 0x0A30(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SlotWarringDisable;                                       // 0x0A40(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SlotForbidden;                                            // 0x0A50(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SlotIllegalInput;                                         // 0x0A60(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     FunctionIcon;                                             // 0x0A70(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SettingIcon;                                              // 0x0A80(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ColorIcon;                                                // 0x0A90(0x0010) (Edit, ZeroConstructor, Config)
	TArray<struct FLinearColor>                        DefaultHSVs;                                              // 0x0AA0(0x0010) (ZeroConstructor)
	struct FString                                     CopyIcon;                                                 // 0x0AB0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     CommentIcon;                                              // 0x0AC0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     FlodIcon;                                                 // 0x0AD0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     UnbindIcon;                                               // 0x0AE0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     SeparatorIcon;                                            // 0x0AF0(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     NoneIcon;                                                 // 0x0B00(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     DefaultCategoryIcon;                                      // 0x0B10(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     DefaultCategorySelectedIcon;                              // 0x0B20(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     MissListBgIcon;                                           // 0x0B30(0x0010) (Edit, ZeroConstructor, Config)
	struct FString                                     ListCategoryGroupBg;                                      // 0x0B40(0x0010) (Edit, ZeroConstructor, Config)
	struct FLinearColor                                ListCategoryGroupBgColor;                                 // 0x0B50(0x0010) (Edit, Config, IsPlainOldData)
	struct FLinearColor                                ListCategoryGroupTitleBgColor;                            // 0x0B60(0x0010) (Edit, Config, IsPlainOldData)
	struct FString                                     AssetPackageName;                                         // 0x0B70(0x0010) (Edit, ZeroConstructor, Config)
	class UPackage*                                    CachedDataAssetPackage;                                   // 0x0B80(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0xA0];                                      // 0x0B88(0x00A0) MISSED OFFSET
	int                                                UndoMaxSteps;                                             // 0x0C28(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData10[0x4];                                       // 0x0C2C(0x0004) MISSED OFFSET
	struct FString                                     ButtonDisableFormaterSuffix;                              // 0x0C30(0x0010) (Edit, ZeroConstructor, Config)
	int                                                MaxStoredNumOfSearchHistory;                              // 0x0C40(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	bool                                               SearchUseCase;                                            // 0x0C44(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x0C45(0x0003) MISSED OFFSET
	struct FLinearColor                                SearchedKeyWordColor;                                     // 0x0C48(0x0010) (Edit, Config, IsPlainOldData)
	int                                                MaxTemplateDescriptionLen;                                // 0x0C58(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x0C5C(0x0004) MISSED OFFSET
	TMap<struct FString, struct FSoftClassPath>        PreCahcedWidgetsCls;                                      // 0x0C60(0x0050) (Edit, ZeroConstructor, Config)
	TArray<class UClass*>                              CachedWidgetsCls;                                         // 0x0CB0(0x0010) (ZeroConstructor)
	float                                              SaveCooldownDuration;                                     // 0x0CC0(0x0004) (Edit, ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData13[0x4];                                       // 0x0CC4(0x0004) MISSED OFFSET
	TMap<struct FString, class UBrushData*>            BlockyBrushDatas;                                         // 0x0CC8(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FBlockyBrushInfo>      BlockyBrushInfos;                                         // 0x0D18(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FString>               RTLBrushMap;                                              // 0x0D68(0x0050) (ZeroConstructor)
	TArray<struct FString>                             BlockyBrushNames;                                         // 0x0DB8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData14[0xA0];                                      // 0x0DC8(0x00A0) MISSED OFFSET
	TMap<struct FString, class UFunctionDesc*>         Functions;                                                // 0x0E68(0x0050) (ZeroConstructor)
	TMap<struct FString, class UFunctionDesc*>         FuncTemplates;                                            // 0x0EB8(0x0050) (ZeroConstructor)
	TMap<struct FString, class UFunctionDesc*>         TypeFilterFunctions;                                      // 0x0F08(0x0050) (ZeroConstructor)
	TArray<class UBlackboardDefiner*>                  BlackboardDefiners;                                       // 0x0F58(0x0010) (ZeroConstructor)
	TMap<struct FString, class UVarDefiner*>           VarDefiners;                                              // 0x0F68(0x0050) (ZeroConstructor)
	TMap<struct FString, class UCustomDefiner*>        CustomDefiners;                                           // 0x0FB8(0x0050) (ZeroConstructor)
	TMap<struct FString, class UCategoryDefiner*>      CategoryDefiners;                                         // 0x1008(0x0050) (ZeroConstructor)
	TMap<struct FString, class UEnumDesc*>             Enums;                                                    // 0x1058(0x0050) (ZeroConstructor)
	TArray<class UBlockyMenuItemObject*>               MenuItems;                                                // 0x10A8(0x0010) (ZeroConstructor)
	TMap<struct FString, class UTypeConvertDesc*>      TypeConverts;                                             // 0x10B8(0x0050) (ZeroConstructor)
	TMap<struct FString, class UPresetDesc*>           PresetDescMap;                                            // 0x1108(0x0050) (ZeroConstructor)
	TMap<struct FString, class UPresetDesc*>           CodeNameAndTypeKeyPresetDescMap;                          // 0x1158(0x0050) (ZeroConstructor)
	TArray<class UBlockyMenuItemObject*>               PresetMenuItems;                                          // 0x11A8(0x0010) (ZeroConstructor)
	TArray<struct FString>                             DynamicPresets;                                           // 0x11B8(0x0010) (ZeroConstructor)
	TArray<class UBlockyGraph*>                        TemplateGraphs;                                           // 0x11C8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData15[0x50];                                      // 0x11D8(0x0050) UNKNOWN PROPERTY: SetProperty BlockyLuaCore.BlockyLuaConfig.AllTypes
	unsigned char                                      UnknownData16[0x50];                                      // 0x1228(0x0050) MISSED OFFSET
	TMap<struct FString, struct FString>               TipsMap;                                                  // 0x1278(0x0050) (ZeroConstructor)
	TArray<struct FString>                             MenuSequence;                                             // 0x12C8(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FSequence>             CategorySequence;                                         // 0x12D8(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FSequence>             ItemSequence;                                             // 0x1328(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData17[0x18];                                      // 0x1378(0x0018) MISSED OFFSET
	struct FSlateFontInfo                              FontInfo;                                                 // 0x1390(0x0058)
	unsigned char                                      UnknownData18[0x58];                                      // 0x13E8(0x0058) MISSED OFFSET
	TMap<struct FString, class UVarDefiner*>           AllTypesMap;                                              // 0x1440(0x0050) (ZeroConstructor)
	TMap<struct FGuid, struct FScriptDelegate>         OnReceiveCheckStringResults;                              // 0x1490(0x0050) (ZeroConstructor)
	struct FScriptDelegate                             OnGetLocaleString;                                        // 0x14E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCallCustomSelectObject;                                 // 0x14F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCheckShowCustomSelection;                               // 0x1500(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnModifyTip;                                              // 0x1510(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnAddBlockyLog;                                           // 0x1520(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnGetValidString;                                         // 0x1530(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnCheckStringValid;                                       // 0x1540(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnMessageData;                                            // 0x1550(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnIsCurrentCultureLTR;                                    // 0x1560(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnGetTextLen;                                             // 0x1570(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnPlayPresetSound;                                        // 0x1580(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnOpenGuide;                                              // 0x1590(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnAddDynamicPresset;                                      // 0x15A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor, InstancedReference)
	float                                              LinkWidthWhenNest;                                        // 0x15B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LinkDeltaWhenNest;                                        // 0x15B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              LinkHeightWhenNest;                                       // 0x15B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              WorkStartHeightWhenNest;                                  // 0x15BC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData19[0x50];                                      // 0x15C0(0x0050) MISSED OFFSET
	TMap<struct FString, struct FString>               BrushToNestSelfBrush;                                     // 0x1610(0x0050) (Edit, BlueprintVisible, ZeroConstructor, Config)
	TMap<struct FString, int>                          AtlasRefSize;                                             // 0x1660(0x0050) (Edit, BlueprintVisible, ZeroConstructor, Config)
	TMap<struct FString, struct FString>               BrushToNestAllBrush;                                      // 0x16B0(0x0050) (Edit, BlueprintVisible, ZeroConstructor, Config)
	TMap<struct FString, struct FMargin>               BrushIgnoreCorner;                                        // 0x1700(0x0050) (Edit, BlueprintVisible, ZeroConstructor, Config)
	unsigned char                                      UnknownData20[0xA0];                                      // 0x1750(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaConfig");
		return pStaticClass;
	}


	void SetCustomDefaultFont(struct FSlateFontInfo* DefaultFont);
	struct FString ReplaceChCharToMaskChar(const struct FString& Source);
	void PlayPresetSound(const struct FString& SoundPath);
	bool IsNameStringValid(const struct FString& NameString);
	bool IsBlackboardVar(class UVarDefiner* Definer);
	struct FString GetValidString(const struct FString& CheckString);
	struct FString GetTranslateStringTest(const struct FString& KeyString);
	struct FString GetTranslateString(const struct FString& KeyString);
	TArray<struct FString> GetSceneObjectEvents(int SceneObjectTableId);
	TArray<struct FString> GetSceneObjectActions(int SceneObjectTableId);
	struct FString GetLocaleString(const struct FString& KeyString);
	float GetBlockSortValue(class UFunctionDesc* Desc);
	class UBlackboardDefiner* GetBlackboardDefiner(class UVarDefiner* Definer);
	float FindOrAddBlockSortValue(class UFunctionDesc* Desc);
	void ClearCustomDefaultFont();
	void ClearAsyncTextureHandleMap();
	void CheckStringValidTest(const struct FString& CheckString, const struct FCheckStringHandleData& Data);
};


// Class BlockyLuaCore.BlockyLuaUtility
// 0x0000 (0x0028 - 0x0028)
class UBlockyLuaUtility : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyLuaUtility");
		return pStaticClass;
	}


	static void WriteUInt8(const struct FBlockyLuaHandle& ar, unsigned char Value);
	static void WriteUInt64(const struct FBlockyLuaHandle& ar, uint64_t Value);
	static void WriteUInt32(const struct FBlockyLuaHandle& ar, uint32_t Value);
	static void WriteUInt16(const struct FBlockyLuaHandle& ar, uint16_t Value);
	static void WriteString(const struct FBlockyLuaHandle& ar, const struct FString& Value);
	static void WriteSingle(const struct FBlockyLuaHandle& ar, float Value);
	static void WriteObjectPtr(const struct FBlockyLuaHandle& ar, class UObject* Value);
	static void WriteInt8(const struct FBlockyLuaHandle& ar, int8_t Value);
	static void WriteInt64(const struct FBlockyLuaHandle& ar, int64_t Value);
	static void WriteInt32(const struct FBlockyLuaHandle& ar, int Value);
	static void WriteInt16(const struct FBlockyLuaHandle& ar, int16_t Value);
	static void WriteHandle(const struct FBlockyLuaHandle& ar, const struct FBlockyLuaHandle& Value);
	static void WriteDouble(const struct FBlockyLuaHandle& ar, double Value);
	static void WriteBool(const struct FBlockyLuaHandle& ar, bool Value);
	static unsigned char ReadUInt8(const struct FBlockyLuaHandle& ar);
	static uint64_t ReadUInt64(const struct FBlockyLuaHandle& ar);
	static uint32_t ReadUInt32(const struct FBlockyLuaHandle& ar);
	static uint16_t ReadUInt16(const struct FBlockyLuaHandle& ar);
	static struct FString ReadString(const struct FBlockyLuaHandle& ar);
	static float ReadSingle(const struct FBlockyLuaHandle& ar);
	static class UObject* ReadObjectPtr(const struct FBlockyLuaHandle& ar);
	static int8_t ReadInt8(const struct FBlockyLuaHandle& ar);
	static int64_t ReadInt64(const struct FBlockyLuaHandle& ar);
	static int ReadInt32(const struct FBlockyLuaHandle& ar);
	static int16_t ReadInt16(const struct FBlockyLuaHandle& ar);
	static struct FBlockyLuaHandle ReadHandle(const struct FBlockyLuaHandle& ar);
	static double ReadDouble(const struct FBlockyLuaHandle& ar);
	static bool ReadBool(const struct FBlockyLuaHandle& ar);
	static void DestroyReturnWriter(const struct FBlockyLuaHandle& Ptr);
	static void DestroyArgumentsReader(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateReturnWriter(const struct FBlockyLuaHandle& stubHandle);
	static struct FBlockyLuaHandle CreateArgumentsReader(const struct FBlockyLuaHandle& stubHandle);
};


// Class BlockyLuaCore.BlockyMenuItemObject
// 0x00D8 (0x0100 - 0x0028)
class UBlockyMenuItemObject : public UObject
{
public:
	struct FText                                       Name;                                                     // 0x0028(0x0018) (Edit, BlueprintVisible)
	TArray<class UBlockyCategoryItemObject*>           Categories;                                               // 0x0040(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                CurrentCategoryIndex;                                     // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET
	struct FString                                     DrawType;                                                 // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                DrawTopDelta;                                             // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DrawBottomDelta;                                          // 0x006C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     IconType;                                                 // 0x0070(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Type;                                                     // 0x0080(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               Visible;                                                  // 0x0090(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0091(0x0003) MISSED OFFSET
	float                                              ItemInterval;                                             // 0x0094(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              PaddingLeft;                                              // 0x0098(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                CategoryStringColor;                                      // 0x009C(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              CategoryHeight;                                           // 0x00AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                ItemStringColor;                                          // 0x00B0(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	class UBlockyGraphData*                            GraphData;                                                // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  DefaultRectBrush;                                         // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  CurrentItemBrush;                                         // 0x00D0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  CurrentIconBrush;                                         // 0x00D8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBrushData*                                  SelectedIconBrush;                                        // 0x00E0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x18];                                      // 0x00E8(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyMenuItemObject_BP
// 0x0010 (0x0110 - 0x0100)
class UBlockyMenuItemObject_BP : public UBlockyMenuItemObject
{
public:
	class UUserWidget*                                 WidgetBP;                                                 // 0x0100(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bHideCategory;                                            // 0x0108(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0109(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject_BP");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyMenuItemObject_Custom
// 0x0010 (0x0110 - 0x0100)
class UBlockyMenuItemObject_Custom : public UBlockyMenuItemObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0100(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject_Custom");
		return pStaticClass;
	}


	void NewCustom();
	bool IsCurrentCategoryEmpty();
	TEnumAsByte<ECustomBlockType> GetCustomType();
	void ClosePopUp();
};


// Class BlockyLuaCore.BlockyMenuItemObject_Search
// 0x0068 (0x0168 - 0x0100)
class UBlockyMenuItemObject_Search : public UBlockyMenuItemObject
{
public:
	struct FString                                     SearchStr;                                                // 0x0100(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x58];                                      // 0x0110(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject_Search");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyMenuItemObject_TypeFilter
// 0x0000 (0x0100 - 0x0100)
class UBlockyMenuItemObject_TypeFilter : public UBlockyMenuItemObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject_TypeFilter");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyMenuItemObject_Variable
// 0x0028 (0x0128 - 0x0100)
class UBlockyMenuItemObject_Variable : public UBlockyMenuItemObject
{
public:
	struct FString                                     CategoryName;                                             // 0x0100(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              InitialOffset;                                            // 0x0110(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x14];                                      // 0x0114(0x0014) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMenuItemObject_Variable");
		return pStaticClass;
	}


	void NewVariable(const struct FString& InVariableName, const struct FString& InDefaultValue);
	void NewArrayVariable(const struct FString& InVariableName, const struct FString& InDefaultValue);
	bool IsPlayerBlackboard();
	bool IsCurrentCategoryEmpty();
	bool IsBlackBoardVariable();
	void FilterBlackboard(bool bIsPlayerVar);
	void FilterAccess(TEnumAsByte<EBlockyAccessType> InAccess);
};


// Class BlockyLuaCore.BlockyMoveCommandData
// 0x0008 (0x0048 - 0x0040)
class UBlockyMoveCommandData : public UBlockyCommandData
{
public:
	struct FBlockPoint                                 Position;                                                 // 0x0040(0x0008)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyMoveCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CallFunction
// 0x0300 (0x0870 - 0x0570)
class UCallFunction : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0570(0x0058) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x05C8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  SelectionBG;                                              // 0x05D0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0xA8];                                      // 0x05D8(0x00A8) MISSED OFFSET
	struct FString                                     DynamicParameterKey;                                      // 0x0680(0x0010) (ZeroConstructor)
	bool                                               bDynamicParameterBlocksIsDirty;                           // 0x0690(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x1DF];                                     // 0x0691(0x01DF) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CallFunction");
		return pStaticClass;
	}


	void SetDynamicParamKey(const struct FString& InKey, bool ClearAssociateSlot, int InDynamicIndex);
	void RefreshDynamicParamSlots(class UBlockyGraphData* Graph, bool ClearOtherDynamicSlot, int ClearStartIndex);
	struct FString GetSlotTypeName(int ParamIndex);
	void DynamicClearSlot(int ParamIndex);
	void DynamicChangeReturnType(uint32_t InType, bool bIsArray, bool bIsRef);
	void DynamicChangeParamTypeName(int ParamIndex, const struct FString& TypeName);
	void DynamicChangeParamType(int ParamIndex, uint32_t InType);
	void DynamicChangeParamDescribeName(int ParamIndex, const struct FString& DiscribeName);
	void DynamicChangeParamCandidates(int SlotIndex, uint32_t ParamIndex);
};


// Class BlockyLuaCore.BlockySceneObject
// 0x0060 (0x08D0 - 0x0870)
class UBlockySceneObject : public UCallFunction
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x0870(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockySceneObject");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockySceneObjectParam
// 0x0008 (0x0878 - 0x0870)
class UBlockySceneObjectParam : public UCallFunction
{
public:
	class UBlockySceneObject*                          Host;                                                     // 0x0870(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockySceneObjectParam");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ExeSequencerBase
// 0x0318 (0x0888 - 0x0570)
class UExeSequencerBase : public UExecuteable
{
public:
	class UBrushData*                                  SlotBrush;                                                // 0x0570(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  TailBrush;                                                // 0x0578(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2F8];                                     // 0x0580(0x02F8) MISSED OFFSET
	float                                              WorkStartHeightWhenNest;                                  // 0x0878(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LinkWidthWhenNest;                                        // 0x087C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LinkHeightWhenNest;                                       // 0x0880(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LinkDeltaWhenNest;                                        // 0x0884(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ExeSequencerBase");
		return pStaticClass;
	}


	void SwitchExpandOrNest();
};


// Class BlockyLuaCore.BlockyTimer
// 0x0D08 (0x1590 - 0x0888)
class UBlockyTimer : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0xD00];                                     // 0x0888(0x0D00) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x1588(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyTimer");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BlockyTimerParam
// 0x0008 (0x0248 - 0x0240)
class UBlockyTimerParam : public UBlockBase
{
public:
	class UBlockyTimer*                                HostTimer;                                                // 0x0240(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BlockyTimerParam");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.Break
// 0x0000 (0x0570 - 0x0570)
class UBreak : public UExecuteable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Break");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.BrushData
// 0x00B8 (0x00E0 - 0x0028)
class UBrushData : public UObject
{
public:
	struct FSlateBrush                                 Brush;                                                    // 0x0028(0x0078)
	class UTexture2D*                                  Texture;                                                  // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              Angle;                                                    // 0x00A8(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   RectSize;                                                 // 0x00AC(0x0008) (IsPlainOldData)
	float                                              CrossDelta;                                               // 0x00B4(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ShadowDelta;                                              // 0x00B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x24];                                      // 0x00BC(0x0024) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BrushData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CastExpression
// 0x0000 (0x0028 - 0x0028)
class UCastExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CastExpression");
		return pStaticClass;
	}


	static void SetTargetType(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Target);
	static void SetExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Target);
	static struct FBlockyLuaHandle GetTargetType(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateCastExpression2(const struct FBlockyLuaHandle& TargetType, const struct FBlockyLuaHandle& expression);
	static struct FBlockyLuaHandle CreateCastExpression();
};


// Class BlockyLuaCore.ClassReferenceExpression
// 0x0000 (0x0028 - 0x0028)
class UClassReferenceExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ClassReferenceExpression");
		return pStaticClass;
	}


	static void SetClass(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& klass);
	static struct FBlockyLuaHandle GetClass(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateClassReferenceExpression(const struct FBlockyLuaHandle& klass);
};


// Class BlockyLuaCore.ObjectDesc
// 0x0000 (0x0028 - 0x0028)
class UObjectDesc : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ObjectDesc");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ColorDesc
// 0x0270 (0x0298 - 0x0028)
class UColorDesc : public UObjectDesc
{
public:
	struct FString                                     KeyName;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Name;                                                     // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CodeName;                                                 // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FText                                       Menu;                                                     // 0x0058(0x0018) (Edit, BlueprintVisible)
	struct FText                                       Category;                                                 // 0x0070(0x0018) (Edit, BlueprintVisible)
	struct FLinearColor                                Color;                                                    // 0x0088(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               IsSelected;                                               // 0x0098(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x17];                                      // 0x0099(0x0017) MISSED OFFSET
	bool                                               Visible;                                                  // 0x00B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Removed;                                                  // 0x00B1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Localed;                                                  // 0x00B2(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1E5];                                     // 0x00B3(0x01E5) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ColorDesc");
		return pStaticClass;
	}


	bool NameContainsString(const struct FString& Filter);
	bool IsNameEmpty();
	bool IsCodeNameEmpty();
	struct FType GetType();
	struct FString GetLocaleName();
	struct FString GetHSVStr();
	struct FLinearColor GetColor();
};


// Class BlockyLuaCore.Command_PasteMulti
// 0x0068 (0x0090 - 0x0028)
class UCommand_PasteMulti : public UObject
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0028(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Command_PasteMulti");
		return pStaticClass;
	}


	void Undo(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InData);
	void Execute(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InData);
	void ConstructCommandData(class UBlockyLuaDataAny* Context, class UBlockyLuaCommandData* InData);
};


// Class BlockyLuaCore.CommentBlock
// 0x0110 (0x0680 - 0x0570)
class UCommentBlock : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0xF8];                                      // 0x0570(0x00F8) MISSED OFFSET
	class UBlockBase*                                  CandidateParentBlock;                                     // 0x0668(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0670(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CommentBlock");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CommonUIFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UCommonUIFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CommonUIFunctionLibrary");
		return pStaticClass;
	}


	static bool VarDefinerTypeCanBeArray(class UVarDefiner* Definer);
	static void SetIsVirtualKeyboardVisible(bool Visible);
	static bool LimitTextLength(const struct FText& InputText, int MaxCharCount, struct FText* OutText);
	static struct FText LimitTextEmojiInput(const struct FText& InputText);
	static bool IsNameStringValid(const struct FString& NameString);
	static bool IsFuncDisabled(const struct FString& FuncName);
	static bool IsDeveloperMode();
	static struct FString GetTranslateString_BP(const struct FString& KeyString);
	static struct FString GetTranslateString(const struct FString& KeyString);
	static int GetTextLen(const struct FText& Text);
	static TArray<class UPresetDesc*> GetPresetDescs(class UVarDefiner* Definer);
	static struct FText GetLocaleText(const struct FText& KeyString);
	static struct FString GetLocaleString(const struct FString& KeyString);
	static bool GetIsVirtualKeyboardVisible();
	static struct FString GetArrayInitStringStart();
	static struct FString GetArrayInitStringEnd();
	static TArray<class UVarDefiner*> GetAllDefiners();
	static struct FString GenerateNextNameWithSuffix(TArray<struct FString> ExistingNames, const struct FString& InputName, bool InDuplicate);
	static void CollectAllObjects();
	static bool CheckNameValid(const struct FString& InName, struct FText* ErrorMsg);
	static bool CheckNameHasInvalidChar(const struct FString& InName);
};


// Class BlockyLuaCore.ConfigDataAsset
// 0x0128 (0x0158 - 0x0030)
class UConfigDataAsset : public UDataAsset
{
public:
	struct FString                                     AllType;                                                  // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     TextureRectParam;                                         // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     Function;                                                 // 0x0050(0x0010) (ZeroConstructor)
	TArray<struct FString>                             FunctionList;                                             // 0x0060(0x0010) (ZeroConstructor)
	struct FString                                     Variable;                                                 // 0x0070(0x0010) (ZeroConstructor)
	struct FString                                     Sequence;                                                 // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     Preset;                                                   // 0x0090(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FString>               PresetMap;                                                // 0x00A0(0x0050) (ZeroConstructor)
	struct FString                                     TranslateString;                                          // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     BlockSortString;                                          // 0x0100(0x0010) (ZeroConstructor)
	struct FString                                     TextureToolPackagePath;                                   // 0x0110(0x0010) (ZeroConstructor)
	struct FString                                     UGCMItemClassInfo;                                        // 0x0120(0x0010) (ZeroConstructor)
	struct FString                                     DynamicParamJson;                                         // 0x0130(0x0010) (ZeroConstructor)
	class UObject*                                     TextureTool;                                              // 0x0140(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ModeList;                                                 // 0x0148(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ConfigDataAsset");
		return pStaticClass;
	}


	void SaveToAsset(const struct FString& PackageName);
};


// Class BlockyLuaCore.Continue
// 0x0000 (0x0570 - 0x0570)
class UContinue : public UExecuteable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Continue");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CreateFunction
// 0x0018 (0x0888 - 0x0870)
class UCreateFunction : public UCallFunction
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0870(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CreateFunction");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CreateObjectExpression
// 0x0000 (0x0028 - 0x0028)
class UCreateObjectExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CreateObjectExpression");
		return pStaticClass;
	}


	static void SetTypeName(const struct FBlockyLuaHandle& Ptr, const struct FString& Value);
	static void SetParameters(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> Value);
	static struct FString GetTypeName(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetParameters(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateCreateObjectExpression(const struct FString& TypeName);
};


// Class BlockyLuaCore.CreateSubDefineFunction
// 0x0568 (0x0DF0 - 0x0888)
class UCreateSubDefineFunction : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x560];                                     // 0x0888(0x0560) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x0DE8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CreateSubDefineFunction");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomAction
// 0x0058 (0x05C8 - 0x0570)
class UCustomAction : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0570(0x0008) MISSED OFFSET
	class UCustomConfig*                               Config;                                                   // 0x0578(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       ConfigName;                                               // 0x0580(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	class UBrushData*                                  BrushBGSelected;                                          // 0x0590(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  IconBrush;                                                // 0x0598(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  BrushBG;                                                  // 0x05A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x20];                                      // 0x05A8(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomAction");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomActionImp
// 0x0048 (0x08D0 - 0x0888)
class UCustomActionImp : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0888(0x0018) MISSED OFFSET
	class UCustomConfig*                               Config;                                                   // 0x08A0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       ConfigName;                                               // 0x08A8(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	class UBrushData*                                  IconBrush;                                                // 0x08B8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  BrushBG;                                                  // 0x08C0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x08C8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomActionImp");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomParam
// 0x0048 (0x0070 - 0x0028)
class UCustomParam : public UObject
{
public:
	struct FString                                     Name;                                                     // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Description;                                              // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bIsArray;                                                 // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	class UVarDefiner*                                 Definer;                                                  // 0x0050(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0058(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomParam");
		return pStaticClass;
	}


	void CopyFrom(class UCustomParam* Other);
};


// Class BlockyLuaCore.CustomConfig
// 0x0078 (0x00A0 - 0x0028)
class UCustomConfig : public UObject
{
public:
	struct FGuid                                       Name;                                                     // 0x0028(0x0010) (BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	struct FString                                     DisplayName;                                              // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TEnumAsByte<ECustomBlockType>                      Type;                                                     // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0049(0x0007) MISSED OFFSET
	struct FString                                     Description;                                              // 0x0050(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UCustomParam*>                        Params;                                                   // 0x0060(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	class UCustomParam*                                Return;                                                   // 0x0070(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UFunctionDesc*                               CustomDesc;                                               // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	class UFunctionDesc*                               CustomImplDesc;                                           // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0088(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomConfig");
		return pStaticClass;
	}


	void UpdateDesc();
	void SetParamNum(int paramNum);
	class UCustomParam* InitResult();
	void Init();
	class UCustomParam* GetParam(int Idx);
	struct FString GetCustomGraphName();
	void CopyFrom(class UCustomConfig* Other);
};


// Class BlockyLuaCore.CustomInterface
// 0x0000 (0x0028 - 0x0028)
class UCustomInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomInterface");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomDefiner
// 0x0028 (0x00E0 - 0x00B8)
class UCustomDefiner : public UCategoryDefiner
{
public:
	struct FString                                     TemplateFunc;                                             // 0x00B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     TemplateImplFunc;                                         // 0x00C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bDeprecated;                                              // 0x00D8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomDefiner");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.DefineFunction
// 0x0250 (0x07C0 - 0x0570)
class UDefineFunction : public UExecuteable
{
public:
	struct FText                                       Name;                                                     // 0x0570(0x0018)
	struct FString                                     DynamicParameterKey;                                      // 0x0588(0x0010) (ZeroConstructor)
	bool                                               bDynamicParameterBlocksIsDirty;                           // 0x0598(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x27];                                      // 0x0599(0x0027) MISSED OFFSET
	TArray<struct FFunctionParameter>                  DynamicParameters;                                        // 0x05C0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x1F0];                                     // 0x05D0(0x01F0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.DefineFunction");
		return pStaticClass;
	}


	void SwitchExpandOrNest();
	void SetDynamicParamKey(const struct FString& InKey);
	void RefreshDynamicParamSlots(class UBlockyGraphData* Graph);
	struct FString GetSlotTypeName(int ParamIndex);
	void DynamicClearSlot(int ParamIndex);
	void DynamicChangeParamTypeName(int ParamIndex, const struct FString& TypeName);
};


// Class BlockyLuaCore.CustomEvent
// 0x0080 (0x0840 - 0x07C0)
class UCustomEvent : public UDefineFunction
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x07C0(0x0008) MISSED OFFSET
	class UCustomConfig*                               Config;                                                   // 0x07C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       ConfigName;                                               // 0x07D0(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	class UBrushData*                                  IconBrush;                                                // 0x07E0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  BrushBG;                                                  // 0x07E8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x50];                                      // 0x07F0(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomEvent");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomImpInterface
// 0x0000 (0x0028 - 0x0028)
class UCustomImpInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomImpInterface");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomValue
// 0x0040 (0x0280 - 0x0240)
class UCustomValue : public UVarBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0240(0x0008) MISSED OFFSET
	class UCustomConfig*                               Config;                                                   // 0x0248(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       ConfigName;                                               // 0x0250(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x20];                                      // 0x0260(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomValue");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.CustomValueImp
// 0x02E0 (0x0B68 - 0x0888)
class UCustomValueImp : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x2B0];                                     // 0x0888(0x02B0) MISSED OFFSET
	class UCustomConfig*                               Config;                                                   // 0x0B38(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FGuid                                       ConfigName;                                               // 0x0B40(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	class UBrushData*                                  IconBrush;                                                // 0x0B50(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  BrushBG;                                                  // 0x0B58(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0B60(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CustomValueImp");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.DefaultValueCommandData
// 0x0058 (0x0098 - 0x0040)
class UDefaultValueCommandData : public UBlockyCommandData
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0040(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.DefaultValueCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.DefaultValueExpression
// 0x0000 (0x0028 - 0x0028)
class UDefaultValueExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.DefaultValueExpression");
		return pStaticClass;
	}


	static void SetType(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Type);
	static struct FBlockyLuaHandle GetType(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateDefaultValueExpression2(const struct FBlockyLuaHandle& typeRef);
	static struct FBlockyLuaHandle CreateDefaultValueExpression(const struct FBlockyLuaHandle& typeClass);
};


// Class BlockyLuaCore.DoNum
// 0x0538 (0x0DC0 - 0x0888)
class UDoNum : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x530];                                     // 0x0888(0x0530) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x0DB8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.DoNum");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.EnumDesc
// 0x0068 (0x0090 - 0x0028)
class UEnumDesc : public UObject
{
public:
	class UEnum*                                       EnumPtr;                                                  // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x60];                                      // 0x0030(0x0060) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.EnumDesc");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ExecuteablePreview
// 0x0030 (0x05A0 - 0x0570)
class UExecuteablePreview : public UExecuteable
{
public:
	TArray<struct FBlockPreviewBrush>                  Rects;                                                    // 0x0570(0x0010) (ZeroConstructor)
	class UBrushData*                                  DisableIconBrush;                                         // 0x0580(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x18];                                      // 0x0588(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ExecuteablePreview");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ForEach
// 0x07F0 (0x1078 - 0x0888)
class UForEach : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x7E8];                                     // 0x0888(0x07E8) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x1070(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ForEach");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.FunctionDesc
// 0x02E0 (0x0308 - 0x0028)
class UFunctionDesc : public UObject
{
public:
	struct FString                                     KeyName;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CodeName;                                                 // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0xF0];                                      // 0x0048(0x00F0) MISSED OFFSET
	bool                                               IsNeedParamsInspection;                                   // 0x0138(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4F];                                      // 0x0139(0x004F) MISSED OFFSET
	struct FString                                     Host;                                                     // 0x0188(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Description;                                              // 0x0198(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x58];                                      // 0x01A8(0x0058) MISSED OFFSET
	class UClass*                                      BlockClass;                                               // 0x0200(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x10];                                      // 0x0208(0x0010) MISSED OFFSET
	TArray<struct FFunctionParameter>                  Parameters;                                               // 0x0218(0x0010) (ZeroConstructor)
	TArray<struct FFunctionParameter>                  AddEventParameters;                                       // 0x0228(0x0010) (ZeroConstructor)
	TArray<struct FFunctionParameter>                  CandidateParameters;                                      // 0x0238(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FString>               ModuleRequires;                                           // 0x0248(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData04[0x70];                                      // 0x0298(0x0070) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.FunctionDesc");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.FunctionInvokeArgumentExpression
// 0x0000 (0x0028 - 0x0028)
class UFunctionInvokeArgumentExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.FunctionInvokeArgumentExpression");
		return pStaticClass;
	}


	static void SetOperationType(const struct FBlockyLuaHandle& Ptr, TEnumAsByte<EBlockyFunctionArgumentAttribute> Value);
	static void SetExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetAdditionPostCode(const struct FBlockyLuaHandle& Ptr, const struct FString& Value);
	static TEnumAsByte<EBlockyFunctionArgumentAttribute> GetOperationType(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetAdditionPostCode(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateFunctionInvokeArgumentExpression();
};


// Class BlockyLuaCore.FunctionInvokeExpression
// 0x0000 (0x0028 - 0x0028)
class UFunctionInvokeExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.FunctionInvokeExpression");
		return pStaticClass;
	}


	static void SetReturnValue(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetHost(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetFunctionName(const struct FBlockyLuaHandle& Ptr, const struct FString& Value);
	static void SetComment(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetArguments(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> Value);
	static struct FBlockyLuaHandle GetReturnValue(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetHost(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetFunctionName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetComment(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetArguments(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateFunctionInvokeExpression();
};


// Class BlockyLuaCore.GetArrayElement
// 0x02B0 (0x04F0 - 0x0240)
class UGetArrayElement : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x2A8];                                     // 0x0240(0x02A8) MISSED OFFSET
	class UBrushData*                                  BrushBGSelected;                                          // 0x04E8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.GetArrayElement");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.IfElse
// 0x0028 (0x0598 - 0x0570)
class UIfElse : public UExecuteable
{
public:
	class UIfElseCondition*                            IfCondition;                                              // 0x0570(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UIfElseCondition*>                    ElseConditions;                                           // 0x0578(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0588(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.IfElse");
		return pStaticClass;
	}


	void SwitchExpandOrNest();
};


// Class BlockyLuaCore.IfElseCondition
// 0x02F8 (0x0B80 - 0x0888)
class UIfElseCondition : public UExeSequencerBase
{
public:
	class UIfElse*                                     ParentIfElse;                                             // 0x0888(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2F0];                                     // 0x0890(0x02F0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.IfElseCondition");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.IndexerOperatorExpression
// 0x0000 (0x0028 - 0x0028)
class UIndexerOperatorExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.IndexerOperatorExpression");
		return pStaticClass;
	}


	static void SetTarget(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetIndices(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> Value);
	static struct FBlockyLuaHandle GetTarget(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetIndices(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateIndexerOperatorExpression();
};


// Class BlockyLuaCore.InsertArrayElement
// 0x0540 (0x0AB0 - 0x0570)
class UInsertArrayElement : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0570(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.InsertArrayElement");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.JsonSerializable
// 0x0000 (0x0028 - 0x0028)
class UJsonSerializable : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.JsonSerializable");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicBase
// 0x0008 (0x0248 - 0x0240)
class ULogicBase : public UBlockBase
{
public:
	class UBrushData*                                  BrushBGSelected;                                          // 0x0240(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicBase");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicAnd
// 0x0540 (0x0788 - 0x0248)
class ULogicAnd : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0248(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicAnd");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicCompare
// 0x07C8 (0x0A10 - 0x0248)
class ULogicCompare : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x7C8];                                     // 0x0248(0x07C8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicCompare");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicNot
// 0x0298 (0x04E0 - 0x0248)
class ULogicNot : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x298];                                     // 0x0248(0x0298) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicNot");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicOr
// 0x0540 (0x0788 - 0x0248)
class ULogicOr : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0248(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicOr");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LogicXOr
// 0x0540 (0x0788 - 0x0248)
class ULogicXOr : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0248(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LogicXOr");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.LuaBlockyCommandData
// 0x0020 (0x0060 - 0x0040)
class ULuaBlockyCommandData : public UBlockyCommandData
{
public:
	struct FString                                     Tag;                                                      // 0x0040(0x0010) (ZeroConstructor)
	class UBlockyGraphData*                            GraphData;                                                // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UObject>                      WeakEditor;                                               // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.LuaBlockyCommandData");
		return pStaticClass;
	}


	void UndoFunction(class UBlockyCommand* Cmd);
	void RedoFunction(class UBlockyCommand* Cmd);
	void FillCommandData(class UBlockyCommand* Cmd);
};


// Class BlockyLuaCore.Member
// 0x02A8 (0x04F0 - 0x0248)
class UMember : public ULogicBase
{
public:
	unsigned char                                      UnknownData00[0x2A8];                                     // 0x0248(0x02A8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Member");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.NullExpression
// 0x0000 (0x0028 - 0x0028)
class UNullExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.NullExpression");
		return pStaticClass;
	}


	static struct FBlockyLuaHandle CreateNullExpression();
};


// Class BlockyLuaCore.NumFromTo
// 0x0D10 (0x1598 - 0x0888)
class UNumFromTo : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0xD08];                                     // 0x0888(0x0D08) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x1590(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.NumFromTo");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.PostCustomEvent
// 0x02B8 (0x0828 - 0x0570)
class UPostCustomEvent : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x2B8];                                     // 0x0570(0x02B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.PostCustomEvent");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.PresetDesc
// 0x02C0 (0x02E8 - 0x0028)
class UPresetDesc : public UObjectDesc
{
public:
	struct FString                                     KeyName;                                                  // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Name;                                                     // 0x0038(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CodeName;                                                 // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     Icon;                                                     // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FText                                       Menu;                                                     // 0x0068(0x0018) (Edit, BlueprintVisible)
	struct FText                                       Category;                                                 // 0x0080(0x0018) (Edit, BlueprintVisible)
	struct FString                                     CustomMenu;                                               // 0x0098(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CustomCategory;                                           // 0x00A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     AnimationPath;                                            // 0x00B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     SoundPath;                                                // 0x00C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bNeedCustomFilterCategory;                                // 0x00D8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET
	struct FString                                     MenuCategorySortFunc;                                     // 0x00E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x10];                                      // 0x00F0(0x0010) MISSED OFFSET
	bool                                               Visible;                                                  // 0x0100(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Removed;                                                  // 0x0101(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Localed;                                                  // 0x0102(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsDynamic;                                                // 0x0103(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasHostObject;                                           // 0x0104(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0105(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UObject>                      HostObject;                                               // 0x0108(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1D8];                                     // 0x0110(0x01D8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.PresetDesc");
		return pStaticClass;
	}


	bool NameContainsString(const struct FString& Filter);
	bool IsNameEmpty();
	bool IsCodeNameEmpty();
	bool HasIcon();
	struct FType GetType();
	struct FString GetLocaleName();
};


// Class BlockyLuaCore.PrimitiveExpression
// 0x0000 (0x0028 - 0x0028)
class UPrimitiveExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.PrimitiveExpression");
		return pStaticClass;
	}


	static TEnumAsByte<EBlockyValueType> GetValueType(const struct FBlockyLuaHandle& Ptr);
	static void GetValueString(const struct FBlockyLuaHandle& Ptr, struct FString* Str);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_UInt8(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_UInt64(const struct FBlockyLuaHandle& Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_UInt32(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_UInt16(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Str(const struct FString& Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Int8(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Int64(const struct FBlockyLuaHandle& Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Int32(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Int16(int Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Float(float Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Double(const struct FBlockyLuaHandle& Value);
	static struct FBlockyLuaHandle CreatePrimitiveExpression_Bool(bool Value);
	static void Clear(const struct FBlockyLuaHandle& Ptr);
};


// Class BlockyLuaCore.Return
// 0x0000 (0x0570 - 0x0570)
class UReturn : public UExecuteable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.Return");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.ReturnValue
// 0x02B0 (0x0820 - 0x0570)
class UReturnValue : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x298];                                     // 0x0570(0x0298) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x0808(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  BrushBG;                                                  // 0x0810(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0818(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ReturnValue");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.SelectionData
// 0x0028 (0x0050 - 0x0028)
class USelectionData : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	class UBlockBase*                                  Block;                                                    // 0x0040(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0048(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SelectionData");
		return pStaticClass;
	}


	bool GetSlotIdString(struct FString* Out);
};


// Class BlockyLuaCore.SelfReferenceExpression
// 0x0000 (0x0028 - 0x0028)
class USelfReferenceExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SelfReferenceExpression");
		return pStaticClass;
	}


	static struct FBlockyLuaHandle CreateSelfReferenceExpression();
};


// Class BlockyLuaCore.SetArrayElement
// 0x0540 (0x0AB0 - 0x0570)
class USetArrayElement : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0570(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SetArrayElement");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.SetVar
// 0x0540 (0x0AB0 - 0x0570)
class USetVar : public UExecuteable
{
public:
	unsigned char                                      UnknownData00[0x530];                                     // 0x0570(0x0530) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x0AA0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UBrushData*                                  SelectionBG;                                              // 0x0AA8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SetVar");
		return pStaticClass;
	}


	bool VarHasTypeName(const struct FString& InTypeName);
	void AddOrRemoveRightSlotClickType(bool bAdd, ESlotClickType InClickType);
};


// Class BlockyLuaCore.SnippetExpression
// 0x0000 (0x0028 - 0x0028)
class USnippetExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SnippetExpression");
		return pStaticClass;
	}


	static struct FString GetSnippetString(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetParameters(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateDefaultValueExpression();
};


// Class BlockyLuaCore.StatementBase
// 0x0000 (0x0028 - 0x0028)
class UStatementBase : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.StatementBase");
		return pStaticClass;
	}


	static void SetNextExpr(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& nextExpr);
	static void ReleaseExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetNextExpr(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateStatementBase();
};


// Class BlockyLuaCore.VariableDeclaration
// 0x0000 (0x0028 - 0x0028)
class UVariableDeclaration : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.VariableDeclaration");
		return pStaticClass;
	}


	static void SetVisitMode(const struct FBlockyLuaHandle& Ptr, TEnumAsByte<EBlockyVisitMode> visitMode);
	static void SetVariableName(const struct FBlockyLuaHandle& Ptr, const struct FString& Name);
	static void SetInitValue(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& initValue);
	static void SetComment(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Comment);
	static TEnumAsByte<EBlockyVisitMode> GetVisitMode(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetVariableName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetInitValue(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetComment(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateVariableDeclaration();
};


// Class BlockyLuaCore.AssignOperatorStatement
// 0x0000 (0x0028 - 0x0028)
class UAssignOperatorStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.AssignOperatorStatement");
		return pStaticClass;
	}


	static void SetTo(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& To);
	static void SetFrom(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& From);
	static struct FBlockyLuaHandle GetTo(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetFrom(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateAssignOperatorStatement();
};


// Class BlockyLuaCore.ExecuteSequenceStatement
// 0x0000 (0x0028 - 0x0028)
class UExecuteSequenceStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ExecuteSequenceStatement");
		return pStaticClass;
	}


	static void SetSequence(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> Sequence);
	static TArray<struct FBlockyLuaHandle> GetSequence(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateExecuteSequenceStatement();
};


// Class BlockyLuaCore.ReturnStatement
// 0x0000 (0x0028 - 0x0028)
class UReturnStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ReturnStatement");
		return pStaticClass;
	}


	static struct FBlockyLuaHandle CreateReturnStatement();
};


// Class BlockyLuaCore.IfStatement
// 0x0000 (0x0028 - 0x0028)
class UIfStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.IfStatement");
		return pStaticClass;
	}


	static void SetTrueStatement(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& trueStatement);
	static void SetFalseStatement(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& falseStatement);
	static void SetElseIfs(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> elseIfs);
	static void SetCondition(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Condition);
	static struct FBlockyLuaHandle GetTrueStatement(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetFalseStatement(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetElseIfs(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetCondition(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateIfStatement();
};


// Class BlockyLuaCore.ForLoopStatement
// 0x0000 (0x0028 - 0x0028)
class UForLoopStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ForLoopStatement");
		return pStaticClass;
	}


	static void SetStepExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& stepExpression);
	static void SetLoopIndexName(const struct FBlockyLuaHandle& Ptr, const struct FString& loopIndexName);
	static void SetLoopBody(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& loopBody);
	static void SetEndExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& endExpression);
	static void SetBeginExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& beginExpression);
	static struct FBlockyLuaHandle GetStepExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetLoopIndexName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetLoopBody(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetEndExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetBeginExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateForLoopStatement();
};


// Class BlockyLuaCore.ForeachLoopStatement
// 0x0000 (0x0028 - 0x0028)
class UForeachLoopStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ForeachLoopStatement");
		return pStaticClass;
	}


	static void SetLoopItemName(const struct FBlockyLuaHandle& Ptr, const struct FString& loopIndexName);
	static void SetLoopItemExp(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& loopItemExp);
	static void SetLoopIndexName(const struct FBlockyLuaHandle& Ptr, const struct FString& loopIndexName);
	static void SetLoopBody(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& loopBody);
	static struct FString GetLoopItemName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetLoopItemExp(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetLoopIndexName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetLoopBody(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateForeachLoopStatement();
};


// Class BlockyLuaCore.WhileLoopStatement
// 0x0000 (0x0028 - 0x0028)
class UWhileLoopStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.WhileLoopStatement");
		return pStaticClass;
	}


	static void SetLoopBody(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& loopBody);
	static void SetCondition(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Condition);
	static struct FBlockyLuaHandle GetLoopBody(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetCondition(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateWhileLoopStatement();
};


// Class BlockyLuaCore.ContinueStatement
// 0x0000 (0x0028 - 0x0028)
class UContinueStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ContinueStatement");
		return pStaticClass;
	}


	static struct FBlockyLuaHandle CreateContinueStatement();
};


// Class BlockyLuaCore.BreakStatement
// 0x0000 (0x0028 - 0x0028)
class UBreakStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.BreakStatement");
		return pStaticClass;
	}


	static struct FBlockyLuaHandle CreateBreakStatement();
};


// Class BlockyLuaCore.CommentStatement
// 0x0000 (0x0028 - 0x0028)
class UCommentStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.CommentStatement");
		return pStaticClass;
	}


	static void SetNewLine(const struct FBlockyLuaHandle& Ptr, bool newLine);
	static void SetCommentString(const struct FBlockyLuaHandle& Ptr, const struct FString& commentString);
	static bool GetNewLine(const struct FBlockyLuaHandle& Ptr);
	static struct FString GetCommentString(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateCommentStatement();
};


// Class BlockyLuaCore.ExpressionStatement
// 0x0000 (0x0028 - 0x0028)
class UExpressionStatement : public UStatementBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.ExpressionStatement");
		return pStaticClass;
	}


	static void SetNextStatement(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& nextStatement);
	static void SetExpression(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& expression);
	static struct FBlockyLuaHandle GetNextStatement(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetExpression(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateExpressionStatement();
};


// Class BlockyLuaCore.StatementsData
// 0x0000 (0x0028 - 0x0028)
class UStatementsData : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.StatementsData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.StringAppend
// 0x0540 (0x0780 - 0x0240)
class UStringAppend : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x540];                                     // 0x0240(0x0540) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.StringAppend");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.StringAppendExpression
// 0x0000 (0x0028 - 0x0028)
class UStringAppendExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.StringAppendExpression");
		return pStaticClass;
	}


	static void SetRight(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetLeft(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetExtras(const struct FBlockyLuaHandle& Ptr, TArray<struct FBlockyLuaHandle> Value);
	static struct FBlockyLuaHandle GetRight(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetLeft(const struct FBlockyLuaHandle& Ptr);
	static TArray<struct FBlockyLuaHandle> GetExtras(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateStringAppendExpression();
};


// Class BlockyLuaCore.SubGraphCommandData
// 0x0060 (0x00A0 - 0x0040)
class USubGraphCommandData : public UBlockyCommandData
{
public:
	struct FString                                     Name;                                                     // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     Type;                                                     // 0x0050(0x0010) (ZeroConstructor)
	struct FString                                     SrcName;                                                  // 0x0060(0x0010) (ZeroConstructor)
	TArray<int>                                        InCallStackPos;                                           // 0x0070(0x0010) (ZeroConstructor)
	int                                                IdxInSubBLocky;                                           // 0x0080(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
	class UBlockyGraph*                                OpGraph;                                                  // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     SavedName;                                                // 0x0090(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.SubGraphCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.TemplateCommandData
// 0x0028 (0x0068 - 0x0040)
class UTemplateCommandData : public UBlockyCommandData
{
public:
	class UBlockyGraph*                                Template;                                                 // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     CreatedGraphName;                                         // 0x0048(0x0010) (ZeroConstructor)
	struct FString                                     CreatedGraphType;                                         // 0x0058(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.TemplateCommandData");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.TypeConvertDesc
// 0x0030 (0x0058 - 0x0028)
class UTypeConvertDesc : public UObject
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0028(0x0028) MISSED OFFSET
	class UFunctionDesc*                               FunctionDesc;                                             // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.TypeConvertDesc");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.TypeFilter
// 0x0298 (0x04D8 - 0x0240)
class UTypeFilter : public UBlockBase
{
public:
	unsigned char                                      UnknownData00[0x298];                                     // 0x0240(0x0298) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.TypeFilter");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.TypeReference
// 0x0000 (0x0028 - 0x0028)
class UTypeReference : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.TypeReference");
		return pStaticClass;
	}


	static void SetTypeName(const struct FBlockyLuaHandle& MySelf, const struct FString& Name);
	static void ReleaseTypeReference(const struct FBlockyLuaHandle& MySelf);
	static struct FString GetTypeName(const struct FBlockyLuaHandle& MySelf);
	static struct FBlockyLuaHandle FindClass(const struct FString& Name);
	static struct FBlockyLuaHandle CreateTypeReference3(const struct FBlockyLuaHandle& klass, int numOfPointer, bool isRefer);
	static struct FBlockyLuaHandle CreateTypeReference();
	struct FBlockyLuaStub AsStub(const struct FBlockyLuaHandle& Ptr);
};


// Class BlockyLuaCore.TypeString
// 0x0000 (0x0240 - 0x0240)
class UTypeString : public UBlockBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.TypeString");
		return pStaticClass;
	}

};


// Class BlockyLuaCore.UnaryOperatorExpression
// 0x0000 (0x0028 - 0x0028)
class UUnaryOperatorExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.UnaryOperatorExpression");
		return pStaticClass;
	}


	static void SetValue(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Value);
	static void SetOperation(const struct FBlockyLuaHandle& Ptr, TEnumAsByte<EBlockyUnaryOperation> Op);
	static struct FBlockyLuaHandle GetValue(const struct FBlockyLuaHandle& Ptr);
	static TEnumAsByte<EBlockyUnaryOperation> GetOperation(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateUnaryOperatorExpression();
};


// Class BlockyLuaCore.VarDefiner
// 0x0170 (0x0198 - 0x0028)
class UVarDefiner : public UObject
{
public:
	struct FType                                       BPType;                                                   // 0x0028(0x0070) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0098(0x0010) MISSED OFFSET
	struct FString                                     NativeType;                                               // 0x00A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     NativeTypeDesc;                                           // 0x00B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               ShowNameMap;                                              // 0x00C8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ShowIcon;                                                 // 0x0118(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     ShowIconSelected;                                         // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DefaultValueString;                                       // 0x0138(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bHideInCustom;                                            // 0x0148(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EBlockyVarInitType>                    InitType;                                                 // 0x0149(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x014A(0x0006) MISSED OFFSET
	TArray<struct FString>                             ExcludePresetCategories;                                  // 0x0150(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             ExcludePresetCodeNames;                                   // 0x0160(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x28];                                      // 0x0170(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.VarDefiner");
		return pStaticClass;
	}


	void SetType(const struct FType& Value);
	TEnumAsByte<EBlockyVariableType> GetVarTypeEnum();
	TEnumAsByte<EBlockyListItemType> GetTypeEnum();
	struct FType GetType();
	struct FString GetFirstShowName();
	struct FString GetCurrentLocateShowName();
};


// Class BlockyLuaCore.VariableReferenceExpression
// 0x0000 (0x0028 - 0x0028)
class UVariableReferenceExpression : public UExpressionBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.VariableReferenceExpression");
		return pStaticClass;
	}


	static void SetVariableName(const struct FBlockyLuaHandle& Ptr, const struct FString& Name);
	static void SetHost(const struct FBlockyLuaHandle& Ptr, const struct FBlockyLuaHandle& Host);
	static struct FString GetVariableName(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle GetHost(const struct FBlockyLuaHandle& Ptr);
	static struct FBlockyLuaHandle CreateVariableReferenceExpression2(const struct FBlockyLuaHandle& Host, const struct FString& VariableName);
	static struct FBlockyLuaHandle CreateVariableReferenceExpression(const struct FString& VariableName);
};


// Class BlockyLuaCore.While
// 0x02A0 (0x0B28 - 0x0888)
class UWhile : public UExeSequencerBase
{
public:
	unsigned char                                      UnknownData00[0x298];                                     // 0x0888(0x0298) MISSED OFFSET
	class UBrushData*                                  IconBrush;                                                // 0x0B20(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class BlockyLuaCore.While");
		return pStaticClass;
	}

};


}

