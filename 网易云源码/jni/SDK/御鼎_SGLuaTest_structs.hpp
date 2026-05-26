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
//Enums
//---------------------------------------------------------------------------

// Enum SGLuaTest.ESGLuaTestEnumUInt32
enum class ESGLuaTestEnumUInt32 : uint8_t
{
	ESGLuaTestEnumUInt32__One      = 0,
	ESGLuaTestEnumUInt32__Two      = 1,
	ESGLuaTestEnumUInt32__Three    = 2,
	ESGLuaTestEnumUInt32__ESGLuaTestEnumUInt32_MAX = 3
};


// Enum SGLuaTest.ESGLuaTestEnumUInt8
enum class ESGLuaTestEnumUInt8 : uint8_t
{
	ESGLuaTestEnumUInt8__One       = 0,
	ESGLuaTestEnumUInt8__Two       = 1,
	ESGLuaTestEnumUInt8__Three     = 2,
	ESGLuaTestEnumUInt8__ESGLuaTestEnumUInt8_MAX = 3
};


// Enum SGLuaTest.ESGLuaTestEnum
enum class ESGLuaTestEnum : uint8_t
{
	SGLTE_One                      = 0,
	SGLTE_Two                      = 1,
	SGLTE_Three                    = 2,
	SGLTE_MAX                      = 3
};


// Enum SGLuaTest.ESGLuaUnitTestFuncImplType
enum class ESGLuaUnitTestFuncImplType : uint8_t
{
	ESGLuaUnitTestFuncImplType__Invalid = 0,
	ESGLuaUnitTestFuncImplType__Cpp = 1,
	ESGLuaUnitTestFuncImplType__BP = 2,
	ESGLuaUnitTestFuncImplType__LuaClass = 3,
	ESGLuaUnitTestFuncImplType__LuaInst = 4,
	ESGLuaUnitTestFuncImplType__LuaClassChild = 5,
	ESGLuaUnitTestFuncImplType__LuaClassNone = 6,
	ESGLuaUnitTestFuncImplType__LuaInstChild = 7,
	ESGLuaUnitTestFuncImplType__LuaInstNone = 8,
	ESGLuaUnitTestFuncImplType__Count = 9,
	ESGLuaUnitTestFuncImplType__ESGLuaUnitTestFuncImplType_MAX = 10
};


// Enum SGLuaTest.ESGLuaUnitTestFuncCallType
enum class ESGLuaUnitTestFuncCallType : uint8_t
{
	ESGLuaUnitTestFuncCallType__Cpp = 0,
	ESGLuaUnitTestFuncCallType__BP = 1,
	ESGLuaUnitTestFuncCallType__Lua = 2,
	ESGLuaUnitTestFuncCallType__ESGLuaUnitTestFuncCallType_MAX = 3
};


// Enum SGLuaTest.ESGLuaUnitTestFuncType
enum class ESGLuaUnitTestFuncType : uint8_t
{
	ESGLuaUnitTestFuncType__CppFunc = 0,
	ESGLuaUnitTestFuncType__BPImplement = 1,
	ESGLuaUnitTestFuncType__BPNative = 2,
	ESGLuaUnitTestFuncType__BPFunc = 3,
	ESGLuaUnitTestFuncType__ESGLuaUnitTestFuncType_MAX = 4
};


// Enum SGLuaTest.ESGLuaUnitTestEnum
enum class ESGLuaUnitTestEnum : uint8_t
{
	ESGLuaUnitTestEnum__None       = 0,
	ESGLuaUnitTestEnum__CppRet     = 1,
	ESGLuaUnitTestEnum__CppOut     = 2,
	ESGLuaUnitTestEnum__BPRet      = 3,
	ESGLuaUnitTestEnum__BPOut      = 4,
	ESGLuaUnitTestEnum__LuaClassRet = 5,
	ESGLuaUnitTestEnum__LuaClassOut = 6,
	ESGLuaUnitTestEnum__LuaInstRet = 7,
	ESGLuaUnitTestEnum__LuaInstOut = 8,
	ESGLuaUnitTestEnum__LuaClassChildRet = 9,
	ESGLuaUnitTestEnum__LuaClassChildOut = 10,
	ESGLuaUnitTestEnum__LuaInstChildRet = 11,
	ESGLuaUnitTestEnum__LuaInstChildOut = 12,
	ESGLuaUnitTestEnum__LuaClassNoneRet = 13,
	ESGLuaUnitTestEnum__LuaClassNoneOut = 14,
	ESGLuaUnitTestEnum__LuaInstNoneRet = 15,
	ESGLuaUnitTestEnum__LuaInstNoneOut = 16,
	ESGLuaUnitTestEnum__Max        = 17
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct SGLuaTest.SGLuaTestStructInStruct
// 0x0008
struct FSGLuaTestStructInStruct
{
	int                                                X;                                                        // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct SGLuaTest.SGLuaTestStruct
// 0x0010
struct FSGLuaTestStruct
{
	struct FSGLuaTestStructInStruct                    StructInStruct;                                           // 0x0000(0x0008) (Edit, BlueprintVisible)
	int                                                X;                                                        // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct SGLuaTest.SGLuaUnitTestReturn
// 0x0030
struct FSGLuaUnitTestReturn
{
	struct FString                                     ExecInCpp;                                                // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     ExecInBP;                                                 // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FString                                     ExecInLua;                                                // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct SGLuaTest.SGLuaUnitTestReferenceInner
// 0x08D8
struct FSGLuaUnitTestReferenceInner
{
	class UObject*                                     Object;                                                   // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class USGLuaTestInterface>        Interface;                                                // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UObject>                      WeakObject;                                               // 0x0018(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0020(0x0028) UNKNOWN PROPERTY: SoftObjectProperty SGLuaTest.SGLuaUnitTestReferenceInner.SoftObject
	TLazyObjectPtr<class UObject>                      LazyObject;                                               // 0x0048(0x001C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	class UClass*                                      SubObject;                                                // 0x0068(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x28];                                      // 0x0070(0x0028) UNKNOWN PROPERTY: SoftClassProperty SGLuaTest.SGLuaUnitTestReferenceInner.SoftClass
	TArray<class UObject*>                             ArrayObject;                                              // 0x0098(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<TScriptInterface<class USGLuaTestInterface>> ArrayInterface;                                           // 0x00A8(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<TWeakObjectPtr<class UObject>>              ArrayWeakObject;                                          // 0x00B8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x10];                                      // 0x00C8(0x0010) UNKNOWN PROPERTY: ArrayProperty SGLuaTest.SGLuaUnitTestReferenceInner.ArraySoftObject
	TArray<TLazyObjectPtr<class UObject>>              ArrayLazyObject;                                          // 0x00D8(0x0010) (ZeroConstructor)
	TArray<class UClass*>                              ArraySubObject;                                           // 0x00E8(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData04[0x10];                                      // 0x00F8(0x0010) UNKNOWN PROPERTY: ArrayProperty SGLuaTest.SGLuaUnitTestReferenceInner.ArraySoftClass
	unsigned char                                      UnknownData05[0x50];                                      // 0x0108(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetObject
	unsigned char                                      UnknownData06[0x50];                                      // 0x0158(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetWeakObject
	unsigned char                                      UnknownData07[0x50];                                      // 0x01A8(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetSoftObject
	unsigned char                                      UnknownData08[0x50];                                      // 0x01F8(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetLazyObject
	unsigned char                                      UnknownData09[0x50];                                      // 0x0248(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetSubObject
	unsigned char                                      UnknownData10[0x50];                                      // 0x0298(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReferenceInner.SetSoftClass
	TMap<class UObject*, int>                          MapKObject;                                               // 0x02E8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<TWeakObjectPtr<class UObject>, int>           MapKWeakObject;                                           // 0x0338(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData11[0x50];                                      // 0x0388(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapKSoftObject
	TMap<TLazyObjectPtr<class UObject>, int>           MapKLazyObject;                                           // 0x03D8(0x0050) (ZeroConstructor)
	TMap<class UClass*, int>                           MapKSubObject;                                            // 0x0428(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData12[0x50];                                      // 0x0478(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapKSoftClass
	TMap<int, class UObject*>                          MapVObject;                                               // 0x04C8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, TScriptInterface<class USGLuaTestInterface>> MapVInterface;                                            // 0x0518(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, TWeakObjectPtr<class UObject>>           MapVWeakObject;                                           // 0x0568(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData13[0x50];                                      // 0x05B8(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapVSoftObject
	TMap<int, TLazyObjectPtr<class UObject>>           MapVLazyObject;                                           // 0x0608(0x0050) (ZeroConstructor)
	TMap<int, class UClass*>                           MapVSubObject;                                            // 0x0658(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData14[0x50];                                      // 0x06A8(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapVSoftClass
	TMap<class UObject*, class UObject*>               MapKVObject;                                              // 0x06F8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<TWeakObjectPtr<class UObject>, TWeakObjectPtr<class UObject>> MapKVWeakObject;                                          // 0x0748(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData15[0x50];                                      // 0x0798(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapKVSoftObject
	TMap<TLazyObjectPtr<class UObject>, TLazyObjectPtr<class UObject>> MapKVLazyObject;                                          // 0x07E8(0x0050) (ZeroConstructor)
	TMap<class UClass*, class UClass*>                 MapKVSubObject;                                           // 0x0838(0x0050) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData16[0x50];                                      // 0x0888(0x0050) UNKNOWN PROPERTY: MapProperty SGLuaTest.SGLuaUnitTestReferenceInner.MapKVSoftClass
};

// ScriptStruct SGLuaTest.SGLuaUnitTestReference
// 0x0A38
struct FSGLuaUnitTestReference
{
	struct FString                                     Str;                                                      // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FSGLuaUnitTestReferenceInner                Struct;                                                   // 0x0010(0x08D8) (BlueprintVisible)
	TArray<struct FSGLuaUnitTestReferenceInner>        ArrayStruct;                                              // 0x08E8(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x08F8(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestReference.SetStruct
	TMap<struct FSGLuaUnitTestReferenceInner, int>     MapKStruct;                                               // 0x0948(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FSGLuaUnitTestReferenceInner>     MapVStruct;                                               // 0x0998(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FSGLuaUnitTestReferenceInner, struct FSGLuaUnitTestReferenceInner> MapKVStruct;                                              // 0x09E8(0x0050) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct SGLuaTest.SGLuaUnitTestFuncParamValues
// 0x00E8
struct FSGLuaUnitTestFuncParamValues
{
	bool                                               Bool;                                                     // 0x0000(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESGLuaUnitTestEnum                                 Enum;                                                     // 0x0001(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	int                                                Int32;                                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Float;                                                    // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	struct FString                                     String;                                                   // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<struct FString>                             Array;                                                    // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaUnitTestFuncParamValues.Set
	TMap<int, struct FString>                          Map;                                                      // 0x0080(0x0050) (BlueprintVisible, ZeroConstructor)
	struct FSGLuaTestStruct                            Struct;                                                   // 0x00D0(0x0010) (BlueprintVisible)
	class UObject*                                     Object;                                                   // 0x00E0(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct SGLuaTest.SGLuaUnitTestFuncReturns
// 0x01D0
struct FSGLuaUnitTestFuncReturns
{
	struct FSGLuaUnitTestFuncParamValues               Ret;                                                      // 0x0000(0x00E8) (BlueprintVisible)
	struct FSGLuaUnitTestFuncParamValues               Out;                                                      // 0x00E8(0x00E8) (BlueprintVisible)
};

// ScriptStruct SGLuaTest.SGLuaTestContainerStruct
// 0x0108
struct FSGLuaTestContainerStruct
{
	bool                                               BoolVar;                                                  // 0x0000(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESGLuaTestEnumUInt8                                EnumVar;                                                  // 0x0001(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESGLuaTestEnum>                        ByteVar;                                                  // 0x0002(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0003(0x0001) MISSED OFFSET
	int                                                Int32Var;                                                 // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int64_t                                            Int64Var;                                                 // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              FloatVar;                                                 // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	struct FString                                     FStringVar;                                               // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FText                                       FTextVar;                                                 // 0x0028(0x0018) (Edit, BlueprintVisible)
	struct FName                                       FNameVar;                                                 // 0x0040(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSGLuaTestStruct                            FStructVar;                                               // 0x0048(0x0010) (Edit, BlueprintVisible)
	TArray<struct FString>                             TArrayVar;                                                // 0x0058(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x0068(0x0050) UNKNOWN PROPERTY: SetProperty SGLuaTest.SGLuaTestContainerStruct.TSetVar
	TMap<struct FString, struct FString>               TMapVar;                                                  // 0x00B8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

}

