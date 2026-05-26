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

// Function Gameplay.RacingTrack.StartRace
struct ARacingTrack_StartRace_Params
{
};

// Function Gameplay.RacingTrack.PreStartRace
struct ARacingTrack_PreStartRace_Params
{
};

// Function Gameplay.RacingTrack.OnRep_PlayerRacingRecords
struct ARacingTrack_OnRep_PlayerRacingRecords_Params
{
};

// Function Gameplay.UAERegionActor.ToggleRegionID
struct AUAERegionActor_ToggleRegionID_Params
{
	bool                                               bOn;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAERegionActor.SetRegionSize
struct AUAERegionActor_SetRegionSize_Params
{
	ERegionSizeIndex                                   InRegionSize;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAERegionActor.GetRegionSize
struct AUAERegionActor_GetRegionSize_Params
{
	ERegionSizeIndex                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAERegionActor.DisableRegionBasedNetConsideration
struct AUAERegionActor_DisableRegionBasedNetConsideration_Params
{
};

// Function Gameplay.GameModeBaseComponent.Update
struct UGameModeBaseComponent_Update_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GameModeBaseComponent.Uninit
struct UGameModeBaseComponent_Uninit_Params
{
};

// Function Gameplay.GameModeBaseComponent.IsAssociatedDatasValid
struct UGameModeBaseComponent_IsAssociatedDatasValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GameModeBaseComponent.Init
struct UGameModeBaseComponent_Init_Params
{
};

// Function Gameplay.GameModeBaseComponent.FinishCreateAssociatedDatas
struct UGameModeBaseComponent_FinishCreateAssociatedDatas_Params
{
	ESubSystemType                                     InSubSystemType;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.UnlockAvatarDisassemblingState
struct AUAECharacter_UnlockAvatarDisassemblingState_Params
{
};

// Function Gameplay.UAECharacter.UnlockAvatarAssemblingState
struct AUAECharacter_UnlockAvatarAssemblingState_Params
{
	bool                                               InIsCheckDefaultFallback;                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.UnLockAvatarAssemblingDisuseReason
struct AUAECharacter_UnLockAvatarAssemblingDisuseReason_Params
{
	EBattleItemDisuseReason                            InLockDisuseReason;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.SetShowNickname
struct AUAECharacter_SetShowNickname_Params
{
	bool                                               isShow;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.SetMLAIGatherSN
struct AUAECharacter_SetMLAIGatherSN_Params
{
	int                                                InGatherSN;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.SetIsAIHosting
struct AUAECharacter_SetIsAIHosting_Params
{
	bool                                               IsAIHosting;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAECharacter.SetBaseAndJumpOff
struct AUAECharacter_SetBaseAndJumpOff_Params
{
	class UPrimitiveComponent*                         NewBaseComponent;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       InBoneName;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNotifyPawn;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         JumpOffBaseComponent;                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAECharacter.SetAvatarAssembleInfo
struct AUAECharacter_SetAvatarAssembleInfo_Params
{
	TArray<int>                                        InAvatarIDList;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAECharacter.ServerSetShowNicknameValue
struct AUAECharacter_ServerSetShowNicknameValue_Params
{
	bool                                               flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.ResetAvatarAssembleInfo
struct AUAECharacter_ResetAvatarAssembleInfo_Params
{
};

// Function Gameplay.UAECharacter.OnRep_TeamID
struct AUAECharacter_OnRep_TeamID_Params
{
};

// Function Gameplay.UAECharacter.OnRep_ShowNicknameChangeEx
struct AUAECharacter_OnRep_ShowNicknameChangeEx_Params
{
};

// Function Gameplay.UAECharacter.OnRep_SecMarkType
struct AUAECharacter_OnRep_SecMarkType_Params
{
};

// Function Gameplay.UAECharacter.OnRep_RemarkName
struct AUAECharacter_OnRep_RemarkName_Params
{
};

// Function Gameplay.UAECharacter.OnRep_PlayerUIDLua
struct AUAECharacter_OnRep_PlayerUIDLua_Params
{
};

// Function Gameplay.UAECharacter.OnRep_PlayerUID
struct AUAECharacter_OnRep_PlayerUID_Params
{
};

// Function Gameplay.UAECharacter.OnRep_PlayerOpenID
struct AUAECharacter_OnRep_PlayerOpenID_Params
{
};

// Function Gameplay.UAECharacter.OnRep_PlayerName
struct AUAECharacter_OnRep_PlayerName_Params
{
};

// Function Gameplay.UAECharacter.OnRep_PlayerKey
struct AUAECharacter_OnRep_PlayerKey_Params
{
};

// Function Gameplay.UAECharacter.OnRep_IsPossessed
struct AUAECharacter_OnRep_IsPossessed_Params
{
};

// Function Gameplay.UAECharacter.OnRep_bIsAIHosting
struct AUAECharacter_OnRep_bIsAIHosting_Params
{
};

// Function Gameplay.UAECharacter.OnRep_bIsAI
struct AUAECharacter_OnRep_bIsAI_Params
{
};

// Function Gameplay.UAECharacter.OnInitWithParams
struct AUAECharacter_OnInitWithParams_Params
{
	struct FGameModePlayerParams                       Params;                                                   // (Parm)
};

// Function Gameplay.UAECharacter.OnForceUpdateSpringArmTimer
struct AUAECharacter_OnForceUpdateSpringArmTimer_Params
{
};

// Function Gameplay.UAECharacter.OnDelayCalcuPawnTimer
struct AUAECharacter_OnDelayCalcuPawnTimer_Params
{
};

// Function Gameplay.UAECharacter.LockToAvatarDisassemblingState
struct AUAECharacter_LockToAvatarDisassemblingState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.LockToAvatarAssemblingState
struct AUAECharacter_LockToAvatarAssemblingState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.LockAvatarAssemblingDisuseReason
struct AUAECharacter_LockAvatarAssemblingDisuseReason_Params
{
	EBattleItemDisuseReason                            InLockDisuseReason;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.IsSuitGenderEnable
struct AUAECharacter_IsSuitGenderEnable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.IsAlive
struct AUAECharacter_IsAlive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetToString
struct AUAECharacter_GetToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetPlayerKey
struct AUAECharacter_GetPlayerKey_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetNonSimulatedComponents_OnFighting
struct AUAECharacter_GetNonSimulatedComponents_OnFighting_Params
{
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetNonSimulatedComponents_NonTeammates
struct AUAECharacter_GetNonSimulatedComponents_NonTeammates_Params
{
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetNonSimulatedComponents
struct AUAECharacter_GetNonSimulatedComponents_Params
{
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetNonDedicatedComponents
struct AUAECharacter_GetNonDedicatedComponents_Params
{
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacter.GetInt64UID
struct AUAECharacter_GetInt64UID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetInt64PlayerKey
struct AUAECharacter_GetInt64PlayerKey_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetInstanceID
struct AUAECharacter_GetInstanceID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetInPlayerActiveRegions
struct AUAECharacter_GetInPlayerActiveRegions_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetCachedcampID
struct AUAECharacter_GetCachedcampID_Params
{
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetAvatarSuitGender
struct AUAECharacter_GetAvatarSuitGender_Params
{
	ECharacterGender                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.GetAvatarAppearanceGender
struct AUAECharacter_GetAvatarAppearanceGender_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.ForceUpdateSpringArm
struct AUAECharacter_ForceUpdateSpringArm_Params
{
};

// Function Gameplay.UAECharacter.FetchSuitFallbackItemID
struct AUAECharacter_FetchSuitFallbackItemID_Params
{
	int                                                InTestSuitItemID;                                         // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacter.ClientAcknowledgeReconnection_3
struct AUAECharacter_ClientAcknowledgeReconnection_3_Params
{
	uint32_t                                           Token;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacter.BPOnPlayerActiveRegionsChanged
struct AUAECharacter_BPOnPlayerActiveRegionsChanged_Params
{
	bool                                               bEnter;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.UpdatePlayerOBBattleInfo
struct AUAEPlayerController_UpdatePlayerOBBattleInfo_Params
{
	struct FString                                     UIDString;                                                // (ConstParm, Parm, ZeroConstructor)
	struct FPlayerOBBattleInfo                         NewBattleInfo;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.UnloadAllLandscape
struct AUAEPlayerController_UnloadAllLandscape_Params
{
};

// Function Gameplay.UAEPlayerController.TrackPlayerDiagnosticInfo
struct AUAEPlayerController_TrackPlayerDiagnosticInfo_Params
{
	struct FString                                     TargetPlayerName;                                         // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.TestShowLiveTime
struct AUAEPlayerController_TestShowLiveTime_Params
{
};

// Function Gameplay.UAEPlayerController.TestRemoveMapItem
struct AUAEPlayerController_TestRemoveMapItem_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.TestRemoveLiveMapItem
struct AUAEPlayerController_TestRemoveLiveMapItem_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.TestPushOneOBInfo
struct AUAEPlayerController_TestPushOneOBInfo_Params
{
};

// Function Gameplay.UAEPlayerController.TestLuaNetwork
struct AUAEPlayerController_TestLuaNetwork_Params
{
};

// Function Gameplay.UAEPlayerController.TestLogout
struct AUAEPlayerController_TestLogout_Params
{
	int                                                destroyController;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                destroyCharacter;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.TestLiveTips
struct AUAEPlayerController_TestLiveTips_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.TestAddMapItem
struct AUAEPlayerController_TestAddMapItem_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.TestAddLiveMapItem
struct AUAEPlayerController_TestAddLiveMapItem_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.SetUsedSimulationCVar
struct AUAEPlayerController_SetUsedSimulationCVar_Params
{
	bool                                               Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.SetShowIslandNicknameValue
struct AUAEPlayerController_SetShowIslandNicknameValue_Params
{
	bool                                               flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.SetPlayerSwitchDSState
struct AUAEPlayerController_SetPlayerSwitchDSState_Params
{
	EPlayerSwitchDSState                               NewPlayerSwitchDSState;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.SetPanels
struct AUAEPlayerController_SetPanels_Params
{
	TArray<class UUAEUserWidget*>                      panels;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.SetFRRUserData
struct AUAEPlayerController_SetFRRUserData_Params
{
	int                                                BridgeIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InData;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ServerTestLogout
struct AUAEPlayerController_ServerTestLogout_Params
{
	bool                                               bDestroyController;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDestroyCharacter;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerSetVoiceId
struct AUAEPlayerController_ServerSetVoiceId_Params
{
	int                                                VoiceID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerSetVoiceChangerSwitch
struct AUAEPlayerController_ServerSetVoiceChangerSwitch_Params
{
	bool                                               IsOpen;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerSetRobotVoiceId
struct AUAEPlayerController_ServerSetRobotVoiceId_Params
{
	int                                                VoiceID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerRevClientPrintLog
struct AUAEPlayerController_ServerRevClientPrintLog_Params
{
	int                                                InLogTypeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            ClientTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InVector;                                                 // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InVector2;                                                // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
	int                                                inInt;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InExtendStr;                                              // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ServerReportViolationUID
struct AUAEPlayerController_ServerReportViolationUID_Params
{
	struct FString                                     ReportUID;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ServerReportUID
struct AUAEPlayerController_ServerReportUID_Params
{
	struct FString                                     ReportUID;                                                // (Parm, ZeroConstructor)
	int                                                InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerReportDynaConfigMiss
struct AUAEPlayerController_ServerReportDynaConfigMiss_Params
{
	struct FDynaConfigInfo                             DynaConfigInfo;                                           // (Parm)
};

// Function Gameplay.UAEPlayerController.ServerReportCollectedEventDataWithPlayerValidation_OnlyIntValues
struct AUAEPlayerController_ServerReportCollectedEventDataWithPlayerValidation_OnlyIntValues_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventOnlyIntValues                OnlyIntValues;                                            // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ServerReportCollectedEventDataWithPlayerValidation
struct AUAEPlayerController_ServerReportCollectedEventDataWithPlayerValidation_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventKeysValues                   KeysValues;                                               // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ServerReportCollectedEventData
struct AUAEPlayerController_ServerReportCollectedEventData_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventKeysValues                   KeysValues;                                               // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ServerLoadAllLevels
struct AUAEPlayerController_ServerLoadAllLevels_Params
{
	bool                                               bEnterFight;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerKickSelf
struct AUAEPlayerController_ServerKickSelf_Params
{
};

// Function Gameplay.UAEPlayerController.ServerHandleClientMsgReport
struct AUAEPlayerController_ServerHandleClientMsgReport_Params
{
	unsigned char                                      MsgCount;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              InMsgData;                                                // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	unsigned char                                      Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerHandleClassFieldAccessDenied
struct AUAEPlayerController_ServerHandleClassFieldAccessDenied_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       InClassName;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       InFieldName;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerGlobalObserverExeCmd
struct AUAEPlayerController_ServerGlobalObserverExeCmd_Params
{
	struct FString                                     Cmd;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ServerGetOneOBInfo
struct AUAEPlayerController_ServerGetOneOBInfo_Params
{
	struct FString                                     UID;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ServerExitGame
struct AUAEPlayerController_ServerExitGame_Params
{
};

// Function Gameplay.UAEPlayerController.ServerCheckPathNameMapVersion
struct AUAEPlayerController_ServerCheckPathNameMapVersion_Params
{
	int                                                VersionID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ServerAuthenticatePlayer
struct AUAEPlayerController_ServerAuthenticatePlayer_Params
{
	struct FString                                     AuthKey;                                                  // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ServerAcknowledgeReconnection_2
struct AUAEPlayerController_ServerAcknowledgeReconnection_2_Params
{
	uint32_t                                           Token;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.SendRawDataToServer
struct AUAEPlayerController_SendRawDataToServer_Params
{
	TArray<unsigned char>                              InData;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.SendRawDataToClient
struct AUAEPlayerController_SendRawDataToClient_Params
{
	TArray<unsigned char>                              InData;                                                   // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.RPC_ServerNegotiateDHKey
struct AUAEPlayerController_RPC_ServerNegotiateDHKey_Params
{
	struct FString                                     ClientPublicKey;                                          // (Parm, ZeroConstructor)
	struct FString                                     CRC;                                                      // (Parm, ZeroConstructor)
	int8_t                                             KeyIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Seq;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.RPC_Server_GetPawnReplicatedComponentsNumber
struct AUAEPlayerController_RPC_Server_GetPawnReplicatedComponentsNumber_Params
{
	TArray<struct FString>                             ClientComponentName;                                      // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.RPC_Server_DumpActorParams
struct AUAEPlayerController_RPC_Server_DumpActorParams_Params
{
};

// Function Gameplay.UAEPlayerController.RPC_ClientNegotiateDHKey
struct AUAEPlayerController_RPC_ClientNegotiateDHKey_Params
{
	struct FString                                     Gen;                                                      // (Parm, ZeroConstructor)
	struct FString                                     Prime;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ServerPublicKey;                                          // (Parm, ZeroConstructor)
	int8_t                                             KeyIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Seq;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ResetUsedSimulationCVar
struct AUAEPlayerController_ResetUsedSimulationCVar_Params
{
};

// Function Gameplay.UAEPlayerController.ResetToControlPawn
struct AUAEPlayerController_ResetToControlPawn_Params
{
};

// Function Gameplay.UAEPlayerController.ReportCollectedEventDataWithPlayerValidation
struct AUAEPlayerController_ReportCollectedEventDataWithPlayerValidation_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             CollectReportedEventDataCallback;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ReportCollectedEventData
struct AUAEPlayerController_ReportCollectedEventData_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventData                         Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ReleaseInGameUI
struct AUAEPlayerController_ReleaseInGameUI_Params
{
};

// Function Gameplay.UAEPlayerController.RecordControlPawn
struct AUAEPlayerController_RecordControlPawn_Params
{
};

// Function Gameplay.UAEPlayerController.ReceiveAddPlaneItemsFromLobby
struct AUAEPlayerController_ReceiveAddPlaneItemsFromLobby_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ReceiveAddFuelItemsFromLobby
struct AUAEPlayerController_ReceiveAddFuelItemsFromLobby_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.PrintStatistics
struct AUAEPlayerController_PrintStatistics_Params
{
};

// Function Gameplay.UAEPlayerController.PrintExtendInfoHasMiddleSimply
struct AUAEPlayerController_PrintExtendInfoHasMiddleSimply_Params
{
	struct FString                                     Title;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Subtitle;                                                 // (Parm, ZeroConstructor)
	struct FString                                     MiddleSimplyStr;                                          // (Parm, ZeroConstructor)
	struct FString                                     EndStr;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.PostLoginInit
struct AUAEPlayerController_PostLoginInit_Params
{
	class AUAEGameMode*                                GameMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.PlayerWillBeRevival
struct AUAEPlayerController_PlayerWillBeRevival_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.PlayerStartIDReceived
struct AUAEPlayerController_PlayerStartIDReceived_Params
{
};

// Function Gameplay.UAEPlayerController.OnTryingSwitchOutDS
struct AUAEPlayerController_OnTryingSwitchOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchingOutDS
struct AUAEPlayerController_OnSwitchingOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchingInDS
struct AUAEPlayerController_OnSwitchingInDS_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchedOutDS
struct AUAEPlayerController_OnSwitchedOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchedInDS
struct AUAEPlayerController_OnSwitchedInDS_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchDSLogin
struct AUAEPlayerController_OnSwitchDSLogin_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchDSFailed
struct AUAEPlayerController_OnSwitchDSFailed_Params
{
};

// Function Gameplay.UAEPlayerController.OnSwitchDSExit
struct AUAEPlayerController_OnSwitchDSExit_Params
{
};

// Function Gameplay.UAEPlayerController.OnSetVoiceId
struct AUAEPlayerController_OnSetVoiceId_Params
{
	int                                                VoiceID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_WeaponAvatarItemList
struct AUAEPlayerController_OnRep_WeaponAvatarItemList_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_WatchPlayerUID
struct AUAEPlayerController_OnRep_WatchPlayerUID_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_WatchPlayerKey
struct AUAEPlayerController_OnRep_WatchPlayerKey_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_VehicleAvatarItemList
struct AUAEPlayerController_OnRep_VehicleAvatarItemList_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_UsedSimulation
struct AUAEPlayerController_OnRep_UsedSimulation_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_TeamID
struct AUAEPlayerController_OnRep_TeamID_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_StructP3
struct AUAEPlayerController_OnRep_StructP3_Params
{
	struct FTestFastRep_Composite                      OldP;                                                     // (Parm, OutParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_StructP2
struct AUAEPlayerController_OnRep_StructP2_Params
{
	struct FTestFastRep_Custom                         OldP;                                                     // (Parm, OutParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_StructP1
struct AUAEPlayerController_OnRep_StructP1_Params
{
	struct FTestFastRep                                OldP;                                                     // (Parm, OutParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_StrP
struct AUAEPlayerController_OnRep_StrP_Params
{
	struct FString                                     OldP;                                                     // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.OnRep_SpecialWatchType
struct AUAEPlayerController_OnRep_SpecialWatchType_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_RoomMode
struct AUAEPlayerController_OnRep_RoomMode_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_PlayerUID
struct AUAEPlayerController_OnRep_PlayerUID_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_PlayerOBInfoList
struct AUAEPlayerController_OnRep_PlayerOBInfoList_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_PathNameMappingConfig
struct AUAEPlayerController_OnRep_PathNameMappingConfig_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_ObjP
struct AUAEPlayerController_OnRep_ObjP_Params
{
	class UObject*                                     OldP;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_OBGM
struct AUAEPlayerController_OnRep_OBGM_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_NeedCloseLoading
struct AUAEPlayerController_OnRep_NeedCloseLoading_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_NameP
struct AUAEPlayerController_OnRep_NameP_Params
{
	struct FName                                       OldP;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_LastGameResultTime
struct AUAEPlayerController_OnRep_LastGameResultTime_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_KillerYouCanReportBecauseOfMeleeDeath
struct AUAEPlayerController_OnRep_KillerYouCanReportBecauseOfMeleeDeath_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsUGCGMEnabled
struct AUAEPlayerController_OnRep_IsUGCGMEnabled_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsUGCGM
struct AUAEPlayerController_OnRep_IsUGCGM_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsSpectatingSameCamp
struct AUAEPlayerController_OnRep_IsSpectatingSameCamp_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsSpectatingEnemy
struct AUAEPlayerController_OnRep_IsSpectatingEnemy_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsSpectating
struct AUAEPlayerController_OnRep_IsSpectating_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsObserverHost
struct AUAEPlayerController_OnRep_IsObserverHost_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsObserver
struct AUAEPlayerController_OnRep_IsObserver_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsGMWatcher
struct AUAEPlayerController_OnRep_IsGMWatcher_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_ISGM
struct AUAEPlayerController_OnRep_ISGM_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IsCampModeCaptain
struct AUAEPlayerController_OnRep_IsCampModeCaptain_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_IntP
struct AUAEPlayerController_OnRep_IntP_Params
{
	int                                                OldP;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_FltP
struct AUAEPlayerController_OnRep_FltP_Params
{
	float                                              OldP;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.OnRep_FastRemoteReplicationCarrier
struct AUAEPlayerController_OnRep_FastRemoteReplicationCarrier_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_EagleWatch
struct AUAEPlayerController_OnRep_EagleWatch_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_CharacterLocation
struct AUAEPlayerController_OnRep_CharacterLocation_Params
{
};

// Function Gameplay.UAEPlayerController.OnRep_CachedCampID
struct AUAEPlayerController_OnRep_CachedCampID_Params
{
};

// Function Gameplay.UAEPlayerController.OnPreInitWatchUI
struct AUAEPlayerController_OnPreInitWatchUI_Params
{
};

// Function Gameplay.UAEPlayerController.OnPreInitOBUI
struct AUAEPlayerController_OnPreInitOBUI_Params
{
};

// Function Gameplay.UAEPlayerController.OnPreInitInGameUI
struct AUAEPlayerController_OnPreInitInGameUI_Params
{
};

// Function Gameplay.UAEPlayerController.OnLogoutCustom
struct AUAEPlayerController_OnLogoutCustom_Params
{
};

// Function Gameplay.UAEPlayerController.OnLocalSettingChanged
struct AUAEPlayerController_OnLocalSettingChanged_Params
{
};

// Function Gameplay.UAEPlayerController.OnCharacterPositionUpdatedByServer
struct AUAEPlayerController_OnCharacterPositionUpdatedByServer_Params
{
	float                                              Distance;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.NotifyFakeLandscapeCreated
struct AUAEPlayerController_NotifyFakeLandscapeCreated_Params
{
};

// Function Gameplay.UAEPlayerController.NotifyClientNetworkLost
struct AUAEPlayerController_NotifyClientNetworkLost_Params
{
};

// Function Gameplay.UAEPlayerController.LoadAllLandscape
struct AUAEPlayerController_LoadAllLandscape_Params
{
};

// Function Gameplay.UAEPlayerController.LimitedItemByAntiCheat
struct AUAEPlayerController_LimitedItemByAntiCheat_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	ELimitedItemCase                                   LimitedCase;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.KickSelf
struct AUAEPlayerController_KickSelf_Params
{
};

// Function Gameplay.UAEPlayerController.IsSupportTPPFreeView
struct AUAEPlayerController_IsSupportTPPFreeView_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsSpectatorOrReplaying
struct AUAEPlayerController_IsSpectatorOrReplaying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsSpectator
struct AUAEPlayerController_IsSpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsRoomMode
struct AUAEPlayerController_IsRoomMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsReplaySightUseWeaponYaw
struct AUAEPlayerController_IsReplaySightUseWeaponYaw_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsPureSpectator
struct AUAEPlayerController_IsPureSpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsPlayerCollectedEventDataReportingEnabled
struct AUAEPlayerController_IsPlayerCollectedEventDataReportingEnabled_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsObserverHost
struct AUAEPlayerController_IsObserverHost_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsObserver
struct AUAEPlayerController_IsObserver_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsOBGM
struct AUAEPlayerController_IsOBGM_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsInTeamerSpeacting
struct AUAEPlayerController_IsInTeamerSpeacting_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsInSpectatingSameCamp
struct AUAEPlayerController_IsInSpectatingSameCamp_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsInSpectatingEnemy
struct AUAEPlayerController_IsInSpectatingEnemy_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsInSpectating
struct AUAEPlayerController_IsInSpectating_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsInDead
struct AUAEPlayerController_IsInDead_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsGMWatcher
struct AUAEPlayerController_IsGMWatcher_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsGlobalObserverOrReplaying
struct AUAEPlayerController_IsGlobalObserverOrReplaying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsGlobalObserver
struct AUAEPlayerController_IsGlobalObserver_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsFriendOrEnemySpectator
struct AUAEPlayerController_IsFriendOrEnemySpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsFriendObserver
struct AUAEPlayerController_IsFriendObserver_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsExited
struct AUAEPlayerController_IsExited_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsEagleWatch
struct AUAEPlayerController_IsEagleWatch_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsDemoRecSpectator
struct AUAEPlayerController_IsDemoRecSpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsDemoPlaySpectator
struct AUAEPlayerController_IsDemoPlaySpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.IsCanEnterFreeView
struct AUAEPlayerController_IsCanEnterFreeView_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.InitWithPlayerParams
struct AUAEPlayerController_InitWithPlayerParams_Params
{
	struct FGameModePlayerParams                       Params;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.InitWeaponAvatarItems
struct AUAEPlayerController_InitWeaponAvatarItems_Params
{
};

// Function Gameplay.UAEPlayerController.InitWeaponAttachmentAvatarItems
struct AUAEPlayerController_InitWeaponAttachmentAvatarItems_Params
{
};

// Function Gameplay.UAEPlayerController.InitVehicleAvatarItems
struct AUAEPlayerController_InitVehicleAvatarItems_Params
{
};

// Function Gameplay.UAEPlayerController.InitPlayerWearInfo
struct AUAEPlayerController_InitPlayerWearInfo_Params
{
};

// Function Gameplay.UAEPlayerController.InitInGameUI
struct AUAEPlayerController_InitInGameUI_Params
{
	bool                                               Respawn;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsNetRecover;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.HandleReconnectingFriendObservers
struct AUAEPlayerController_HandleReconnectingFriendObservers_Params
{
};

// Function Gameplay.UAEPlayerController.HandleFriendObserverEnter
struct AUAEPlayerController_HandleFriendObserverEnter_Params
{
};

// Function Gameplay.UAEPlayerController.HandleCampFriendObserverList
struct AUAEPlayerController_HandleCampFriendObserverList_Params
{
	TArray<uint64_t>                                   NewCampFriendObserverList;                                // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.HandleBreakUAEWindow
struct AUAEPlayerController_HandleBreakUAEWindow_Params
{
	int                                                WinNum;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GotoSpectating
struct AUAEPlayerController_GotoSpectating_Params
{
	int                                                PlayerID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetWidgetByName
struct AUAEPlayerController_GetWidgetByName_Params
{
	struct FString                                     WidgetName;                                               // (Parm, ZeroConstructor)
	struct FString                                     OuterName;                                                // (Parm, ZeroConstructor)
	bool                                               bUseContains;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       LogicManager;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bUseStartWith;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UWidget*                                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetWidgetByClassPath2
struct AUAEPlayerController_GetWidgetByClassPath2_Params
{
	struct FString                                     WidgetName;                                               // (Parm, ZeroConstructor)
	class UWidget*                                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetWeaponPandentReflect
struct AUAEPlayerController_GetWeaponPandentReflect_Params
{
	int                                                wraponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                pendantID;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetWeaponModuleListWithOutParam
struct AUAEPlayerController_GetWeaponModuleListWithOutParam_Params
{
	int                                                WeaponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutList;                                                  // (Parm, OutParm, ZeroConstructor)
	int                                                ModeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetWeaponModuleList
struct AUAEPlayerController_GetWeaponModuleList_Params
{
	int                                                WeaponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ModeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetVehicleAvatarSkinList
struct AUAEPlayerController_GetVehicleAvatarSkinList_Params
{
	int                                                InTargetVehicleID;                                        // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetValidVehicleAvatarKey
struct AUAEPlayerController_GetValidVehicleAvatarKey_Params
{
	TArray<int>                                        AllVehicleTypeList;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetToString
struct AUAEPlayerController_GetToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetSpectatingPlayerUID
struct AUAEPlayerController_GetSpectatingPlayerUID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetSpectatingPlayerKey
struct AUAEPlayerController_GetSpectatingPlayerKey_Params
{
	uint32_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetSpecialWatchType
struct AUAEPlayerController_GetSpecialWatchType_Params
{
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetSpecialOBViewTarget
struct AUAEPlayerController_GetSpecialOBViewTarget_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetReportFlagByTeammateName
struct AUAEPlayerController_GetReportFlagByTeammateName_Params
{
	struct FString                                     TeammateName;                                             // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetPlayerSwitchDSState
struct AUAEPlayerController_GetPlayerSwitchDSState_Params
{
	EPlayerSwitchDSState                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetPlayerOBInfoListReference
struct AUAEPlayerController_GetPlayerOBInfoListReference_Params
{
	TArray<struct FPlayerOBInfo>                       ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.GetPlayerOBInfoItemNum
struct AUAEPlayerController_GetPlayerOBInfoItemNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetPlayerNetworkPing
struct AUAEPlayerController_GetPlayerNetworkPing_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetPawnFinally
struct AUAEPlayerController_GetPawnFinally_Params
{
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetOBPlayerUIDString
struct AUAEPlayerController_GetOBPlayerUIDString_Params
{
	struct FPlayerOBInfo                               PlayerOBInfo;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetNetRelevancyGroup
struct AUAEPlayerController_GetNetRelevancyGroup_Params
{
	struct FNetRelevancyGroup                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetLastPing
struct AUAEPlayerController_GetLastPing_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetItemsNeedSwitchDS
struct AUAEPlayerController_GetItemsNeedSwitchDS_Params
{
	TArray<class UBattleItemHandleBase*>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetIsForbitPickUpItem
struct AUAEPlayerController_GetIsForbitPickUpItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                expectedPickupCount;                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetInt64UID
struct AUAEPlayerController_GetInt64UID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetInt64PlayerKey
struct AUAEPlayerController_GetInt64PlayerKey_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetInstanceID
struct AUAEPlayerController_GetInstanceID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetIngameUIRoot
struct AUAEPlayerController_GetIngameUIRoot_Params
{
	class UUAEUserWidget*                              ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetIndexInTeam
struct AUAEPlayerController_GetIndexInTeam_Params
{
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetCurrentOBPlayerKey
struct AUAEPlayerController_GetCurrentOBPlayerKey_Params
{
	uint32_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetCurrentOBPlayerInfoIndex
struct AUAEPlayerController_GetCurrentOBPlayerInfoIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.GetAllVehicleAvatarSkinListByType
struct AUAEPlayerController_GetAllVehicleAvatarSkinListByType_Params
{
	TArray<int>                                        AllVehicleTypeList;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetAllVehicleAvatarSkinList
struct AUAEPlayerController_GetAllVehicleAvatarSkinList_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.GetAllVehicleAvatarKey
struct AUAEPlayerController_GetAllVehicleAvatarKey_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerController.ForceNetReady
struct AUAEPlayerController_ForceNetReady_Params
{
};

// Function Gameplay.UAEPlayerController.ForBidUseItemByPlayerController
struct AUAEPlayerController_ForBidUseItemByPlayerController_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ForBidDropItemByPlayerController
struct AUAEPlayerController_ForBidDropItemByPlayerController_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ForBidDisUseItemByPlayerController
struct AUAEPlayerController_ForBidDisUseItemByPlayerController_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ExitGame
struct AUAEPlayerController_ExitGame_Params
{
};

// Function Gameplay.UAEPlayerController.ExhaustCPU
struct AUAEPlayerController_ExhaustCPU_Params
{
};

// Function Gameplay.UAEPlayerController.ExecDSCommand
struct AUAEPlayerController_ExecDSCommand_Params
{
	struct FString                                     DSCommand;                                                // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ExcuteIntRecord
struct AUAEPlayerController_ExcuteIntRecord_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ExcuteIntCounterRecord
struct AUAEPlayerController_ExcuteIntCounterRecord_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.EnableLimitCheck
struct AUAEPlayerController_EnableLimitCheck_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.EnableInGameUI
struct AUAEPlayerController_EnableInGameUI_Params
{
};

// Function Gameplay.UAEPlayerController.DumpViewTargetCriticalLevels
struct AUAEPlayerController_DumpViewTargetCriticalLevels_Params
{
};

// Function Gameplay.UAEPlayerController.DumpUAENetActors
struct AUAEPlayerController_DumpUAENetActors_Params
{
};

// Function Gameplay.UAEPlayerController.DumpRegions
struct AUAEPlayerController_DumpRegions_Params
{
};

// Function Gameplay.UAEPlayerController.DumpPlayerReplicationDetails
struct AUAEPlayerController_DumpPlayerReplicationDetails_Params
{
};

// Function Gameplay.UAEPlayerController.DumpPlayerLiteStatsEvent
struct AUAEPlayerController_DumpPlayerLiteStatsEvent_Params
{
	struct FString                                     Content;                                                  // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.DumpObjectRelations
struct AUAEPlayerController_DumpObjectRelations_Params
{
};

// Function Gameplay.UAEPlayerController.DumpNetActors
struct AUAEPlayerController_DumpNetActors_Params
{
};

// Function Gameplay.UAEPlayerController.DumpDemoNetActors
struct AUAEPlayerController_DumpDemoNetActors_Params
{
};

// Function Gameplay.UAEPlayerController.DumpCharacters
struct AUAEPlayerController_DumpCharacters_Params
{
};

// Function Gameplay.UAEPlayerController.DumpAllUI
struct AUAEPlayerController_DumpAllUI_Params
{
};

// Function Gameplay.UAEPlayerController.DumpAllObjects
struct AUAEPlayerController_DumpAllObjects_Params
{
	bool                                               bStepDump;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DumpStep;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.DumpAllGCObjects
struct AUAEPlayerController_DumpAllGCObjects_Params
{
};

// Function Gameplay.UAEPlayerController.DumpAllActors
struct AUAEPlayerController_DumpAllActors_Params
{
};

// Function Gameplay.UAEPlayerController.DoReponceVehicleAvatarItemList
struct AUAEPlayerController_DoReponceVehicleAvatarItemList_Params
{
};

// Function Gameplay.UAEPlayerController.DoCrash
struct AUAEPlayerController_DoCrash_Params
{
};

// Function Gameplay.UAEPlayerController.DisableInGameUI
struct AUAEPlayerController_DisableInGameUI_Params
{
};

// Function Gameplay.UAEPlayerController.DelayedNotifyBattleBeginPlay
struct AUAEPlayerController_DelayedNotifyBattleBeginPlay_Params
{
};

// Function Gameplay.UAEPlayerController.DebugCollectedEvent
struct AUAEPlayerController_DebugCollectedEvent_Params
{
	bool                                               bCollectedEventDataReportingEnabled;                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CollectedEventType;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CustomCanPickUpItem
struct AUAEPlayerController_CustomCanPickUpItem_Params
{
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdditionalParam;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                pickCount;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// DelegateFunction Gameplay.UAEPlayerController.CollectReportedEventDataCallback__DelegateSignature
struct AUAEPlayerController_CollectReportedEventDataCallback__DelegateSignature_Params
{
	class AUAEGameState*                               UAEGameState;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAEPlayerController*                        UAEPlayerController;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventData                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerController.ClientShowTeammateEscapeNotice
struct AUAEPlayerController_ClientShowTeammateEscapeNotice_Params
{
};

// Function Gameplay.UAEPlayerController.ClientSendFastRepRemoteContent
struct AUAEPlayerController_ClientSendFastRepRemoteContent_Params
{
	struct FFastRepRemoteContent                       Content;                                                  // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ClientSendFastRemoteReplication
struct AUAEPlayerController_ClientSendFastRemoteReplication_Params
{
	TArray<struct FFastRemoteReplicationBridge>        BridgeList_Changed;                                       // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ClientSendDSPrintLog
struct AUAEPlayerController_ClientSendDSPrintLog_Params
{
	int                                                InLogTypeID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InVector;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InVector2;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                inInt;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InExtendStr;                                              // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClientRPC_NetAddr
struct AUAEPlayerController_ClientRPC_NetAddr_Params
{
	struct FString                                     RemoteIP;                                                 // (Parm, ZeroConstructor)
	int                                                RemotePort;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientRPC_CastUIMsgTwoParams
struct AUAEPlayerController_ClientRPC_CastUIMsgTwoParams_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
	struct FString                                     param1;                                                   // (Parm, ZeroConstructor)
	struct FString                                     param2;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClientRPC_CastUIMsgParams
struct AUAEPlayerController_ClientRPC_CastUIMsgParams_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
	int                                                Type;                                                     // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientRPC_CastUIMsg
struct AUAEPlayerController_ClientRPC_CastUIMsg_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClientRPC_BroadcastRespawnComplete
struct AUAEPlayerController_ClientRPC_BroadcastRespawnComplete_Params
{
};

// Function Gameplay.UAEPlayerController.ClientReportMsg
struct AUAEPlayerController_ClientReportMsg_Params
{
	struct FString                                     ControlMsg;                                               // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClientReconnectingInPaused
struct AUAEPlayerController_ClientReconnectingInPaused_Params
{
};

// Function Gameplay.UAEPlayerController.ClientReceiveBanSucceed
struct AUAEPlayerController_ClientReceiveBanSucceed_Params
{
	uint32_t                                           BadPlayerKey;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           BanPlayerUID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      SecMarkType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReportedByMe;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            TimeStamp;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientPushOneOBInfo
struct AUAEPlayerController_ClientPushOneOBInfo_Params
{
	struct FPlayerOBInfo                               Info;                                                     // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ClientInitPlayerOBInfoButton
struct AUAEPlayerController_ClientInitPlayerOBInfoButton_Params
{
};

// Function Gameplay.UAEPlayerController.ClientHandleClassFieldAccessDenied
struct AUAEPlayerController_ClientHandleClassFieldAccessDenied_Params
{
	struct FName                                       InClassName;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       InFieldName;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientGetDSLog
struct AUAEPlayerController_ClientGetDSLog_Params
{
	struct FString                                     InDSLog;                                                  // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClientEnterSpectatorFreeView
struct AUAEPlayerController_ClientEnterSpectatorFreeView_Params
{
	struct FVector                                     InPos;                                                    // (ConstParm, Parm, ReferenceParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientDumpDeathPlayBack
struct AUAEPlayerController_ClientDumpDeathPlayBack_Params
{
};

// Function Gameplay.UAEPlayerController.ClientBroadcastReconnectionSuccessful
struct AUAEPlayerController_ClientBroadcastReconnectionSuccessful_Params
{
};

// Function Gameplay.UAEPlayerController.ClientAcknowledgeReconnection_4
struct AUAEPlayerController_ClientAcknowledgeReconnection_4_Params
{
	uint32_t                                           Token;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClientAckGoodMoveCompressed
struct AUAEPlayerController_ClientAckGoodMoveCompressed_Params
{
};

// Function Gameplay.UAEPlayerController.ClientAckGoodMove
struct AUAEPlayerController_ClientAckGoodMove_Params
{
	float                                              TimeStamp;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.Client_GetPawnReplicatedComponentsNumber
struct AUAEPlayerController_Client_GetPawnReplicatedComponentsNumber_Params
{
};

// Function Gameplay.UAEPlayerController.Client_DumpActorParams
struct AUAEPlayerController_Client_DumpActorParams_Params
{
};

// Function Gameplay.UAEPlayerController.Client_DelFriendObservers
struct AUAEPlayerController_Client_DelFriendObservers_Params
{
	struct FString                                     InPlayerName;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.Client_AddFriendObservers
struct AUAEPlayerController_Client_AddFriendObservers_Params
{
	struct FString                                     InPlayerName;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.Client_AddCampFriendObserverList
struct AUAEPlayerController_Client_AddCampFriendObserverList_Params
{
	TArray<uint64_t>                                   NewCampFriendObserverList;                                // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEPlayerController.ClearWatchPlayerKey
struct AUAEPlayerController_ClearWatchPlayerKey_Params
{
};

// Function Gameplay.UAEPlayerController.ClearUIFunctionCacheByUIMsg
struct AUAEPlayerController_ClearUIFunctionCacheByUIMsg_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.ClearRecordControlPawn
struct AUAEPlayerController_ClearRecordControlPawn_Params
{
};

// Function Gameplay.UAEPlayerController.ClearFRRUserData
struct AUAEPlayerController_ClearFRRUserData_Params
{
	int                                                BridgeIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.ClearAllFRRUserData
struct AUAEPlayerController_ClearAllFRRUserData_Params
{
};

// Function Gameplay.UAEPlayerController.CheckPlayerOBInfoButtonInit
struct AUAEPlayerController_CheckPlayerOBInfoButtonInit_Params
{
};

// Function Gameplay.UAEPlayerController.CheckCanSafeQuit
struct AUAEPlayerController_CheckCanSafeQuit_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CheckAcknowledgedPawn
struct AUAEPlayerController_CheckAcknowledgedPawn_Params
{
	class APawn*                                       InPawn;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CastUIMsgWithTarget
struct AUAEPlayerController_CastUIMsgWithTarget_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
	struct FName                                       TargetName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CastUIMsgWithActorParam
struct AUAEPlayerController_CastUIMsgWithActorParam_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.CastUIMsg
struct AUAEPlayerController_CastUIMsg_Params
{
	struct FString                                     strMsg;                                                   // (Parm, ZeroConstructor)
	struct FString                                     module;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.CanPickupItemInDeath
struct AUAEPlayerController_CanPickupItemInDeath_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CanPickupItemByAntiCheat
struct AUAEPlayerController_CanPickupItemByAntiCheat_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CanPause
struct AUAEPlayerController_CanPause_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CanObserveOtherPlayer
struct AUAEPlayerController_CanObserveOtherPlayer_Params
{
	TScriptInterface<class UUAEOBHelperInterface>      InOther;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CanDropItemInDeath
struct AUAEPlayerController_CanDropItemInDeath_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CanConsumeItem
struct AUAEPlayerController_CanConsumeItem_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerController.CallLuaTableFunction
struct AUAEPlayerController_CallLuaTableFunction_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
	struct FString                                     FunctionName;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.CallLuaGlobalFunction
struct AUAEPlayerController_CallLuaGlobalFunction_Params
{
	struct FString                                     FunctionName;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerController.BroadcastRespawnComplete
struct AUAEPlayerController_BroadcastRespawnComplete_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnTryingSwitchOutDS
struct AUAEPlayerController_BPOnTryingSwitchOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchingOutDS
struct AUAEPlayerController_BPOnSwitchingOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchingInDS
struct AUAEPlayerController_BPOnSwitchingInDS_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchedOutDS
struct AUAEPlayerController_BPOnSwitchedOutDS_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchedInDS
struct AUAEPlayerController_BPOnSwitchedInDS_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchDSLogin
struct AUAEPlayerController_BPOnSwitchDSLogin_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchDSFailed
struct AUAEPlayerController_BPOnSwitchDSFailed_Params
{
};

// Function Gameplay.UAEPlayerController.BPOnSwitchDSExit
struct AUAEPlayerController_BPOnSwitchDSExit_Params
{
};

// Function Gameplay.UAEPlayerController.AutoSelectObservedTargetByServer
struct AUAEPlayerController_AutoSelectObservedTargetByServer_Params
{
};

// Function Gameplay.UAEGameMode.TestPlaneBannerInEditor
struct AUAEGameMode_TestPlaneBannerInEditor_Params
{
};

// Function Gameplay.UAEGameMode.SyncPlayerStaticInfo
struct AUAEGameMode_SyncPlayerStaticInfo_Params
{
};

// Function Gameplay.UAEGameMode.SyncNewCorpsData
struct AUAEGameMode_SyncNewCorpsData_Params
{
	TArray<struct FDSCorpsInfo>                        OutCorpsData;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEGameMode.SyncLiveInfo
struct AUAEGameMode_SyncLiveInfo_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     LiveID;                                                   // (Parm, ZeroConstructor)
	int                                                LiveType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SyncInBattleVariationAI
struct AUAEGameMode_SyncInBattleVariationAI_Params
{
	uint64_t                                           InVariationFromAIUID;                                     // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           InVariationFromAIPlayerKey;                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InVariationToAIUID;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           InVariationToAIPlayerKey;                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SyncBanLogin
struct AUAEGameMode_SyncBanLogin_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EndTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
	bool                                               watcherOpen;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               allOpen;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SyncBanInfo
struct AUAEGameMode_SyncBanInfo_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BanType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                EndTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BanReason;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SpawnUAEPawnFor
struct AUAEGameMode_SpawnUAEPawnFor_Params
{
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  Trans;                                                    // (Parm, IsPlainOldData)
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SpawnIDIPHandlesByInfo
struct AUAEGameMode_SpawnIDIPHandlesByInfo_Params
{
	TMap<struct FString, struct FString>               IDIPHandlesPathAndParams;                                 // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SpawnDefaultPawnAtTransformInBigWorld
struct AUAEGameMode_SpawnDefaultPawnAtTransformInBigWorld_Params
{
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  Trans;                                                    // (Parm, IsPlainOldData)
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SoftKickPlayer
struct AUAEGameMode_SoftKickPlayer_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSendFailure;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FailureMessage;                                           // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SoftCloseConnection
struct AUAEGameMode_SoftCloseConnection_Params
{
	class UNetConnection*                              Connection;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSendFailure;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FailureMessage;                                           // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SimulateDSGameInfos
struct AUAEGameMode_SimulateDSGameInfos_Params
{
};

// Function Gameplay.UAEGameMode.SetTrainingStatisticsData
struct AUAEGameMode_SetTrainingStatisticsData_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTrainingStatisticsData                     TrainingStatisticsData;                                   // (Parm)
};

// Function Gameplay.UAEGameMode.SetPlayerOpenId
struct AUAEGameMode_SetPlayerOpenId_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InPlayerOpenID;                                           // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SetPlayerAllowWatch
struct AUAEGameMode_SetPlayerAllowWatch_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               allowWatch;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.SetMLAIEpisodeID
struct AUAEGameMode_SetMLAIEpisodeID_Params
{
	struct FString                                     InMLAIEpisodeID;                                          // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.SetConsoleVariableForGameMode
struct AUAEGameMode_SetConsoleVariableForGameMode_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RetrieveTeamBattleResultData
struct AUAEGameMode_RetrieveTeamBattleResultData_Params
{
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameModeTeamBattleResultData               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameMode.RetrieveRemainingTeams
struct AUAEGameMode_RetrieveRemainingTeams_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.RetrieveGameModeMatchGoalAchievedData
struct AUAEGameMode_RetrieveGameModeMatchGoalAchievedData_Params
{
	struct FGameModeMatchGoalAchievedData              ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameMode.RestartPlayerAtPlayerStartWithClass
struct AUAEGameMode_RestartPlayerAtPlayerStartWithClass_Params
{
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      StartSpot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      PawnClass;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RestartPlayerAtPlayerStart
struct AUAEGameMode_RestartPlayerAtPlayerStart_Params
{
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      StartSpot;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.Rescue
struct AUAEGameMode_Rescue_Params
{
	int                                                RescuerKey;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           SavorKey;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ReportCollectedEventDataWithPlayerValidation
struct AUAEGameMode_ReportCollectedEventDataWithPlayerValidation_Params
{
	class AUAEPlayerController*                        UAEPlayerController;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             CollectReportedEventDataCallback;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ReportCollectedEventDataWithPlayersValidation
struct AUAEGameMode_ReportCollectedEventDataWithPlayersValidation_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             CollectReportedEventDataCallback;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ReportCollectedEventDataGlobal
struct AUAEGameMode_ReportCollectedEventDataGlobal_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FScriptDelegate                             CollectReportedEventDataCallback;                         // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ReportCollectedEventData
struct AUAEGameMode_ReportCollectedEventData_Params
{
	struct FString                                     UID;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventData                         Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RemoveUnuseComponentInternal
struct AUAEGameMode_RemoveUnuseComponentInternal_Params
{
	class UActorComponent*                             CompToRemove;                                             // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RemoveLocationFromExcludeSpot
struct AUAEGameMode_RemoveLocationFromExcludeSpot_Params
{
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RegisterItemGroupSpotsByTag
struct AUAEGameMode_RegisterItemGroupSpotsByTag_Params
{
	struct FName                                       Tag;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UGroupSpotSceneComponent*                    GroupSpotComponent;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RegisterItemGroupSpots
struct AUAEGameMode_RegisterItemGroupSpots_Params
{
	class UGroupSpotSceneComponent*                    GroupSpotComponent;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RefreshWatchTeammates
struct AUAEGameMode_RefreshWatchTeammates_Params
{
	class AUAEPlayerController*                        InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InTeamID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsAITeam;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RefreshPlayerStaticInfo
struct AUAEGameMode_RefreshPlayerStaticInfo_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InPlayerName;                                             // (Parm, ZeroConstructor)
	struct FString                                     PlayerUID;                                                // (Parm, ZeroConstructor)
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      IdxInTeam;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                JumpSegmentID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsLogin;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.RecoardAlivePlayerNum
struct AUAEGameMode_RecoardAlivePlayerNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ReceivedIDIPStates
struct AUAEGameMode_ReceivedIDIPStates_Params
{
	TMap<int, struct FIDIPStateInfo>                   IDIPStateInfos;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEGameMode.QuitGameIsNotEscape
struct AUAEGameMode_QuitGameIsNotEscape_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.PreRestartPlayer
struct AUAEGameMode_PreRestartPlayer_Params
{
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.PreCreatePlayerPawn
struct AUAEGameMode_PreCreatePlayerPawn_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAECharacter*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.PreCreatePlayerController
struct AUAEGameMode_PreCreatePlayerController_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.PostInitializedByDSUtils
struct AUAEGameMode_PostInitializedByDSUtils_Params
{
};

// Function Gameplay.UAEGameMode.OnPlayerStopFire
struct AUAEGameMode_OnPlayerStopFire_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnPlayerStartFire
struct AUAEGameMode_OnPlayerStartFire_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnPlayerRealExit
struct AUAEGameMode_OnPlayerRealExit_Params
{
	class APlayerController*                           Exiting;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnObserverLogout
struct AUAEGameMode_OnObserverLogout_Params
{
	class AUAEPlayerController*                        InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnObserverLogin
struct AUAEGameMode_OnObserverLogin_Params
{
	class AUAEPlayerController*                        InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnNotifyPlayerExit
struct AUAEGameMode_OnNotifyPlayerExit_Params
{
	class AUAEPlayerController*                        ExitPlayer;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Message;                                                  // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.OnNormalPlayerLogin
struct AUAEGameMode_OnNormalPlayerLogin_Params
{
	class AUAEPlayerController*                        InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.OnMsg
struct AUAEGameMode_OnMsg_Params
{
	struct FString                                     Msg;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.NotifyTeamParamsSynced
struct AUAEGameMode_NotifyTeamParamsSynced_Params
{
	TArray<struct FGameModeCollectedEventTeamParams>   TeamParams;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEGameMode.NotifyPrePlayerExit
struct AUAEGameMode_NotifyPrePlayerExit_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.NotifyPlayerReenter
struct AUAEGameMode_NotifyPlayerReenter_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.NotifyPlayerPrompt
struct AUAEGameMode_NotifyPlayerPrompt_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PromptType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Msg;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.NotifyPlayerExitInstance
struct AUAEGameMode_NotifyPlayerExitInstance_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.NotifyPlayerExit
struct AUAEGameMode_NotifyPlayerExit_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDestroyPlayerController;                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDestroyCharacter;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSendFailure;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     FailureMessage;                                           // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.NotifyPlayerEnterInstance
struct AUAEGameMode_NotifyPlayerEnterInstance_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.NotifyPlayerAbleToExitSafely
struct AUAEGameMode_NotifyPlayerAbleToExitSafely_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.NotifyGameModeInit
struct AUAEGameMode_NotifyGameModeInit_Params
{
};

// Function Gameplay.UAEGameMode.NotifyCollectedEventDatasInfoSynced
struct AUAEGameMode_NotifyCollectedEventDatasInfoSynced_Params
{
	TArray<struct FCollectedEventDataInfo>             InCollectedEventDatasInfo;                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEGameMode.ModifyVehicleDamage
struct AUAEGameMode_ModifyVehicleDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 VictimController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifySpecMotionRestCostCountResponse
struct AUAEGameMode_ModifySpecMotionRestCostCountResponse_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyReductionDamage
struct AUAEGameMode_ModifyReductionDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 VictimController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyGlideCountResponse
struct AUAEGameMode_ModifyGlideCountResponse_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyFinalRecoverHealth
struct AUAEGameMode_ModifyFinalRecoverHealth_Params
{
	float                                              RecoverValue;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 CauserInstigator;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 TargetController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      RecoveryCauser;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      TargetActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameplayTag>                        ExtraRecoverTags;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FExtraDamageCalculationResult               ExtraResult;                                              // (Parm, OutParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyFinalDamage
struct AUAEGameMode_ModifyFinalDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 VictimController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      VictimActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FExtraDamageCalculationResult               ExtraResult;                                              // (Parm, OutParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyDecalDyeCountResponse
struct AUAEGameMode_ModifyDecalDyeCountResponse_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ModifyDamage
struct AUAEGameMode_ModifyDamage_Params
{
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 EventInstigator;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 VictimController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DamageCauser;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.Killed
struct AUAEGameMode_Killed_Params
{
	class AController*                                 Killer;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 VictimPlayer;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class APawn*                                       VictimPawn;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDamageEvent                                DamageEvent;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.UAEGameMode.KillCharacterOnPlayerExit
struct AUAEGameMode_KillCharacterOnPlayerExit_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.IsPlayerCollectedEventDataReportingEnabled
struct AUAEGameMode_IsPlayerCollectedEventDataReportingEnabled_Params
{
	class AUAEPlayerController*                        UAEPlayerController;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.IsPCDS
struct AUAEGameMode_IsPCDS_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.IsFeatureSupported
struct AUAEGameMode_IsFeatureSupported_Params
{
	ESubSystemType                                     SubSystemType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.IsCollectedEventEnabled
struct AUAEGameMode_IsCollectedEventEnabled_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.InitAdvertisement
struct AUAEGameMode_InitAdvertisement_Params
{
};

// Function Gameplay.UAEGameMode.HasMatchGoalAchieved
struct AUAEGameMode_HasMatchGoalAchieved_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.HandlePlayerPaintDecalResponse
struct AUAEGameMode_HandlePlayerPaintDecalResponse_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DecalId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.HandlePlayerGiftItemResponse
struct AUAEGameMode_HandlePlayerGiftItemResponse_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                GiftResID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.HandlePlayerExit
struct AUAEGameMode_HandlePlayerExit_Params
{
	class AUAEPlayerController*                        ExitPC;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GotoNearDeath
struct AUAEGameMode_GotoNearDeath_Params
{
	class AController*                                 DamageInstigator;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class APawn*                                       VictimPawn;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetUniqueLogicID
struct AUAEGameMode_GetUniqueLogicID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetTrainingStatisticsDataByUID
struct AUAEGameMode_GetTrainingStatisticsDataByUID_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTrainingStatisticsData                     ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetSurvivingTeamCount
struct AUAEGameMode_GetSurvivingTeamCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetSurvivingCharacterCount
struct AUAEGameMode_GetSurvivingCharacterCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetSpawnSpot
struct AUAEGameMode_GetSpawnSpot_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     StartLocation;                                            // (Parm, IsPlainOldData)
	struct FRotator                                    StartRotation;                                            // (Parm, IsPlainOldData)
	bool                                               OnlyZ;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              PawnRadius;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              PawnHeight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutSpawnSpot;                                             // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetPlayerStateListWithTeamID
struct AUAEGameMode_GetPlayerStateListWithTeamID_Params
{
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AUAEPlayerState*>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetPlayerStateIncludeAIByUID
struct AUAEGameMode_GetPlayerStateIncludeAIByUID_Params
{
	struct FString                                     UID;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class AUAEPlayerState*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetPlayerStateByUID
struct AUAEGameMode_GetPlayerStateByUID_Params
{
	struct FString                                     UID;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class AUAEPlayerState*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetPlayerControllerListWithTeamID
struct AUAEGameMode_GetPlayerControllerListWithTeamID_Params
{
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AUAEPlayerController*>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetPlayerAndRealAiNum
struct AUAEGameMode_GetPlayerAndRealAiNum_Params
{
	int                                                OutPlayerNum;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutRealAiNum;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetPlayerAddress
struct AUAEGameMode_GetPlayerAddress_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetObserverControllerList
struct AUAEGameMode_GetObserverControllerList_Params
{
	TArray<class AUAEPlayerController*>                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetNewAddPath
struct AUAEGameMode_GetNewAddPath_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     OutPath;                                                  // (Parm, OutParm, ZeroConstructor)
	bool                                               bOutOnlyVisibleToObserver;                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetDynamicBattleRankInfoList
struct AUAEGameMode_GetDynamicBattleRankInfoList_Params
{
	TArray<struct FDynamicBattleRankInfo>              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetDSPlayerList
struct AUAEGameMode_GetDSPlayerList_Params
{
	TArray<struct FGameModePlayerParams>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetDeviceType
struct AUAEGameMode_GetDeviceType_Params
{
	class AUAEPlayerController*                        PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetCurrentLobbyTime
struct AUAEGameMode_GetCurrentLobbyTime_Params
{
	struct FDateTime                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameMode.GetCircleStartTime
struct AUAEGameMode_GetCircleStartTime_Params
{
	int                                                CircleIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetCircleEndTime
struct AUAEGameMode_GetCircleEndTime_Params
{
	int                                                CircleIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.GetCircleConfigNum
struct AUAEGameMode_GetCircleConfigNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.FindPlayerStateWithPlayerKey
struct AUAEGameMode_FindPlayerStateWithPlayerKey_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAEPlayerState*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.FindPlayerControllerWithPlayerKey
struct AUAEGameMode_FindPlayerControllerWithPlayerKey_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAEPlayerController*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.FindPlayerControllerWithInt64PlayerKey
struct AUAEGameMode_FindPlayerControllerWithInt64PlayerKey_Params
{
	int64_t                                            PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAEPlayerController*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.FindIDIPHandleByClass
struct AUAEGameMode_FindIDIPHandleByClass_Params
{
	class UClass*                                      InputClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UIDIPHandle*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.FindAllIDIPHandleByClass
struct AUAEGameMode_FindAllIDIPHandleByClass_Params
{
	class UClass*                                      InputClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UIDIPHandle*>                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameMode.EnsureEscapeReason
struct AUAEGameMode_EnsureEscapeReason_Params
{
	class APlayerController*                           Exiting;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.EnableMilitaryBox
struct AUAEGameMode_EnableMilitaryBox_Params
{
};

// Function Gameplay.UAEGameMode.DSForceEnterFinishState
struct AUAEGameMode_DSForceEnterFinishState_Params
{
};

// Function Gameplay.UAEGameMode.DoSomethingBeforeDrop
struct AUAEGameMode_DoSomethingBeforeDrop_Params
{
	class UBattleItemHandleBase*                       Handle;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.DoSomethingAfterPickup
struct AUAEGameMode_DoSomethingAfterPickup_Params
{
	class UBattleItemHandleBase*                       Handle;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ToBackpack;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.DestroyCharacterForPlayerController
struct AUAEGameMode_DestroyCharacterForPlayerController_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.demo_net_callback
struct AUAEGameMode_demo_net_callback_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Msg;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.DebugEnterFriendObserver
struct AUAEGameMode_DebugEnterFriendObserver_Params
{
	class AUAEPlayerController*                        InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CustomFilterNeedSaveBattleItem
struct AUAEGameMode_CustomFilterNeedSaveBattleItem_Params
{
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CreateDynamicComponentForPlayerController
struct AUAEGameMode_CreateDynamicComponentForPlayerController_Params
{
	class APlayerController*                           NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CreateDynamicComponentForCharacter
struct AUAEGameMode_CreateDynamicComponentForCharacter_Params
{
	class APawn*                                       NewPawn;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CreateCheatCommandComponentForRoom
struct AUAEGameMode_CreateCheatCommandComponentForRoom_Params
{
};

// DelegateFunction Gameplay.UAEGameMode.CollectReportedEventDataCallback__DelegateSignature
struct AUAEGameMode_CollectReportedEventDataCallback__DelegateSignature_Params
{
	class AUAEGameMode*                                UAEGameMode;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AUAEPlayerController*                        UAEPlayerController;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FCollectedEventData                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameMode.CollectAllPlayerMilitarySupPoint
struct AUAEGameMode_CollectAllPlayerMilitarySupPoint_Params
{
};

// Function Gameplay.UAEGameMode.CheckRevivalSaveItemLimit
struct AUAEGameMode_CheckRevivalSaveItemLimit_Params
{
	class UItemHandleBase*                             InTargetItem;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class UBackpackComponent*                          InTargetBackpack;                                         // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OutLimitedItemCount;                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CheckPickupItemLimitedCount
struct AUAEGameMode_CheckPickupItemLimitedCount_Params
{
	struct FItemDefineID                               InTargetItem;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	class UBackpackComponent*                          InTargetBackpack;                                         // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                InTargetPickupCount;                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutLimitedItemCount;                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CheckOverrideRestartPlayer
struct AUAEGameMode_CheckOverrideRestartPlayer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.CheckFeatureSupported
struct AUAEGameMode_CheckFeatureSupported_Params
{
	unsigned char                                      SubSystemId;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ChangeName
struct AUAEGameMode_ChangeName_Params
{
	class AController*                                 Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     NewName;                                                  // (Parm, ZeroConstructor)
	bool                                               bNameChange;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.ChangeAdvertisementURL
struct AUAEGameMode_ChangeAdvertisementURL_Params
{
	int                                                AdvID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     URL;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameMode.BPFindPlayerStateWithPlayerKey
struct AUAEGameMode_BPFindPlayerStateWithPlayerKey_Params
{
	struct FString                                     PlayerKey;                                                // (Parm, ZeroConstructor)
	class AUAEPlayerState*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.BPFindPlayerControllerWithPlayerKey
struct AUAEGameMode_BPFindPlayerControllerWithPlayerKey_Params
{
	struct FString                                     PlayerKey;                                                // (Parm, ZeroConstructor)
	class AUAEPlayerController*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameMode.AllowReconnectionWhenDead
struct AUAEGameMode_AllowReconnectionWhenDead_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.UpdateBornLandVehicles
struct AUAEGameState_UpdateBornLandVehicles_Params
{
};

// Function Gameplay.UAEGameState.ShouldInitPrachuteItem
struct AUAEGameState_ShouldInitPrachuteItem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetVoiceVisualizationFlag
struct AUAEGameState_SetVoiceVisualizationFlag_Params
{
	int                                                InVoiceVisualizationFlag;                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetTeamCanSafeQuit
struct AUAEGameState_SetTeamCanSafeQuit_Params
{
	int                                                TeamID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetReplicateWorldTimeSeconds
struct AUAEGameState_SetReplicateWorldTimeSeconds_Params
{
	float                                              TimeSeconds;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetLobbyTime
struct AUAEGameState_SetLobbyTime_Params
{
	int64_t                                            LobbyTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            DSReceiveTime;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetCheckEscapeType_TNM
struct AUAEGameState_SetCheckEscapeType_TNM_Params
{
	int                                                InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetCheckEscapeType
struct AUAEGameState_SetCheckEscapeType_Params
{
	int                                                InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SetCanSafeQuit
struct AUAEGameState_SetCanSafeQuit_Params
{
	bool                                               bCanQuit;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.SafeQuitedTeamID_BP
struct AUAEGameState_SafeQuitedTeamID_BP_Params
{
	int                                                InTeamID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.OnRep_VoiceVisualizationFlag
struct AUAEGameState_OnRep_VoiceVisualizationFlag_Params
{
};

// Function Gameplay.UAEGameState.OnRep_UseUserDefinedMap
struct AUAEGameState_OnRep_UseUserDefinedMap_Params
{
};

// Function Gameplay.UAEGameState.OnRep_UseMoveInputStateUseSixteenDir
struct AUAEGameState_OnRep_UseMoveInputStateUseSixteenDir_Params
{
};

// Function Gameplay.UAEGameState.OnRep_ShowVoiceInMinimap
struct AUAEGameState_OnRep_ShowVoiceInMinimap_Params
{
};

// Function Gameplay.UAEGameState.OnRep_ReplicatedWorldTimeSeconds
struct AUAEGameState_OnRep_ReplicatedWorldTimeSeconds_Params
{
	float                                              OldValue;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.OnRep_PeakCompetitionMatchType
struct AUAEGameState_OnRep_PeakCompetitionMatchType_Params
{
};

// Function Gameplay.UAEGameState.OnRep_ModeUIManagerArray
struct AUAEGameState_OnRep_ModeUIManagerArray_Params
{
};

// Function Gameplay.UAEGameState.OnRep_IsUGCGameMode
struct AUAEGameState_OnRep_IsUGCGameMode_Params
{
};

// Function Gameplay.UAEGameState.OnRep_IsMatchRoom
struct AUAEGameState_OnRep_IsMatchRoom_Params
{
};

// Function Gameplay.UAEGameState.OnRep_GameID
struct AUAEGameState_OnRep_GameID_Params
{
};

// Function Gameplay.UAEGameState.OnRep_DynaConfigRepData
struct AUAEGameState_OnRep_DynaConfigRepData_Params
{
};

// Function Gameplay.UAEGameState.OnRep_bEnableSoundSpatialization
struct AUAEGameState_OnRep_bEnableSoundSpatialization_Params
{
};

// Function Gameplay.UAEGameState.OnRep_bDSLowFrame
struct AUAEGameState_OnRep_bDSLowFrame_Params
{
};

// Function Gameplay.UAEGameState.OnRep_AllPlayerFixInfo
struct AUAEGameState_OnRep_AllPlayerFixInfo_Params
{
	struct FAllPlayerFixInfo                           OldInfo;                                                  // (Parm, OutParm)
};

// Function Gameplay.UAEGameState.OnDSLowFrame
struct AUAEGameState_OnDSLowFrame_Params
{
	bool                                               bLowFrame;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.IsCollectedEventEnabled
struct AUAEGameState_IsCollectedEventEnabled_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.IsBigWorld
struct AUAEGameState_IsBigWorld_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.InitGameStateParams
struct AUAEGameState_InitGameStateParams_Params
{
	TMap<struct FString, struct FString>               GameStateParams;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.UAEGameState.InitGameModeGeneralConfig
struct AUAEGameState_InitGameModeGeneralConfig_Params
{
};

// Function Gameplay.UAEGameState.GetWidgetToTextureRenderTarget2DManager
struct AUAEGameState_GetWidgetToTextureRenderTarget2DManager_Params
{
	class UWidgetToTextureRenderTarget2DManager*       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.GetVoiceVisualizationFlag
struct AUAEGameState_GetVoiceVisualizationFlag_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.GetResumePlayerNum
struct AUAEGameState_GetResumePlayerNum_Params
{
	class AUAEPlayerState*                             InPlayerState;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecialNum;                                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.GetGeneralCampRelation
struct AUAEGameState_GetGeneralCampRelation_Params
{
	int                                                CampA_ID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CampB_ID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	ECampRelation                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.GetGeneralCampNameByCampID
struct AUAEGameState_GetGeneralCampNameByCampID_Params
{
	int                                                CampID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEGameState.GetDeathMatchPlayerEscapeBattleResultData
struct AUAEGameState_GetDeathMatchPlayerEscapeBattleResultData_Params
{
	int64_t                                            PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FDeathMatchBattleResultData                 BattleResultData;                                         // (Parm, OutParm)
};

// Function Gameplay.UAEGameState.GetDeathMatchBattleResultData
struct AUAEGameState_GetDeathMatchBattleResultData_Params
{
	struct FDeathMatchBattleResultData                 DeathMatchBattleResultData;                               // (Parm, OutParm)
};

// Function Gameplay.UAEGameState.GetCurrentLobbyTime
struct AUAEGameState_GetCurrentLobbyTime_Params
{
	struct FDateTime                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEGameState.GetCurAlivePlayerNum
struct AUAEGameState_GetCurAlivePlayerNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEGameState.CheckMaxRealHuamNum
struct AUAEGameState_CheckMaxRealHuamNum_Params
{
};

// Function Gameplay.UAEGameState.ChangeGameStateParams
struct AUAEGameState_ChangeGameStateParams_Params
{
	TMap<struct FString, struct FString>               GameStateParams;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     Specifier;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEGameState.BigWorldSubWorldChange
struct AUAEGameState_BigWorldSubWorldChange_Params
{
};

// Function Gameplay.UAEGameState.AddSafeQuitedPlayerKey
struct AUAEGameState_AddSafeQuitedPlayerKey_Params
{
	uint32_t                                           InPlayerKey;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEGameState.AddReplicatedDynaConfig
struct AUAEGameState_AddReplicatedDynaConfig_Params
{
	struct FDynaConfigInfo                             Info;                                                     // (Parm)
};

// Function Gameplay.UAEOBState.IsPureSpectator
struct AUAEOBState_IsPureSpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.SetRealTimeOrder
struct AUAEPlayerState_SetRealTimeOrder_Params
{
	int                                                InOrder;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.SetLogOutStamp
struct AUAEPlayerState_SetLogOutStamp_Params
{
	struct FString                                     Stamp;                                                    // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerState.SetGVMemberIDServerCall
struct AUAEPlayerState_SetGVMemberIDServerCall_Params
{
	int                                                memberID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.SetGVMemberID
struct AUAEPlayerState_SetGVMemberID_Params
{
	int                                                memberID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ServerSetShowNicknameValue
struct AUAEPlayerState_ServerSetShowNicknameValue_Params
{
	bool                                               flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ServerSetCampToolNumValue
struct AUAEPlayerState_ServerSetCampToolNumValue_Params
{
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.Server_RequestCanShowKillThanksUI
struct AUAEPlayerState_Server_RequestCanShowKillThanksUI_Params
{
	struct FRequestResponseCanShowKillThanksUIContext  Context;                                                  // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerState.Server_KillThanksTo
struct AUAEPlayerState_Server_KillThanksTo_Params
{
	struct FRequestResponseKillThanksContext           Context;                                                  // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerState.ReportTriggerAreaData
struct AUAEPlayerState_ReportTriggerAreaData_Params
{
	unsigned char                                      TriggerAreaType;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TriggerAreaID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportTaskExtInfo
struct AUAEPlayerState_ReportTaskExtInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ExtInfo;                                                  // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerState.ReportTaskData
struct AUAEPlayerState_ReportTaskData_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                process;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsCumulative;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportSpecialCollection
struct AUAEPlayerState_ReportSpecialCollection_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportSecretAreaID
struct AUAEPlayerState_ReportSecretAreaID_Params
{
	int                                                SecretAreaID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportLandLocType
struct AUAEPlayerState_ReportLandLocType_Params
{
	int                                                TouchDownLocType;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     TouchDownLocName;                                         // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerState.ReportLandArea
struct AUAEPlayerState_ReportLandArea_Params
{
	int                                                TouchDownArea;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportClientNetStateInfo
struct AUAEPlayerState_ReportClientNetStateInfo_Params
{
	float                                              FPS;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReportActivityEventDataExt
struct AUAEPlayerState_ReportActivityEventDataExt_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExtraParam;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Loc;                                                      // (Parm, IsPlainOldData)
	struct FString                                     Str;                                                      // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEPlayerState.ReportActivityEventData
struct AUAEPlayerState_ReportActivityEventData_Params
{
	struct FTLog_ActivityEventType                     InEventType;                                              // (Parm)
	int                                                InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.RefreshWeaponDamageRecordList
struct AUAEPlayerState_RefreshWeaponDamageRecordList_Params
{
};

// Function Gameplay.UAEPlayerState.RecordUseHelicoper
struct AUAEPlayerState_RecordUseHelicoper_Params
{
	uint32_t                                           UseHelicoperId;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.RecordUseDragonBoat
struct AUAEPlayerState_RecordUseDragonBoat_Params
{
	uint32_t                                           UseDragonBoatId;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.RecordCharmRankInfo
struct AUAEPlayerState_RecordCharmRankInfo_Params
{
	unsigned char                                      RankIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ReceiveInitWithParams
struct AUAEPlayerState_ReceiveInitWithParams_Params
{
	struct FGameModePlayerParams                       Params;                                                   // (Parm)
};

// Function Gameplay.UAEPlayerState.ReceiveInitWithExtraParams
struct AUAEPlayerState_ReceiveInitWithExtraParams_Params
{
	struct FGameModePlayerExtraParams                  Params;                                                   // (Parm)
};

// Function Gameplay.UAEPlayerState.ParseKillFlowIntoArray
struct AUAEPlayerState_ParseKillFlowIntoArray_Params
{
	int                                                RecorIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.OnShieldTakeDamage
struct AUAEPlayerState_OnShieldTakeDamage_Params
{
	class AActor*                                      Shield;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Damage;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.OnReportTaskData
struct AUAEPlayerState_OnReportTaskData_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.OnReportSpecificBulletUsed
struct AUAEPlayerState_OnReportSpecificBulletUsed_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.OnRep_WolfKillNumChange
struct AUAEPlayerState_OnRep_WolfKillNumChange_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_WeaponSkinHistoryKillCounter
struct AUAEPlayerState_OnRep_WeaponSkinHistoryKillCounter_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_UseVoiceChange
struct AUAEPlayerState_OnRep_UseVoiceChange_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_UID
struct AUAEPlayerState_OnRep_UID_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_UGCPlayerInfo
struct AUAEPlayerState_OnRep_UGCPlayerInfo_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_UDPSenderAddress
struct AUAEPlayerState_OnRep_UDPSenderAddress_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_TopSegmentTimes
struct AUAEPlayerState_OnRep_TopSegmentTimes_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_TeamID
struct AUAEPlayerState_OnRep_TeamID_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_ShowNicknameChange
struct AUAEPlayerState_OnRep_ShowNicknameChange_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_RobotVoiceMemberId
struct AUAEPlayerState_OnRep_RobotVoiceMemberId_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_RemarkName
struct AUAEPlayerState_OnRep_RemarkName_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_RealTimeOrder
struct AUAEPlayerState_OnRep_RealTimeOrder_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_PrivacyDetail
struct AUAEPlayerState_OnRep_PrivacyDetail_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_PlayerKillsChange
struct AUAEPlayerState_OnRep_PlayerKillsChange_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_PlayerCurWeaponRecord
struct AUAEPlayerState_OnRep_PlayerCurWeaponRecord_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_Owner
struct AUAEPlayerState_OnRep_Owner_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_OpenID
struct AUAEPlayerState_OnRep_OpenID_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_MemberIdInVoiceRoom
struct AUAEPlayerState_OnRep_MemberIdInVoiceRoom_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_MatchLabel
struct AUAEPlayerState_OnRep_MatchLabel_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_LiveStatus
struct AUAEPlayerState_OnRep_LiveStatus_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_LeaveScenePos
struct AUAEPlayerState_OnRep_LeaveScenePos_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_IsBanPublicMic
struct AUAEPlayerState_OnRep_IsBanPublicMic_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_imprint_info
struct AUAEPlayerState_OnRep_imprint_info_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_HasSendTeamBattleResult
struct AUAEPlayerState_OnRep_HasSendTeamBattleResult_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_EnableNewFPPMode
struct AUAEPlayerState_OnRep_EnableNewFPPMode_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_CollectItemRecord
struct AUAEPlayerState_OnRep_CollectItemRecord_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_ChangedNameByDS
struct AUAEPlayerState_OnRep_ChangedNameByDS_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_CanBeWatchedByOB
struct AUAEPlayerState_OnRep_CanBeWatchedByOB_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_Assists
struct AUAEPlayerState_OnRep_Assists_Params
{
};

// Function Gameplay.UAEPlayerState.OnRep_AreaID
struct AUAEPlayerState_OnRep_AreaID_Params
{
};

// Function Gameplay.UAEPlayerState.OnPostGetPlayerBattleResultData
struct AUAEPlayerState_OnPostGetPlayerBattleResultData_Params
{
	struct FGameModePlayerBattleResultData             Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.UAEPlayerState.OnPlayerControllerReady
struct AUAEPlayerState_OnPlayerControllerReady_Params
{
	class AUAEPlayerController*                        InPC;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ModifyMapMarkParticleActor
struct AUAEPlayerState_ModifyMapMarkParticleActor_Params
{
};

// Function Gameplay.UAEPlayerState.IsTeammate
struct AUAEPlayerState_IsTeammate_Params
{
	class AUAEPlayerState*                             PlayerState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsSpecialPickItemCollectionCompleted
struct AUAEPlayerState_IsSpecialPickItemCollectionCompleted_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsSpecialPickItem
struct AUAEPlayerState_IsSpecialPickItem_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsRobotMember
struct AUAEPlayerState_IsRobotMember_Params
{
	int                                                memberID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsPureSpectator
struct AUAEPlayerState_IsPureSpectator_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsPlayerReconnected
struct AUAEPlayerState_IsPlayerReconnected_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsPlayerLostConnection
struct AUAEPlayerState_IsPlayerLostConnection_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsEscapeReasonable
struct AUAEPlayerState_IsEscapeReasonable_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsCollectedEventMatchingType
struct AUAEPlayerState_IsCollectedEventMatchingType_Params
{
	unsigned char                                      EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.IsAlive
struct AUAEPlayerState_IsAlive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetUserIDByMemberID
struct AUAEPlayerState_GetUserIDByMemberID_Params
{
	int                                                memberID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetTypeChatCount
struct AUAEPlayerState_GetTypeChatCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetTriggerTimesByAreaType
struct AUAEPlayerState_GetTriggerTimesByAreaType_Params
{
	int                                                AreaType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetTriggerTimesByAreaID
struct AUAEPlayerState_GetTriggerTimesByAreaID_Params
{
	int                                                AreaID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetTrainingStatisticsData
struct AUAEPlayerState_GetTrainingStatisticsData_Params
{
	struct FTrainingStatisticsData                     ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetTeammateBattleResultData_Hero
struct AUAEPlayerState_GetTeammateBattleResultData_Hero_Params
{
	struct FTeammateHeroData                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetTeammateBattleResultData
struct AUAEPlayerState_GetTeammateBattleResultData_Params
{
	struct FGameModeTeammateBattleResultData           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetTeamBattleResultGenItems
struct AUAEPlayerState_GetTeamBattleResultGenItems_Params
{
	struct FBattleResultGenItemData                    ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetTeamBattleResultGenItemCount
struct AUAEPlayerState_GetTeamBattleResultGenItemCount_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetTaskExtInfo
struct AUAEPlayerState_GetTaskExtInfo_Params
{
	int                                                TaskID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerLocation
struct AUAEPlayerState_GetPlayerLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetPlayerKey
struct AUAEPlayerState_GetPlayerKey_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerFlowResultData
struct AUAEPlayerState_GetPlayerFlowResultData_Params
{
	struct FGameModePlayerFlowResultData               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultWeaponKillsData
struct AUAEPlayerState_GetPlayerBattleResultWeaponKillsData_Params
{
	TMap<int, struct FWeaponSkinKillDetail>            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultGenItems
struct AUAEPlayerState_GetPlayerBattleResultGenItems_Params
{
	TMap<int, struct FBackpackLobbyItem>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultGenItemCount
struct AUAEPlayerState_GetPlayerBattleResultGenItemCount_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultData_SuperCold
struct AUAEPlayerState_GetPlayerBattleResultData_SuperCold_Params
{
	struct FGameModePlayerBattleResultData_SuperCold   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultData_Hero
struct AUAEPlayerState_GetPlayerBattleResultData_Hero_Params
{
	struct FGameModePlayerBattleResultData_Hero        ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultData_GunMaster
struct AUAEPlayerState_GetPlayerBattleResultData_GunMaster_Params
{
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
	struct FGameModePlayerBattleResultData_GunMaster   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultData_BountyHunter
struct AUAEPlayerState_GetPlayerBattleResultData_BountyHunter_Params
{
	struct FGameModePlayerBattleResultData_BountyHunter ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlayerBattleResultData
struct AUAEPlayerState_GetPlayerBattleResultData_Params
{
	struct FGameModePlayerBattleResultData             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetPlatID
struct AUAEPlayerState_GetPlatID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetInValidCircleFixedRevivalLoc
struct AUAEPlayerState_GetInValidCircleFixedRevivalLoc_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetInt64UID
struct AUAEPlayerState_GetInt64UID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetInt64PlayerKey
struct AUAEPlayerState_GetInt64PlayerKey_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetHunterRevivalDataFlow
struct AUAEPlayerState_GetHunterRevivalDataFlow_Params
{
	struct FHunterRevivalDataFlow                      ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetCharmRankIndex
struct AUAEPlayerState_GetCharmRankIndex_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetBackpackLobbyItem
struct AUAEPlayerState_GetBackpackLobbyItem_Params
{
	TMap<int, struct FBackpackLobbyItem>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetAreaID
struct AUAEPlayerState_GetAreaID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.GetAliveTeammates
struct AUAEPlayerState_GetAliveTeammates_Params
{
	TArray<class AUAEPlayerState*>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEPlayerState.GetActivityEventTimes
struct AUAEPlayerState_GetActivityEventTimes_Params
{
	int                                                EventId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.DeleteTeamBattleResultGenItem
struct AUAEPlayerState_DeleteTeamBattleResultGenItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.DeletePlayerBattleResultGenItem
struct AUAEPlayerState_DeletePlayerBattleResultGenItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.CollectTrainingStatisticsData
struct AUAEPlayerState_CollectTrainingStatisticsData_Params
{
};

// Function Gameplay.UAEPlayerState.ClientSetShowNicknameValue
struct AUAEPlayerState_ClientSetShowNicknameValue_Params
{
	bool                                               flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ClientSetCampToolNumValue
struct AUAEPlayerState_ClientSetCampToolNumValue_Params
{
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ClientRPC_ClientRespawnCompleteForReplay
struct AUAEPlayerState_ClientRPC_ClientRespawnCompleteForReplay_Params
{
};

// Function Gameplay.UAEPlayerState.Client_ResponseKillThanks
struct AUAEPlayerState_Client_ResponseKillThanks_Params
{
	struct FRequestResponseKillThanksContext           Context;                                                  // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerState.Client_ResponseCanShowKillThanksUI
struct AUAEPlayerState_Client_ResponseCanShowKillThanksUI_Params
{
	struct FRequestResponseCanShowKillThanksUIContext  Context;                                                  // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.UAEPlayerState.CheckToRecordDeadTime
struct AUAEPlayerState_CheckToRecordDeadTime_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.ChangeCollectItemRecord
struct AUAEPlayerState_ChangeCollectItemRecord_Params
{
	int                                                InItemID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InNewState;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.CanKillThanksTo
struct AUAEPlayerState_CanKillThanksTo_Params
{
	struct FRequestResponseKillThanksContext           Context;                                                  // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddWeaponKillNum
struct AUAEPlayerState_AddWeaponKillNum_Params
{
	int                                                WeaponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddWeaponDamageAmount
struct AUAEPlayerState_AddWeaponDamageAmount_Params
{
	int                                                WeaponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InDamageAmount;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddTeamBattleResultGenItem
struct AUAEPlayerState_AddTeamBattleResultGenItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddPlayerBattleResultGenItem
struct AUAEPlayerState_AddPlayerBattleResultGenItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddGrenadeKillNum
struct AUAEPlayerState_AddGrenadeKillNum_Params
{
	int                                                GrenadeID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                KillNum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddGrenadeDamageAmount
struct AUAEPlayerState_AddGrenadeDamageAmount_Params
{
	int                                                GrenadeID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InDamageAmount;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddGiftSentData
struct AUAEPlayerState_AddGiftSentData_Params
{
	class AUAEPlayerState*                             ReceiverPlayerState;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                GiftID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPlayerState.AddGiftReceivedData
struct AUAEPlayerState_AddGiftReceivedData_Params
{
	class AUAEPlayerState*                             SenderPlayerState;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                GiftID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.UseVirtualItem
struct UBaseBackpackComponent_UseVirtualItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.UseItemInternal
struct UBaseBackpackComponent_UseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.UseItem
struct UBaseBackpackComponent_UseItem_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.UnEquipItem
struct UBaseBackpackComponent_UnEquipItem_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.TickReplicateItems
struct UBaseBackpackComponent_TickReplicateItems_Params
{
};

// Function Gameplay.BaseBackpackComponent.TickExpireTimeItems
struct UBaseBackpackComponent_TickExpireTimeItems_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.TickBackpack
struct UBaseBackpackComponent_TickBackpack_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.StartTimerForExpireTimeItems
struct UBaseBackpackComponent_StartTimerForExpireTimeItems_Params
{
};

// Function Gameplay.BaseBackpackComponent.SetUIShowConfig
struct UBaseBackpackComponent_SetUIShowConfig_Params
{
	struct FUIShowConfig                               Config;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.SetItemEquipSlotsDirty
struct UBaseBackpackComponent_SetItemEquipSlotsDirty_Params
{
};

// Function Gameplay.BaseBackpackComponent.SetItemAdditionFloatProperty
struct UBaseBackpackComponent_SetItemAdditionFloatProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	EAdditionPropertyType                              PropertyType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.SetInitialDepotItems
struct UBaseBackpackComponent_SetInitialDepotItems_Params
{
	bool                                               bInitial;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ServerUseItemInternal
struct UBaseBackpackComponent_ServerUseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.ServerUseItem
struct UBaseBackpackComponent_ServerUseItem_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ServerDisUseItemInternal
struct UBaseBackpackComponent_ServerDisUseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.ServerDisuseItem
struct UBaseBackpackComponent_ServerDisuseItem_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.SendBackpackUpdateItemAdditionPropertiesReq
struct UBaseBackpackComponent_SendBackpackUpdateItemAdditionPropertiesReq_Params
{
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.SendBackpackSyncDepotReq
struct UBaseBackpackComponent_SendBackpackSyncDepotReq_Params
{
};

// Function Gameplay.BaseBackpackComponent.SendBackpackBatchUpdateUGCVirtualItemsReq
struct UBaseBackpackComponent_SendBackpackBatchUpdateUGCVirtualItemsReq_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.SendBackpackBatchRemoveItemNewFlagsReq
struct UBaseBackpackComponent_SendBackpackBatchRemoveItemNewFlagsReq_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.SendBackpackBatchDelItemsReq
struct UBaseBackpackComponent_SendBackpackBatchDelItemsReq_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               not_retry;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.SendBackpackBatchAddItemsReq
struct UBaseBackpackComponent_SendBackpackBatchAddItemsReq_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ReportServerRequestFailed
struct UBaseBackpackComponent_ReportServerRequestFailed_Params
{
	struct FString                                     RequestName;                                              // (Parm, ZeroConstructor)
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ReplicateVirtualItems
struct UBaseBackpackComponent_ReplicateVirtualItems_Params
{
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnSerializeNewActor
struct UBaseBackpackComponent_OnSerializeNewActor_Params
{
};

// Function Gameplay.BaseBackpackComponent.OnRep_ItemEquipSlots
struct UBaseBackpackComponent_OnRep_ItemEquipSlots_Params
{
};

// Function Gameplay.BaseBackpackComponent.OnReconnectOnServer
struct UBaseBackpackComponent_OnReconnectOnServer_Params
{
};

// Function Gameplay.BaseBackpackComponent.OnItemUpdate
struct UBaseBackpackComponent_OnItemUpdate_Params
{
	TArray<struct FItemDefineID>                       ItemIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.OnItemListUpdated
struct UBaseBackpackComponent_OnItemListUpdated_Params
{
};

// Function Gameplay.BaseBackpackComponent.OnItemDelete
struct UBaseBackpackComponent_OnItemDelete_Params
{
	TArray<struct FItemDefineID>                       ItemIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackUpdateItemAdditionPropertiesRsp
struct UBaseBackpackComponent_OnBackpackUpdateItemAdditionPropertiesRsp_Params
{
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackSyncDepotRsp
struct UBaseBackpackComponent_OnBackpackSyncDepotRsp_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackGetItemAdditionPropertiesRsp
struct UBaseBackpackComponent_OnBackpackGetItemAdditionPropertiesRsp_Params
{
	TArray<struct FBackpackItemAdditionPropertiesParams> ItemProperties;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackDepotChangeNtf
struct UBaseBackpackComponent_OnBackpackDepotChangeNtf_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackBatchUpdateUGCVirtualItemRsp
struct UBaseBackpackComponent_OnBackpackBatchUpdateUGCVirtualItemRsp_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackBatchRemoveItemNewFlagsRsp
struct UBaseBackpackComponent_OnBackpackBatchRemoveItemNewFlagsRsp_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackBatchDelItemsRsp
struct UBaseBackpackComponent_OnBackpackBatchDelItemsRsp_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               not_retry;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnBackpackBatchAddItemsRsp
struct UBaseBackpackComponent_OnBackpackBatchAddItemsRsp_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.OnAsyncLoadVirtualItemFuncBP
struct UBaseBackpackComponent_OnAsyncLoadVirtualItemFuncBP_Params
{
	struct FSoftClassPath                              ClassPath;                                                // (Parm)
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BaseBackpackComponent.IsVirtualItemCanUse
struct UBaseBackpackComponent_IsVirtualItemCanUse_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsVirtualItem
struct UBaseBackpackComponent_IsVirtualItem_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsShowInBackpack
struct UBaseBackpackComponent_IsShowInBackpack_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemExpired
struct UBaseBackpackComponent_IsItemExpired_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemEquipping
struct UBaseBackpackComponent_IsItemEquipping_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemDroppable
struct UBaseBackpackComponent_IsItemDroppable_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemCanUse
struct UBaseBackpackComponent_IsItemCanUse_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemCanMerge
struct UBaseBackpackComponent_IsItemCanMerge_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemCanEquip
struct UBaseBackpackComponent_IsItemCanEquip_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsItemCanConsume
struct UBaseBackpackComponent_IsItemCanConsume_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.IsBattleItem
struct UBaseBackpackComponent_IsBattleItem_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.HasItemAdditionProperty
struct UBaseBackpackComponent_HasItemAdditionProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetWrapperItemPlaceTab
struct UBaseBackpackComponent_GetWrapperItemPlaceTab_Params
{
	TScriptInterface<class UItemInterface>             ItemInterface;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemPlaceTab                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetVirtualItemFuncBPPath
struct UBaseBackpackComponent_GetVirtualItemFuncBPPath_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetUIShowConfig
struct UBaseBackpackComponent_GetUIShowConfig_Params
{
	struct FUIShowConfig                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.GetSuitableItemEquipSlot
struct UBaseBackpackComponent_GetSuitableItemEquipSlot_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetSlotIndex
struct UBaseBackpackComponent_GetSlotIndex_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemSourceByTab
struct UBaseBackpackComponent_GetItemSourceByTab_Params
{
	struct FItemPlaceTab                               ItemPlaceTab;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.GetItemsByItemID
struct UBaseBackpackComponent_GetItemsByItemID_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetItemIsNewByDefineID
struct UBaseBackpackComponent_GetItemIsNewByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemExpireTimeByDefineID
struct UBaseBackpackComponent_GetItemExpireTimeByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemEquipingSlot
struct UBaseBackpackComponent_GetItemEquipingSlot_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemDefineID
struct UBaseBackpackComponent_GetItemDefineID_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetItemDataByDefineID
struct UBaseBackpackComponent_GetItemDataByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemDataBaseStruct                         ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.GetItemCountLimit
struct UBaseBackpackComponent_GetItemCountLimit_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemCountByDefineID
struct UBaseBackpackComponent_GetItemCountByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemCount
struct UBaseBackpackComponent_GetItemCount_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetItemAdditionProperties
struct UBaseBackpackComponent_GetItemAdditionProperties_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FAdditionProperty>                   ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.GetItemAdditionFloatProperty
struct UBaseBackpackComponent_GetItemAdditionFloatProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetEquipSlots
struct UBaseBackpackComponent_GetEquipSlots_Params
{
	TArray<struct FName>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetEquipSlot
struct UBaseBackpackComponent_GetEquipSlot_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetEquippedItem
struct UBaseBackpackComponent_GetEquippedItem_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BaseBackpackComponent.GetBackpackType
struct UBaseBackpackComponent_GetBackpackType_Params
{
	EBackpackType                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.GetBackPackItemInterface
struct UBaseBackpackComponent_GetBackPackItemInterface_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UBackpackItemInterface>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.FindOrCreateVirtualItemFunc
struct UBaseBackpackComponent_FindOrCreateVirtualItemFunc_Params
{
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UItemFuncInterface>         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.EquipItem
struct UBaseBackpackComponent_EquipItem_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.DisUseItemInternal
struct UBaseBackpackComponent_DisUseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.DisuseItem
struct UBaseBackpackComponent_DisuseItem_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ClientOnReplicateVirtualItems
struct UBaseBackpackComponent_ClientOnReplicateVirtualItems_Params
{
	TArray<struct FNetRepVirtualItemData>              RepItems;                                                 // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.ClearVirtualItemFuncCache
struct UBaseBackpackComponent_ClearVirtualItemFuncCache_Params
{
};

// Function Gameplay.BaseBackpackComponent.CheckVirtualItemFuncLoaded
struct UBaseBackpackComponent_CheckVirtualItemFuncLoaded_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.CheckItemIsExpired
struct UBaseBackpackComponent_CheckItemIsExpired_Params
{
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.CheckItemExpireTimeValid
struct UBaseBackpackComponent_CheckItemExpireTimeValid_Params
{
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.CanAddItem
struct UBaseBackpackComponent_CanAddItem_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.CalculateExpireTime
struct UBaseBackpackComponent_CalculateExpireTime_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ExpireTimeString;                                         // (Parm, ZeroConstructor)
	int                                                ValidHours;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.BroadCastUIShowItemChangeDelegate
struct UBaseBackpackComponent_BroadCastUIShowItemChangeDelegate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.BroadcastRequestDeleteItemResult
struct UBaseBackpackComponent_BroadcastRequestDeleteItemResult_Params
{
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseBackpackComponent.BroadcastRequestAddItemResult
struct UBaseBackpackComponent_BroadcastRequestAddItemResult_Params
{
	int                                                ReqID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BaseBackpackComponent.AsyncLoadVirtualItemFuncBP
struct UBaseBackpackComponent_AsyncLoadVirtualItemFuncBP_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackVirtualItem.DisUseItemInternal
struct UBackpackVirtualItem_DisUseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.UAEBuffApplierActor.GetTheInstigatorController
struct AUAEBuffApplierActor_GetTheInstigatorController_Params
{
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.SpotSceneComponent.SetSpotValid
struct USpotSceneComponent_SetSpotValid_Params
{
	bool                                               Valid;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.SpotSceneComponent.LineTraceSingle
struct USpotSceneComponent_LineTraceSingle_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Start;                                                    // (ConstParm, Parm, IsPlainOldData)
	struct FVector                                     End;                                                      // (ConstParm, Parm, IsPlainOldData)
	bool                                               bTraceComplex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ActorsToIgnore;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FHitResult                                  OutHit;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               bIgnoreSelf;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.SpotSceneComponent.IsSpotValid
struct USpotSceneComponent_IsSpotValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.SpotSceneComponent.GenerateSpot
struct USpotSceneComponent_GenerateSpot_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.SpotSceneComponent.GenerateActor
struct USpotSceneComponent_GenerateActor_Params
{
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ActorLocation;                                            // (Parm, OutParm, IsPlainOldData)
	struct FRotator                                    ActorRotator;                                             // (Parm, OutParm, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnActorCollisionHandlingMethod;                        // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemGenerateSpawnClass                     ItemData;                                                 // (Parm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.WorkAsBuffApplierEvent
struct AUAEProjectile_WorkAsBuffApplierEvent_Params
{
	struct FString                                     BuffName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class APawn*                                       BuffTarget;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.TimeoutExplodeMulticast_CPP
struct AUAEProjectile_TimeoutExplodeMulticast_CPP_Params
{
};

// Function Gameplay.UAEProjectile.TimeoutExplodeMulticast_BPEvent
struct AUAEProjectile_TimeoutExplodeMulticast_BPEvent_Params
{
};

// Function Gameplay.UAEProjectile.StartFlyMulticast_CPP
struct AUAEProjectile_StartFlyMulticast_CPP_Params
{
	struct FVector                                     vel;                                                      // (Parm, IsPlainOldData)
	bool                                               isHighMode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.StartFlyMulticast_BPEvent
struct AUAEProjectile_StartFlyMulticast_BPEvent_Params
{
	struct FVector                                     vel;                                                      // (Parm, IsPlainOldData)
	bool                                               isHighMode;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.SetActorInitialRelativeOffset
struct AUAEProjectile_SetActorInitialRelativeOffset_Params
{
	struct FVector                                     Offset;                                                   // (Parm, IsPlainOldData)
	struct FVector                                     StandOffset;                                              // (Parm, IsPlainOldData)
	struct FVector                                     CrouchOffset;                                             // (Parm, IsPlainOldData)
	struct FVector                                     ProneOffset;                                              // (Parm, IsPlainOldData)
	struct FVector                                     VehicleOffset;                                            // (Parm, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PrevoisOwnerPose;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.OnRep_IsServerAlreadyExplodedCpp
struct AUAEProjectile_OnRep_IsServerAlreadyExplodedCpp_Params
{
};

// Function Gameplay.UAEProjectile.IsServerAlreadyExplodedCppNotify
struct AUAEProjectile_IsServerAlreadyExplodedCppNotify_Params
{
};

// Function Gameplay.UAEProjectile.IsOwnerAutomous
struct AUAEProjectile_IsOwnerAutomous_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.GlassDetect
struct AUAEProjectile_GlassDetect_Params
{
	struct FVector                                     Start;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     End;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.GetRemainingEffectTime
struct AUAEProjectile_GetRemainingEffectTime_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.ExplodeNotifyFromBP
struct AUAEProjectile_ExplodeNotifyFromBP_Params
{
	struct FVector                                     Pos;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function Gameplay.UAEProjectile.ExplodeImmediately
struct AUAEProjectile_ExplodeImmediately_Params
{
};

// Function Gameplay.BaseGeneratorComponent.RegisterWorldTileSpot
struct UBaseGeneratorComponent_RegisterWorldTileSpot_Params
{
	class USpotSceneComponent*                         Spot;                                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.BaseGeneratorComponent.RegisterSpotComponentToTick
struct UBaseGeneratorComponent_RegisterSpotComponentToTick_Params
{
	class USpotSceneComponent*                         SpotComponent;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.BaseGeneratorComponent.RegisterGroupSpotComponent
struct UBaseGeneratorComponent_RegisterGroupSpotComponent_Params
{
	class UGroupSpotSceneComponent*                    GroupSpotComponent;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.BaseGeneratorComponent.GeneratorWorldTileSpots
struct UBaseGeneratorComponent_GeneratorWorldTileSpots_Params
{
	struct FWorldTileSpotArray                         SpotArray;                                                // (Parm, OutParm)
};

// Function Gameplay.BaseGeneratorComponent.GenerateSpots
struct UBaseGeneratorComponent_GenerateSpots_Params
{
};

// Function Gameplay.BaseGeneratorComponent.GenerateSpotOnTick
struct UBaseGeneratorComponent_GenerateSpotOnTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BaseGeneratorComponent.GeneratePickupActor
struct UBaseGeneratorComponent_GeneratePickupActor_Params
{
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ActorLocation;                                            // (Parm, OutParm, IsPlainOldData)
	struct FRotator                                    ActorRotator;                                             // (Parm, OutParm, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnActorCollisionHandlingMethod;                        // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemGenerateSpawnClass                     ItemData;                                                 // (Parm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BaseGeneratorComponent.CheckTileLevelsVisible
struct UBaseGeneratorComponent_CheckTileLevelsVisible_Params
{
};

// Function Gameplay.UAEHouseActor.ProcessWindowCreateList
struct AUAEHouseActor_ProcessWindowCreateList_Params
{
};

// Function Gameplay.UAEHouseActor.OnRep_WindowList
struct AUAEHouseActor_OnRep_WindowList_Params
{
};

// Function Gameplay.UAEHouseActor.OnRep_PreciseScale
struct AUAEHouseActor_OnRep_PreciseScale_Params
{
};

// Function Gameplay.UAEHouseActor.OnRep_PreciseLocation
struct AUAEHouseActor_OnRep_PreciseLocation_Params
{
};

// Function Gameplay.UAEHouseActor.OnPawnDestroyed
struct AUAEHouseActor_OnPawnDestroyed_Params
{
	class AActor*                                      DestroyedActor;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEHouseActor.GetWindowsPoolActor
struct AUAEHouseActor_GetWindowsPoolActor_Params
{
	class AComponentPoolActor*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEHouseActor.BroadcastWindowRepDataUpdated
struct AUAEHouseActor_BroadcastWindowRepDataUpdated_Params
{
	struct FUAEWindowRepData                           InRepData;                                                // (Parm)
};

// Function Gameplay.IDIPHandle.InitWithParam
struct UIDIPHandle_InitWithParam_Params
{
	struct FString                                     InputInfo;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.GroupSpotSceneComponent.SetGroupValid
struct UGroupSpotSceneComponent_SetGroupValid_Params
{
	bool                                               Valid;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GroupSpotSceneComponent.IsValidGroup
struct UGroupSpotSceneComponent_IsValidGroup_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GroupSpotSceneComponent.FindWorldCompositionID
struct UGroupSpotSceneComponent_FindWorldCompositionID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GroupSpotSceneComponent.DoPickUp
struct UGroupSpotSceneComponent_DoPickUp_Params
{
};

// Function Gameplay.MoveablePlatformBaseActor.GetRelativeMoveMgrComponent
struct AMoveablePlatformBaseActor_GetRelativeMoveMgrComponent_Params
{
	class URelativeMoveMgrComponent*                   ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAEDoorActor.SetNetCullDistanceSquared
struct AUAEDoorActor_SetNetCullDistanceSquared_Params
{
	float                                              InNetCullDistanceSquared;                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEDoorActor.OnRep_PreciseScale
struct AUAEDoorActor_OnRep_PreciseScale_Params
{
};

// Function Gameplay.UAEDoorActor.OnRep_PreciseLocation
struct AUAEDoorActor_OnRep_PreciseLocation_Params
{
};

// Function Gameplay.UAESpawnActorComponent.UAESpawnActor
struct UUAESpawnActorComponent_UAESpawnActor_Params
{
	struct FUAESpawnActorParam                         Param;                                                    // (Parm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAESpawnActorComponent.PrepareSpawnData
struct UUAESpawnActorComponent_PrepareSpawnData_Params
{
	int                                                TemplateID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAESpawnActorComponent.InitializeActor
struct UUAESpawnActorComponent_InitializeActor_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TemplateID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ExtraAnimDataConfigBase.OnRemoveAnimData
struct UExtraAnimDataConfigBase_OnRemoveAnimData_Params
{
	class UUAECharAnimListCompBase*                    OwnerAnimList;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAECharAnimListCompBase*                    RegistToAnimList;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ExtraAnimDataConfigBase.OnAddAnimData
struct UExtraAnimDataConfigBase_OnAddAnimData_Params
{
	class UUAECharAnimListCompBase*                    OwnerAnimList;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAECharAnimListCompBase*                    RegistToAnimList;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ExtraAnimDataConfigBase.CanRemoveAnimData
struct UExtraAnimDataConfigBase_CanRemoveAnimData_Params
{
	class UUAECharAnimListCompBase*                    OwnerAnimList;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAECharAnimListCompBase*                    RegistToAnimList;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ExtraAnimDataConfigBase.CanAddAnimData
struct UExtraAnimDataConfigBase_CanAddAnimData_Params
{
	class UUAECharAnimListCompBase*                    OwnerAnimList;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUAECharAnimListCompBase*                    RegistToAnimList;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.SetPhysActive
struct AUAEPhysicsBaseActor_SetPhysActive_Params
{
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.OnRep_ReplicatedMovement
struct AUAEPhysicsBaseActor_OnRep_ReplicatedMovement_Params
{
};

// Function Gameplay.UAEPhysicsBaseActor.GetPhysActive
struct AUAEPhysicsBaseActor_GetPhysActive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.AddImpulseAtLocation
struct AUAEPhysicsBaseActor_AddImpulseAtLocation_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.AddImpulse
struct AUAEPhysicsBaseActor_AddImpulse_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVelChange;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.AddForceAtLocation
struct AUAEPhysicsBaseActor_AddForceAtLocation_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsBaseActor.AddForce
struct AUAEPhysicsBaseActor_AddForce_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAccelChange;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.SetPhysActive
struct AUAEPhysicsStaticMeshActor_SetPhysActive_Params
{
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.GetPhysActive
struct AUAEPhysicsStaticMeshActor_GetPhysActive_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.AddImpulseAtLocation
struct AUAEPhysicsStaticMeshActor_AddImpulseAtLocation_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.AddImpulse
struct AUAEPhysicsStaticMeshActor_AddImpulse_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVelChange;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.AddForceAtLocation
struct AUAEPhysicsStaticMeshActor_AddForceAtLocation_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.AddForce
struct AUAEPhysicsStaticMeshActor_AddForce_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAccelChange;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEPhysicsStaticMeshActor.ActiveUpperPhysics
struct AUAEPhysicsStaticMeshActor_ActiveUpperPhysics_Params
{
};

// Function Gameplay.UAECharAnimListCompBase.RemoveExtraAnimDataConfig
struct UUAECharAnimListCompBase_RemoveExtraAnimDataConfig_Params
{
	class UExtraAnimDataConfigBase*                    ChildExtraAnimDataConfig;                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.RemoveChildCompWeaponAnimConfig
struct UUAECharAnimListCompBase_RemoveChildCompWeaponAnimConfig_Params
{
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.RemoveChildCompExtraAnimDataConfig
struct UUAECharAnimListCompBase_RemoveChildCompExtraAnimDataConfig_Params
{
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.GetWeaponAnimTypeConfig
struct UUAECharAnimListCompBase_GetWeaponAnimTypeConfig_Params
{
	struct FWeaponAnimTypeConfig                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAECharAnimListCompBase.GetExtraAnimDataConfigBP
struct UUAECharAnimListCompBase_GetExtraAnimDataConfigBP_Params
{
	class UClass*                                      TargetClass;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UExtraAnimDataConfigBase*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.GetExtraAnimDataConfigBase
struct UUAECharAnimListCompBase_GetExtraAnimDataConfigBase_Params
{
	struct FName                                       ExtraAnimDataTypeName;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UExtraAnimDataConfigBase*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.GetAllExtraAnimDataConfigBase
struct UUAECharAnimListCompBase_GetAllExtraAnimDataConfigBase_Params
{
	TArray<class UExtraAnimDataConfigBase*>            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharAnimListCompBase.BPRequestSetChildComponent
struct UUAECharAnimListCompBase_BPRequestSetChildComponent_Params
{
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFpp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bForceLoadFPP;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                GameModeMask;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.AddExtraAnimDataConfig
struct UUAECharAnimListCompBase_AddExtraAnimDataConfig_Params
{
	class UExtraAnimDataConfigBase*                    ChildExtraAnimDataConfig;                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.AddChildCompWeaponAnimConfig
struct UUAECharAnimListCompBase_AddChildCompWeaponAnimConfig_Params
{
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAnimListCompBase.AddChildCompExtraAnimDataConfig
struct UUAECharAnimListCompBase_AddChildCompExtraAnimDataConfig_Params
{
	class UUAECharAnimListCompBase*                    ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ActorJumOffInterface.SetBaseAndJumpOff
struct UActorJumOffInterface_SetBaseAndJumpOff_Params
{
	class UPrimitiveComponent*                         NewBaseComponent;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       InBoneName;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bNotifyPawn;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         JumpOffBaseComponent;                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.AreaDuplication.UnregisterArea
struct UAreaDuplication_UnregisterArea_Params
{
	class UAreaDuplicationComponent*                   Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.AreaDuplication.TerminateArea
struct UAreaDuplication_TerminateArea_Params
{
	struct FAreaDuplicationID                          ID;                                                       // (Parm)
};

// Function Gameplay.AreaDuplication.RegisterArea
struct UAreaDuplication_RegisterArea_Params
{
	class UAreaDuplicationComponent*                   Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.AreaDuplication.GetDuplicatedArea
struct UAreaDuplication_GetDuplicatedArea_Params
{
	struct FAreaDuplicationID                          ID;                                                       // (Parm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.AreaDuplication.DuplicateArea
struct UAreaDuplication_DuplicateArea_Params
{
	struct FName                                       AreaName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FAreaDuplicationID                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.AreaDuplication.Clear
struct UAreaDuplication_Clear_Params
{
};

// Function Gameplay.BackpackBattleItem.UseBattleItem
struct UBackpackBattleItem_UseBattleItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackBattleItem.UpdateBattleItem
struct UBackpackBattleItem_UpdateBattleItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FAdditionProperty>                   Properties;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackBattleItem.SetBattleItemExtraInfo
struct UBackpackBattleItem_SetBattleItemExtraInfo_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FAdditionProperty>                   Properties;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BackpackBattleItem.MergeBattleItem
struct UBackpackBattleItem_MergeBattleItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackBattleItem.DisUseBattleItem
struct UBackpackBattleItem_DisUseBattleItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackBattleItem.DeleteBattleItem
struct UBackpackBattleItem_DeleteBattleItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackBattleItem.AddBattleItem
struct UBackpackBattleItem_AddBattleItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.VerifyItemHandleDefineID
struct UBackpackComponent_VerifyItemHandleDefineID_Params
{
	struct FString                                     LogStr;                                                   // (Parm, ZeroConstructor)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemDefineID                               DefineIDOnHandle;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bConsiderAvatar;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ValidateGenerateItem
struct UBackpackComponent_ValidateGenerateItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UseSuitSkinServer
struct UBackpackComponent_UseSuitSkinServer_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UseSuitSkinClient
struct UBackpackComponent_UseSuitSkinClient_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UseItem
struct UBackpackComponent_UseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UseInitialItemInBackpack
struct UBackpackComponent_UseInitialItemInBackpack_Params
{
};

// Function Gameplay.BackpackComponent.UseInitialItem
struct UBackpackComponent_UseInitialItem_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UpdateSuitCapacity
struct UBackpackComponent_UpdateSuitCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UpdatePlanWeaponAdd
struct UBackpackComponent_UpdatePlanWeaponAdd_Params
{
	bool                                               isApply;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FWeaponUsefulCfg>                    OldWeaponCfgList;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FWeaponUsefulCfg>                    NewWeaponCfgList;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BackpackComponent.UpdateOtherCapacity
struct UBackpackComponent_UpdateOtherCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UpdateOccupiedCapacity
struct UBackpackComponent_UpdateOccupiedCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UpdateCapacity
struct UBackpackComponent_UpdateCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.UnlockUpdateItemListReceive
struct UBackpackComponent_UnlockUpdateItemListReceive_Params
{
};

// Function Gameplay.BackpackComponent.UnlockDroppingRestrictedAssembleModel
struct UBackpackComponent_UnlockDroppingRestrictedAssembleModel_Params
{
};

// Function Gameplay.BackpackComponent.UnlockDroppingDefaultItemsByRespawnInit
struct UBackpackComponent_UnlockDroppingDefaultItemsByRespawnInit_Params
{
};

// Function Gameplay.BackpackComponent.UnlockDroppingCurrentEquipedSuitItem
struct UBackpackComponent_UnlockDroppingCurrentEquipedSuitItem_Params
{
};

// Function Gameplay.BackpackComponent.UnEquipItem
struct UBackpackComponent_UnEquipItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.TryMergeSafetyBoxItemHandles
struct UBackpackComponent_TryMergeSafetyBoxItemHandles_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.TryMergeItemHandles
struct UBackpackComponent_TryMergeItemHandles_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.TickReplicateItems
struct UBackpackComponent_TickReplicateItems_Params
{
};

// Function Gameplay.BackpackComponent.TestPickupItem
struct UBackpackComponent_TestPickupItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.TakeItem
struct UBackpackComponent_TakeItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCallHandleDrop;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.SwapItem
struct UBackpackComponent_SwapItem_Params
{
	struct FItemDefineID                               DefineID1;                                                // (Parm)
	struct FItemDefineID                               DefineID2;                                                // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.SettingHandleOwnningPawn
struct UBackpackComponent_SettingHandleOwnningPawn_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.SetSuitDefaultHead
struct UBackpackComponent_SetSuitDefaultHead_Params
{
	struct FItemDefineID                               InTargetItem;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.SetSuitDefaultHair
struct UBackpackComponent_SetSuitDefaultHair_Params
{
	struct FItemDefineID                               InTargetItem;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.SetDisableItemByItemTag
struct UBackpackComponent_SetDisableItemByItemTag_Params
{
	struct FName                                       ItemTag;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDisable;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ServerUpdatePlanLua
struct UBackpackComponent_ServerUpdatePlanLua_Params
{
	bool                                               isApply;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FWeaponUsefulCfg>                    weaponCfgList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BackpackComponent.ServerUpdatePlan
struct UBackpackComponent_ServerUpdatePlan_Params
{
	bool                                               isApply;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FWeaponUsefulCfg>                    weaponCfgList;                                            // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BackpackComponent.ServerSetShowBounty
struct UBackpackComponent_ServerSetShowBounty_Params
{
	bool                                               bShowBounty;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ServerEnableItem
struct UBackpackComponent_ServerEnableItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               bUse;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ServerChangeItemStoreArea
struct UBackpackComponent_ServerChangeItemStoreArea_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RunItemReporter
struct UBackpackComponent_RunItemReporter_Params
{
	EItemFlowOperation                                 Operation;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ReturnItem
struct UBackpackComponent_ReturnItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCallHandlePickup;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RestoreSuitItem
struct UBackpackComponent_RestoreSuitItem_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ReplicateItems
struct UBackpackComponent_ReplicateItems_Params
{
};

// Function Gameplay.BackpackComponent.RemoveItemProxy
struct UBackpackComponent_RemoveItemProxy_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.RemoveItemHandleByIDSet
struct UBackpackComponent_RemoveItemHandleByIDSet_Params
{
};

// Function Gameplay.BackpackComponent.RemoveItemHandle
struct UBackpackComponent_RemoveItemHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bRecycle;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RemoveForbiddenID
struct UBackpackComponent_RemoveForbiddenID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RegisterItemGeneratedIfUnregistered
struct UBackpackComponent_RegisterItemGeneratedIfUnregistered_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RegisterItemGenerated
struct UBackpackComponent_RegisterItemGenerated_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bTotalStatistics;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.RecordItemFlow
struct UBackpackComponent_RecordItemFlow_Params
{
	EItemFlowOperation                                 Operation;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ReceiveItemListNew
struct UBackpackComponent_ReceiveItemListNew_Params
{
};

// Function Gameplay.BackpackComponent.ReceiveCapacity
struct UBackpackComponent_ReceiveCapacity_Params
{
};

// Function Gameplay.BackpackComponent.PickupItemIntoSafetyBox
struct UBackpackComponent_PickupItemIntoSafetyBox_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.PickupItemIntelligence
struct UBackpackComponent_PickupItemIntelligence_Params
{
	int                                                RetCount;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.PickupItem
struct UBackpackComponent_PickupItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.PickupInitialItem
struct UBackpackComponent_PickupInitialItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bUseItem;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.OnWorldTimeUpdateDelegate
struct UBackpackComponent_OnWorldTimeUpdateDelegate_Params
{
	float                                              NewServerTimeSeconds;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.OnRep_SuitSkinListNet
struct UBackpackComponent_OnRep_SuitSkinListNet_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_SuitDefaultHead
struct UBackpackComponent_OnRep_SuitDefaultHead_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_SuitDefaultHair
struct UBackpackComponent_OnRep_SuitDefaultHair_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_SuitCapacity
struct UBackpackComponent_OnRep_SuitCapacity_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_specialCountLimit
struct UBackpackComponent_OnRep_specialCountLimit_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_showBounty
struct UBackpackComponent_OnRep_showBounty_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_SafetyBoxCapacity
struct UBackpackComponent_OnRep_SafetyBoxCapacity_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_OtherCapacity
struct UBackpackComponent_OnRep_OtherCapacity_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_LTSafetyBoxCapacity
struct UBackpackComponent_OnRep_LTSafetyBoxCapacity_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_ItemListNetNew
struct UBackpackComponent_OnRep_ItemListNetNew_Params
{
};

// Function Gameplay.BackpackComponent.OnRep_Capacity
struct UBackpackComponent_OnRep_Capacity_Params
{
};

// Function Gameplay.BackpackComponent.OnReconnectOnServer
struct UBackpackComponent_OnReconnectOnServer_Params
{
};

// Function Gameplay.BackpackComponent.OnClientChangeItemStoreAreaLua
struct UBackpackComponent_OnClientChangeItemStoreAreaLua_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.OnClientChangeItemStoreArea
struct UBackpackComponent_OnClientChangeItemStoreArea_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.NotifyItemUpdated
struct UBackpackComponent_NotifyItemUpdated_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bUpdateCapacity;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.NotifyItemRemoved
struct UBackpackComponent_NotifyItemRemoved_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.NotifyItemListUpdated
struct UBackpackComponent_NotifyItemListUpdated_Params
{
};

// Function Gameplay.BackpackComponent.NotifyCapacityUpdated
struct UBackpackComponent_NotifyCapacityUpdated_Params
{
};

// Function Gameplay.BackpackComponent.NewItemHandle
struct UBackpackComponent_NewItemHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	class UObject*                                     Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ModifyItemHandleEquippingState
struct UBackpackComponent_ModifyItemHandleEquippingState_Params
{
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEquipping;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ModifyItemHandleCount
struct UBackpackComponent_ModifyItemHandleCount_Params
{
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ModifyAimNotAutoUseForAKM
struct UBackpackComponent_ModifyAimNotAutoUseForAKM_Params
{
	bool                                               bEquipAimAKM;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ModifyAimNotAutoUse
struct UBackpackComponent_ModifyAimNotAutoUse_Params
{
	bool                                               bEequipAim;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.MergeWeaponCfg
struct UBackpackComponent_MergeWeaponCfg_Params
{
	TArray<struct FWeaponUsefulCfg>                    OldWeaponCfgList;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FWeaponUsefulCfg>                    DiffWeaponCfgList;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FWeaponUsefulCfg>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.LTUpdateOccupiedCapacity
struct UBackpackComponent_LTUpdateOccupiedCapacity_Params
{
};

// Function Gameplay.BackpackComponent.LTTryMergeSafetyBoxItemHandles
struct UBackpackComponent_LTTryMergeSafetyBoxItemHandles_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.LTServerChangeItemStoreArea
struct UBackpackComponent_LTServerChangeItemStoreArea_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTPickupItemIntoSafetyBox
struct UBackpackComponent_LTPickupItemIntoSafetyBox_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTInitOpenSafetyBox
struct UBackpackComponent_LTInitOpenSafetyBox_Params
{
	bool                                               bOpen;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTInitOpenBackpackExtendFeature
struct UBackpackComponent_LTInitOpenBackpackExtendFeature_Params
{
	bool                                               bInOpenBackpackExtendFeatureLT;                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTGetSafetyBoxOccupiedCapacity
struct UBackpackComponent_LTGetSafetyBoxOccupiedCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTGetSafetyBoxCapacity
struct UBackpackComponent_LTGetSafetyBoxCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTGetItemListByStoreArea
struct UBackpackComponent_LTGetItemListByStoreArea_Params
{
	EItemStoreArea                                     InStoreArea;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.LTCheckSafetyBoxCapacityForItem
struct UBackpackComponent_LTCheckSafetyBoxCapacityForItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm, OutParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTCheckCapacityForItem
struct UBackpackComponent_LTCheckCapacityForItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm, OutParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LTChangeItemStoreArea
struct UBackpackComponent_LTChangeItemStoreArea_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.LockUpdateItemListReceive
struct UBackpackComponent_LockUpdateItemListReceive_Params
{
};

// Function Gameplay.BackpackComponent.LockToDroppingRestrictedAssembleModel
struct UBackpackComponent_LockToDroppingRestrictedAssembleModel_Params
{
};

// Function Gameplay.BackpackComponent.LockToDroppingDefaultItemsByRespawnInit
struct UBackpackComponent_LockToDroppingDefaultItemsByRespawnInit_Params
{
};

// Function Gameplay.BackpackComponent.LockToDroppingCurrentEquipedSuitItem
struct UBackpackComponent_LockToDroppingCurrentEquipedSuitItem_Params
{
};

// Function Gameplay.BackpackComponent.ItemsToString
struct UBackpackComponent_ItemsToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.IsVirtualItemData
struct UBackpackComponent_IsVirtualItemData_Params
{
	struct FBattleItemData                             ItemData;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsNewPlanAttachNeedOnWeapon
struct UBackpackComponent_IsNewPlanAttachNeedOnWeapon_Params
{
	int                                                AttachID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                WeaponID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OtherAttachID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsNewPlanApply2
struct UBackpackComponent_IsNewPlanApply2_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsNewPlanApply
struct UBackpackComponent_IsNewPlanApply_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsItemValid
struct UBackpackComponent_IsItemValid_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsItemUsefulInner
struct UBackpackComponent_IsItemUsefulInner_Params
{
	class UActorComponent*                             weaponComp;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemUsefulType                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.IsItemForbidden
struct UBackpackComponent_IsItemForbidden_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsItemExist
struct UBackpackComponent_IsItemExist_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsItemCanUse
struct UBackpackComponent_IsItemCanUse_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsEquipmentUsefulByAttr
struct UBackpackComponent_IsEquipmentUsefulByAttr_Params
{
	struct FItemDefineID                               pickItemDefineID;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemDefineID                               backItemDefineID;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemUsefulType                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.IsDroppingRestrictedAssembleModel
struct UBackpackComponent_IsDroppingRestrictedAssembleModel_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsDroppingDefaultItemsByRespawnInit
struct UBackpackComponent_IsDroppingDefaultItemsByRespawnInit_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsDroppingCurrentEquipedSuitItem
struct UBackpackComponent_IsDroppingCurrentEquipedSuitItem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.IsAutoUse
struct UBackpackComponent_IsAutoUse_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.InitOpenSafetyBox
struct UBackpackComponent_InitOpenSafetyBox_Params
{
	bool                                               bOpen;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.InitOpenBackpackExtendFeature
struct UBackpackComponent_InitOpenBackpackExtendFeature_Params
{
	bool                                               bInOpenBackpackExtendFeature;                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      BackpackExtendFeatureClass;                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.InitLua
struct UBackpackComponent_InitLua_Params
{
};

// Function Gameplay.BackpackComponent.InitDiamondArenaFeature
struct UBackpackComponent_InitDiamondArenaFeature_Params
{
	bool                                               bOpen;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.HasItemBySubType
struct UBackpackComponent_HasItemBySubType_Params
{
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.HasItemByDefindIdRange
struct UBackpackComponent_HasItemByDefindIdRange_Params
{
	int                                                LowValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                HighValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bValidItemOnly;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.HasGunBagItem
struct UBackpackComponent_HasGunBagItem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GMAddItemHandle
struct UBackpackComponent_GMAddItemHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetWorld_BP
struct UBackpackComponent_GetWorld_BP_Params
{
	class UWorld*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetTimeLimitStatus
struct UBackpackComponent_GetTimeLimitStatus_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	ETimeLimitStatus                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetTimeLimitStartRemainingTime
struct UBackpackComponent_GetTimeLimitStartRemainingTime_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetTimeLimitEndRemainingTime
struct UBackpackComponent_GetTimeLimitEndRemainingTime_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetSwitcherCfgList
struct UBackpackComponent_GetSwitcherCfgList_Params
{
	struct FString                                     ConfigName;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetSuitSkinNum
struct UBackpackComponent_GetSuitSkinNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetSuitSkinList
struct UBackpackComponent_GetSuitSkinList_Params
{
	struct FSuitSkinList                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetSuitDefaultHead
struct UBackpackComponent_GetSuitDefaultHead_Params
{
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetSuitDefaultHair
struct UBackpackComponent_GetSuitDefaultHair_Params
{
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetSafetyBoxOccupiedCapacity
struct UBackpackComponent_GetSafetyBoxOccupiedCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetSafetyBoxCapacity
struct UBackpackComponent_GetSafetyBoxCapacity_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetLeastElectrictyBattleItemData
struct UBackpackComponent_GetLeastElectrictyBattleItemData_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FString                                     AdditionalDataName;                                       // (Parm, ZeroConstructor)
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemProxyMap
struct UBackpackComponent_GetItemProxyMap_Params
{
	TMap<struct FItemDefineID, class UItemProxyBase*>  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemListByTypeSpecificID
struct UBackpackComponent_GetItemListByTypeSpecificID_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemData>                     OutItemList;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.BackpackComponent.GetItemListByStoreArea
struct UBackpackComponent_GetItemListByStoreArea_Params
{
	EItemStoreArea                                     InStoreArea;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemListByDefineID
struct UBackpackComponent_GetItemListByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	TArray<struct FBattleItemData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemHandleMap
struct UBackpackComponent_GetItemHandleMap_Params
{
	TMap<struct FItemDefineID, class UItemHandleBase*> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemHandleList
struct UBackpackComponent_GetItemHandleList_Params
{
	TArray<class UItemHandleBase*>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemDefineIDList
struct UBackpackComponent_GetItemDefineIDList_Params
{
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetItemCountByItemSpecialID
struct UBackpackComponent_GetItemCountByItemSpecialID_Params
{
	int                                                InItemSpecialID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetItemCount
struct UBackpackComponent_GetItemCount_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetItemByDefineID
struct UBackpackComponent_GetItemByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemData                             ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.GetIsOpenLimitCloseStatus
struct UBackpackComponent_GetIsOpenLimitCloseStatus_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bPickUp;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetIsForbitPickUpItemState
struct UBackpackComponent_GetIsForbitPickUpItemState_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                expectedPickupCount;                                      // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.GetFirstItemByDefineIDIgnoreInstance
struct UBackpackComponent_GetFirstItemByDefineIDIgnoreInstance_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemData                             ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetBattleItemFeatureDataByDefineID
struct UBackpackComponent_GetBattleItemFeatureDataByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBattleItemFeatureData                      ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackComponent.GetAllItemList
struct UBackpackComponent_GetAllItemList_Params
{
	EItemStoreArea                                     InStoreArea;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemData>                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.ForceNetUpdate
struct UBackpackComponent_ForceNetUpdate_Params
{
};

// Function Gameplay.BackpackComponent.FinishPickupItem
struct UBackpackComponent_FinishPickupItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.EscpaeUpdateOccupiedCapacity
struct UBackpackComponent_EscpaeUpdateOccupiedCapacity_Params
{
};

// Function Gameplay.BackpackComponent.EscapeCheckCapacityForItem
struct UBackpackComponent_EscapeCheckCapacityForItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm, OutParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.EquipItem
struct UBackpackComponent_EquipItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.EmptyForbiddenIDList
struct UBackpackComponent_EmptyForbiddenIDList_Params
{
};

// Function Gameplay.BackpackComponent.DropItemCountByReason
struct UBackpackComponent_DropItemCountByReason_Params
{
	struct FItemDefineID                               ItemDefineID;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.DropItem
struct UBackpackComponent_DropItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.DragToGroupLua
struct UBackpackComponent_DragToGroupLua_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.BackpackComponent.DisuseItem
struct UBackpackComponent_DisuseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.DestroyLua
struct UBackpackComponent_DestroyLua_Params
{
};

// Function Gameplay.BackpackComponent.DelayToUseInitialItemInBackpack
struct UBackpackComponent_DelayToUseInitialItemInBackpack_Params
{
};

// Function Gameplay.BackpackComponent.CustomPickUpItemToVehicleSocket
struct UBackpackComponent_CustomPickUpItemToVehicleSocket_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CustomPickUpItemToAdditionalBackpack
struct UBackpackComponent_CustomPickUpItemToAdditionalBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CustomPickUpItemExtend
struct UBackpackComponent_CustomPickUpItemExtend_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CustomPickUpItem
struct UBackpackComponent_CustomPickUpItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CreateItemProxyInternal
struct UBackpackComponent_CreateItemProxyInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	class UBattleItemProxyBase*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CreateItemProxy
struct UBackpackComponent_CreateItemProxy_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	class UItemProxyBase*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CreateItemHandleInternal
struct UBackpackComponent_CreateItemHandleInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CreateItemHandle
struct UBackpackComponent_CreateItemHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	class UItemHandleBase*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CreateBattleItemHandleAsync
struct UBackpackComponent_CreateBattleItemHandleAsync_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
};

// Function Gameplay.BackpackComponent.ContainsVirtualItem
struct UBackpackComponent_ContainsVirtualItem_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ConsumeItem
struct UBackpackComponent_ConsumeItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientUseItem
struct UBackpackComponent_ClientUseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientUpdateSingleItem
struct UBackpackComponent_ClientUpdateSingleItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.ClientSuitSkinIntoCD
struct UBackpackComponent_ClientSuitSkinIntoCD_Params
{
	float                                              CDSkill;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientOnReplicateItemsOpt
struct UBackpackComponent_ClientOnReplicateItemsOpt_Params
{
	struct FNetRPCItemArraySerializer                  RepItemsOpt;                                              // (ConstParm, Parm, ReferenceParm)
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsBigWorldSwitchDS;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientOnReplicateItems
struct UBackpackComponent_ClientOnReplicateItems_Params
{
	TArray<struct FNetArrayUnitNew>                    RepItems;                                                 // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsBigWorldSwitchDS;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientBroadcastItemOperationFailedDelegate
struct UBackpackComponent_ClientBroadcastItemOperationFailedDelegate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemOperationType                           OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemOperationFailedReason                   FailedReason;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClientBroadcastItemOperationDelegate
struct UBackpackComponent_ClientBroadcastItemOperationDelegate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemOperationType                           OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ClearItemsForSettlement
struct UBackpackComponent_ClearItemsForSettlement_Params
{
};

// Function Gameplay.BackpackComponent.ClearItems
struct UBackpackComponent_ClearItems_Params
{
};

// Function Gameplay.BackpackComponent.CheckSafetyBoxCapacityForItem
struct UBackpackComponent_CheckSafetyBoxCapacityForItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm, OutParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CheckItemDropToGroup
struct UBackpackComponent_CheckItemDropToGroup_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CheckIsPickupItemIntelligence
struct UBackpackComponent_CheckIsPickupItemIntelligence_Params
{
	int                                                RetCount;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CheckIsDropItemCondition
struct UBackpackComponent_CheckIsDropItemCondition_Params
{
	int                                                CanDropCount;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemDropReason                              Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               HasItemInstance;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CheckGunBagItemCPP
struct UBackpackComponent_CheckGunBagItemCPP_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CheckDropPreHandle
struct UBackpackComponent_CheckDropPreHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.CheckCapacityForItem
struct UBackpackComponent_CheckCapacityForItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.ChangeItemStoreArea
struct UBackpackComponent_ChangeItemStoreArea_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.CanDisuseToBackpack
struct UBackpackComponent_CanDisuseToBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.BroadcastItemOperationInfoDelegate
struct UBackpackComponent_BroadcastItemOperationInfoDelegate_Params
{
	struct FItemOperationInfo                          ItemOperationInfo;                                        // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackComponent.BroadcastItemOperationFailedDelegate
struct UBackpackComponent_BroadcastItemOperationFailedDelegate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemOperationType                           OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EBattleItemOperationFailedReason                   FailedReason;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.BroadcastItemOperationDelegate
struct UBackpackComponent_BroadcastItemOperationDelegate_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemOperationType                           OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.BroadcastInitialPickupDelegate
struct UBackpackComponent_BroadcastInitialPickupDelegate_Params
{
};

// Function Gameplay.BackpackComponent.BroadcastInitialDelayUseDelegate
struct UBackpackComponent_BroadcastInitialDelayUseDelegate_Params
{
};

// Function Gameplay.BackpackComponent.AddItemHandle
struct UBackpackComponent_AddItemHandle_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	class UItemHandleBase*                             ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bUpdateCapacity;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.AddForbiddenID
struct UBackpackComponent_AddForbiddenID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.AddClientItemHandle
struct UBackpackComponent_AddClientItemHandle_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackComponent.AddAssociation
struct UBackpackComponent_AddAssociation_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemAssociationTarget                Target;                                                   // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.UseItemGeneric
struct UBackpackExtendFeature_UseItemGeneric_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.PickupItemIntoBackpack
struct UBackpackExtendFeature_PickupItemIntoBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.PickupItemIntelligenceIntoBackpack
struct UBackpackExtendFeature_PickupItemIntelligenceIntoBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.PickupItemAutoSafetyBox
struct UBackpackExtendFeature_PickupItemAutoSafetyBox_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.IsForbidEquipItemByRobo
struct UBackpackExtendFeature_IsForbidEquipItemByRobo_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.InitBackpackExtendFeature
struct UBackpackExtendFeature_InitBackpackExtendFeature_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackExtendFeature.DisUseItemGeneric
struct UBackpackExtendFeature_DisUseItemGeneric_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.UseItemInternal
struct UBackpackItemInterface_UseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.UpdateItem
struct UBackpackItemInterface_UpdateItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.UnEquipItem
struct UBackpackItemInterface_UnEquipItem_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.SetWrapperItemData
struct UBackpackItemInterface_SetWrapperItemData_Params
{
	TScriptInterface<class UItemInterface>             ItemInterface;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackItemInterface.SetItemAdditionFloatProperty
struct UBackpackItemInterface_SetItemAdditionFloatProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	EAdditionPropertyType                              PropertyType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.MergeItem
struct UBackpackItemInterface_MergeItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.IsItemExpired
struct UBackpackItemInterface_IsItemExpired_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.IsItemCanUse
struct UBackpackItemInterface_IsItemCanUse_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.HasItemAdditionProperty
struct UBackpackItemInterface_HasItemAdditionProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.GetItemsByItemID
struct UBackpackItemInterface_GetItemsByItemID_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.BackpackItemInterface.GetItemIsNewByDefineID
struct UBackpackItemInterface_GetItemIsNewByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.GetItemExpireTimeByDefineID
struct UBackpackItemInterface_GetItemExpireTimeByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.GetItemDefineID
struct UBackpackItemInterface_GetItemDefineID_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.BackpackItemInterface.GetItemDataByDefineID
struct UBackpackItemInterface_GetItemDataByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FItemDataBaseStruct                         ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function Gameplay.BackpackItemInterface.GetItemCountByDefineID
struct UBackpackItemInterface_GetItemCountByDefineID_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.GetItemCount
struct UBackpackItemInterface_GetItemCount_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.GetItemAdditionProperties
struct UBackpackItemInterface_GetItemAdditionProperties_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FAdditionProperty>                   ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function Gameplay.BackpackItemInterface.GetItemAdditionFloatProperty
struct UBackpackItemInterface_GetItemAdditionFloatProperty_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FName                                       Name;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.ExpireItem
struct UBackpackItemInterface_ExpireItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.EquipItem
struct UBackpackItemInterface_EquipItem_Params
{
	struct FName                                       SlotName;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.DisUseItemInternal
struct UBackpackItemInterface_DisUseItemInternal_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.BackpackItemInterface.DeleteItem
struct UBackpackItemInterface_DeleteItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.CreateItemWrapper
struct UBackpackItemInterface_CreateItemWrapper_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	TScriptInterface<class UItemInterface>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.ContainsItem
struct UBackpackItemInterface_ContainsItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.BackpackItemInterface.AddItem
struct UBackpackItemInterface_AddItem_Params
{
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ClientMsgReporter.ReportMsgToServer
struct UClientMsgReporter_ReportMsgToServer_Params
{
	struct FString                                     InControlMsg;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.ClientMsgReporter.ReportFileToServer
struct UClientMsgReporter_ReportFileToServer_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
	struct FString                                     InControlMsg;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.ClientMsgReporter.ReportDumpFiles
struct UClientMsgReporter_ReportDumpFiles_Params
{
	TArray<struct FString>                             FilePaths;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.ClientMsgReporter.ReportDeathPlaybackFile
struct UClientMsgReporter_ReportDeathPlaybackFile_Params
{
	struct FString                                     FilePath;                                                 // (Parm, ZeroConstructor)
};

// Function Gameplay.ClientMsgReporter.GetExtraReportMsg
struct UClientMsgReporter_GetExtraReportMsg_Params
{
	struct FString                                     InControlMsg;                                             // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ClientMsgReporter.GetExtraClientMsg
struct UClientMsgReporter_GetExtraClientMsg_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ClientMsgReporter.AddClientMsgToReport
struct UClientMsgReporter_AddClientMsgToReport_Params
{
	struct FString                                     InMsg;                                                    // (Parm, ZeroConstructor)
};

// Function Gameplay.CommonBackpackFunctionLibrary.UseItem
struct UCommonBackpackFunctionLibrary_UseItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.ShowGenerateItemCDUI
struct UCommonBackpackFunctionLibrary_ShowGenerateItemCDUI_Params
{
	TArray<struct FBattleItemAdditionalData>           AdditionalData;                                           // (Parm, OutParm, ZeroConstructor)
	float                                              LastUseTime;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              TotleCD;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bShowInBackpack;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bShowInGrenadeList;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.IsItemExpired
struct UCommonBackpackFunctionLibrary_IsItemExpired_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.IsItemCanUse
struct UCommonBackpackFunctionLibrary_IsItemCanUse_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetItemsByItemID
struct UCommonBackpackFunctionLibrary_GetItemsByItemID_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FItemDefineID>                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetItemCountByDefineID
struct UCommonBackpackFunctionLibrary_GetItemCountByDefineID_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetItemCount
struct UCommonBackpackFunctionLibrary_GetItemCount_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetItem
struct UCommonBackpackFunctionLibrary_GetItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	TScriptInterface<class UItemInterface>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetElapsedTimeForItemTimelimit
struct UCommonBackpackFunctionLibrary_GetElapsedTimeForItemTimelimit_Params
{
	class AUAEGameState*                               GameState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.GetAllItems
struct UCommonBackpackFunctionLibrary_GetAllItems_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.CommonBackpackFunctionLibrary.DisuseItem
struct UCommonBackpackFunctionLibrary_DisuseItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.DeleteItem
struct UCommonBackpackFunctionLibrary_DeleteItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.ContainsItem
struct UCommonBackpackFunctionLibrary_ContainsItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.ConsumeItem
struct UCommonBackpackFunctionLibrary_ConsumeItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonBackpackFunctionLibrary.AddServerItem
struct UCommonBackpackFunctionLibrary_AddServerItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidHours;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.CommonBackpackFunctionLibrary.AddItem
struct UCommonBackpackFunctionLibrary_AddItem_Params
{
	TScriptInterface<class UGetCommonBackpackInterface> GetCommonBackpackInterface;                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                TypeSpecificID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EGenerateItemReason                                GenerateReason;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidateConfigId;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FItemDefineID                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.CommonEquipmentItemInterface.HandleUnEquip
struct UCommonEquipmentItemInterface_HandleUnEquip_Params
{
	struct FName                                       OldSlotName;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CommonEquipmentItemInterface.HandleEquip
struct UCommonEquipmentItemInterface_HandleEquip_Params
{
	struct FName                                       TargetSlotName;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CompanionSpotSceneComponent.GetCompanionWorldRotation
struct UCompanionSpotSceneComponent_GetCompanionWorldRotation_Params
{
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CompanionSpotSceneComponent.GetCompanionWorldLocation
struct UCompanionSpotSceneComponent_GetCompanionWorldLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ComponentPoolActor.InitPoolActor
struct AComponentPoolActor_InitPoolActor_Params
{
	int                                                InPoolCount;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ComponentPoolActor.GetFromPool
struct AComponentPoolActor_GetFromPool_Params
{
	class UClass*                                      InClass;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      InNewOuter;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNewOne;                                                 // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ComponentPoolActor.AddToPool
struct AComponentPoolActor_AddToPool_Params
{
	class USceneComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CustomAlignTimeComponent.ServerWorldTime
struct UCustomAlignTimeComponent_ServerWorldTime_Params
{
	class UObject*                                     WorldContextObject;                                       // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CustomAlignTimeComponent.ResponseAlignTime
struct UCustomAlignTimeComponent_ResponseAlignTime_Params
{
	double                                             Req_ClientPlatformTime;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	double                                             Res_ServerPlatformTime1;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	double                                             Res_ServerPlatformTime2;                                  // (Parm, ZeroConstructor, IsPlainOldData)
	double                                             ServerWorldTimeDelta;                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.CustomAlignTimeComponent.Reset
struct UCustomAlignTimeComponent_Reset_Params
{
};

// Function Gameplay.CustomAlignTimeComponent.RequestAlignTime
struct UCustomAlignTimeComponent_RequestAlignTime_Params
{
	double                                             Req_ClientPlatformTime;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.CustomAlignTimeComponent.GetServerWorldTime
struct UCustomAlignTimeComponent_GetServerWorldTime_Params
{
	double                                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.CustomAlignTimeComponent.EnableAutoTick
struct UCustomAlignTimeComponent_EnableAutoTick_Params
{
	bool                                               Enable;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.DSTestComponent.SpawnPlayer
struct UDSTestComponent_SpawnPlayer_Params
{
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ItemSpotSceneComponent.SetSpotProperty
struct UItemSpotSceneComponent_SetSpotProperty_Params
{
	int                                                CompositionID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ESpotGroupType>                        GroupType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UItemGeneratorComponent*                     Generator;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FSpotTypeProperty                           Property;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
	class UGroupSpotSceneComponent*                    Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               RepeatGenerateItem;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ItemSpotSceneComponent.RepeatSpotProperty
struct UItemSpotSceneComponent_RepeatSpotProperty_Params
{
	struct FSpotTypeProperty                           Property;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.ItemSpotSceneComponent.GenerateSpot
struct UItemSpotSceneComponent_GenerateSpot_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemSpotSceneComponent.GenerateItems
struct UItemSpotSceneComponent_GenerateItems_Params
{
	TArray<struct FItemGenerateSpawnClass>             AllItemClass;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.ItemSpotSceneComponent.DoPickUp
struct UItemSpotSceneComponent_DoPickUp_Params
{
	struct FString                                     ItemValue;                                                // (Parm, ZeroConstructor)
	struct FString                                     ItemCategory;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.ItemSpotSceneComponent.CountCacheItemValeCategory
struct UItemSpotSceneComponent_CountCacheItemValeCategory_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGroupSpotSceneComponent.SetGroupProperty
struct UItemGroupSpotSceneComponent_SetGroupProperty_Params
{
	class UItemGeneratorComponent*                     Generator;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FSpotGroupProperty                          Property;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.ItemGroupSpotSceneComponent.RepeatSpots
struct UItemGroupSpotSceneComponent_RepeatSpots_Params
{
};

// Function Gameplay.ItemGroupSpotSceneComponent.RepeatSingleSpot
struct UItemGroupSpotSceneComponent_RepeatSingleSpot_Params
{
	class UItemSpotSceneComponent*                     Spot;                                                     // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ItemGroupSpotSceneComponent.RegisterSpotsToGenerator
struct UItemGroupSpotSceneComponent_RegisterSpotsToGenerator_Params
{
};

// Function Gameplay.ItemGroupSpotSceneComponent.RandomSpotByType
struct UItemGroupSpotSceneComponent_RandomSpotByType_Params
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UItemSpotSceneComponent*>             AllSpots;                                                 // (Parm, OutParm, ZeroConstructor)
	struct FSpotTypeProperty                           Property;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.ItemGroupSpotSceneComponent.RandomSingleSpot
struct UItemGroupSpotSceneComponent_RandomSingleSpot_Params
{
	TArray<class UItemSpotSceneComponent*>             Spots;                                                    // (Parm, OutParm, ZeroConstructor)
	struct FSpotTypeProperty                           Property;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.ItemGroupSpotSceneComponent.RandomRepeatGenerateItemCD
struct UItemGroupSpotSceneComponent_RandomRepeatGenerateItemCD_Params
{
	struct FSpotGroupProperty                          GroupProperty;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleSpotSceneComponent.SetSpotRandomInfo
struct UVehicleSpotSceneComponent_SetSpotRandomInfo_Params
{
	struct FVehicleGenerateRandomInfo                  RandomInfo;                                               // (Parm, OutParm)
};

// Function Gameplay.VehicleSpotSceneComponent.GenerateSpot
struct UVehicleSpotSceneComponent_GenerateSpot_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GeneratorActorAIInterface.RegisterAIPickupPoint
struct UGeneratorActorAIInterface_RegisterAIPickupPoint_Params
{
	struct FVector                                     BuildingLoc;                                              // (Parm, IsPlainOldData)
	struct FVector                                     SpotLoc;                                                  // (Parm, IsPlainOldData)
	class AActor*                                      PickUpActor;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorActorInterface.SetupPickUpGenerationDetail
struct UGeneratorActorInterface_SetupPickUpGenerationDetail_Params
{
	struct FPickUpGenerationDetail                     InPickUpGenerationDetail;                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.GeneratorActorInterface.SetExtendData
struct UGeneratorActorInterface_SetExtendData_Params
{
	struct FString                                     Key;                                                      // (Parm, ZeroConstructor)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorActorInterface.InitDataNew
struct UGeneratorActorInterface_InitDataNew_Params
{
	int                                                ItemCount;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Value;                                                    // (Parm, ZeroConstructor)
	struct FString                                     Category;                                                 // (Parm, ZeroConstructor)
	bool                                               RepeatGenerateItem;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpotDataIndex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorActorInterface.InitData
struct UGeneratorActorInterface_InitData_Params
{
	int                                                ItemCount;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpotIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     TriggerActionHost;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsDropLifeTime;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              DropLifeTime;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorActorInterface.GetItemSpecificId
struct UGeneratorActorInterface_GetItemSpecificId_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.SetVehcileCreateType
struct UGeneratorVehicleInterface_SetVehcileCreateType_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.SetSafeSpawnNew
struct UGeneratorVehicleInterface_SetSafeSpawnNew_Params
{
	bool                                               ab_IsSafeSpawnNew;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.SetSafeSpawn
struct UGeneratorVehicleInterface_SetSafeSpawn_Params
{
	bool                                               ab_IsSafeSpawn;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.InitVehicle
struct UGeneratorVehicleInterface_InitVehicle_Params
{
	int                                                FuelPercent;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEngineOn;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bInHouse;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               SpawnByRegonActive;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.GetWheelLocation
struct UGeneratorVehicleInterface_GetWheelLocation_Params
{
	TArray<struct FVector>                             arrWheelLocation;                                         // (Parm, OutParm, ZeroConstructor)
	float                                              fWheelRadius;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.GetVehicleSpecificID
struct UGeneratorVehicleInterface_GetVehicleSpecificID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.GeneratorVehicleInterface.GetVehicleDisplayName
struct UGeneratorVehicleInterface_GetVehicleDisplayName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.GlobalConfigActor.Init
struct AGlobalConfigActor_Init_Params
{
};

// Function Gameplay.GMComponentManager.GetInstance
struct UGMComponentManager_GetInstance_Params
{
	class UGMComponentManager*                         ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.GMDataSource_SyncGameInfo.SaveDSGameInfoToLocal
struct UGMDataSource_SyncGameInfo_SaveDSGameInfoToLocal_Params
{
	struct FString                                     GameModeName;                                             // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.GMDataSource_SyncGameInfo.IsAsianGameTrackPathIdValid
struct UGMDataSource_SyncGameInfo_IsAsianGameTrackPathIdValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemConfigActorComponent.RegisterGroupSceneComponent
struct UItemConfigActorComponent_RegisterGroupSceneComponent_Params
{
	int                                                GroupType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             GroupSceneComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ItemConfigActorComponent.RandomItemSpawnClass
struct UItemConfigActorComponent_RandomItemSpawnClass_Params
{
	struct FString                                     ItemValue;                                                // (Parm, ZeroConstructor)
	struct FString                                     ItemCategory;                                             // (Parm, ZeroConstructor)
	TArray<struct FItemSpawnClass>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ItemConfigActorComponent.RandomGroupSceneComponents
struct UItemConfigActorComponent_RandomGroupSceneComponents_Params
{
	int                                                GroupType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Persent;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class USceneComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ItemConfigActorComponent.RandomGroupSceneComponent
struct UItemConfigActorComponent_RandomGroupSceneComponent_Params
{
	TArray<class USceneComponent*>                     AllGroups;                                                // (Parm, ZeroConstructor)
	class USceneComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ItemConfigActorComponent.LoadActorClass
struct UItemConfigActorComponent_LoadActorClass_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemConfigActorComponent.GetItemSpawnClass
struct UItemConfigActorComponent_GetItemSpawnClass_Params
{
	struct FItemSpawnData                              Data;                                                     // (Parm)
	TArray<struct FItemSpawnClass>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ItemGeneratorComponent.WriteItemClassStatisticsDatas
struct UItemGeneratorComponent_WriteItemClassStatisticsDatas_Params
{
};

// Function Gameplay.ItemGeneratorComponent.WriteGroupStatisticsDatas
struct UItemGeneratorComponent_WriteGroupStatisticsDatas_Params
{
};

// Function Gameplay.ItemGeneratorComponent.WriteBuildingStatisticsDatas
struct UItemGeneratorComponent_WriteBuildingStatisticsDatas_Params
{
};

// Function Gameplay.ItemGeneratorComponent.WriteAllStatisticsDatasToLog
struct UItemGeneratorComponent_WriteAllStatisticsDatasToLog_Params
{
};

// Function Gameplay.ItemGeneratorComponent.WriteAllStatisticsDatas
struct UItemGeneratorComponent_WriteAllStatisticsDatas_Params
{
};

// Function Gameplay.ItemGeneratorComponent.SetCatetoryRateConfig
struct UItemGeneratorComponent_SetCatetoryRateConfig_Params
{
	float                                              Scale;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, float>                        Rates;                                                    // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.ItemGeneratorComponent.SetCatetoryRate
struct UItemGeneratorComponent_SetCatetoryRate_Params
{
	TMap<struct FString, float>                        Rates;                                                    // (Parm, ZeroConstructor)
};

// Function Gameplay.ItemGeneratorComponent.RegisterItemGenerateSpawnData
struct UItemGeneratorComponent_RegisterItemGenerateSpawnData_Params
{
	struct FItemGenerateSpawnData                      Data;                                                     // (Parm)
};

// Function Gameplay.ItemGeneratorComponent.RegisterBornIslandItem
struct UItemGeneratorComponent_RegisterBornIslandItem_Params
{
	class AActor*                                      Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.RandomSingleGroup
struct UItemGeneratorComponent_RandomSingleGroup_Params
{
	TArray<class UGroupSpotSceneComponent*>            Groups;                                                   // (Parm, OutParm, ZeroConstructor)
	struct FSpotGroupProperty                          GroupProperty;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	class UItemGroupSpotSceneComponent*                ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.RandomItemGenerateSpawnData
struct UItemGeneratorComponent_RandomItemGenerateSpawnData_Params
{
	TArray<struct FItemGenerateSpawnData>              Items;                                                    // (Parm, OutParm, ZeroConstructor)
	struct FItemGenerateSpawnData                      ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.ItemGeneratorComponent.RandomGroupsByType
struct UItemGeneratorComponent_RandomGroupsByType_Params
{
	struct FSpotGroupProperty                          GroupProperty;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function Gameplay.ItemGeneratorComponent.RandomGroups
struct UItemGeneratorComponent_RandomGroups_Params
{
};

// Function Gameplay.ItemGeneratorComponent.RandomBornIslandGroups
struct UItemGeneratorComponent_RandomBornIslandGroups_Params
{
};

// Function Gameplay.ItemGeneratorComponent.LoadItemGenerateTable
struct UItemGeneratorComponent_LoadItemGenerateTable_Params
{
};

// Function Gameplay.ItemGeneratorComponent.IsCatetoryEnabled
struct UItemGeneratorComponent_IsCatetoryEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.InitItemGenerator
struct UItemGeneratorComponent_InitItemGenerator_Params
{
	struct FString                                     InItemTableName;                                          // (Parm, OutParm, ZeroConstructor)
	TMap<struct FString, int>                          InItemTypeParam;                                          // (Parm, OutParm, ZeroConstructor)
	TMap<struct FString, int>                          InItemSubTypeParam;                                       // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.ItemGeneratorComponent.InitialMilitaryBoxSpot
struct UItemGeneratorComponent_InitialMilitaryBoxSpot_Params
{
};

// Function Gameplay.ItemGeneratorComponent.InitCatetorysEx
struct UItemGeneratorComponent_InitCatetorysEx_Params
{
};

// Function Gameplay.ItemGeneratorComponent.InitCatetorys
struct UItemGeneratorComponent_InitCatetorys_Params
{
};

// Function Gameplay.ItemGeneratorComponent.GetSpotGroupPropertyByGroupType
struct UItemGeneratorComponent_GetSpotGroupPropertyByGroupType_Params
{
	TEnumAsByte<ESpotGroupType>                        SpotGroupType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSpotGroupProperty                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.ItemGeneratorComponent.GetSimpleBoxSpotDateInSphereRange
struct UItemGeneratorComponent_GetSimpleBoxSpotDateInSphereRange_Params
{
	struct FVector                                     SpherePoint;                                              // (Parm, IsPlainOldData)
	float                                              R;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FBoxSpotSimpleDate>                  Spots;                                                    // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.ItemGeneratorComponent.GetRandomItemClassArray
struct UItemGeneratorComponent_GetRandomItemClassArray_Params
{
	struct FString                                     Value;                                                    // (Parm, OutParm, ZeroConstructor)
	struct FString                                     Category;                                                 // (Parm, OutParm, ZeroConstructor)
	TArray<struct FItemGenerateSpawnClass>             Results;                                                  // (Parm, OutParm, ZeroConstructor)
	bool                                               RepeatGenerateItem;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.GetItemTypeParamValueByName
struct UItemGeneratorComponent_GetItemTypeParamValueByName_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.GetItemSubTypeParamValueByName
struct UItemGeneratorComponent_GetItemSubTypeParamValueByName_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.GetHistroyCatetoryRate
struct UItemGeneratorComponent_GetHistroyCatetoryRate_Params
{
	struct FString                                     Catetory;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.GetCatetoryRate
struct UItemGeneratorComponent_GetCatetoryRate_Params
{
	struct FString                                     Catetory;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.GenerateSpotOnTick
struct UItemGeneratorComponent_GenerateSpotOnTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ItemGeneratorComponent.DeleteValidGroups
struct UItemGeneratorComponent_DeleteValidGroups_Params
{
};

// Function Gameplay.ItemGeneratorComponent.DeleteBornIslandItems
struct UItemGeneratorComponent_DeleteBornIslandItems_Params
{
};

// Function Gameplay.ItemGeneratorBySingleClass.GenerateSpotOnTick
struct UItemGeneratorBySingleClass_GenerateSpotOnTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.ItemInstanceDataReplicateComponent.SetReplicateItems
struct UItemInstanceDataReplicateComponent_SetReplicateItems_Params
{
	TArray<struct FItemDefineID>                       RepItems;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.ReplicateModifiersComponent.ReplicateItemModifiers
struct UReplicateModifiersComponent_ReplicateItemModifiers_Params
{
	TArray<struct FItemDefineID>                       RepItems;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function Gameplay.ReplicateModifiersComponent.OnRep_Modifiers
struct UReplicateModifiersComponent_OnRep_Modifiers_Params
{
};

// Function Gameplay.LTBackpackExtendFeature.UseItemGeneric
struct ULTBackpackExtendFeature_UseItemGeneric_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemUseTarget                        Target;                                                   // (Parm)
	EBattleItemUseReason                               Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.LTBackpackExtendFeature.PickupItemIntoBackpack
struct ULTBackpackExtendFeature_PickupItemIntoBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.LTBackpackExtendFeature.PickupItemIntelligenceIntoBackpack
struct ULTBackpackExtendFeature_PickupItemIntelligenceIntoBackpack_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	struct FBattleItemPickupInfo                       PickupInfo;                                               // (Parm)
	EBattleItemPickupReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.LTBackpackExtendFeature.InitBackpackExtendFeature
struct ULTBackpackExtendFeature_InitBackpackExtendFeature_Params
{
	TScriptInterface<class UItemContainerInterface>    ItemContainer;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.LTBackpackExtendFeature.DisUseItemGeneric
struct ULTBackpackExtendFeature_DisUseItemGeneric_Params
{
	struct FItemDefineID                               DefineID;                                                 // (Parm)
	EBattleItemDisuseReason                            Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EItemStoreArea                                     InItemStoreArea;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.MultiInstanceManager.UnregisterPlayer
struct UMultiInstanceManager_UnregisterPlayer_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.MultiInstanceManager.RemoveInstance
struct UMultiInstanceManager_RemoveInstance_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.MultiInstanceManager.RegisterPlayer
struct UMultiInstanceManager_RegisterPlayer_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FInstancePlayerInfo                         PlayerInfo;                                               // (Parm)
};

// Function Gameplay.MultiInstanceManager.ReceiveInstanceData
struct UMultiInstanceManager_ReceiveInstanceData_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UInstanceBaseConfig*                         Config;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// DelegateFunction Gameplay.MultiInstanceManager.OnPlayerUnregisteredDelegate__DelegateSignature
struct UMultiInstanceManager_OnPlayerUnregisteredDelegate__DelegateSignature_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction Gameplay.MultiInstanceManager.OnPlayerRegisteredDelegate__DelegateSignature
struct UMultiInstanceManager_OnPlayerRegisteredDelegate__DelegateSignature_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction Gameplay.MultiInstanceManager.OnInstanceRemovedDelegate__DelegateSignature
struct UMultiInstanceManager_OnInstanceRemovedDelegate__DelegateSignature_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction Gameplay.MultiInstanceManager.OnInstanceDataReceivedDelegate__DelegateSignature
struct UMultiInstanceManager_OnInstanceDataReceivedDelegate__DelegateSignature_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UInstanceBaseConfig*                         Config;                                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// DelegateFunction Gameplay.MultiInstanceManager.OnInstanceAddedDelegate__DelegateSignature
struct UMultiInstanceManager_OnInstanceAddedDelegate__DelegateSignature_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.MultiInstanceManager.HasPlayer
struct UMultiInstanceManager_HasPlayer_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.MultiInstanceManager.HasInstance
struct UMultiInstanceManager_HasInstance_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.MultiInstanceManager.GetPlayerInfos
struct UMultiInstanceManager_GetPlayerInfos_Params
{
	TArray<struct FInstancePlayerInfo>                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.MultiInstanceManager.GetPlayerInfo
struct UMultiInstanceManager_GetPlayerInfo_Params
{
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FInstancePlayerInfo                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.MultiInstanceManager.GetInstanceInfos
struct UMultiInstanceManager_GetInstanceInfos_Params
{
	TArray<struct FInstanceBaseInfo>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.MultiInstanceManager.GetInstanceInfo
struct UMultiInstanceManager_GetInstanceInfo_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FInstanceBaseInfo                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.MultiInstanceManager.AddInstance
struct UMultiInstanceManager_AddInstance_Params
{
	uint64_t                                           InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FInstanceBaseInfo                           InstanceInfo;                                             // (Parm)
};

// Function Gameplay.ParallelLevelManager.OnUnLoadStreamLevelCompleted
struct UParallelLevelManager_OnUnLoadStreamLevelCompleted_Params
{
};

// Function Gameplay.ParallelLevelManager.OnLoadStreamLevelCompleted
struct UParallelLevelManager_OnLoadStreamLevelCompleted_Params
{
};

// Function Gameplay.PhysicsInteractionInterface.AddImpulseAtLocation
struct UPhysicsInteractionInterface_AddImpulseAtLocation_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.PhysicsInteractionInterface.AddImpulse
struct UPhysicsInteractionInterface_AddImpulse_Params
{
	struct FVector                                     Impulse;                                                  // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVelChange;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.PhysicsInteractionInterface.AddForceAtLocation
struct UPhysicsInteractionInterface_AddForceAtLocation_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.PhysicsInteractionInterface.AddForce
struct UPhysicsInteractionInterface_AddForce_Params
{
	struct FVector                                     Force;                                                    // (Parm, IsPlainOldData)
	struct FName                                       BoneName;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAccelChange;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.PushingCharacterComponent.SetMoveSceneAndShape
struct UPushingCharacterComponent_SetMoveSceneAndShape_Params
{
	class USceneComponent*                             InMoveScene;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UShapeComponent*                             InShape;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.PushingCharacterComponent.GetToString
struct UPushingCharacterComponent_GetToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.RelativeMoveActorInterface.RelativeUpdateBasedMovement
struct URelativeMoveActorInterface_RelativeUpdateBasedMovement_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.RelativeMoveActorInterface.RelativeForceUpdateBaseTickDependency
struct URelativeMoveActorInterface_RelativeForceUpdateBaseTickDependency_Params
{
};

// Function Gameplay.RelativeMoveGlobalMethods.RemoveTickDependencyOnRelativeMoveActor
struct URelativeMoveGlobalMethods_RemoveTickDependencyOnRelativeMoveActor_Params
{
	class UObject*                                     NeedRelativeMoveActor;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             OldBase;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.RelativeMoveGlobalMethods.AddTickDependencyOnRelativeMoveActor
struct URelativeMoveGlobalMethods_AddTickDependencyOnRelativeMoveActor_Params
{
	class UObject*                                     NeedRelativeMoveActor;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             NewBase;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.UpdateCharacterBasedMovement
struct URelativeMoveMgrComponent_UpdateCharacterBasedMovement_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.UpdateBaseTickDependency
struct URelativeMoveMgrComponent_UpdateBaseTickDependency_Params
{
};

// Function Gameplay.RelativeMoveMgrComponent.UnregisterRelativeMoveActor
struct URelativeMoveMgrComponent_UnregisterRelativeMoveActor_Params
{
	class UObject*                                     RelativeMoveActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.UnregisterCharacter
struct URelativeMoveMgrComponent_UnregisterCharacter_Params
{
	class ACharacter*                                  Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.ShouldKeepBase
struct URelativeMoveMgrComponent_ShouldKeepBase_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.SetPostPhysicsTickEnabled
struct URelativeMoveMgrComponent_SetPostPhysicsTickEnabled_Params
{
	bool                                               bEnabled;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.SetPostPhysicsComponentTickEnabled
struct URelativeMoveMgrComponent_SetPostPhysicsComponentTickEnabled_Params
{
	bool                                               bEnabled;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.RegisterRelativeMoveActor
struct URelativeMoveMgrComponent_RegisterRelativeMoveActor_Params
{
	class UObject*                                     RelativeMoveActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.RegisterCharacter
struct URelativeMoveMgrComponent_RegisterCharacter_Params
{
	class ACharacter*                                  Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.OnRespawned
struct URelativeMoveMgrComponent_OnRespawned_Params
{
	bool                                               bFromPersistentPool;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.OnRecycled
struct URelativeMoveMgrComponent_OnRecycled_Params
{
	bool                                               bToPersistentPool;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.KeepBaseEnabled
struct URelativeMoveMgrComponent_KeepBaseEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.RelativeMoveMgrComponent.GetRelativeMoveCharacters
struct URelativeMoveMgrComponent_GetRelativeMoveCharacters_Params
{
	TArray<class ACharacter*>                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.RelativeMoveMgrComponent.GetRelativeMoveActors
struct URelativeMoveMgrComponent_GetRelativeMoveActors_Params
{
	TArray<class UObject*>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.RelativeMoveMgrComponent.CheckIsOpenComponentTickEnabled
struct URelativeMoveMgrComponent_CheckIsOpenComponentTickEnabled_Params
{
};

// Function Gameplay.ScriptGameplayStatics.UGCGetAllItemData
struct UScriptGameplayStatics_UGCGetAllItemData_Params
{
	class UBackpackComponent*                          BackpackComp;                                             // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FSimpleItemData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.SpawnActorByTrans
struct UScriptGameplayStatics_SpawnActorByTrans_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  Trans;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     LevelContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bUseDeferedSpawn;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.SpawnActorByLocationAndRotator
struct UScriptGameplayStatics_SpawnActorByLocationAndRotator_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.SpawnActor
struct UScriptGameplayStatics_SpawnActor_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     LevelContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.NewObject
struct UScriptGameplayStatics_NewObject_Params
{
	class UObject*                                     Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       Name;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Flags;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     Template;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCopyTransientsFromClassDefaults;                         // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.ModifyItemAttributeValueByIDIPWithRefLua
struct UScriptGameplayStatics_ModifyItemAttributeValueByIDIPWithRefLua_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     AssetObject;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	class UObject*                                     RepObj;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.ModifyItemAttributeValueByIDIPLua
struct UScriptGameplayStatics_ModifyItemAttributeValueByIDIPLua_Params
{
	class UObject*                                     ItemObject;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	class UObject*                                     RepObj;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.ModifyItemAttributeValueByIDIP
struct UScriptGameplayStatics_ModifyItemAttributeValueByIDIP_Params
{
	class UObject*                                     Itembject;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.LogFatal
struct UScriptGameplayStatics_LogFatal_Params
{
	struct FString                                     ErrMsg;                                                   // (Parm, ZeroConstructor)
};

// Function Gameplay.ScriptGameplayStatics.IsWindowOB
struct UScriptGameplayStatics_IsWindowOB_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.IsTargetVisibility
struct UScriptGameplayStatics_IsTargetVisibility_Params
{
	class AActor*                                      SrcActor;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      DstActor;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              TraceZOffset;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               doReturnCheck;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetWorldTimeSeconds
struct UScriptGameplayStatics_GetWorldTimeSeconds_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetTransientPackage
struct UScriptGameplayStatics_GetTransientPackage_Params
{
	class UPackage*                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetRandomAIPlayerKey
struct UScriptGameplayStatics_GetRandomAIPlayerKey_Params
{
	uint32_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayStateByUID
struct UScriptGameplayStatics_GetPlayStateByUID_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerState*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerStateByPlayerKey
struct UScriptGameplayStatics_GetPlayerStateByPlayerKey_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerState*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerPawnByPlayerKey
struct UScriptGameplayStatics_GetPlayerPawnByPlayerKey_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerParams
struct UScriptGameplayStatics_GetPlayerParams_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       PlayerType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FGameModePlayerParams                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerControllers
struct UScriptGameplayStatics_GetPlayerControllers_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class APlayerController*>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerControllerByUID
struct UScriptGameplayStatics_GetPlayerControllerByUID_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IncludeAI;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerControllerByPlayerKey
struct UScriptGameplayStatics_GetPlayerControllerByPlayerKey_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IncludeAI;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerBattleInfo
struct UScriptGameplayStatics_GetPlayerBattleInfo_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FPlayerBattleInfo                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetPlayerAccountInfo
struct UScriptGameplayStatics_GetPlayerAccountInfo_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FPlayerAccountInfo                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetItemAttributeValueAsStringByIDIP
struct UScriptGameplayStatics_GetItemAttributeValueAsStringByIDIP_Params
{
	class UObject*                                     Itembject;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	struct FString                                     OriginValue;                                              // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetItemAttributeValueAsIntByIDIP
struct UScriptGameplayStatics_GetItemAttributeValueAsIntByIDIP_Params
{
	class UObject*                                     Itembject;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	int                                                OriginValue;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetItemAttributeValueAsFloatByIDIP
struct UScriptGameplayStatics_GetItemAttributeValueAsFloatByIDIP_Params
{
	class UObject*                                     Itembject;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	float                                              OriginValue;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetItemAttributeValueAsBoolByIDIP
struct UScriptGameplayStatics_GetItemAttributeValueAsBoolByIDIP_Params
{
	class UObject*                                     Itembject;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     VariableName;                                             // (Parm, ZeroConstructor)
	bool                                               OriginValue;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetFirstPlayerController
struct UScriptGameplayStatics_GetFirstPlayerController_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetDateTimeString
struct UScriptGameplayStatics_GetDateTimeString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetDateTimeFrameString
struct UScriptGameplayStatics_GetDateTimeFrameString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetCharacterByUID
struct UScriptGameplayStatics_GetCharacterByUID_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class ACharacter*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetCharacterByPlayerKey
struct UScriptGameplayStatics_GetCharacterByPlayerKey_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class ACharacter*                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.GetAllPlayerPawn
struct UScriptGameplayStatics_GetAllPlayerPawn_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class APawn*>                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.GetActorsOfClass
struct UScriptGameplayStatics_GetActorsOfClass_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.FindObjectWithFullName
struct UScriptGameplayStatics_FindObjectWithFullName_Params
{
	struct FString                                     ObjectName;                                               // (Parm, ZeroConstructor)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.FindObject
struct UScriptGameplayStatics_FindObject_Params
{
	struct FString                                     ObjectName;                                               // (Parm, ZeroConstructor)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.FindComponents
struct UScriptGameplayStatics_FindComponents_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ComponentClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UActorComponent*>                     ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptGameplayStatics.FindComponent
struct UScriptGameplayStatics_FindComponent_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ComponentClass;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.FindClassWithFullName
struct UScriptGameplayStatics_FindClassWithFullName_Params
{
	struct FString                                     ClassName;                                                // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptGameplayStatics.FindClass
struct UScriptGameplayStatics_FindClass_Params
{
	struct FString                                     ClassName;                                                // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.VerifyTablePath
struct UScriptHelperGameplay_VerifyTablePath_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
	struct FString                                     outGamePath;                                              // (Parm, OutParm, ZeroConstructor)
	struct FString                                     outUGCGamePath;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.ScriptHelperGameplay.Save_LuaState
struct UScriptHelperGameplay_Save_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.RepLazyProperty_LuaState
struct UScriptHelperGameplay_RepLazyProperty_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.ReleaseCSVTableByName
struct UScriptHelperGameplay_ReleaseCSVTableByName_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.ScriptHelperGameplay.ReleaseAllCSVTable
struct UScriptHelperGameplay_ReleaseAllCSVTable_Params
{
};

// Function Gameplay.ScriptHelperGameplay.OnTableReleaseAll_LuaState
struct UScriptHelperGameplay_OnTableReleaseAll_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.NativeBreakpoint_LuaState
struct UScriptHelperGameplay_NativeBreakpoint_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.LoadFileToString
struct UScriptHelperGameplay_LoadFileToString_Params
{
	struct FString                                     Filename;                                                 // (Parm, ZeroConstructor)
	struct FString                                     Result;                                                   // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.Load_LuaState
struct UScriptHelperGameplay_Load_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.IsTableDataExist_LuaState
struct UScriptHelperGameplay_IsTableDataExist_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.IsPlayingReplay
struct UScriptHelperGameplay_IsPlayingReplay_Params
{
	class UObject*                                     InWorldContext;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetWorldName
struct UScriptHelperGameplay_GetWorldName_Params
{
	class UObject*                                     InWorldContext;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.GetTablePathFromName
struct UScriptHelperGameplay_GetTablePathFromName_Params
{
	struct FString                                     InTableName;                                              // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.GetTableDataField_LuaState
struct UScriptHelperGameplay_GetTableDataField_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetTableData_LuaState
struct UScriptHelperGameplay_GetTableData_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetTableCount
struct UScriptHelperGameplay_GetTableCount_Params
{
	struct FString                                     TableName;                                                // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetTable_LuaState
struct UScriptHelperGameplay_GetTable_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetSwitchTableData_LuaState
struct UScriptHelperGameplay_GetSwitchTableData_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.GetLuaRootDir
struct UScriptHelperGameplay_GetLuaRootDir_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.GetBuildTime
struct UScriptHelperGameplay_GetBuildTime_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.GetBuildInfo
struct UScriptHelperGameplay_GetBuildInfo_Params
{
	struct FString                                     InKey;                                                    // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.FindFiles
struct UScriptHelperGameplay_FindFiles_Params
{
	struct FString                                     Dir;                                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     FileExtension;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bRecursive;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.ScriptHelperGameplay.DataTableToLua_LuaState
struct UScriptHelperGameplay_DataTableToLua_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.ChangeSoftPathPropertyByName
struct UScriptHelperGameplay_ChangeSoftPathPropertyByName_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PropertyName;                                             // (Parm, ZeroConstructor)
	struct FSoftObjectPath                             SoftPathValue;                                            // (Parm)
	struct FSoftObjectPath                             outOriginValue;                                           // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.ChangeObjectPropertyByName
struct UScriptHelperGameplay_ChangeObjectPropertyByName_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PropertyName;                                             // (Parm, ZeroConstructor)
	class UObject*                                     ObjValue;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     outOriginValue;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.ChangeFloatPropertyByName
struct UScriptHelperGameplay_ChangeFloatPropertyByName_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     PropertyName;                                             // (Parm, ZeroConstructor)
	float                                              FloatValue;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              outOriginValue;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.CallLuaUnrealRPC_Unreliable_LuaState
struct UScriptHelperGameplay_CallLuaUnrealRPC_Unreliable_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.CallLuaUnrealRPC_Multicast_Unreliable_LuaState
struct UScriptHelperGameplay_CallLuaUnrealRPC_Multicast_Unreliable_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.CallLuaUnrealRPC_Multicast_LuaState
struct UScriptHelperGameplay_CallLuaUnrealRPC_Multicast_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.CallLuaUnrealRPC_LuaState
struct UScriptHelperGameplay_CallLuaUnrealRPC_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.ScriptHelperGameplay.CallLuaTraditionalRPC_LuaState
struct UScriptHelperGameplay_CallLuaTraditionalRPC_LuaState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.SwitchDSDelegatesMgr.ReleaseInstance
struct USwitchDSDelegatesMgr_ReleaseInstance_Params
{
};

// Function Gameplay.SwitchDSDelegatesMgr.GetInstance
struct USwitchDSDelegatesMgr_GetInstance_Params
{
	class USwitchDSDelegatesMgr*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.ShouldReplace
struct AUAEAdvertisementActor_ShouldReplace_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.ShouldBeDisabled
struct AUAEAdvertisementActor_ShouldBeDisabled_Params
{
	int                                                DisableAdvertisementCategories;                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.SetStaticMeshPath
struct AUAEAdvertisementActor_SetStaticMeshPath_Params
{
	struct FString                                     InMeshPath;                                               // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEAdvertisementActor.SetScale
struct AUAEAdvertisementActor_SetScale_Params
{
	struct FVector                                     InScale;                                                  // (Parm, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.SetID
struct AUAEAdvertisementActor_SetID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.SetHttpImage
struct AUAEAdvertisementActor_SetHttpImage_Params
{
	struct FString                                     InPicURL;                                                 // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEAdvertisementActor.SetAdvertisementOnlyVisibleToObserver
struct AUAEAdvertisementActor_SetAdvertisementOnlyVisibleToObserver_Params
{
	bool                                               bNewEnabled;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.RequestHttpImage
struct AUAEAdvertisementActor_RequestHttpImage_Params
{
};

// Function Gameplay.UAEAdvertisementActor.ReplaceTexture
struct AUAEAdvertisementActor_ReplaceTexture_Params
{
	class UTexture2D*                                  Texture;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.OnRequestImgSuccess
struct AUAEAdvertisementActor_OnRequestImgSuccess_Params
{
	class UTexture2D*                                  Texture;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     RequestedURL;                                             // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEAdvertisementActor.OnRep_PicURL
struct AUAEAdvertisementActor_OnRep_PicURL_Params
{
};

// Function Gameplay.UAEAdvertisementActor.OnRep_MeshPath
struct AUAEAdvertisementActor_OnRep_MeshPath_Params
{
};

// Function Gameplay.UAEAdvertisementActor.GetDisableAdvertisementCategories
struct AUAEAdvertisementActor_GetDisableAdvertisementCategories_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEAdvertisementActor.CheckVideoPathAndRequest
struct AUAEAdvertisementActor_CheckVideoPathAndRequest_Params
{
	struct FString                                     InPicURL;                                                 // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.ReleaseParachuteAnimAssets
struct UUAEChaParachuteAnimListComponent_ReleaseParachuteAnimAssets_Params
{
};

// Function Gameplay.UAEChaParachuteAnimListComponent.OnParachuteAnimAsyncLoadingFinished
struct UUAEChaParachuteAnimListComponent_OnParachuteAnimAsyncLoadingFinished_Params
{
	struct FString                                     AnimLoaded;                                               // (Parm, ZeroConstructor)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.OnAnimListAsyncLoadingFinished
struct UUAEChaParachuteAnimListComponent_OnAnimListAsyncLoadingFinished_Params
{
};

// Function Gameplay.UAEChaParachuteAnimListComponent.IsAnimAsyncLoading
struct UUAEChaParachuteAnimListComponent_IsAnimAsyncLoading_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.HasAnimAsyncLoadingFinished
struct UUAEChaParachuteAnimListComponent_HasAnimAsyncLoadingFinished_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.HandleAsyncLoadingFinishedEvent
struct UUAEChaParachuteAnimListComponent_HandleAsyncLoadingFinishedEvent_Params
{
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetOwnerName
struct UUAEChaParachuteAnimListComponent_GetOwnerName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetGenderCharacterParachuteMultiAnimType
struct UUAEChaParachuteAnimListComponent_GetGenderCharacterParachuteMultiAnimType_Params
{
	TEnumAsByte<ECharacterParachuteMultiAnimType>      InAnimType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OwnerGender;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterParachuteMultiAnimType>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetGenderCharacterParachuteAnimType
struct UUAEChaParachuteAnimListComponent_GetGenderCharacterParachuteAnimType_Params
{
	TEnumAsByte<ECharacterParachuteAnimType>           InAnimType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OwnerGender;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterParachuteAnimType>           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetCharacterParachuteQuadAnim
struct UUAEChaParachuteAnimListComponent_GetCharacterParachuteQuadAnim_Params
{
	TEnumAsByte<EParachuteQuadAnimSeatType>            SeatType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterParachuteQuadAnimType>       AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OwnerGender;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetCharacterParachuteMultiAnim
struct UUAEChaParachuteAnimListComponent_GetCharacterParachuteMultiAnim_Params
{
	TEnumAsByte<ECharacterParachuteMultiAnimType>      AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OwnerGender;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEChaParachuteAnimListComponent.GetCharacterParachuteAnim
struct UUAEChaParachuteAnimListComponent_GetCharacterParachuteAnim_Params
{
	TEnumAsByte<ECharacterParachuteAnimType>           AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OwnerGender;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.SetNeedRefresh
struct UUAECharacterAnimListComponent_SetNeedRefresh_Params
{
	bool                                               bNewNeedRefresh;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.RemoveOneAnimToLayer_Weapon
struct UUAECharacterAnimListComponent_RemoveOneAnimToLayer_Weapon_Params
{
	class UAnimationAsset*                             RemovedAnimAsset;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharWeaponAnimType>                   WeaponAnimType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    AnimListOverride;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.RemoveOneAnimFromLayer
struct UUAECharacterAnimListComponent_RemoveOneAnimFromLayer_Params
{
	class UAnimationAsset*                             RemovedAnimAsset;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    ListType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterAnimType>                    AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.OnDynamicAnimAsyncLoadingFinished
struct UUAECharacterAnimListComponent_OnDynamicAnimAsyncLoadingFinished_Params
{
	struct FDynamicLoadinigAnimAsynLoadParam           LoadPrarm;                                                // (Parm)
	struct FSoftObjectPath                             TempPath;                                                 // (Parm)
};

// Function Gameplay.UAECharacterAnimListComponent.OnAsyncLoadingFinished
struct UUAECharacterAnimListComponent_OnAsyncLoadingFinished_Params
{
	struct FAsyncLoadCharAnimParams                    LoadingParam;                                             // (Parm)
};

// Function Gameplay.UAECharacterAnimListComponent.IsNeedRefresh
struct UUAECharacterAnimListComponent_IsNeedRefresh_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.IsAnimListMapEmpty
struct UUAECharacterAnimListComponent_IsAnimListMapEmpty_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.IsAnimInitialized
struct UUAECharacterAnimListComponent_IsAnimInitialized_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.InitDefaultDataForRuntimeCreate
struct UUAECharacterAnimListComponent_InitDefaultDataForRuntimeCreate_Params
{
};

// Function Gameplay.UAECharacterAnimListComponent.InitDefaultDataCallInEditor
struct UUAECharacterAnimListComponent_InitDefaultDataCallInEditor_Params
{
};

// Function Gameplay.UAECharacterAnimListComponent.InitDefaultData
struct UUAECharacterAnimListComponent_InitDefaultData_Params
{
};

// Function Gameplay.UAECharacterAnimListComponent.GetWeaponSwayParams
struct UUAECharacterAnimListComponent_GetWeaponSwayParams_Params
{
	struct FWeaponSwayParams                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UAECharacterAnimListComponent.GetStandbyTimeOver
struct UUAECharacterAnimListComponent_GetStandbyTimeOver_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.GetEnableStandbyAnimOverride
struct UUAECharacterAnimListComponent_GetEnableStandbyAnimOverride_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.GetCharWeaponAnim
struct UUAECharacterAnimListComponent_GetCharWeaponAnim_Params
{
	TEnumAsByte<ECharWeaponAnimType>                   AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    AnimListOverride;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.GetCharDynamicStateAnim
struct UUAECharacterAnimListComponent_GetCharDynamicStateAnim_Params
{
	struct FGameplayTag                                DynamicState;                                             // (Parm)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.GetCharacterJumpAnim_NewFPP
struct UUAECharacterAnimListComponent_GetCharacterJumpAnim_NewFPP_Params
{
	TEnumAsByte<ECharacterJumpType>                    JumpType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FPlayerAnimData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacterAnimListComponent.GetCharacterJumpAnim
struct UUAECharacterAnimListComponent_GetCharacterJumpAnim_Params
{
	TEnumAsByte<ECharacterJumpType>                    JumpType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FPlayerAnimData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.UAECharacterAnimListComponent.GetCharacterAnim
struct UUAECharacterAnimListComponent_GetCharacterAnim_Params
{
	TEnumAsByte<ECharacterNewFPPAnimType>              AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    AnimListOverride;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.AnimModifyByMask
struct UUAECharacterAnimListComponent_AnimModifyByMask_Params
{
	int                                                MaskValue;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.AddOneAnimToLayer_Weapon
struct UUAECharacterAnimListComponent_AddOneAnimToLayer_Weapon_Params
{
	class UAnimationAsset*                             NewAnimAsset;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharWeaponAnimType>                   WeaponAnimType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    AnimListOverride;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharacterAnimListComponent.AddOneAnimToLayer
struct UUAECharacterAnimListComponent_AddOneAnimToLayer_Params
{
	class UAnimationAsset*                             NewAnimAsset;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharaAnimListType>                    ListType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterAnimType>                    AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAECharAdditionalWeaponAnimListComponent.OnAsyncLoadingFinished
struct UUAECharAdditionalWeaponAnimListComponent_OnAsyncLoadingFinished_Params
{
	struct FAsyncLoadCharAnimParams                    LoadingParam;                                             // (Parm)
};

// Function Gameplay.UAECharAdditionalWeaponAnimListComponent.InitDefaultDataForRuntimeCreate
struct UUAECharAdditionalWeaponAnimListComponent_InitDefaultDataForRuntimeCreate_Params
{
};

// Function Gameplay.UAECharAdditionalWeaponAnimListComponent.InitDefaultData
struct UUAECharAdditionalWeaponAnimListComponent_InitDefaultData_Params
{
};

// Function Gameplay.UAECharDyingWeaponAnimListComponent.InitDefaultDataForRuntimeCreate
struct UUAECharDyingWeaponAnimListComponent_InitDefaultDataForRuntimeCreate_Params
{
};

// Function Gameplay.UAECharDyingWeaponAnimListComponent.InitDefaultData
struct UUAECharDyingWeaponAnimListComponent_InitDefaultData_Params
{
};

// Function Gameplay.UAECharStateTagAnimListComp.GetCharStateTagAnim
struct UUAECharStateTagAnimListComp_GetCharStateTagAnim_Params
{
	struct FGameplayTag                                CharStateTag;                                             // (Parm)
	TEnumAsByte<ECharacterPoseType>                    PoseType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsFPP;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAECharStateTagAnimListComp.ExecuteCharStateTagAction
struct UUAECharStateTagAnimListComp_ExecuteCharStateTagAction_Params
{
	struct FGameplayTag                                CharStateTag;                                             // (Parm)
};

// Function Gameplay.UAEChaVehAnimListComponent.OnIdleAnimListAsyncLoadingFinished
struct UUAEChaVehAnimListComponent_OnIdleAnimListAsyncLoadingFinished_Params
{
};

// Function Gameplay.UAEChaVehAnimListComponent.OnAnimListAsyncLoadingFinished
struct UUAEChaVehAnimListComponent_OnAnimListAsyncLoadingFinished_Params
{
	struct FAsyncLoadCharVehAnimParams                 LoadingParam;                                             // (Parm)
};

// Function Gameplay.UAEGMDelegatesMgr.ReleaseInstance
struct UUAEGMDelegatesMgr_ReleaseInstance_Params
{
};

// Function Gameplay.UAEGMDelegatesMgr.GetInstance
struct UUAEGMDelegatesMgr_GetInstance_Params
{
	class UUAEGMDelegatesMgr*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEHouseReplicator.OnRep_WindowList
struct AUAEHouseReplicator_OnRep_WindowList_Params
{
};

// Function Gameplay.UAEHouseReplicator.BroadcastWindowRepDataUpdated
struct AUAEHouseReplicator_BroadcastWindowRepDataUpdated_Params
{
	struct FUAEWindowRepData                           InRepData;                                                // (Parm)
};

// Function Gameplay.AELobbyCharAnimListComp.OnAsyncLoadingFinished
struct UAELobbyCharAnimListComp_OnAsyncLoadingFinished_Params
{
	struct FLobbyAsyncLoadCharAnimParams               LoadingParam;                                             // (Parm)
};

// Function Gameplay.AELobbyCharAnimListComp.InitPendingList
struct UAELobbyCharAnimListComp_InitPendingList_Params
{
	TArray<struct FLobbyCharacterWeaponAnimData>       animEditList;                                             // (Parm, OutParm, ZeroConstructor)
	TArray<struct FSoftObjectPath>                     PendingList;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.AELobbyCharAnimListComp.GetCharacterAnim
struct UAELobbyCharAnimListComp_GetCharacterAnim_Params
{
	TEnumAsByte<ELobbyCharacterPosIndex>               PosIdx;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ELobbyCharacterAnimType>               GenderType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                WeaponAnimType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ECharacterShowSceneType>               SceneType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.AELobbyCharAnimListComp.BuildAnimMap
struct UAELobbyCharAnimListComp_BuildAnimMap_Params
{
	TArray<struct FLobbyCharacterWeaponAnimData>       animList;                                                 // (Parm, OutParm, ZeroConstructor)
	TEnumAsByte<ECharacterShowSceneType>               SceneType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEVehicleAnimListCompBase.InitDefaultData
struct UUAEVehicleAnimListCompBase_InitDefaultData_Params
{
};

// Function Gameplay.UAEVehicleAnimListCompBase.GetCharacterAnim
struct UUAEVehicleAnimListCompBase_GetCharacterAnim_Params
{
	TEnumAsByte<EVehicleAnimType>                      AnimType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNeedLoadSynchronous;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UAnimationAsset*                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.UAEVehicleAnimListCompBase.BPRequestSetChildComponent
struct UUAEVehicleAnimListCompBase_BPRequestSetChildComponent_Params
{
	class UUAEVehicleAnimListCompBase*                 ChildComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEVehicleAnimListCompBase.BPClearAnimByLayer
struct UUAEVehicleAnimListCompBase_BPClearAnimByLayer_Params
{
	TEnumAsByte<EAnimLayerType>                        AnimLayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.ReuseWindowBP
struct UUAEWindowComponent_ReuseWindowBP_Params
{
};

// Function Gameplay.UAEWindowComponent.ReuseWindow
struct UUAEWindowComponent_ReuseWindow_Params
{
};

// Function Gameplay.UAEWindowComponent.ReleaseWindowBP
struct UUAEWindowComponent_ReleaseWindowBP_Params
{
};

// Function Gameplay.UAEWindowComponent.ReleaseWindow
struct UUAEWindowComponent_ReleaseWindow_Params
{
};

// Function Gameplay.UAEWindowComponent.NotifyServerBroken
struct UUAEWindowComponent_NotifyServerBroken_Params
{
	bool                                               InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.NotifyRepDataUpdated
struct UUAEWindowComponent_NotifyRepDataUpdated_Params
{
	bool                                               bInitial;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLocal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.LocalHandleWindowBrokenBP
struct UUAEWindowComponent_LocalHandleWindowBrokenBP_Params
{
	bool                                               bInitial;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLocal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.LocalHandleWindowBroken
struct UUAEWindowComponent_LocalHandleWindowBroken_Params
{
	bool                                               bInitial;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLocal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.HandleBroken
struct UUAEWindowComponent_HandleBroken_Params
{
	class APlayerController*                           Instigator;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bLocal;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               InCount;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UAEWindowComponent.GetRepData
struct UUAEWindowComponent_GetRepData_Params
{
	struct FUAEWindowRepData                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.UGCTeamDeathMatchParamSetting.SetParam
struct UUGCTeamDeathMatchParamSetting_SetParam_Params
{
	class UObject*                                     Object;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EParamType                                         InParamType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UGCTeamDeathMatchParamSetting.SetGameStateParam
struct UUGCTeamDeathMatchParamSetting_SetGameStateParam_Params
{
	class UObject*                                     GameState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UGCTeamDeathMatchParamSetting.SetGameModeParam
struct UUGCTeamDeathMatchParamSetting_SetGameModeParam_Params
{
	class UObject*                                     GameMode;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.UGCTeamDeathMatchParamSetting.SetCharacterParam
struct UUGCTeamDeathMatchParamSetting_SetCharacterParam_Params
{
	class UObject*                                     Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleConfigActorComponent.LoadActorClass
struct UVehicleConfigActorComponent_LoadActorClass_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	class UClass*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.WriteVehicleSpotStatisticsDatas
struct UVehicleAndTreasureBoxGeneratorComponent_WriteVehicleSpotStatisticsDatas_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.WriteVehicleClassStatisticsDatas
struct UVehicleAndTreasureBoxGeneratorComponent_WriteVehicleClassStatisticsDatas_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.WriteAllVehicleStatisticsDatasToLog
struct UVehicleAndTreasureBoxGeneratorComponent_WriteAllVehicleStatisticsDatasToLog_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.WriteAllVehicleStatisticsDatas
struct UVehicleAndTreasureBoxGeneratorComponent_WriteAllVehicleStatisticsDatas_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.SetCatetoryRate
struct UVehicleAndTreasureBoxGeneratorComponent_SetCatetoryRate_Params
{
	TMap<struct FString, float>                        Rates;                                                    // (Parm, ZeroConstructor)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RegisterVehicleGenerateSpawnData
struct UVehicleAndTreasureBoxGeneratorComponent_RegisterVehicleGenerateSpawnData_Params
{
	struct FVehicleGenerateSpawnData                   Data;                                                     // (Parm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RegisterGroupSpotComponent
struct UVehicleAndTreasureBoxGeneratorComponent_RegisterGroupSpotComponent_Params
{
	class UGroupSpotSceneComponent*                    GroupSpotComponent;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RandomTreasureBoxSpotsByType
struct UVehicleAndTreasureBoxGeneratorComponent_RandomTreasureBoxSpotsByType_Params
{
	struct FTreasureBoxSpotProperty                    Property;                                                 // (Parm, OutParm)
	struct FVehicleSpotComponentArray                  Spots;                                                    // (Parm, OutParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RandomTreasureBoxSingleSpots
struct UVehicleAndTreasureBoxGeneratorComponent_RandomTreasureBoxSingleSpots_Params
{
	TArray<class UVehicleSpotSceneComponent*>          AllSpots;                                                 // (Parm, OutParm, ZeroConstructor)
	struct FTreasureBoxSpotProperty                    Property;                                                 // (Parm, OutParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RandomSpotsByType
struct UVehicleAndTreasureBoxGeneratorComponent_RandomSpotsByType_Params
{
	struct FVehicleSpotProperty                        Property;                                                 // (Parm, OutParm)
	struct FVehicleSpotComponentArray                  Spots;                                                    // (Parm, OutParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RandomSingleSpots
struct UVehicleAndTreasureBoxGeneratorComponent_RandomSingleSpots_Params
{
	TArray<class UVehicleSpotSceneComponent*>          AllSpots;                                                 // (Parm, OutParm, ZeroConstructor)
	struct FVehicleSpotProperty                        Property;                                                 // (Parm, OutParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.RandomGroups
struct UVehicleAndTreasureBoxGeneratorComponent_RandomGroups_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.LoadVehicleGenerateTable
struct UVehicleAndTreasureBoxGeneratorComponent_LoadVehicleGenerateTable_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.IsCatetoryEnabled
struct UVehicleAndTreasureBoxGeneratorComponent_IsCatetoryEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.InitVehicleGenerator
struct UVehicleAndTreasureBoxGeneratorComponent_InitVehicleGenerator_Params
{
	struct FString                                     InItemTableName;                                          // (Parm, OutParm, ZeroConstructor)
	TMap<struct FString, int>                          InVehicleTypeParam;                                       // (Parm, OutParm, ZeroConstructor)
	TMap<struct FString, int>                          InVehicleSubTypeParam;                                    // (Parm, OutParm, ZeroConstructor)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.InitCatetorys
struct UVehicleAndTreasureBoxGeneratorComponent_InitCatetorys_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetVehicleTypeParamValueByName
struct UVehicleAndTreasureBoxGeneratorComponent_GetVehicleTypeParamValueByName_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetVehicleSubTypeParamValueByName
struct UVehicleAndTreasureBoxGeneratorComponent_GetVehicleSubTypeParamValueByName_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetVehicleSpotRandomInfoBySpotType
struct UVehicleAndTreasureBoxGeneratorComponent_GetVehicleSpotRandomInfoBySpotType_Params
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVehicleGenerateRandomInfo                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetVehicleSpotRandomInfo
struct UVehicleAndTreasureBoxGeneratorComponent_GetVehicleSpotRandomInfo_Params
{
	struct FVehicleSpotProperty                        SpotProperty;                                             // (Parm, OutParm)
	struct FVehicleGenerateRandomInfo                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetTreasureBoxSpotRandomInfo
struct UVehicleAndTreasureBoxGeneratorComponent_GetTreasureBoxSpotRandomInfo_Params
{
	struct FTreasureBoxSpotProperty                    SpotProperty;                                             // (Parm, OutParm)
	struct FVehicleGenerateRandomInfo                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetRandomVehicleClass
struct UVehicleAndTreasureBoxGeneratorComponent_GetRandomVehicleClass_Params
{
	struct FString                                     Category;                                                 // (Parm, ZeroConstructor)
	struct FVehicleGenerateSpawnData                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetRandomCategory
struct UVehicleAndTreasureBoxGeneratorComponent_GetRandomCategory_Params
{
	TArray<struct FSpotWeight>                         SpotWeights;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GetCatetoryRate
struct UVehicleAndTreasureBoxGeneratorComponent_GetCatetoryRate_Params
{
	struct FString                                     Catetory;                                                 // (Parm, ZeroConstructor)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.GenerateSpotOnTick
struct UVehicleAndTreasureBoxGeneratorComponent_GenerateSpotOnTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.DeleteGroups
struct UVehicleAndTreasureBoxGeneratorComponent_DeleteGroups_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.CheckTileLevelsVisible
struct UVehicleAndTreasureBoxGeneratorComponent_CheckTileLevelsVisible_Params
{
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.AddVehicleSpotCount
struct UVehicleAndTreasureBoxGeneratorComponent_AddVehicleSpotCount_Params
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	float                                              LocationX;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              LocationY;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              LocationZ;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleAndTreasureBoxGeneratorComponent.AddVehicleClassCount
struct UVehicleAndTreasureBoxGeneratorComponent_AddVehicleClassCount_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	bool                                               IsValid;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleGeneratorComponent.WriteVehicleSpotStatisticsDatas
struct UVehicleGeneratorComponent_WriteVehicleSpotStatisticsDatas_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.WriteVehicleClassStatisticsDatas
struct UVehicleGeneratorComponent_WriteVehicleClassStatisticsDatas_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.WriteAllVehicleStatisticsDatas
struct UVehicleGeneratorComponent_WriteAllVehicleStatisticsDatas_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.RegisterVehicleGenerateSpawnData
struct UVehicleGeneratorComponent_RegisterVehicleGenerateSpawnData_Params
{
	struct FVehicleGenerateSpawnData                   Data;                                                     // (Parm)
};

// Function Gameplay.VehicleGeneratorComponent.RegisterGroupSpotComponent
struct UVehicleGeneratorComponent_RegisterGroupSpotComponent_Params
{
	class UGroupSpotSceneComponent*                    GroupSpotComponent;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function Gameplay.VehicleGeneratorComponent.RandomSpotsByType
struct UVehicleGeneratorComponent_RandomSpotsByType_Params
{
	struct FVehicleSpotProperty                        Property;                                                 // (Parm, OutParm)
	struct FVehicleSpotComponentArray                  Spots;                                                    // (Parm, OutParm)
};

// Function Gameplay.VehicleGeneratorComponent.RandomSingleSpots
struct UVehicleGeneratorComponent_RandomSingleSpots_Params
{
	TArray<class UVehicleSpotSceneComponent*>          AllSpots;                                                 // (Parm, OutParm, ZeroConstructor)
	struct FVehicleSpotProperty                        Property;                                                 // (Parm, OutParm)
};

// Function Gameplay.VehicleGeneratorComponent.RandomGroups
struct UVehicleGeneratorComponent_RandomGroups_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.LoadVehicleGenerateTable
struct UVehicleGeneratorComponent_LoadVehicleGenerateTable_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.GetVehicleSpotRandomInfoBySpotType
struct UVehicleGeneratorComponent_GetVehicleSpotRandomInfoBySpotType_Params
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVehicleGenerateRandomInfo                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleGeneratorComponent.GetVehicleSpotRandomInfo
struct UVehicleGeneratorComponent_GetVehicleSpotRandomInfo_Params
{
	struct FVehicleSpotProperty                        SpotProperty;                                             // (Parm, OutParm)
	struct FVehicleGenerateRandomInfo                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleGeneratorComponent.GetRandomVehicleClass
struct UVehicleGeneratorComponent_GetRandomVehicleClass_Params
{
	struct FString                                     Category;                                                 // (Parm, ZeroConstructor)
	struct FVehicleGenerateSpawnData                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function Gameplay.VehicleGeneratorComponent.GetRandomCategory
struct UVehicleGeneratorComponent_GetRandomCategory_Params
{
	TArray<struct FSpotWeight>                         SpotWeights;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function Gameplay.VehicleGeneratorComponent.GenerateSpotOnTick
struct UVehicleGeneratorComponent_GenerateSpotOnTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleGeneratorComponent.DeleteGroups
struct UVehicleGeneratorComponent_DeleteGroups_Params
{
};

// Function Gameplay.VehicleGeneratorComponent.AddVehicleSpotCount
struct UVehicleGeneratorComponent_AddVehicleSpotCount_Params
{
	TEnumAsByte<ESpotType>                             SpotType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	float                                              LocationX;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              LocationY;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              LocationZ;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.VehicleGeneratorComponent.AddVehicleClassCount
struct UVehicleGeneratorComponent_AddVehicleClassCount_Params
{
	struct FString                                     Path;                                                     // (Parm, ZeroConstructor)
	bool                                               IsValid;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.WeatherConfigComponent.UnloadStreamLevel
struct UWeatherConfigComponent_UnloadStreamLevel_Params
{
	struct FString                                     LevelName;                                                // (Parm, ZeroConstructor)
};

// Function Gameplay.WeatherConfigComponent.SyncWeatherLevelInfo
struct UWeatherConfigComponent_SyncWeatherLevelInfo_Params
{
};

// Function Gameplay.WeatherConfigComponent.OnUnLoadStreamLevelCompleted
struct UWeatherConfigComponent_OnUnLoadStreamLevelCompleted_Params
{
};

// Function Gameplay.WeatherConfigComponent.OnRep_WeatherSyncCount
struct UWeatherConfigComponent_OnRep_WeatherSyncCount_Params
{
};

// Function Gameplay.WeatherConfigComponent.OnLoadStreamLevelCompleted
struct UWeatherConfigComponent_OnLoadStreamLevelCompleted_Params
{
};

// Function Gameplay.WeatherConfigComponent.LoadWeatherLevel
struct UWeatherConfigComponent_LoadWeatherLevel_Params
{
};

// Function Gameplay.WeatherConfigComponent.LoadStreamLevel
struct UWeatherConfigComponent_LoadStreamLevel_Params
{
	struct FString                                     LevelName;                                                // (Parm, ZeroConstructor)
	int                                                WeatherID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function Gameplay.WeatherConfigComponent.LoadDefaultWeatherLevel
struct UWeatherConfigComponent_LoadDefaultWeatherLevel_Params
{
};

// Function Gameplay.WeatherConfigComponent.Init
struct UWeatherConfigComponent_Init_Params
{
};

}

