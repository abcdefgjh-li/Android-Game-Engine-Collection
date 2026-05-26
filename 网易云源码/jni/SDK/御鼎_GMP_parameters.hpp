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

// Function GMP.GMPBPLib.UnlistenMessageByKey
struct UGMPBPLib_UnlistenMessageByKey_Params
{
	struct FString                                     MessageId;                                                // (Parm, ZeroConstructor)
	class UObject*                                     Listener;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.UnlistenMessage
struct UGMPBPLib_UnlistenMessage_Params
{
	struct FString                                     MessageId;                                                // (Parm, ZeroConstructor)
	class UObject*                                     Listener;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.SetWild
struct UGMPBPLib_SetWild_Params
{
	unsigned char                                      PropertyEnum;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                InItem;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function GMP.GMPBPLib.SetVariadic
struct UGMPBPLib_SetVariadic_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                InItem;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.SetValue
struct UGMPBPLib_SetValue_Params
{
	TArray<struct FMessageAddr>                        TargetArray;                                              // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                InItem;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function GMP.GMPBPLib.SetSet
struct UGMPBPLib_SetSet_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.SetMap
struct UGMPBPLib_SetMap_Params
{
	unsigned char                                      KeyEnum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ValueEnum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     InItem;                                                   // (Parm, OutParm, ZeroConstructor)
};

// Function GMP.GMPBPLib.SetArray
struct UGMPBPLib_SetArray_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InItem;                                                   // (Parm, OutParm, ZeroConstructor)
};

// Function GMP.GMPBPLib.NotifyMessageByKeyVariadic
struct UGMPBPLib_NotifyMessageByKeyVariadic_Params
{
	struct FString                                     MessageId;                                                // (Parm, ZeroConstructor)
	class UObject*                                     Sender;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.NotifyMessageByKey
struct UGMPBPLib_NotifyMessageByKey_Params
{
	struct FString                                     MessageId;                                                // (Parm, ZeroConstructor)
	class UObject*                                     Sender;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        Params;                                                   // (Parm, OutParm, ZeroConstructor, ReferenceParm)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.MessageFromVariadic
struct UGMPBPLib_MessageFromVariadic_Params
{
	TArray<struct FMessageAddr>                        MsgArr;                                                   // (Parm, OutParm, ZeroConstructor)
};

// Function GMP.GMPBPLib.MakeLiteralObject
struct UGMPBPLib_MakeLiteralObject_Params
{
	class UObject*                                     Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.MakeLiteralInt
struct UGMPBPLib_MakeLiteralInt_Params
{
	unsigned char                                      Value;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.MakeLiteralClass
struct UGMPBPLib_MakeLiteralClass_Params
{
	class UClass*                                      Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.MakeLiteralByte
struct UGMPBPLib_MakeLiteralByte_Params
{
	int                                                Value;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GMP.GMPBPLib.ListenMessageViaKeyValidate
struct UGMPBPLib_ListenMessageViaKeyValidate_Params
{
	TArray<struct FName>                               ArgNames;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class UObject*                                     Listener;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       MessageId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       EventName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Times;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WatchedObj;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.ListenMessageViaKey
struct UGMPBPLib_ListenMessageViaKey_Params
{
	class UObject*                                     Listener;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       MessageId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       EventName;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Times;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WatchedObj;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.ListenMessageByKeyValidate
struct UGMPBPLib_ListenMessageByKeyValidate_Params
{
	TArray<struct FName>                               ArgNames;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FName                                       MessageId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Times;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WatchedObj;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.ListenMessageByKey
struct UGMPBPLib_ListenMessageByKey_Params
{
	struct FName                                       MessageId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             Delegate;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Times;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UGMPManager*                                 Mgr;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WatchedObj;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.CallFunctionVariadic
struct UGMPBPLib_CallFunctionVariadic_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       FuncName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.CallFunctionPacked
struct UGMPBPLib_CallFunctionPacked_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       FuncName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        Params;                                                   // (Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPBPLib.AddrToWild
struct UGMPBPLib_AddrToWild_Params
{
	unsigned char                                      PropertyEnum;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                OutItem;                                                  // (Parm, OutParm)
};

// Function GMP.GMPBPLib.AddrToSet
struct UGMPBPLib_AddrToSet_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function GMP.GMPBPLib.AddrToMap
struct UGMPBPLib_AddrToMap_Params
{
	unsigned char                                      KeyEnum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ValueEnum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     OutItem;                                                  // (Parm, OutParm, ZeroConstructor)
};

// Function GMP.GMPBPLib.AddrToArray
struct UGMPBPLib_AddrToArray_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FMessageAddr>                        TargetArray;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutItem;                                                  // (Parm, OutParm, ZeroConstructor)
};

// Function GMP.GMPBPLib.AddrFromWild
struct UGMPBPLib_AddrFromWild_Params
{
	unsigned char                                      PropertyEnum;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                InAny;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.AddrFromVariadic
struct UGMPBPLib_AddrFromVariadic_Params
{
	struct FMessageAddr                                InAny;                                                    // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.AddrFromSet
struct UGMPBPLib_AddrFromSet_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.AddrFromMap
struct UGMPBPLib_AddrFromMap_Params
{
	unsigned char                                      ValueEnum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      KeyEnum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     InAny;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPBPLib.AddrFromArray
struct UGMPBPLib_AddrFromArray_Params
{
	unsigned char                                      ElementEnum;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InAny;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FMessageAddr                                ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function GMP.GMPRpcProxy.Unreliable_Notify
struct UGMPRpcProxy_Unreliable_Notify_Params
{
	class UObject*                                     InObject;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     MessageStr;                                               // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Buffer;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.RPC_Request
struct UGMPRpcProxy_RPC_Request_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FuncName;                                                 // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Buffer;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.RPC_Notify
struct UGMPRpcProxy_RPC_Notify_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FuncName;                                                 // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Buffer;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.Message_Request
struct UGMPRpcProxy_Message_Request_Params
{
	class UObject*                                     InObject;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     MessageStr;                                               // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Buffer;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.Message_Notify
struct UGMPRpcProxy_Message_Notify_Params
{
	class UObject*                                     InObject;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     MessageStr;                                               // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Buffer;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.Batch_Request
struct UGMPRpcProxy_Batch_Request_Params
{
	TArray<struct FGMPRpcBatch>                        Batcher;                                                  // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function GMP.GMPRpcProxy.Batch_Notify
struct UGMPRpcProxy_Batch_Notify_Params
{
	TArray<struct FGMPRpcBatch>                        Batcher;                                                  // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

}

