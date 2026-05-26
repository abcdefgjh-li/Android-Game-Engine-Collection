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

// Class SGLuaTest.SGLuaTestClass
// 0x02D8 (0x0300 - 0x0028)
class USGLuaTestClass : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	int                                                LoopCount;                                                // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	TMap<struct FString, float>                        CppTimes;                                                 // 0x0038(0x0050) (BlueprintVisible, ZeroConstructor)
	class USGLuaTestClass*                             TestCppObj;                                               // 0x0088(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             TestCppObjBP;                                             // 0x0090(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     CallContext;                                              // 0x0098(0x0010) (BlueprintVisible, ZeroConstructor)
	class USGLuaTestClass*                             CppPerfObjInCpp;                                          // 0x00A8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjInBP;                                           // 0x00B0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjInLua;                                          // 0x00B8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjInLuaInst;                                      // 0x00C0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjNoLuaInst;                                      // 0x00C8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjInLuaMixClass;                                  // 0x00D0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             CppPerfObjInLuaMixInst;                                   // 0x00D8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               BoolVar;                                                  // 0x00E0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      BoolUInt8Var : 1;                                         // 0x00E1(0x0001) (BlueprintVisible)
	unsigned char                                      BoolUInt16Var : 1;                                        // 0x00E1(0x0001) (BlueprintVisible)
	unsigned char                                      BoolUInt32Var : 1;                                        // 0x00E1(0x0001) (BlueprintVisible)
	TEnumAsByte<ESGLuaTestEnum>                        EnumAsByteVar;                                            // 0x00E2(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESGLuaTestEnumUInt8                                EnumVar;                                                  // 0x00E3(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESGLuaTestEnumUInt32                               EnumUInt32Var;                                            // 0x00E4(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00E4(0x0003) FIX WRONG TYPE SIZE OF PREVIOUS PROPERTY
	int8_t                                             Int8Var;                                                  // 0x00E8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UInt8Var;                                                 // 0x00E9(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int16_t                                            Int16Var;                                                 // 0x00EA(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           UInt16Var;                                                // 0x00EC(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x2];                                       // 0x00EE(0x0002) MISSED OFFSET
	int                                                Int32Var;                                                 // 0x00F0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	uint32_t                                           UInt32Var;                                                // 0x00F4(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            Int64Var;                                                 // 0x00F8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UInt64Var;                                                // 0x0100(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                IntVar;                                                   // 0x0108(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SignedVar;                                                // 0x010C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	uint32_t                                           UnSignedVar;                                              // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              FloatVar;                                                 // 0x0114(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	double                                             DoubleVar;                                                // 0x0118(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     FStringVar;                                               // 0x0120(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FText                                       FTextVar;                                                 // 0x0130(0x0018) (BlueprintVisible)
	struct FName                                       FNameVar;                                                 // 0x0148(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             TArrayVar;                                                // 0x0150(0x0010) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FString>               TMapVar;                                                  // 0x0160(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData04[0x50];                                      // 0x01B0(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaTestClass.TSetVar
	struct FSGLuaTestStruct                            FStructVar;                                               // 0x0200(0x0010) (BlueprintVisible)
	struct FVector                                     FVectorVar;                                               // 0x0210(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x021C(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             FSoftObjectPathVar;                                       // 0x0220(0x0018) (BlueprintVisible)
	struct FSoftClassPath                              FSoftClassPathVar;                                        // 0x0238(0x0018) (BlueprintVisible)
	class UObject*                                     UObjectPointerVar;                                        // 0x0250(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UUserWidget*                                 UMGObjectPointerVar;                                      // 0x0258(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UClass*                                      UClassPointerVar;                                         // 0x0260(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TLazyObjectPtr<class UObject>                      TLazyObjectPtrVar;                                        // 0x0268(0x001C) (IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x0284(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData07[0x28];                                      // 0x0284(0x0028) UNKNOWN PROPERTY: SoftObjectProperty SGLuaTest.SGLuaTestClass.TSoftObjectPtrVar
	unsigned char                                      UnknownData08[0x28];                                      // 0x02B0(0x0028) UNKNOWN PROPERTY: SoftClassProperty SGLuaTest.SGLuaTestClass.TSoftClassPtrVar
	TWeakObjectPtr<class USGLuaTestClass>              TWeakObjectPtrVar;                                        // 0x02D8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class USGLuaTestInterface>        TScriptInterfaceVar;                                      // 0x02E0(0x0010) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      TSubclassOfVar;                                           // 0x02F0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      TSubUMGClassOfVar;                                        // 0x02F8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaTestClass");
		return pStaticClass;
	}


	static float ToMilliseconds(int64_t Cycles);
	static void TestStaticCall();
	void TestSetUserWidgetCall(class UUserWidget* Value);
	void TestSetUInt8Call(unsigned char Value);
	void TestSetUInt64Call(uint64_t Value);
	void TestSetUInt32Call(uint32_t Value);
	void TestSetUInt16Call(uint16_t Value);
	void TestSetTSetCall();
	void TestSetTMapCall(TMap<struct FString, struct FString> Value);
	void TestSetTArrayCall(TArray<struct FString> Value);
	void TestSetSubClassCall(class UClass* Value);
	void TestSetStructTSetCall();
	void TestSetStructTMapCall(TMap<struct FString, struct FString> Value);
	void TestSetStructTArrayCall(TArray<struct FString> Value);
	void TestSetObjectCall(class UObject* Value);
	void TestSetInt8Call(int8_t Value);
	void TestSetInt64Call(int64_t Value);
	void TestSetInt32Call(int Value);
	void TestSetInt16Call(int16_t Value);
	void TestSetFTextCall(const struct FText& Value);
	void TestSetFStructCall(const struct FSGLuaTestStruct& Value);
	void TestSetFStringCall(const struct FString& Value);
	void TestSetFNameCall(const struct FName& Value);
	void TestSetFloatCall(float Value);
	void TestSetEnumUInt32Call(ESGLuaTestEnumUInt32 Value);
	void TestSetEnumCall(ESGLuaTestEnumUInt8 Value);
	void TestSetEnumAsByteCall(TEnumAsByte<ESGLuaTestEnum> Value);
	void TestSetDoubleCall(double Value);
	void TestSetClassCall(class UClass* Value);
	void TestSetBoolCall(bool Value);
	void TestPushBackFStruct(struct FSGLuaTestStruct* Value);
	class UUserWidget* TestGetUserWidgetCall();
	unsigned char TestGetUInt8Call();
	uint64_t TestGetUInt64Call();
	uint32_t TestGetUInt32Call();
	uint16_t TestGetUInt16Call();
	void TestGetTSetCall();
	TMap<struct FString, struct FString> TestGetTMapCall();
	TArray<struct FString> TestGetTArrayCall();
	class UClass* TestGetSubClassCall();
	void TestGetStructTSetCall();
	TMap<struct FString, struct FString> TestGetStructTMapCall();
	TArray<struct FString> TestGetStructTArrayCall();
	class UObject* TestGetObjectCall();
	int8_t TestGetInt8Call();
	int64_t TestGetInt64Call();
	int TestGetInt32Call();
	int16_t TestGetInt16Call();
	struct FText TestGetFTextCall();
	struct FSGLuaTestStruct TestGetFStructCall();
	struct FString TestGetFStringCall();
	struct FName TestGetFNameCall();
	float TestGetFloatCall();
	ESGLuaTestEnumUInt32 TestGetEnumUInt32Call();
	ESGLuaTestEnumUInt8 TestGetEnumCall();
	TEnumAsByte<ESGLuaTestEnum> TestGetEnumAsByteCall();
	double TestGetDoubleCall();
	class UClass* TestGetClassCall();
	bool TestGetBoolCall();
	int TestFuncInInterface(int Value);
	void TestEmptyCall();
	static void SetScriptMaximumLoopIterations(int MaximumLoopIterations);
	static void SaveToFile(const struct FString& Filename, const struct FString& DirName, const struct FString& InputContent);
	struct FString RunUnitTestInLua(const struct FString& ImplCtx);
	struct FString RunUnitTestInCpp(const struct FString& ImplCtx);
	struct FString RunUnitTestInBP(const struct FString& ImplCtx);
	struct FSGLuaUnitTestReturn RunUnitTest(const struct FString& ImplCtx);
	void RunPerformanceTestSimple();
	void RunPerformanceTest(int Tag);
	static void InitBPRunaway();
	void Init();
	void DestroySelf();
	static uint64_t Cycles64();
	static int64_t Cycles();
};


// Class SGLuaTest.SGLuaPerfTestClass
// 0x0000 (0x0300 - 0x0300)
class USGLuaPerfTestClass : public USGLuaTestClass
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaPerfTestClass");
		return pStaticClass;
	}


	struct FSGLuaTestStruct TestNativeStruct(const struct FSGLuaTestStruct& Value);
	class UObject* TestNativeObject(class UObject* Value);
	int TestNativeInt32(int Value);
	void TestNativeFunc();
	struct FString TestNativeFString(const struct FString& Value);
	float TestNativeFloat(float Value);
	ESGLuaTestEnumUInt8 TestNativeEnum(ESGLuaTestEnumUInt8 Value);
	bool TestNativeBool(bool Value);
	struct FSGLuaTestStruct TestImplementStruct(const struct FSGLuaTestStruct& Value);
	class UObject* TestImplementObject(class UObject* Value);
	int TestImplementInt32(int Value);
	void TestImplementFunc();
	struct FString TestImplementFString(const struct FString& Value);
	float TestImplementFloat(float Value);
	ESGLuaTestEnumUInt8 TestImplementEnum(ESGLuaTestEnumUInt8 Value);
	bool TestImplementBool(bool Value);
	void TempCallNatCount(int Count);
	void TempCallImpCount(int Count);
};


// Class SGLuaTest.SGLuaPerfTestClassLua
// 0x0008 (0x0308 - 0x0300)
class USGLuaPerfTestClassLua : public USGLuaPerfTestClass
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0300(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaPerfTestClassLua");
		return pStaticClass;
	}


	struct FString GetLuaModule();
};


// Class SGLuaTest.SGLuaPerfTestClassLuaInst
// 0x0000 (0x0300 - 0x0300)
class USGLuaPerfTestClassLuaInst : public USGLuaPerfTestClass
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaPerfTestClassLuaInst");
		return pStaticClass;
	}

};


// Class SGLuaTest.SGLuaPerfTestClassLuaMix
// 0x0008 (0x0308 - 0x0300)
class USGLuaPerfTestClassLuaMix : public USGLuaPerfTestClass
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0300(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaPerfTestClassLuaMix");
		return pStaticClass;
	}


	struct FString GetLuaModule();
};


// Class SGLuaTest.SGLuaTestInterface
// 0x0000 (0x0028 - 0x0028)
class USGLuaTestInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaTestInterface");
		return pStaticClass;
	}


	int TestFuncInInterface(int Value);
};


// Class SGLuaTest.SGLuaUnitTestClass
// 0x1C48 (0x1F48 - 0x0300)
class USGLuaUnitTestClass : public USGLuaTestClass
{
public:
	struct FString                                     TestStrValueA;                                            // 0x0300(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     TestStrValueB;                                            // 0x0310(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FScriptDelegate                             DelegateWithOneParam;                                     // 0x0320(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             DelegateWithRetValOneParam;                               // 0x0330(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    MultiDelegateWithOneParam;                                // 0x0340(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TWeakObjectPtr<class USGLuaTestClass>              WeakObjectUnitTestObj;                                    // 0x0350(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USGLuaTestClass*                             UnitTestObj;                                              // 0x0358(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UObject*                                     OuterObj;                                                 // 0x0360(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSGLuaUnitTestReference                     ReferenceStruct;                                          // 0x0368(0x0A38) (BlueprintVisible)
	TArray<struct FSGLuaUnitTestReference>             ReferenceStructArray;                                     // 0x0DA0(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0DB0(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestClass.ReferenceStructSet
	TMap<struct FSGLuaUnitTestReference, struct FString> ReferenceStructMapK;                                      // 0x0E00(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FSGLuaUnitTestReference> ReferenceStructMapV;                                      // 0x0E50(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FSGLuaUnitTestReference, struct FSGLuaUnitTestReference> ReferenceStructMapKV;                                     // 0x0EA0(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FSGLuaUnitTestFuncParamValues               FuncParamsDefault;                                        // 0x0EF0(0x00E8) (BlueprintVisible)
	struct FSGLuaUnitTestFuncParamValues               FuncParamsInput;                                          // 0x0FD8(0x00E8) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInCpp;                                         // 0x10C0(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInBP;                                          // 0x1290(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaClass;                                    // 0x1460(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaInst;                                     // 0x1630(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaClassChild;                               // 0x1800(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaClassNone;                                // 0x19D0(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaInstChild;                                // 0x1BA0(0x01D0) (BlueprintVisible)
	struct FSGLuaUnitTestFuncReturns                   FuncReturnsInLuaInstNone;                                 // 0x1D70(0x01D0) (BlueprintVisible)
	ESGLuaUnitTestFuncImplType                         FuncImplType;                                             // 0x1F40(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESGLuaUnitTestFuncCallType                         FuncCallType;                                             // 0x1F41(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x1F42(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClass");
		return pStaticClass;
	}


	void TestUEGetOuter();
	void TestUEFindObject(const struct FString& Name);
	struct FSGLuaTestStruct TestParamStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP);
	void TestParamSet();
	class UObject* TestParamObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP);
	TMap<int, struct FString> TestParamMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP);
	int TestParamInt32(int P, int CP, int CRP, int* RP);
	struct FString TestParamFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP);
	float TestParamFloat(float P, float CP, float CRP, float* RP);
	ESGLuaUnitTestEnum TestParamEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP);
	bool TestParamBool(bool P, bool CP, bool CRP, bool* RP);
	TArray<struct FString> TestParamArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP);
	struct FSGLuaTestStruct TestNativeStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP);
	void TestNativeSet();
	class UObject* TestNativeObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP);
	TMap<int, struct FString> TestNativeMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP);
	int TestNativeInt32(int P, int CP, int CRP, int* RP);
	void TestNativeFunc();
	struct FString TestNativeFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP);
	float TestNativeFloat(float P, float CP, float CRP, float* RP);
	ESGLuaUnitTestEnum TestNativeEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP);
	bool TestNativeBool(bool P, bool CP, bool CRP, bool* RP);
	TArray<struct FString> TestNativeArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP);
	struct FSGLuaTestStruct TestImplementStruct(const struct FSGLuaTestStruct& P, const struct FSGLuaTestStruct& CP, const struct FSGLuaTestStruct& CRP, struct FSGLuaTestStruct* RP);
	void TestImplementSet();
	class UObject* TestImplementObject(class UObject* P, class UObject* CP, class UObject* CRP, class UObject** RP);
	TMap<int, struct FString> TestImplementMap(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP, TMap<int, struct FString>* RP);
	int TestImplementInt32(int P, int CP, int CRP, int* RP);
	void TestImplementFunc();
	struct FString TestImplementFString(const struct FString& P, const struct FString& CP, const struct FString& CRP, struct FString* RP);
	float TestImplementFloat(float P, float CP, float CRP, float* RP);
	ESGLuaUnitTestEnum TestImplementEnum(ESGLuaUnitTestEnum P, ESGLuaUnitTestEnum CP, ESGLuaUnitTestEnum CRP, ESGLuaUnitTestEnum* RP);
	bool TestImplementBool(bool P, bool CP, bool CRP, bool* RP);
	TArray<struct FString> TestImplementArray(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP, TArray<struct FString>* RP);
	void TestFuncParamsInCpp(const struct FString& ImplCtx);
	void TestFuncParamDefaultValue(bool B, int I, class UObject* O, const struct FString& S, const struct FName& N, const struct FVector& V, const struct FColor& C, const struct FRotator& R);
	void SetFuncImplType(const struct FString& InType);
	void SetFuncCallType(ESGLuaUnitTestFuncCallType InType);
	static void PrintUnitError(const struct FString& Msg);
	struct FString LuaFuncIgnoreCase();
	void InitFuncParams();
	struct FSGLuaUnitTestFuncParamValues GetFuncReturn(ESGLuaUnitTestFuncType FuncType, ESGLuaUnitTestFuncCallType InCallType, ESGLuaUnitTestFuncImplType InImplType);
	struct FSGLuaUnitTestFuncParamValues GetFuncRefOut(ESGLuaUnitTestFuncType FuncType, ESGLuaUnitTestFuncCallType InCallType, ESGLuaUnitTestFuncImplType InImplType);
	struct FString GetFuncImplTypeName();
	struct FString GetClassName();
	int GetArraySlack();
	void ExecuteDelegate();
	struct FString DelegateTestFunc(const struct FString& inString);
	void CreateAUnitTestObj();
	void CPPUnitTestSetStrB(const struct FString& inString);
	void CPPUnitTestSetStrA(const struct FString& inString);
	void CheckFuncReturn_Set(ESGLuaUnitTestFuncType FuncType);
	void CheckFuncReturn_Map(ESGLuaUnitTestFuncType FuncType, TMap<int, struct FString> RP, TMap<int, struct FString> Ret);
	void CheckFuncReturn_Array(ESGLuaUnitTestFuncType FuncType, TArray<struct FString> RP, TArray<struct FString> Ret);
	void CheckFuncReturn(ESGLuaUnitTestFuncType FuncType, int RP, int Return);
	void CheckFuncParam_Set();
	void CheckFuncParam_Map(TMap<int, struct FString> P, TMap<int, struct FString> CP, TMap<int, struct FString> CRP);
	void CheckFuncParam_Array(TArray<struct FString> P, TArray<struct FString> CP, TArray<struct FString> CRP);
	void CheckFuncParam(int P, int CP, int CRP);
	void BindFunctionToDelegate();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaNone
// 0x0008 (0x1F50 - 0x1F48)
class USGLuaUnitTestClassLuaNone : public USGLuaUnitTestClass
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F48(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaNone");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaImpl
// 0x0008 (0x1F50 - 0x1F48)
class USGLuaUnitTestClassLuaImpl : public USGLuaUnitTestClass
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F48(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaImpl");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaInst
// 0x0000 (0x1F48 - 0x1F48)
class USGLuaUnitTestClassLuaInst : public USGLuaUnitTestClass
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaInst");
		return pStaticClass;
	}


	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaMix
// 0x0008 (0x1F50 - 0x1F48)
class USGLuaUnitTestClassLuaMix : public USGLuaUnitTestClass
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F48(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaMix");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaImpl_C0
// 0x0000 (0x1F50 - 0x1F50)
class USGLuaUnitTestClassLuaImpl_C0 : public USGLuaUnitTestClassLuaImpl
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaImpl_C0");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaImpl_C1
// 0x0000 (0x1F50 - 0x1F50)
class USGLuaUnitTestClassLuaImpl_C1 : public USGLuaUnitTestClassLuaImpl
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaImpl_C1");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaImpl_I
// 0x0000 (0x1F50 - 0x1F50)
class USGLuaUnitTestClassLuaImpl_I : public USGLuaUnitTestClassLuaImpl
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaImpl_I");
		return pStaticClass;
	}


	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaInst_C0
// 0x0008 (0x1F50 - 0x1F48)
class USGLuaUnitTestClassLuaInst_C0 : public USGLuaUnitTestClassLuaInst
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F48(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaInst_C0");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaInst_C1
// 0x0008 (0x1F50 - 0x1F48)
class USGLuaUnitTestClassLuaInst_C1 : public USGLuaUnitTestClassLuaInst
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1F48(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaInst_C1");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	struct FString GetClassName();
};


// Class SGLuaTest.SGLuaUnitTestClassLuaInst_I
// 0x0000 (0x1F48 - 0x1F48)
class USGLuaUnitTestClassLuaInst_I : public USGLuaUnitTestClassLuaInst
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SGLuaTest.SGLuaUnitTestClassLuaInst_I");
		return pStaticClass;
	}


	struct FString GetClassName();
};


}

