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

// Class GraphicScript.BlockBridge
// 0x0010 (0x05E0 - 0x05D0)
class ABlockBridge : public AActor
{
public:
	struct FString                                     LuaCode;                                                  // 0x05D0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockBridge");
		return pStaticClass;
	}


	void SetGraphicScriptLuaCode(const struct FString& GraphicScriptLuaCode);
	void RunGraphicScript();
	struct FString GetLuaModule();
};


// Class GraphicScript.Block
// 0x00C8 (0x00F0 - 0x0028)
class UBlock : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     ID;                                                       // 0x0030(0x0010) (ZeroConstructor)
	unsigned char                                      SuppressPrefixSuffix : 1;                                 // 0x0040(0x0001)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
	class UWorkSpace*                                  WorkSpace;                                                // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   Location;                                                 // 0x0050(0x0008) (IsPlainOldData)
	TArray<class UBlockInput*>                         InputList;                                                // 0x0058(0x0010) (ZeroConstructor)
	class UBlockConnection*                            OutputConnection;                                         // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            NextConnection;                                           // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlockConnection*                            PrevConnection;                                           // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Type;                                                     // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     BlockName;                                                // 0x0090(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	bool                                               InputInline;                                              // 0x00A0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               IsEntryBlock;                                             // 0x00A1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x00A2(0x0006) MISSED OFFSET
	TArray<struct FBlockValue>                         BlockParamNames;                                          // 0x00A8(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     Hat;                                                      // 0x00B8(0x0010) (ZeroConstructor)
	int                                                StatementInputCount;                                      // 0x00C8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bEnabled : 1;                                             // 0x00CC(0x0001)
	unsigned char                                      UnknownData03[0x3];                                       // 0x00CD(0x0003) MISSED OFFSET
	class UBlock*                                      ParentBlock;                                              // 0x00D0(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UBlock*>                              ChildBlocks;                                              // 0x00D8(0x0010) (ZeroConstructor)
	bool                                               Deletable;                                                // 0x00E8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Movable;                                                  // 0x00E9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Editable;                                                 // 0x00EA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               IsShadow;                                                 // 0x00EB(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.Block");
		return pStaticClass;
	}


	void SetPreviousStatement(bool NewStatement, TArray<struct FString> Opt_check);
	void SetParent(class UBlock* NewParent);
	void SetOutput(bool NewBoolean, TArray<struct FString> Opt_check);
	void SetNextStatement(bool NewStatement, TArray<struct FString> Opt_check);
	void SetInputInline(bool NewBoolean);
	void RemoveInput(const struct FString& Name);
	class UBlockConnection* MakeConnection(EConnectionType ConnectionType);
	class UBlockConnection* LastConnectionInStack(bool IgnoreShadows);
	bool IsChildBlock(class UBlock* OtherBlock);
	void Init(class UWorkSpace* InWorkSpace, const struct FString& Opt_ID);
	class UBlock* GetTopStackBlock();
	class UBlock* GetRootBlock();
	class UBlockConnection* GetPrevConnection();
	class UBlock* GetPrevBlock();
	class UBlock* GetParent();
	class UBlockConnection* GetOutputConnection();
	class UBlockConnection* GetNextConnection();
	class UBlock* GetNextBlock();
	struct FString GetLuaModule();
	bool GetIsShadow();
	class UBlockInput* GetInputWithBlock(class UBlock* Block);
	class UBlock* GetInputTargetBlock(const struct FString& Name);
	class UBlockInput* GetInput(const struct FString& InputName);
	struct FString GetFieldValue(const struct FString& Name);
	class UBlockInput* GetFieldInput(class UBlockField* Field);
	class UBlockField* GetField(const struct FString& Name);
	TArray<class UBlockConnection*> GetConnections(bool All);
	TArray<class UBlock*> GetChildren();
	TArray<class UBlock*> GetBlockTreeAllBlocks();
	struct FBlockCode GenerateEntryCode(class UGenerator* Generator, const struct FString& BlockCode);
	struct FBlockCode GenerateCode(class UGenerator* Generator);
	void Dispose(bool HealStack);
	void Compose();
	void ClearInput();
	bool CheckBlockValid();
	bool CheckBlockGroupValid();
	struct FBlockCode BPGenerateEntryCode(class UGenerator* Generator, const struct FString& BlockCode);
	struct FBlockCode BPGenerateCode(class UGenerator* Generator);
	void BPCompose();
	void BP_Init();
	class UBlockInput* AppendValueInput(const struct FString& Name);
	class UBlockInput* AppendStatementInput(const struct FString& Name);
	class UBlockInput* AppendInput(class UBlockInput* Input);
	class UBlockInput* AppendDummyInput(const struct FString& Name);
	void AddBlockParam(const struct FBlockValue& InBlockValue);
};


// Class GraphicScript.ActionBlockBase
// 0x0020 (0x0110 - 0x00F0)
class UActionBlockBase : public UBlock
{
public:
	struct FString                                     ActionName;                                               // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     BlockDisplay;                                             // 0x0100(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.ActionBlockBase");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockBaseWidget
// 0x0050 (0x01F8 - 0x01A8)
class UBlockBaseWidget : public UContentWidget
{
public:
	unsigned char                                      UnknownData00[0xC];                                       // 0x01A8(0x000C) MISSED OFFSET
	struct FLinearColor                                BackgroundColor;                                          // 0x01B4(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01C4(0x0004) MISSED OFFSET
	TArray<struct FString>                             BlockStructure;                                           // 0x01C8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData02[0x20];                                      // 0x01D8(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockBaseWidget");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockConnection
// 0x0028 (0x0050 - 0x0028)
class UBlockConnection : public UObject
{
public:
	class UBlockConnection*                            TargetConnection;                                         // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               disposed;                                                 // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	struct FVector2D                                   Location;                                                 // 0x0034(0x0008) (IsPlainOldData)
	EConnectionType                                    ConnType;                                                 // 0x003C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x003D(0x0003) MISSED OFFSET
	TArray<struct FString>                             Check;                                                    // 0x0040(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockConnection");
		return pStaticClass;
	}


	class UBlock* TargetBlock();
	void SetCheck(TArray<struct FString> Checks);
	bool Reconnect(class UBlock* Block, const struct FString& InputName);
	void OnFailedConnect(class UBlockConnection* OtherConnection);
	bool IsSuperior();
	bool IsConnected();
	class UBlock* GetSourceBlock();
	TArray<struct FString> GetChecks();
	void DisConnect();
	void Connect(class UBlockConnection* OtherConnection);
};


// Class GraphicScript.BlockField
// 0x0078 (0x00A0 - 0x0028)
class UBlockField : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0030(0x0010) (ZeroConstructor)
	struct FString                                     ValueType;                                                // 0x0040(0x0010) (ZeroConstructor)
	struct FString                                     Value;                                                    // 0x0050(0x0010) (ZeroConstructor)
	struct FVector2D                                   Size;                                                     // 0x0060(0x0008) (IsPlainOldData)
	bool                                               IsDispose;                                                // 0x0068(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	class UBlock*                                      SourceBlock;                                              // 0x0070(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               Visible;                                                  // 0x0078(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Enabled;                                                  // 0x0079(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Serializable;                                             // 0x007A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               DragToBlock;                                              // 0x007B(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x007C(0x0004) MISSED OFFSET
	struct FString                                     PrefixField;                                              // 0x0080(0x0010) (ZeroConstructor)
	struct FString                                     SuffixField;                                              // 0x0090(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField");
		return pStaticClass;
	}


	bool ValidateValue(const struct FString& ValueStr);
	void SetSourceBlock(class UBlock* Block);
	void SetFieldValue(const struct FString& ValueStr);
	void InitView();
	void InitModel();
	void Init();
	class UWorkSpace* GetWorkSpace();
	struct FString GetRegisterName();
	struct FString GetFieldValue();
	class UBlock* DragNewBlock();
	void Dispose();
	bool BPValidateValue(const struct FString& ValueStr);
	void BPInitView();
	void BPInitModel();
	void BPInit();
	class UBlock* BPDragNewBlock();
};


// Class GraphicScript.BlockField_Actor
// 0x0028 (0x00C8 - 0x00A0)
class UBlockField_Actor : public UBlockField
{
public:
	TWeakObjectPtr<class AActor>                       SelectedActor;                                            // 0x00A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FName                                       FieldUniqueTag;                                           // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       CachedActorName;                                          // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     CachedActorTooltip;                                       // 0x00B8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Actor");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Class
// 0x0008 (0x00A8 - 0x00A0)
class UBlockField_Class : public UBlockField
{
public:
	class UClass*                                      SelectedClass;                                            // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Class");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_DropDown
// 0x0038 (0x00D8 - 0x00A0)
class UBlockField_DropDown : public UBlockField
{
public:
	TArray<struct FString>                             DisplayNames;                                             // 0x00A0(0x0010) (ZeroConstructor)
	int                                                CurSelectIndex;                                           // 0x00B0(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00B4(0x0004) MISSED OFFSET
	TArray<struct FBlockDropDownMenuOptions>           MenuOptions;                                              // 0x00B8(0x0010) (ZeroConstructor)
	struct FScriptDelegate                             OnDropDownChanged;                                        // 0x00C8(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_DropDown");
		return pStaticClass;
	}


	void ValueUpdate();
	void SetSelectIndex(int SelectIndex);
	struct FString GetSelectName();
	void DoValueUpdate(int NewValueIndex);
};


// Class GraphicScript.BlockField_Image
// 0x0000 (0x00A0 - 0x00A0)
class UBlockField_Image : public UBlockField
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Image");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Input
// 0x0000 (0x00A0 - 0x00A0)
class UBlockField_Input : public UBlockField
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Input");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Label
// 0x0000 (0x00A0 - 0x00A0)
class UBlockField_Label : public UBlockField
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Label");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Number
// 0x0000 (0x00A0 - 0x00A0)
class UBlockField_Number : public UBlockField
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Number");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Value
// 0x0030 (0x00D0 - 0x00A0)
class UBlockField_Value : public UBlockField
{
public:
	struct FBlockValue                                 BlockValue;                                               // 0x00A0(0x0030)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Value");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockField_Variable
// 0x0020 (0x00F8 - 0x00D8)
class UBlockField_Variable : public UBlockField_DropDown
{
public:
	TArray<struct FString>                             VariableTypes;                                            // 0x00D8(0x0010) (ZeroConstructor)
	struct FString                                     DefaultType;                                              // 0x00E8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_Variable");
		return pStaticClass;
	}


	TArray<struct FString> GetVariableTypes();
};


// Class GraphicScript.BlockField_GlobalVariable
// 0x0050 (0x0128 - 0x00D8)
class UBlockField_GlobalVariable : public UBlockField_DropDown
{
public:
	TMap<struct FString, struct FString>               VarInfo;                                                  // 0x00D8(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockField_GlobalVariable");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockInput
// 0x0038 (0x0060 - 0x0028)
class UBlockInput : public UObject
{
public:
	TArray<class UBlockField*>                         FieldRow;                                                 // 0x0028(0x0010) (ZeroConstructor)
	bool                                               Visible;                                                  // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	EInputTypes                                        Type;                                                     // 0x0039(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x003A(0x0006) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0040(0x0010) (ZeroConstructor)
	class UBlockConnection*                            Connection;                                               // 0x0050(0x0008) (ZeroConstructor, IsPlainOldData)
	class UBlock*                                      SourceBlock;                                              // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockInput");
		return pStaticClass;
	}


	class UBlockInput* SetCheck(TArray<struct FString> Checks);
	bool RemoveField(const struct FString& FieldName, bool Opt_Quiet);
	int InsertFieldByName(int Index, const struct FString& Field, const struct FString& Opt_name);
	int InsertField(int Index, class UBlockField* Field, const struct FString& Opt_name);
	class UBlock* GetSourceBlock();
	class UBlockConnection* GetConnection();
	void ChangeCheck(TArray<struct FString> Checks);
	class UBlockInput* AppendFieldByName(const struct FString& Field, const struct FString& Opt_name);
	class UBlockInput* AppendField(class UBlockField* Field, const struct FString& Opt_name);
};


// Class GraphicScript.ValueInput
// 0x0000 (0x0060 - 0x0060)
class UValueInput : public UBlockInput
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.ValueInput");
		return pStaticClass;
	}

};


// Class GraphicScript.StatementInput
// 0x0000 (0x0060 - 0x0060)
class UStatementInput : public UBlockInput
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.StatementInput");
		return pStaticClass;
	}

};


// Class GraphicScript.DummyInput
// 0x0000 (0x0060 - 0x0060)
class UDummyInput : public UBlockInput
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.DummyInput");
		return pStaticClass;
	}

};


// Class GraphicScript.BlocklyGeneratorInterface
// 0x0000 (0x0028 - 0x0028)
class UBlocklyGeneratorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlocklyGeneratorInterface");
		return pStaticClass;
	}


	void InitFromOptions(TMap<struct FString, struct FString> Options);
	void InitFromJson(const struct FString& JsonString);
};


// Class GraphicScript.BlockConnectionChecker
// 0x0000 (0x0028 - 0x0028)
class UBlockConnectionChecker : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockConnectionChecker");
		return pStaticClass;
	}


	bool DoTypeChecks(class UBlockConnection* A, class UBlockConnection* B);
	EConnectionCheckState DoSafetyChecks(class UBlockConnection* A, class UBlockConnection* B);
	EConnectionCheckState CanConnectWithReason(class UBlockConnection* A, class UBlockConnection* B, bool IsDrag, int Distance);
	bool CanConnect(class UBlockConnection* A, class UBlockConnection* B, bool IsDrag, int Distance);
};


// Class GraphicScript.BlocklyHelperFunction
// 0x0000 (0x0028 - 0x0028)
class UBlocklyHelperFunction : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlocklyHelperFunction");
		return pStaticClass;
	}


	static struct FString RegexReplace(const struct FString& SrcStr, const struct FString& RegexPattern, const struct FString& ReplaceString, bool GlobalMatch, bool MultiLine);
	static class UBlockConnection* GetSingleConnection(class UBlock* Block, class UBlock* OrphanBlock);
	static class UGenerator* GetLuaGenerator();
	static EConnectionType GetConnectionOppositeType(EConnectionType ConnType);
	static class UBlockConnection* GetConnectionForOrphanedOutput(class UBlock* StartBlock, class UBlock* OrphanBlock);
	static class UBlockConnection* GetConnectionForOrphanedConnection(class UBlock* Block, class UBlockConnection* OrphanConnection);
	static class UBlockStructureManager* GetBlocklyStructureManager(class UObject* InWorldContextObject, class UClass* Subclass);
	static struct FString GenUID();
	static void DestroyBlocklyStructureManager(class UObject* InWorldContextObject, class UClass* Subclass);
	static class UWorkSpace* CreateWorkSpace(class UObject* Outer);
	static class UBlockField* CreateBlockFieldByName(class UBlock* OuterBlock, const struct FString& FieldName, TMap<struct FString, struct FString> Options);
	static class UBlockField* CreateBlockField(class UBlock* OuterBlock, class UClass* Subclass);
	static TArray<struct FVariableModel> AllUsedVarModels(class UWorkSpace* WorkSpace);
};


// Class GraphicScript.BlockSlot
// 0x0028 (0x0060 - 0x0038)
class UBlockSlot : public UPanelSlot
{
public:
	struct FMargin                                     Padding;                                                  // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	TEnumAsByte<EHorizontalAlignment>                  HorizontalAlignment;                                      // 0x0048(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EVerticalAlignment>                    VerticalAlignment;                                        // 0x0049(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x16];                                      // 0x004A(0x0016) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockSlot");
		return pStaticClass;
	}


	void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment);
	void SetPadding(const struct FMargin& InPadding);
	void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment);
};


// Class GraphicScript.BlockStructureManager
// 0x0130 (0x0158 - 0x0028)
class UBlockStructureManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TMap<EBlockObjType, struct FBlockRegisterTypeMap>  TypeMap;                                                  // 0x0030(0x0050) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	TMap<struct FString, class UBlock*>                BlockTypeClassMap;                                        // 0x0080(0x0050) (Edit, BlueprintVisible, ZeroConstructor, EditConst)
	TMap<struct FString, struct FBlockTypeNameList>    BlockTypeMap;                                             // 0x00D0(0x0050) (Edit, BlueprintVisible, ZeroConstructor, EditConst)
	TArray<class UClass*>                              DefaultBlocks;                                            // 0x0120(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<class UClass*>                              CustomBlocks;                                             // 0x0130(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FString>                             BlocklyTypeDefine;                                        // 0x0140(0x0010) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance)
	bool                                               IsInitialized;                                            // 0x0150(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0151(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockStructureManager");
		return pStaticClass;
	}


	void RegisterTypeClass(EBlockObjType ObjType, const struct FString& ObjTypeName, class UClass* ObjClass);
	void RegisterBlockClass(class UClass* BlockClass);
	void RegisterBlock(class UBlock* InBlock);
	void InitAllBlockStructure();
	struct FString GetLuaModule();
	class UObject* GetBlockObjByOption(class UBlock* Outer, const struct FBlockObjOption& Options);
	class UBlock* GetBlockByPrototypeName(class UWorkSpace* WorkSpace, const struct FString& PrototypeName);
	class UBlock* GetBlankBlockByPrototypeName(const struct FString& PrototypeName);
	class UBlock* GetBlankBlock();
	void DestroyInstance();
	void BPInitBlockStructure();
};


// Class GraphicScript.EventBlocks_Event
// 0x0050 (0x0140 - 0x00F0)
class UEventBlocks_Event : public UBlock
{
public:
	struct FString                                     EventName;                                                // 0x00F0(0x0010) (ZeroConstructor)
	TArray<struct FString>                             OutParams;                                                // 0x0100(0x0010) (ZeroConstructor)
	TArray<struct FString>                             InParams;                                                 // 0x0110(0x0010) (ZeroConstructor)
	TArray<struct FString>                             ParamDisplay;                                             // 0x0120(0x0010) (ZeroConstructor)
	struct FString                                     BlockDisplay;                                             // 0x0130(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.EventBlocks_Event");
		return pStaticClass;
	}


	void AddEventParams(const struct FString& DisplayName, TArray<struct FString> ParamChecks);
};


// Class GraphicScript.Generator
// 0x0120 (0x0148 - 0x0028)
class UGenerator : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	struct FString                                     INFINITE_LOOP_TRAP;                                       // 0x0048(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	class UNameDB*                                     NameDB;                                                   // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     Indent;                                                   // 0x0060(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     STATEMENT_PREFIX;                                         // 0x0070(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FString                                     STATEMENT_SUFFIX;                                         // 0x0080(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	bool                                               IsInitialized;                                            // 0x0090(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FString                                     FUNCTION_NAME_PLACEHOLDER_;                               // 0x0098(0x0010) (ZeroConstructor)
	TMap<struct FString, struct FString>               Definitions;                                              // 0x00A8(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FString>               FunctionNames_;                                           // 0x00F8(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.Generator");
		return pStaticClass;
	}


	struct FString WorkspaceToCode(class UWorkSpace* WorkSpace);
	struct FString ValueToCode(class UBlock* InBlock, const struct FString& Name, ELuaOrder OuterOrder);
	struct FString StatementToCode(class UBlock* InBlock, const struct FString& Name);
	static void SetEmptyDefaultValue(const struct FString& DefaultValue, struct FString* Str);
	struct FString ProvideFunction(const struct FString& DesiredName, const struct FString& Code);
	struct FString GetFunctionName(const struct FString& DesiredName);
	struct FString CommentCode(const struct FString& Code);
	struct FBlockCode BlockToCode(class UBlock* InBlock, bool Opt_ThisOnly);
	void AddReservedWord(const struct FString& InWord);
	struct FString AddLoopTrap(class UBlock* InBlock, struct FString* Branch);
	static struct FString AddContinueLabel(const struct FString& Branch, const struct FString& InIndent);
};


// Class GraphicScript.LuaGenerator
// 0x0010 (0x0158 - 0x0148)
class ULuaGenerator : public UGenerator
{
public:
	struct FString                                     LuaModuleName;                                            // 0x0148(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.LuaGenerator");
		return pStaticClass;
	}

};


// Class GraphicScript.LogicBlock_Boolean
// 0x0000 (0x00F0 - 0x00F0)
class ULogicBlock_Boolean : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.LogicBlock_Boolean");
		return pStaticClass;
	}

};


// Class GraphicScript.LogicBlock_ControlIf
// 0x0008 (0x00F8 - 0x00F0)
class ULogicBlock_ControlIf : public UBlock
{
public:
	bool                                               HaveElse;                                                 // 0x00F0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00F1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.LogicBlock_ControlIf");
		return pStaticClass;
	}

};


// Class GraphicScript.LoopBlocks_Repeat
// 0x0000 (0x00F0 - 0x00F0)
class ULoopBlocks_Repeat : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.LoopBlocks_Repeat");
		return pStaticClass;
	}

};


// Class GraphicScript.MathBlocks_Number
// 0x0000 (0x00F0 - 0x00F0)
class UMathBlocks_Number : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.MathBlocks_Number");
		return pStaticClass;
	}

};


// Class GraphicScript.MathBlocks_Arithmetic
// 0x0000 (0x00F0 - 0x00F0)
class UMathBlocks_Arithmetic : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.MathBlocks_Arithmetic");
		return pStaticClass;
	}

};


// Class GraphicScript.MathBlocks_Single
// 0x0000 (0x00F0 - 0x00F0)
class UMathBlocks_Single : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.MathBlocks_Single");
		return pStaticClass;
	}

};


// Class GraphicScript.MyConnectionChecker
// 0x0008 (0x0030 - 0x0028)
class UMyConnectionChecker : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.MyConnectionChecker");
		return pStaticClass;
	}

};


// Class GraphicScript.NameDB
// 0x0158 (0x0180 - 0x0028)
class UNameDB : public UObject
{
public:
	struct FString                                     VariablePrefix;                                           // 0x0028(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0038(0x0050) UNKNOWN PROPERTY: SetProperty GraphicScript.NameDB.ReservedWords
	TMap<ENameType, struct FNameToGenerate>            DB;                                                       // 0x0088(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x00D8(0x0050) UNKNOWN PROPERTY: SetProperty GraphicScript.NameDB.DBReverse
	struct FVariableMap                                VariableMap;                                              // 0x0128(0x0058)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.NameDB");
		return pStaticClass;
	}

};


// Class GraphicScript.TextBlocks_Text
// 0x0000 (0x00F0 - 0x00F0)
class UTextBlocks_Text : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.TextBlocks_Text");
		return pStaticClass;
	}

};


// Class GraphicScript.UGCLuaInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCLuaInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.UGCLuaInterface");
		return pStaticClass;
	}


	bool HadLuaBind();
	void GetChildrenToBind(TArray<class UObject*>* ObjectToBind);
};


// Class GraphicScript.GraphicScriptData
// 0x0018 (0x0040 - 0x0028)
class UGraphicScriptData : public UObject
{
public:
	class UWorkSpace*                                  WorkSpace;                                                // 0x0028(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FString                                     LuaCode;                                                  // 0x0030(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.GraphicScriptData");
		return pStaticClass;
	}

};


// Class GraphicScript.GraphicScriptInterface
// 0x0000 (0x0028 - 0x0028)
class UGraphicScriptInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.GraphicScriptInterface");
		return pStaticClass;
	}

};


// Class GraphicScript.BlockValueBase
// 0x0040 (0x0130 - 0x00F0)
class UBlockValueBase : public UBlock
{
public:
	struct FString                                     ValueName;                                                // 0x00F0(0x0010) (ZeroConstructor)
	struct FString                                     BlockDisplay;                                             // 0x0100(0x0010) (ZeroConstructor)
	TArray<struct FString>                             BlockOutputType;                                          // 0x0110(0x0010) (ZeroConstructor)
	TArray<struct FBlockParamContext>                  ParamContexts;                                            // 0x0120(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.BlockValueBase");
		return pStaticClass;
	}

};


// Class GraphicScript.ValueBlocks_Value
// 0x0030 (0x0120 - 0x00F0)
class UValueBlocks_Value : public UBlock
{
public:
	struct FBlockValue                                 RefValue;                                                 // 0x00F0(0x0030)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.ValueBlocks_Value");
		return pStaticClass;
	}

};


// Class GraphicScript.VariableBlock_Get
// 0x0010 (0x0100 - 0x00F0)
class UVariableBlock_Get : public UBlock
{
public:
	TArray<struct FString>                             VariableTypes;                                            // 0x00F0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.VariableBlock_Get");
		return pStaticClass;
	}


	void OnVariableChange();
};


// Class GraphicScript.VariableBlock_Set
// 0x0010 (0x0100 - 0x00F0)
class UVariableBlock_Set : public UBlock
{
public:
	TArray<struct FString>                             VariableTypes;                                            // 0x00F0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.VariableBlock_Set");
		return pStaticClass;
	}


	void OnVariableChange();
};


// Class GraphicScript.GlobalVariableBlock_Get
// 0x0000 (0x00F0 - 0x00F0)
class UGlobalVariableBlock_Get : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.GlobalVariableBlock_Get");
		return pStaticClass;
	}

};


// Class GraphicScript.GlobalVariableBlock_Set
// 0x0000 (0x00F0 - 0x00F0)
class UGlobalVariableBlock_Set : public UBlock
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.GlobalVariableBlock_Set");
		return pStaticClass;
	}

};


// Class GraphicScript.WorkSpace
// 0x0130 (0x0158 - 0x0028)
class UWorkSpace : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FString                                     ID;                                                       // 0x0030(0x0010) (ZeroConstructor)
	TArray<class UBlock*>                              TopBlocks;                                                // 0x0040(0x0010) (ZeroConstructor)
	TMap<struct FString, class UBlock*>                BlockDB;                                                  // 0x0050(0x0050) (ZeroConstructor)
	struct FVariableMap                                VariableMap;                                              // 0x00A0(0x0058)
	TScriptInterface<class UBlockConnectionChecker>    ConnectionChecker;                                        // 0x00F8(0x0010) (ZeroConstructor, IsPlainOldData)
	TMap<struct FString, struct FTypeBlockArray>       TypedBlockDB;                                             // 0x0108(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GraphicScript.WorkSpace");
		return pStaticClass;
	}


	void SetBlockById(const struct FString& BlockId, class UBlock* Block);
	void RenameVariableById(const struct FString& VariableID, const struct FString& NewName);
	void RemoveTypedBlock(class UBlock* Block);
	void RemoveTopBlock(class UBlock* Block);
	void RemoveBlockByID(const struct FString& BlockId);
	class UBlock* NewBlock(const struct FString& PrototypeName);
	void InitBlankBlock(class UBlock* Block);
	TArray<class UBlock*> GetVariableUsesById(const struct FString& VariableID);
	TArray<struct FString> GetVariableTypes();
	TArray<struct FVariableModel> GetVariablesOfType(const struct FString& InType);
	struct FVariableModel GetVariableById(const struct FString& VariableID);
	struct FVariableModel GetVariable(const struct FString& Name, const struct FString& Opt_type);
	TArray<class UBlock*> GetTopBlocks(bool Ordered);
	TArray<class UBlock*> GetBlockByType(const struct FString& Type, bool Ordered);
	class UBlock* GetBlockByID(const struct FString& BlockId);
	TArray<struct FVariableModel> GetAllVariableInfo();
	TArray<class UBlock*> GetAllBlocks(bool Ordered);
	void DeleteVariableByID(const struct FString& VariableID);
	struct FVariableModel CreateVariable(const struct FString& Name, const struct FString& Opt_type, const struct FString& Opt_ID);
	void AddTypedBlock(class UBlock* Block);
	void AddTopBlock(class UBlock* Block);
};


}

