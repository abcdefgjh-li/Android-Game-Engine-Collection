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

// Function ClientNet.GCloudNet.OnWebviewNotify
struct UGCloudNet_OnWebviewNotify_Params
{
	struct FWebviewInfoWrapper                         webviewinfo;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ClientNet.GCloudNet.OnShareNotify
struct UGCloudNet_OnShareNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Platform;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnReceiveDataNotify
struct UGCloudNet_OnReceiveDataNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Msg;                                                      // (Parm, ZeroConstructor)
};

// Function ClientNet.GCloudNet.OnQuickLoginNotify
struct UGCloudNet_OnQuickLoginNotify_Params
{
	struct FWakeupInfoWrapper                          wakeupinfo;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ClientNet.GCloudNet.OnQueryMyInfoNotify
struct UGCloudNet_OnQueryMyInfoNotify_Params
{
};

// Function ClientNet.GCloudNet.OnQRCodeGenQRImg
struct UGCloudNet_OnQRCodeGenQRImg_Params
{
	int                                                Tag;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Ret;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ImgPath;                                                  // (Parm, ZeroConstructor)
};

// Function ClientNet.GCloudNet.OnNearByPersonInfoNotify
struct UGCloudNet_OnNearByPersonInfoNotify_Params
{
	TArray<struct FNearByPersonInfo>                   Info;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ClientNet.GCloudNet.OnLaunchInfo
struct UGCloudNet_OnLaunchInfo_Params
{
	struct FString                                     roomInfo;                                                 // (Parm, ZeroConstructor)
};

// Function ClientNet.GCloudNet.OnJSCallback
struct UGCloudNet_OnJSCallback_Params
{
	struct FString                                     Info;                                                     // (Parm, ZeroConstructor)
};

// Function ClientNet.GCloudNet.OnGroupNotify
struct UGCloudNet_OnGroupNotify_Params
{
	struct FGroupInfoWrapper                           groupInfo;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ClientNet.GCloudNet.OnGetHttpDnsCallback
struct UGCloudNet_OnGetHttpDnsCallback_Params
{
	bool                                               isSuccess;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     strHostName;                                              // (Parm, ZeroConstructor)
	struct FString                                     strIP;                                                    // (Parm, ZeroConstructor)
};

// Function ClientNet.GCloudNet.OnGCloudStateChangeNotify
struct UGCloudNet_OnGCloudStateChangeNotify_Params
{
	int                                                State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param1;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                param2;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Param3;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnGCloudGetLocationInfoNotify
struct UGCloudNet_OnGCloudGetLocationInfoNotify_Params
{
	struct FLocationInfoWrapper                        locationInfo;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnGCloudDisconnectedNotify
struct UGCloudNet_OnGCloudDisconnectedNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnGCloudConnectedNotify
struct UGCloudNet_OnGCloudConnectedNotify_Params
{
	int                                                IsConnected;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nResult;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnCrashMessageNotify
struct UGCloudNet_OnCrashMessageNotify_Params
{
	struct FString                                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ClientNet.GCloudNet.OnAccountLoginNotify
struct UGCloudNet_OnAccountLoginNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OpenID;                                                   // (Parm, ZeroConstructor)
	int                                                Channel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnAccountLoginInfoNotify
struct UGCloudNet_OnAccountLoginInfoNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGCloudLoginAccountInfo                     Info;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ClientNet.GCloudNet.OnAccountInitializeNotify
struct UGCloudNet_OnAccountInitializeNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.GCloudNet.OnAccessTokenRefreshedNotify
struct UGCloudNet_OnAccessTokenRefreshedNotify_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.OBAgentClientNet.OnGameStartCountDown
struct UOBAgentClientNet_OnGameStartCountDown_Params
{
	float                                              InLeftTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.OBAgentClientNet.OnGameModeStateChange
struct UOBAgentClientNet_OnGameModeStateChange_Params
{
	struct FName                                       InGameModeState;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ClientNet.OBAgentClientNet.OnBattleBeginPlay
struct UOBAgentClientNet_OnBattleBeginPlay_Params
{
};

// Function ClientNet.OBAgentClientNet.ChangeIP
struct UOBAgentClientNet_ChangeIP_Params
{
	struct FString                                     IP;                                                       // (Parm, ZeroConstructor)
	int                                                Port;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

}

