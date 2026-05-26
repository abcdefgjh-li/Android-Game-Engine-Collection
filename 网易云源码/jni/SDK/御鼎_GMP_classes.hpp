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

// Class GMP.GMPBPLib
// 0x0000 (0x0028 - 0x0028)
class UGMPBPLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPBPLib");
		return pStaticClass;
	}


	static bool UnlistenMessageByKey(const struct FString& MessageId, class UObject* Listener, class UGMPManager* Mgr);
	static bool UnlistenMessage(const struct FString& MessageId, class UObject* Listener, class UGMPManager* Mgr, class UObject* Obj);
	static void SetWild(unsigned char PropertyEnum, int Index, const struct FMessageAddr& InItem, TArray<struct FMessageAddr>* TargetArray);
	static void SetVariadic(int Index, const struct FMessageAddr& InItem, class UGMPManager* Mgr);
	static void SetValue(int Index, const struct FMessageAddr& InItem, TArray<struct FMessageAddr>* TargetArray);
	static void SetSet(unsigned char ElementEnum, int Index, TArray<struct FMessageAddr>* TargetArray);
	static void SetMap(unsigned char KeyEnum, unsigned char ValueEnum, int Index, TArray<struct FMessageAddr>* TargetArray, TMap<int, int>* InItem);
	static void SetArray(unsigned char ElementEnum, int Index, TArray<struct FMessageAddr>* TargetArray, TArray<int>* InItem);
	static void NotifyMessageByKeyVariadic(const struct FString& MessageId, class UObject* Sender, unsigned char Type, class UGMPManager* Mgr);
	static void NotifyMessageByKey(const struct FString& MessageId, class UObject* Sender, unsigned char Type, class UGMPManager* Mgr, TArray<struct FMessageAddr>* Params);
	static void MessageFromVariadic(TArray<struct FMessageAddr>* MsgArr);
	static class UObject* MakeLiteralObject(class UObject* Value);
	static int MakeLiteralInt(unsigned char Value);
	static class UClass* MakeLiteralClass(class UClass* Value);
	static unsigned char MakeLiteralByte(int Value);
	static struct FMessageAddr ListenMessageViaKeyValidate(TArray<struct FName> ArgNames, class UObject* Listener, const struct FName& MessageId, const struct FName& EventName, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj);
	static struct FMessageAddr ListenMessageViaKey(class UObject* Listener, const struct FName& MessageId, const struct FName& EventName, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj);
	static struct FMessageAddr ListenMessageByKeyValidate(TArray<struct FName> ArgNames, const struct FName& MessageId, const struct FScriptDelegate& Delegate, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj);
	static struct FMessageAddr ListenMessageByKey(const struct FName& MessageId, const struct FScriptDelegate& Delegate, int Times, unsigned char Type, class UGMPManager* Mgr, class UObject* WatchedObj);
	static void CallFunctionVariadic(class UObject* Obj, const struct FName& FuncName);
	static void CallFunctionPacked(class UObject* Obj, const struct FName& FuncName, TArray<struct FMessageAddr>* Params);
	static void AddrToWild(unsigned char PropertyEnum, TArray<struct FMessageAddr> TargetArray, int Index, struct FMessageAddr* OutItem);
	static void AddrToSet(unsigned char ElementEnum, TArray<struct FMessageAddr> TargetArray, int Index);
	static void AddrToMap(unsigned char KeyEnum, unsigned char ValueEnum, TArray<struct FMessageAddr> TargetArray, int Index, TMap<int, int>* OutItem);
	static void AddrToArray(unsigned char ElementEnum, TArray<struct FMessageAddr> TargetArray, int Index, TArray<int>* OutItem);
	static struct FMessageAddr AddrFromWild(unsigned char PropertyEnum, const struct FMessageAddr& InAny);
	static struct FMessageAddr AddrFromVariadic(const struct FMessageAddr& InAny);
	static struct FMessageAddr AddrFromSet(unsigned char ElementEnum);
	static struct FMessageAddr AddrFromMap(unsigned char ValueEnum, unsigned char KeyEnum, TMap<int, int> InAny);
	static struct FMessageAddr AddrFromArray(unsigned char ElementEnum, TArray<int> InAny);
};


// Class GMP.GMPManager
// 0x01B8 (0x01E0 - 0x0028)
class UGMPManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x1B8];                                     // 0x0028(0x01B8) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPManager");
		return pStaticClass;
	}

};


// Class GMP.MessageTagsListReader
// 0x0010 (0x0038 - 0x0028)
class UMessageTagsListReader : public UObject
{
public:
	TArray<struct FMessageTagTableRowReader>           MessageTagList;                                           // 0x0028(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.MessageTagsListReader");
		return pStaticClass;
	}

};


// Class GMP.GMPPropertiesContainer
// 0x0050 (0x0080 - 0x0030)
class UGMPPropertiesContainer : public UField
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPPropertiesContainer");
		return pStaticClass;
	}

};


// Class GMP.GMPRpcValidation
// 0x0058 (0x0080 - 0x0028)
class UGMPRpcValidation : public UObject
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0028(0x0058) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPRpcValidation");
		return pStaticClass;
	}

};


// Class GMP.GMPRpcProxy
// 0x0018 (0x0140 - 0x0128)
class UGMPRpcProxy : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0128(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPRpcProxy");
		return pStaticClass;
	}


	void Unreliable_Notify(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer);
	void RPC_Request(class UObject* Object, const struct FString& FuncName, TArray<unsigned char> Buffer);
	void RPC_Notify(class UObject* Object, const struct FString& FuncName, TArray<unsigned char> Buffer);
	void Message_Request(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer);
	void Message_Notify(class UObject* InObject, const struct FString& MessageStr, TArray<unsigned char> Buffer);
	void Batch_Request(TArray<struct FGMPRpcBatch> Batcher);
	void Batch_Notify(TArray<struct FGMPRpcBatch> Batcher);
};


// Class GMP.GMPNewPawnPossessedBinder
// 0x0000 (0x0128 - 0x0128)
class UGMPNewPawnPossessedBinder : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class GMP.GMPNewPawnPossessedBinder");
		return pStaticClass;
	}

};


}

