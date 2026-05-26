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

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.TestFunc
struct UHomeAvatarDisplayProxyComponent_TestFunc_Params
{
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.SetForceClientMode
struct UHomeAvatarDisplayProxyComponent_SetForceClientMode_Params
{
	bool                                               InForceClientMode;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.SetCustomName
struct UHomeAvatarDisplayProxyComponent_SetCustomName_Params
{
	struct FString                                     InCustomName;                                             // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.RefreshDisplayAvatar
struct UHomeAvatarDisplayProxyComponent_RefreshDisplayAvatar_Params
{
	TArray<int>                                        InAvatarList;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ForceClientMode;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Gender;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeAvatarDisplayOperation                        InHomeAvatarDisplayOperation;                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.PutOnEquipByAvatarItemID
struct UHomeAvatarDisplayProxyComponent_PutOnEquipByAvatarItemID_Params
{
	int                                                InGender;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                InAvatarItemID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.PutOffEquipBySlotID
struct UHomeAvatarDisplayProxyComponent_PutOffEquipBySlotID_Params
{
	int                                                InSlotID;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.PutOffEquipByAvatarItemID
struct UHomeAvatarDisplayProxyComponent_PutOffEquipByAvatarItemID_Params
{
	int                                                InAvatarItemID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.OnAvatarMeshChanged
struct UHomeAvatarDisplayProxyComponent_OnAvatarMeshChanged_Params
{
	class UAvatarComponent*                            ChangeEventFrom;                                          // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.InitProxy
struct UHomeAvatarDisplayProxyComponent_InitProxy_Params
{
	class USkeletalMeshComponent*                      InDisplayMesh;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.GetHandleByID
struct UHomeAvatarDisplayProxyComponent_GetHandleByID_Params
{
	int                                                InAvatarID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.GetAvatarComponent
struct UHomeAvatarDisplayProxyComponent_GetAvatarComponent_Params
{
	class UActorComponent*                             ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.CreateItemHandleAndCacheHandleByID
struct UHomeAvatarDisplayProxyComponent_CreateItemHandleAndCacheHandleByID_Params
{
	int                                                InAvatarID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.ClearEquipmentLogic
struct UHomeAvatarDisplayProxyComponent_ClearEquipmentLogic_Params
{
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.ClearDisplay
struct UHomeAvatarDisplayProxyComponent_ClearDisplay_Params
{
};

// Function ConstructionModule.HomeAvatarDisplayProxyComponent.AddLoadedHandle
struct UHomeAvatarDisplayProxyComponent_AddLoadedHandle_Params
{
	class UBattleItemHandleBase*                       InItemHandle;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeCharacterAvatarDisplayProxyComponent.PutOnLogic
struct UHomeCharacterAvatarDisplayProxyComponent_PutOnLogic_Params
{
	class UBackpackAvatarHandle*                       InBackpackAvatarHandle;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeCharacterAvatarDisplayProxyComponent.ApplyAllDisplayOption
struct UHomeCharacterAvatarDisplayProxyComponent_ApplyAllDisplayOption_Params
{
};

// Function ConstructionModule.HomeDisplayCharacterAvatarComponent.SetMaster
struct UHomeDisplayCharacterAvatarComponent_SetMaster_Params
{
	class UMeshComponent*                              InMeshComp;                                               // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FName                                       SocketName;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	EMeshType                                          InMeshType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayCharacterAvatarComponent.OnRep_AvatarMeshChanged
struct UHomeDisplayCharacterAvatarComponent_OnRep_AvatarMeshChanged_Params
{
};

// Function ConstructionModule.HomeDisplayCharacterAvatarComponent.BPIsAutonomousAvatar
struct UHomeDisplayCharacterAvatarComponent_BPIsAutonomousAvatar_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayCharacterAvatarComponent.BP_OnRep_AvatarMeshChanged
struct UHomeDisplayCharacterAvatarComponent_BP_OnRep_AvatarMeshChanged_Params
{
};

// Function ConstructionModule.HomeDisplayCharacterAvatarComponent.AddDataToAvatarSyncData
struct UHomeDisplayCharacterAvatarComponent_AddDataToAvatarSyncData_Params
{
};

// Function ConstructionModule.ActivityHomeActor.GetObjectFromSoftObject
struct AActivityHomeActor_GetObjectFromSoftObject_Params
{
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.ShouldUpdateColumnByNum
struct UColumnProxyTypeData_ShouldUpdateColumnByNum_Params
{
	int                                                TriggerNum;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                CurrentID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.ShouldUpdate
struct UColumnProxyTypeData_ShouldUpdate_Params
{
	TMap<int, struct FStructureItemInfo>               StructureItemInfos;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.SetActor
struct UColumnProxyTypeData_SetActor_Params
{
	class AActor*                                      InColumnActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.RemoveStructure
struct UColumnProxyTypeData_RemoveStructure_Params
{
	int                                                StructureID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FStructureItemInfo>               StructureItemInfos;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ColumnProxyTypeData.GetMaxPriorityID
struct UColumnProxyTypeData_GetMaxPriorityID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.GetMaxPriority
struct UColumnProxyTypeData_GetMaxPriority_Params
{
	int                                                OutMaxPriority;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutMaxPriorityID;                                         // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FStructureItemInfo>               StructureItemInfos;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ColumnProxyTypeData.GetConnectedStructureNum
struct UColumnProxyTypeData_GetConnectedStructureNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.GetActor
struct UColumnProxyTypeData_GetActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ColumnProxyTypeData.AddStructure
struct UColumnProxyTypeData_AddStructure_Params
{
	int                                                StructureID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FStructureItemInfo>               StructureItemInfos;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.AutoColumnManager.UpdateColumn
struct UAutoColumnManager_UpdateColumn_Params
{
	struct FColumnPrams                                ColumnPram;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	EAutoColumnType                                    AutoColumnType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.RemoveWallStructure
struct UAutoColumnManager_RemoveWallStructure_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FColumnPrams>                        ColumnPrams;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.AutoColumnManager.RemoveStructure
struct UAutoColumnManager_RemoveStructure_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FColumnPrams>                        ColumnPrams;                                              // (Parm, OutParm, ZeroConstructor)
	EAutoColumnType                                    AutoColumnType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.RemoveAllColumns
struct UAutoColumnManager_RemoveAllColumns_Params
{
};

// Function ConstructionModule.AutoColumnManager.Init
struct UAutoColumnManager_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandDataManager*                        InHomelandDataManager;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            InHomeParam;                                              // (Parm)
};

// Function ConstructionModule.AutoColumnManager.HandleAutoColumnBlueprint
struct UAutoColumnManager_HandleAutoColumnBlueprint_Params
{
	class UHLComponent*                                HLComponent;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.HandleAutoColumn
struct UAutoColumnManager_HandleAutoColumn_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.AutoColumnManager.GetColumnPosAndVec
struct UAutoColumnManager_GetColumnPosAndVec_Params
{
	struct FLRAggregate                                ConstructTransformAggr;                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ColumnPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                ColumnPosVec;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector4                                    ResultPos;                                                // (Parm, OutParm, IsPlainOldData)
	int                                                ResultVec;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.GetAllColumns
struct UAutoColumnManager_GetAllColumns_Params
{
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.AutoColumnManager.DeleteColumnActor
struct UAutoColumnManager_DeleteColumnActor_Params
{
	class UColumnProxyTypeData*                        ColumnProxy;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.DeleteColumn
struct UAutoColumnManager_DeleteColumn_Params
{
	struct FColumnProxy                                ColumnProxy;                                              // (Parm, OutParm)
};

// Function ConstructionModule.AutoColumnManager.CheckKeyValid
struct UAutoColumnManager_CheckKeyValid_Params
{
	struct FPosInt32Hash                               PosInt32Hash;                                             // (Parm)
	EAutoColumnType                                    AutoColumnType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                StructureID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               CheckStructureID;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.bIntersect
struct UAutoColumnManager_bIntersect_Params
{
	struct FVector2D                                   A;                                                        // (Parm, IsPlainOldData)
	struct FVector2D                                   B;                                                        // (Parm, IsPlainOldData)
	struct FVector2D                                   Result;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.AddWallStructure
struct UAutoColumnManager_AddWallStructure_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FColumnPrams>                        ColumnPrams;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.AutoColumnManager.AddStructure
struct UAutoColumnManager_AddStructure_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FColumnPrams>                        ColumnPrams;                                              // (Parm, OutParm, ZeroConstructor)
	EAutoColumnType                                    AutoColumnType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AutoColumnManager.AddColumn
struct UAutoColumnManager_AddColumn_Params
{
	struct FColumnProxy                                ColumnProxy;                                              // (Parm, OutParm)
	struct FColumnPrams                                ColumnPram;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	EAutoColumnType                                    AutoColumnType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                RailingsAssetID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlySpawn;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActor.SetTextureForceResidentFlag
struct AConstructionActor_SetTextureForceResidentFlag_Params
{
	bool                                               bForceMiplevelsToBeResident;                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActor.OnConstructionModify
struct AConstructionActor_OnConstructionModify_Params
{
};

// Function ConstructionModule.ConstructionActor.IsInClient
struct AConstructionActor_IsInClient_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActor.ConditionallySetTextureForceResidentFlag
struct AConstructionActor_ConditionallySetTextureForceResidentFlag_Params
{
};

// Function ConstructionModule.ConstructionAdsorptionComponent.GetNormalAdsorptionDatas
struct UConstructionAdsorptionComponent_GetNormalAdsorptionDatas_Params
{
	TArray<struct FAdsorptionData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionAdsorptionComponent.GetMirrorAdsorptionDatas
struct UConstructionAdsorptionComponent_GetMirrorAdsorptionDatas_Params
{
	TArray<struct FAdsorptionData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionAdsorptionComponent.GetAdsorptionDatas
struct UConstructionAdsorptionComponent_GetAdsorptionDatas_Params
{
	TArray<struct FAdsorptionData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructMaterialOperator.Tick
struct UConstructMaterialOperator_Tick_Params
{
	class APawn*                                       OwnerPawn;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.SetEnabled
struct UConstructMaterialOperator_SetEnabled_Params
{
	int                                                InWallpaperID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.SetConstructionComponent
struct UConstructMaterialOperator_SetConstructionComponent_Params
{
	class UConstructionComponent*                      ConstructionComp;                                         // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.ResetPreviewWallPaper
struct UConstructMaterialOperator_ResetPreviewWallPaper_Params
{
};

// Function ConstructionModule.ConstructMaterialOperator.ResetPreview
struct UConstructMaterialOperator_ResetPreview_Params
{
};

// Function ConstructionModule.ConstructMaterialOperator.ResetLastHitInfo
struct UConstructMaterialOperator_ResetLastHitInfo_Params
{
};

// Function ConstructionModule.ConstructMaterialOperator.RemoveWallPaper
struct UConstructMaterialOperator_RemoveWallPaper_Params
{
};

// Function ConstructionModule.ConstructMaterialOperator.IsValidForSlot
struct UConstructMaterialOperator_IsValidForSlot_Params
{
	class UPrimitiveComponent*                         Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                InSectionID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InWallpaperID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.IsPointInSection
struct UConstructMaterialOperator_IsPointInSection_Params
{
	class UStaticMesh*                                 StaticMesh;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                LODIndex;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SectionIndex;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     P;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.HasWallPaper
struct UConstructMaterialOperator_HasWallPaper_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetWallPaperID
struct UConstructMaterialOperator_GetWallPaperID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetSectionIndexFromPoint
struct UConstructMaterialOperator_GetSectionIndexFromPoint_Params
{
	class UPrimitiveComponent*                         Component;                                                // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     Point;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               bAvoidMultiSection;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetMaterialIndexFromPoint
struct UConstructMaterialOperator_GetMaterialIndexFromPoint_Params
{
	class UPrimitiveComponent*                         Component;                                                // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     Point;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               bAvoidMultiSection;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetFocusActorWallPaperSectionID
struct UConstructMaterialOperator_GetFocusActorWallPaperSectionID_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetEnabled
struct UConstructMaterialOperator_GetEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.GetCanOperate
struct UConstructMaterialOperator_GetCanOperate_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.Confirm
struct UConstructMaterialOperator_Confirm_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.CheckHitSectionIDChange
struct UConstructMaterialOperator_CheckHitSectionIDChange_Params
{
	class UPrimitiveComponent*                         HitComponent;                                             // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     Point;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructMaterialOperator.BroadcastPreviewWallpaperChange
struct UConstructMaterialOperator_BroadcastPreviewWallpaperChange_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPreview;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ValidateGroupConstructDatas
struct UConstructionComponent_ValidateGroupConstructDatas_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	bool                                               bIsPreview;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsConfirmCheck;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ValidateConstrutcionList
struct UConstructionComponent_ValidateConstrutcionList_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ValidateConstrutcion
struct UConstructionComponent_ValidateConstrutcion_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ValidateCanBatchDeletion
struct UConstructionComponent_ValidateCanBatchDeletion_Params
{
	TArray<struct FConstructData>                      BatchedData;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ValidateBlueprintConstrutcion
struct UConstructionComponent_ValidateBlueprintConstrutcion_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UpdateSimilarReplace
struct UConstructionComponent_UpdateSimilarReplace_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.UpdatePositioningActorState
struct UConstructionComponent_UpdatePositioningActorState_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.UpdatePositioningActor
struct UConstructionComponent_UpdatePositioningActor_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.UpdateGroupPositioningActorsState
struct UConstructionComponent_UpdateGroupPositioningActorsState_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               bAllValid;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UpdateGroupBuildingFocus
struct UConstructionComponent_UpdateGroupBuildingFocus_Params
{
	float                                              dt;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UpdateCurrenSelectedConstruction
struct UConstructionComponent_UpdateCurrenSelectedConstruction_Params
{
	float                                              dt;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UpdateBlueprintDecorationParentID
struct UConstructionComponent_UpdateBlueprintDecorationParentID_Params
{
	TArray<struct FConstructData>                      ConstructData;                                            // (Parm, OutParm, ZeroConstructor)
	TMap<int, int>                                     TempInstanceID2RealMap;                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UndoConstructionAction
struct UConstructionComponent_UndoConstructionAction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.UnDeleteInstance
struct UConstructionComponent_UnDeleteInstance_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.ToggleMirror
struct UConstructionComponent_ToggleMirror_Params
{
};

// Function ConstructionModule.ConstructionComponent.ToggleEaves
struct UConstructionComponent_ToggleEaves_Params
{
};

// Function ConstructionModule.ConstructionComponent.SwitchToMoveGroupConstruction
struct UConstructionComponent_SwitchToMoveGroupConstruction_Params
{
};

// Function ConstructionModule.ConstructionComponent.StopConstruction
struct UConstructionComponent_StopConstruction_Params
{
};

// Function ConstructionModule.ConstructionComponent.StopBatchConstruction
struct UConstructionComponent_StopBatchConstruction_Params
{
};

// Function ConstructionModule.ConstructionComponent.StartGroupEdit
struct UConstructionComponent_StartGroupEdit_Params
{
	TArray<int>                                        InstanceIdList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.StartConstruction
struct UConstructionComponent_StartConstruction_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.StartConstructBlueprint
struct UConstructionComponent_StartConstructBlueprint_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               DoesContainDecoraion;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               DoesContainWallpaper;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ExcludeBuildingId;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.StartBatchSelect
struct UConstructionComponent_StartBatchSelect_Params
{
};

// Function ConstructionModule.ConstructionComponent.StartBatchConstruction
struct UConstructionComponent_StartBatchConstruction_Params
{
	TEnumAsByte<EBatchModeType>                        InMode;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SimulateGroupConstructDatas
struct UConstructionComponent_SimulateGroupConstructDatas_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ShowPlayerWeapon
struct UConstructionComponent_ShowPlayerWeapon_Params
{
};

// Function ConstructionModule.ConstructionComponent.ShowOperatorErrorTips
struct UConstructionComponent_ShowOperatorErrorTips_Params
{
	EHLErrorCode                                       ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ExtraInfo;                                                // (Parm, ZeroConstructor)
	struct FString                                     ExtraInfo2;                                               // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.ShowMaterialErrorTips
struct UConstructionComponent_ShowMaterialErrorTips_Params
{
};

// Function ConstructionModule.ConstructionComponent.SetVisitPermission
struct UConstructionComponent_SetVisitPermission_Params
{
	int                                                VisitType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetupPendingDataWithReceivedData
struct UConstructionComponent_SetupPendingDataWithReceivedData_Params
{
	struct FConstructData                              ReceivedConstructData;                                    // (Parm, OutParm)
	struct FConstructData                              PendingConstructData;                                     // (Parm, OutParm)
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetSpringArmLength
struct UConstructionComponent_SetSpringArmLength_Params
{
	float                                              Length;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetSkipValidation
struct UConstructionComponent_SetSkipValidation_Params
{
	bool                                               InSkipValidation;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetSimilarSelection
struct UConstructionComponent_SetSimilarSelection_Params
{
	bool                                               bNewIsSimilarConstruct;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetResponseDenied
struct UConstructionComponent_SetResponseDenied_Params
{
	bool                                               bDenied;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetResponseDelay
struct UConstructionComponent_SetResponseDelay_Params
{
	float                                              NewDelayTime;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetReplacedBuildingID
struct UConstructionComponent_SetReplacedBuildingID_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetReplaceBuildState
struct UConstructionComponent_SetReplaceBuildState_Params
{
	bool                                               IsReplaceBuildState;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetMaterialOperatorEnabled
struct UConstructionComponent_SetMaterialOperatorEnabled_Params
{
	int                                                WallPaperID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetMaterialConfirm
struct UConstructionComponent_SetMaterialConfirm_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetLastCopyInstanceIDList
struct UConstructionComponent_SetLastCopyInstanceIDList_Params
{
	TArray<struct FConstructData>                      InConstructDatas;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.SetInBatchOperation
struct UConstructionComponent_SetInBatchOperation_Params
{
	bool                                               bIsInBatchOperation;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetHomeCrossHairType
struct UConstructionComponent_SetHomeCrossHairType_Params
{
	TEnumAsByte<EHomeCrossHair>                        InHomeCrossHairType;                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetCurrentConstructDataPositionAndRotation
struct UConstructionComponent_SetCurrentConstructDataPositionAndRotation_Params
{
	struct FVector                                     InPosition;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              Yaw;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetCurrentBlueprintData
struct UConstructionComponent_SetCurrentBlueprintData_Params
{
	struct FBlueprintConstructDataStruct               InData;                                                   // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.SetConstructValid
struct UConstructionComponent_SetConstructValid_Params
{
	bool                                               InIsValidConstruct;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetConnectedBuildingsHidden
struct UConstructionComponent_SetConnectedBuildingsHidden_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsHidden;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.SetBuildPermission
struct UConstructionComponent_SetBuildPermission_Params
{
	struct FString                                     Another;                                                  // (Parm, ZeroConstructor)
	int                                                OPType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ServerHandleEditComplete
struct UConstructionComponent_ServerHandleEditComplete_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.SaveConstructDataInLocal
struct UConstructionComponent_SaveConstructDataInLocal_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Filename;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.RPC_StartConstructBlueprint
struct UConstructionComponent_RPC_StartConstructBlueprint_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_SetVisitPermission
struct UConstructionComponent_RPC_SetVisitPermission_Params
{
	int                                                VisitType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_SetBuildPermission
struct UConstructionComponent_RPC_SetBuildPermission_Params
{
	uint64_t                                           Another;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OPType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ValidType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_SaveConstructDataInLocal
struct UConstructionComponent_RPC_SaveConstructDataInLocal_Params
{
	uint64_t                                           HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	uint64_t                                           GameID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_SaveClientConstructDataInDS
struct UConstructionComponent_RPC_SaveClientConstructDataInDS_Params
{
	struct FString                                     Filename;                                                 // (Parm, ZeroConstructor)
	int                                                OutUncompressSize;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              CompressedData;                                           // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.RPC_RequestEmptyConstructionData
struct UConstructionComponent_RPC_RequestEmptyConstructionData_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_RequesImportLifeModeData
struct UConstructionComponent_RPC_RequesImportLifeModeData_Params
{
};

// Function ConstructionModule.ConstructionComponent.RPC_ReqCheckHomeDataValid
struct UConstructionComponent_RPC_ReqCheckHomeDataValid_Params
{
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  eInstanceType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nHashCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_PlaceConstruction
struct UConstructionComponent_RPC_PlaceConstruction_Params
{
	TArray<struct FConstructDataSimplify>              ConstructionData;                                         // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_PlaceConstructBlueprint
struct UConstructionComponent_RPC_PlaceConstructBlueprint_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // (Parm)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_GenerateCopyBlueprint
struct UConstructionComponent_RPC_GenerateCopyBlueprint_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     build_id;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.RPC_GenerateBlueprintNotifyClient
struct UConstructionComponent_RPC_GenerateBlueprintNotifyClient_Params
{
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	struct FString                                     Result;                                                   // (Parm, ZeroConstructor)
	unsigned char                                      BlueprintType;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_GenerateBlueprint
struct UConstructionComponent_RPC_GenerateBlueprint_Params
{
	struct FString                                     BlueprintName;                                            // (Parm, ZeroConstructor)
	struct FString                                     ImageUrl;                                                 // (Parm, ZeroConstructor)
	struct FString                                     AuthorName;                                               // (Parm, ZeroConstructor)
	struct FString                                     AuthorURL;                                                // (Parm, ZeroConstructor)
	unsigned char                                      Sex;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	EHomeBlueprintType                                 BlueprintFlag;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncCreateBlueprintReqAppendData           BP_Data;                                                  // (ConstParm, Parm)
};

// Function ConstructionModule.ConstructionComponent.RPC_EnterConstructCaseState
struct UConstructionComponent_RPC_EnterConstructCaseState_Params
{
	bool                                               bIsEnter;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     BlueprintBornLocation;                                    // (Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_ConfirmEdit
struct UConstructionComponent_RPC_ConfirmEdit_Params
{
	struct FConstructDataSimplify                      ConstructionData;                                         // (ConstParm, Parm, ReferenceParm)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_ConfirmBatchEdit
struct UConstructionComponent_RPC_ConfirmBatchEdit_Params
{
	TArray<struct FConstructDataSimplify>              ConstructionDatas;                                        // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_ClientOutputConstructionLog
struct UConstructionComponent_RPC_ClientOutputConstructionLog_Params
{
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  eInstanceType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RPC_CallClientDisposePackage
struct UConstructionComponent_RPC_CallClientDisposePackage_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RotateGroupConstruction
struct UConstructionComponent_RotateGroupConstruction_Params
{
	bool                                               bClockwise;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RotateConstruction
struct UConstructionComponent_RotateConstruction_Params
{
	bool                                               bClockwise;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RetrieveBlueprintData
struct UConstructionComponent_RetrieveBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<unsigned char>                              CompressData;                                             // (Parm, OutParm, ZeroConstructor)
	int                                                UncompressSize;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ResetCurrentBlueprintData
struct UConstructionComponent_ResetCurrentBlueprintData_Params
{
};

// Function ConstructionModule.ConstructionComponent.ResetConnectedBuildings
struct UConstructionComponent_ResetConnectedBuildings_Params
{
};

// Function ConstructionModule.ConstructionComponent.ResetCachedYaw
struct UConstructionComponent_ResetCachedYaw_Params
{
};

// Function ConstructionModule.ConstructionComponent.ReplaceSimilar
struct UConstructionComponent_ReplaceSimilar_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ReplacePinned
struct UConstructionComponent_ReplacePinned_Params
{
	int                                                NewBuildingID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RemoveWallPaper
struct UConstructionComponent_RemoveWallPaper_Params
{
};

// Function ConstructionModule.ConstructionComponent.RemoveGroupWallpaper
struct UConstructionComponent_RemoveGroupWallpaper_Params
{
	TMap<int, struct FWallpaperSectionList>            WallpaperMap;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RefreshCopyGroupBaseInstanceID
struct UConstructionComponent_RefreshCopyGroupBaseInstanceID_Params
{
	int                                                ToBeDeleteBuildingID;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ToBeDeleteLocation;                                       // (Parm, IsPlainOldData)
	struct FRotator                                    ToBeDeleteRotator;                                        // (Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.RecreateBatchData
struct UConstructionComponent_RecreateBatchData_Params
{
};

// Function ConstructionModule.ConstructionComponent.ProcessReceivedRPCRequest_Success
struct UConstructionComponent_ProcessReceivedRPCRequest_Success_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	int                                                PendingBuildingID;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ProcessReceivedRPCRequest_Fail
struct UConstructionComponent_ProcessReceivedRPCRequest_Fail_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.ProcessReceivedRPCRequest
struct UConstructionComponent_ProcessReceivedRPCRequest_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	int                                                PendingBuildingID;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.PlaceConstruction
struct UConstructionComponent_PlaceConstruction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.PlaceConstructBlueprint
struct UConstructionComponent_PlaceConstructBlueprint_Params
{
	EPlaceBlueprintErrorCode                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.PlaceBPDSReportException
struct UConstructionComponent_PlaceBPDSReportException_Params
{
	struct FString                                     ErrorMsg;                                                 // (Parm, ZeroConstructor)
	struct FString                                     ReportInfo;                                               // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.PinSelectedBatchBuild
struct UConstructionComponent_PinSelectedBatchBuild_Params
{
};

// Function ConstructionModule.ConstructionComponent.PinSelected
struct UConstructionComponent_PinSelected_Params
{
	bool                                               bUnPin;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bDelOp;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.PinnedGroupBuildingAll
struct UConstructionComponent_PinnedGroupBuildingAll_Params
{
	bool                                               bUnpinned;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.PickConstructActor
struct UConstructionComponent_PickConstructActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnUnrealNetworkRecovered
struct UConstructionComponent_OnUnrealNetworkRecovered_Params
{
	class AUAEPlayerController*                        Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnStopConstructionEvent
struct UConstructionComponent_OnStopConstructionEvent_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnHomelandSpaceTypeSwitched
struct UConstructionComponent_OnHomelandSpaceTypeSwitched_Params
{
	bool                                               bSuccessful;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnHomelandHomeTypeChange
struct UConstructionComponent_OnHomelandHomeTypeChange_Params
{
	EHomeInstanceType                                  InHomeType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnHomelandEmptyConstruct
struct UConstructionComponent_OnHomelandEmptyConstruct_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnHomelandDataFinishPostInit
struct UConstructionComponent_OnHomelandDataFinishPostInit_Params
{
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnHomelandBlueprintFinishPlacement
struct UConstructionComponent_OnHomelandBlueprintFinishPlacement_Params
{
	bool                                               bSuccessful;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingUndoLastPlace
struct UConstructionComponent_OnGroupBuildingUndoLastPlace_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingRotate
struct UConstructionComponent_OnGroupBuildingRotate_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingReelectLastAllSelected
struct UConstructionComponent_OnGroupBuildingReelectLastAllSelected_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingEmptyAllSelected
struct UConstructionComponent_OnGroupBuildingEmptyAllSelected_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingDeleteOne
struct UConstructionComponent_OnGroupBuildingDeleteOne_Params
{
	int                                                DeleteGroupBuildInstanceId;                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingConfirmPlace
struct UConstructionComponent_OnGroupBuildingConfirmPlace_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingConfirmEdit
struct UConstructionComponent_OnGroupBuildingConfirmEdit_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingConfirmAddFocusActor
struct UConstructionComponent_OnGroupBuildingConfirmAddFocusActor_Params
{
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingChooseOne
struct UConstructionComponent_OnGroupBuildingChooseOne_Params
{
	int                                                ChooseGroupBuildInstanceId;                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.OnGroupBuildingCancelAllSelected
struct UConstructionComponent_OnGroupBuildingCancelAllSelected_Params
{
};

// Function ConstructionModule.ConstructionComponent.MarkAllUnusableStructure
struct UConstructionComponent_MarkAllUnusableStructure_Params
{
	TArray<int>                                        BuildingIDList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.LogHomeDataWithClientData
struct UConstructionComponent_LogHomeDataWithClientData_Params
{
	int                                                nOutUncompressSize;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              CompressedData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.IsShowEaves
struct UConstructionComponent_IsShowEaves_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsReplaceBuildState
struct UConstructionComponent_IsReplaceBuildState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsInGroupCopyState
struct UConstructionComponent_IsInGroupCopyState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsInConstuctMode
struct UConstructionComponent_IsInConstuctMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsInAccuratePlaceConstruction
struct UConstructionComponent_IsInAccuratePlaceConstruction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsGroupCopyOperation
struct UConstructionComponent_IsGroupCopyOperation_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsEnableAccurateRotateConstruction
struct UConstructionComponent_IsEnableAccurateRotateConstruction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsCurrentOperationValid
struct UConstructionComponent_IsCurrentOperationValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsCurConstructionHasChild
struct UConstructionComponent_IsCurConstructionHasChild_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.IsConstructionsOnSamePlane
struct UConstructionComponent_IsConstructionsOnSamePlane_Params
{
	class AActor*                                      BaseConstructionActor;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      OtherConstructionActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsConstructionCanSpray
struct UConstructionComponent_IsConstructionCanSpray_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsConstructionActorValid
struct UConstructionComponent_IsConstructionActorValid_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsBatchOperationConnectionPermitted
struct UConstructionComponent_IsBatchOperationConnectionPermitted_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.IsBatchMode
struct UConstructionComponent_IsBatchMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.InitStructureRelatedConstructData
struct UConstructionComponent_InitStructureRelatedConstructData_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    PostOperationType;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSpawnPositioningActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.InitSelectedData
struct UConstructionComponent_InitSelectedData_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.InitReplaceInheritWallpapers
struct UConstructionComponent_InitReplaceInheritWallpapers_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.InitPositioningActor
struct UConstructionComponent_InitPositioningActor_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.InitMaterialConstructData
struct UConstructionComponent_InitMaterialConstructData_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.InitGroupBuildRelatedActors
struct UConstructionComponent_InitGroupBuildRelatedActors_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.InitGroupBuildOffSet
struct UConstructionComponent_InitGroupBuildOffSet_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.InitEditDataByConstruction
struct UConstructionComponent_InitEditDataByConstruction_Params
{
	class AActor*                                      InConstruction;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               bForceInitYawOffset;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.InitEditData
struct UConstructionComponent_InitEditData_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	TEnumAsByte<EPostOperationType>                    InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.InitDecoGroupConstructData
struct UConstructionComponent_InitDecoGroupConstructData_Params
{
	TArray<int>                                        GroupInstanceIDList;                                      // (Parm, OutParm, ZeroConstructor)
	TEnumAsByte<EPostOperationType>                    PostOperationType;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSpawnPositioningActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.InitConstructData
struct UConstructionComponent_InitConstructData_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.InitConstructActors
struct UConstructionComponent_InitConstructActors_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.HomeModifyConstruction
struct UConstructionComponent_HomeModifyConstruction_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     TargetLocation;                                           // (Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HomeDelConstruction
struct UConstructionComponent_HomeDelConstruction_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HomeAddMultiConstruction
struct UConstructionComponent_HomeAddMultiConstruction_Params
{
	int                                                AddNum;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Tolerate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FRotator                                    BuildRotation;                                            // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HomeAddConstruction
struct UConstructionComponent_HomeAddConstruction_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     BuildLocation;                                            // (Parm, IsPlainOldData)
	struct FRotator                                    BuildRotation;                                            // (Parm, IsPlainOldData)
	int                                                ParentID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HighLightGroupBuildingOne
struct UConstructionComponent_HighLightGroupBuildingOne_Params
{
	bool                                               bHighlight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                BaseColor;                                                // (Parm, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HighLightGroupBuildingAll
struct UConstructionComponent_HighLightGroupBuildingAll_Params
{
	bool                                               bHighlight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                BaseColor;                                                // (Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HidePlayerWeapon
struct UConstructionComponent_HidePlayerWeapon_Params
{
};

// Function ConstructionModule.ConstructionComponent.HasWallPaper
struct UConstructionComponent_HasWallPaper_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HasPinned
struct UConstructionComponent_HasPinned_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HasPendingData
struct UConstructionComponent_HasPendingData_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HasConstructionAction
struct UConstructionComponent_HasConstructionAction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HandleHomelandOperationResponseLocally
struct UConstructionComponent_HandleHomelandOperationResponseLocally_Params
{
	uint64_t                                           HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      OperationList;                                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.HandleHomelandOperationResponse
struct UConstructionComponent_HandleHomelandOperationResponse_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOperator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      OperationList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bBlueprintConstruct;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.HandleEditComplete
struct UConstructionComponent_HandleEditComplete_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.GroupBuildTick
struct UConstructionComponent_GroupBuildTick_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GMHomeLineTracePos
struct UConstructionComponent_GMHomeLineTracePos_Params
{
	struct FVector                                     StartLocation;                                            // (Parm, IsPlainOldData)
	struct FVector                                     EndLocation;                                              // (Parm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetTransferPackageSeqId
struct UConstructionComponent_GetTransferPackageSeqId_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetSpringArmLength
struct UConstructionComponent_GetSpringArmLength_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetSlotWallpaperInfo
struct UConstructionComponent_GetSlotWallpaperInfo_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<struct FString, int>                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetReplaceInheritWallpapers
struct UConstructionComponent_GetReplaceInheritWallpapers_Params
{
	class AActor*                                      ReplacedActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReplaceBuildingID;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetReplacedBuildingID
struct UConstructionComponent_GetReplacedBuildingID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetPositioningActor
struct UConstructionComponent_GetPositioningActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetPlayerUID
struct UConstructionComponent_GetPlayerUID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetPlayerPawn
struct UConstructionComponent_GetPlayerPawn_Params
{
	class APawn*                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetPlayerOperatorHomeID
struct UConstructionComponent_GetPlayerOperatorHomeID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetPlayerControllerSafe
struct UConstructionComponent_GetPlayerControllerSafe_Params
{
	class APlayerController*                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetMaterialOperator
struct UConstructionComponent_GetMaterialOperator_Params
{
	class UConstructMaterialOperator*                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetMaterialCanOperate
struct UConstructionComponent_GetMaterialCanOperate_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetHomeType
struct UConstructionComponent_GetHomeType_Params
{
	EHomeInstanceType                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetHomelandManager
struct UConstructionComponent_GetHomelandManager_Params
{
	class UHomelandDataManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetGroupBuildingDataList
struct UConstructionComponent_GetGroupBuildingDataList_Params
{
	TArray<struct FGroupBuildingDataItem>              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetFocusConstrutionInstanceId
struct UConstructionComponent_GetFocusConstrutionInstanceId_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetFocusConstrution
struct UConstructionComponent_GetFocusConstrution_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetCurWallpaperIdList
struct UConstructionComponent_GetCurWallpaperIdList_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetCurWallPaperID
struct UConstructionComponent_GetCurWallPaperID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetCurStructureIdList
struct UConstructionComponent_GetCurStructureIdList_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetCurrentConstructDataNum
struct UConstructionComponent_GetCurrentConstructDataNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetCurrentBuildingID
struct UConstructionComponent_GetCurrentBuildingID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetCurGroupBuildingChooseOneId
struct UConstructionComponent_GetCurGroupBuildingChooseOneId_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetCurDecorationIdList
struct UConstructionComponent_GetCurDecorationIdList_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetCurConstructionNeedItems
struct UConstructionComponent_GetCurConstructionNeedItems_Params
{
	TArray<struct FCurConstructionItemData>            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetConstructionMaxHeight
struct UConstructionComponent_GetConstructionMaxHeight_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetConstructionManager
struct UConstructionComponent_GetConstructionManager_Params
{
	class UConstructionManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetConstructionBuildingID
struct UConstructionComponent_GetConstructionBuildingID_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetConstructionArea
struct UConstructionComponent_GetConstructionArea_Params
{
	struct FVector2D                                   AreaMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   AreaMax;                                                  // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetConstructActorData
struct UConstructionComponent_GetConstructActorData_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructActorData                         OutData;                                                  // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetConnectedBuildings
struct UConstructionComponent_GetConnectedBuildings_Params
{
	TArray<struct FConnectedBuilding>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetCompressedConstructData
struct UConstructionComponent_GetCompressedConstructData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              CompressedData;                                           // (Parm, OutParm, ZeroConstructor)
	int                                                OutUncompressSize;                                        // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetBlueprintPreviewManager
struct UConstructionComponent_GetBlueprintPreviewManager_Params
{
	class UHomelandBlueprintPreviewManager*            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetBlueprintPositioningManager
struct UConstructionComponent_GetBlueprintPositioningManager_Params
{
	class UHomelandBlueprintPreviewManager*            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.GetAllPositioningActor
struct UConstructionComponent_GetAllPositioningActor_Params
{
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GetAllChildNames
struct UConstructionComponent_GetAllChildNames_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.GenerateCopyBlueprint
struct UConstructionComponent_GenerateCopyBlueprint_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     build_id;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.GenerateBlueprint
struct UConstructionComponent_GenerateBlueprint_Params
{
	struct FString                                     BlueprintName;                                            // (Parm, ZeroConstructor)
	struct FString                                     ImageUrl;                                                 // (Parm, ZeroConstructor)
	struct FString                                     AuthorName;                                               // (Parm, ZeroConstructor)
	struct FString                                     AuthorURL;                                                // (Parm, ZeroConstructor)
	unsigned char                                      Sex;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeBlueprintType                                 BlueprintFlag;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncCreateBlueprintReqAppendData           BP_Data;                                                  // (ConstParm, Parm)
};

// Function ConstructionModule.ConstructionComponent.FallbackValidation
struct UConstructionComponent_FallbackValidation_Params
{
};

// Function ConstructionModule.ConstructionComponent.ExitGroupBuildMode
struct UConstructionComponent_ExitGroupBuildMode_Params
{
};

// Function ConstructionModule.ConstructionComponent.ExitAccuratePlaceConstruction
struct UConstructionComponent_ExitAccuratePlaceConstruction_Params
{
};

// Function ConstructionModule.ConstructionComponent.EnterGroupBuildMode
struct UConstructionComponent_EnterGroupBuildMode_Params
{
};

// Function ConstructionModule.ConstructionComponent.EnterEditBlueprintSatate
struct UConstructionComponent_EnterEditBlueprintSatate_Params
{
	bool                                               bIsEnter;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PawnLocation;                                             // (Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.EnterAccuratePlaceConstruction
struct UConstructionComponent_EnterAccuratePlaceConstruction_Params
{
};

// Function ConstructionModule.ConstructionComponent.EnableEnterFlying
struct UConstructionComponent_EnableEnterFlying_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.EliminateConstructDataByBuildingID
struct UConstructionComponent_EliminateConstructDataByBuildingID_Params
{
	TMap<int, int>                                     ToBeDeletedItems;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, int>                                     RealDeleteItems;                                          // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.EditNumLimitCheck
struct UConstructionComponent_EditNumLimitCheck_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DoStartConstructBlueprint
struct UConstructionComponent_DoStartConstructBlueprint_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.DoRequestEmptyConstructionData
struct UConstructionComponent_DoRequestEmptyConstructionData_Params
{
};

// Function ConstructionModule.ConstructionComponent.DoPlaceConstruction
struct UConstructionComponent_DoPlaceConstruction_Params
{
	TArray<struct FConstructData>                      ConstructionData;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.DoPlaceConstructBlueprint
struct UConstructionComponent_DoPlaceConstructBlueprint_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // (Parm)
};

// Function ConstructionModule.ConstructionComponent.DoConfirmEdit
struct UConstructionComponent_DoConfirmEdit_Params
{
	struct FConstructData                              ConstructionData;                                         // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.DoConfirmBatchEdit
struct UConstructionComponent_DoConfirmBatchEdit_Params
{
	TArray<struct FConstructData>                      ConstructionDatas;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.DisposePackage
struct UConstructionComponent_DisposePackage_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DisableTickForAMoment
struct UConstructionComponent_DisableTickForAMoment_Params
{
	float                                              Seconds;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DeletePinned
struct UConstructionComponent_DeletePinned_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DeleteGroupConstruction
struct UConstructionComponent_DeleteGroupConstruction_Params
{
	TArray<int>                                        DelInstanceIDList;                                        // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DeleteCopyGroupItems
struct UConstructionComponent_DeleteCopyGroupItems_Params
{
	TMap<int, int>                                     DeleteItems;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionComponent.DeleteConstruction
struct UConstructionComponent_DeleteConstruction_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.DeleteAllUnusableWallpaper
struct UConstructionComponent_DeleteAllUnusableWallpaper_Params
{
	TArray<int>                                        BuildingIDList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.DeleteAllUnusableDecoration
struct UConstructionComponent_DeleteAllUnusableDecoration_Params
{
	TArray<int>                                        BuildingIDList;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.CreateTransferMonitorPackage
struct UConstructionComponent_CreateTransferMonitorPackage_Params
{
	ECNP_Operation_Type                                eOperationType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CopyGroupConstructions
struct UConstructionComponent_CopyGroupConstructions_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ConstructionFocusChanged
struct UConstructionComponent_ConstructionFocusChanged_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLostFocus;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ConfirmMaterialOperate
struct UConstructionComponent_ConfirmMaterialOperate_Params
{
	TArray<struct FConstructData>                      MaterialConstructDatas;                                   // (Parm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.ConfirmEditBackup
struct UConstructionComponent_ConfirmEditBackup_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.ConfirmEdit
struct UConstructionComponent_ConfirmEdit_Params
{
	TEnumAsByte<EPostOperationType>                    InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ConfirmBatchEdit
struct UConstructionComponent_ConfirmBatchEdit_Params
{
	TEnumAsByte<EPostOperationType>                    InType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ClientBlueprintOperationResponse
struct UConstructionComponent_ClientBlueprintOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      OperationList;                                            // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.ClearPendingConstructions
struct UConstructionComponent_ClearPendingConstructions_Params
{
};

// Function ConstructionModule.ConstructionComponent.ClearGroupConfirmedState
struct UConstructionComponent_ClearGroupConfirmedState_Params
{
};

// Function ConstructionModule.ConstructionComponent.ClearConstrutionActions
struct UConstructionComponent_ClearConstrutionActions_Params
{
};

// Function ConstructionModule.ConstructionComponent.ClearConstructState
struct UConstructionComponent_ClearConstructState_Params
{
};

// Function ConstructionModule.ConstructionComponent.CleanupCurrentConstructData
struct UConstructionComponent_CleanupCurrentConstructData_Params
{
};

// Function ConstructionModule.ConstructionComponent.CleanupConstructData
struct UConstructionComponent_CleanupConstructData_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.CheckSimilarReplace
struct UConstructionComponent_CheckSimilarReplace_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CheckGroupCanRotate
struct UConstructionComponent_CheckGroupCanRotate_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CheckComplementary
struct UConstructionComponent_CheckComplementary_Params
{
	TArray<struct FConstructData>                      InConstructDatas;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CheckBlueprintPlaceCD
struct UConstructionComponent_CheckBlueprintPlaceCD_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CheckAndCorrectBlueprintDecorationParentID
struct UConstructionComponent_CheckAndCorrectBlueprintDecorationParentID_Params
{
	TArray<struct FConstructData>                      ConstructData;                                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.ConstructionComponent.CharacterStayInPlace
struct UConstructionComponent_CharacterStayInPlace_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CanPlaceConstruction
struct UConstructionComponent_CanPlaceConstruction_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.CancelMarkAllUnusableStructure
struct UConstructionComponent_CancelMarkAllUnusableStructure_Params
{
};

// Function ConstructionModule.ConstructionComponent.BroadcastConstructionHighLight
struct UConstructionComponent_BroadcastConstructionHighLight_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsHighLight;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.BroadcastConstructionEdit
struct UConstructionComponent_BroadcastConstructionEdit_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsEditing;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.BroadcastConstructCountChanged
struct UConstructionComponent_BroadcastConstructCountChanged_Params
{
	TArray<struct FConstructData>                      InConstructDatas;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.BlueprintManagerTick
struct UConstructionComponent_BlueprintManagerTick_Params
{
};

// Function ConstructionModule.ConstructionComponent.BindPlayerStateDelegate
struct UConstructionComponent_BindPlayerStateDelegate_Params
{
	class AHomeBasePlayerState*                        PlayerState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.BeforeDSPlaceConstructBlueprintCheck
struct UConstructionComponent_BeforeDSPlaceConstructBlueprintCheck_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.BatchSelectConstructions
struct UConstructionComponent_BatchSelectConstructions_Params
{
};

// Function ConstructionModule.ConstructionComponent.ApplyReplacement
struct UConstructionComponent_ApplyReplacement_Params
{
	struct FConstructData                              InConstructData;                                          // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.ApplyPositioningRules
struct UConstructionComponent_ApplyPositioningRules_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
};

// Function ConstructionModule.ConstructionComponent.ApplyModification
struct UConstructionComponent_ApplyModification_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.ApplyGroupPositioningRules
struct UConstructionComponent_ApplyGroupPositioningRules_Params
{
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.AddGroupNumLimitCheck
struct UConstructionComponent_AddGroupNumLimitCheck_Params
{
	int                                                AddInstancID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.AddGroupCheck
struct UConstructionComponent_AddGroupCheck_Params
{
	int                                                AddInstancID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.AddConstructionAction
struct UConstructionComponent_AddConstructionAction_Params
{
	TArray<struct FConstructData>                      ActionData;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionComponent.AccurateRotateConstruction
struct UConstructionComponent_AccurateRotateConstruction_Params
{
	int                                                Dir;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionComponent.AccurateMoveConstruction
struct UConstructionComponent_AccurateMoveConstruction_Params
{
	int                                                Dir;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.ReportErrorMessage
struct UConstructionModuleRuleBase_ReportErrorMessage_Params
{
	struct FString                                     ErrorMsg;                                                 // (Parm, ZeroConstructor)
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionModuleRuleBase.PrintConstructDatas
struct UConstructionModuleRuleBase_PrintConstructDatas_Params
{
	struct FString                                     ExtendMsg;                                                // (Parm, ZeroConstructor)
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionModuleRuleBase.ObjectIsOneOfTheTemplate
struct UConstructionModuleRuleBase_ObjectIsOneOfTheTemplate_Params
{
	class UObject*                                     Obj;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UClass*>                              _ActorFilterTemplates;                                    // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.ObjectHasTags
struct UConstructionModuleRuleBase_ObjectHasTags_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               InActorTags;                                              // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.IsIgnoreComponentForPositioning
struct UConstructionModuleRuleBase_IsIgnoreComponentForPositioning_Params
{
	class UActorComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.IsIgnoreComponent
struct UConstructionModuleRuleBase_IsIgnoreComponent_Params
{
	class UActorComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.IsComplementaryObject
struct UConstructionModuleRuleBase_IsComplementaryObject_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.GetActorInstance
struct UConstructionModuleRuleBase_GetActorInstance_Params
{
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.ComponentHasTags
struct UConstructionModuleRuleBase_ComponentHasTags_Params
{
	class UActorComponent*                             InComponent;                                              // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<struct FName>                               InActorTags;                                              // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionModuleRuleBase.CheckShouldSkipByVisibility
struct UConstructionModuleRuleBase_CheckShouldSkipByVisibility_Params
{
	class UPrimitiveComponent*                         _comp;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.SetMirror
struct UConstructionActorInterface_SetMirror_Params
{
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.SetEave
struct UConstructionActorInterface_SetEave_Params
{
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.SetActorData
struct UConstructionActorInterface_SetActorData_Params
{
	struct FConstructActorData                         InBuildingID;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionActorInterface.OnPinned
struct UConstructionActorInterface_OnPinned_Params
{
	bool                                               bUnpinned;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.OnMaterialSet
struct UConstructionActorInterface_OnMaterialSet_Params
{
	int                                                SectionID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                WallPaperID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.OnMaterialPreview
struct UConstructionActorInterface_OnMaterialPreview_Params
{
	int                                                SectionID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                WallPaperID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.OnHighLight
struct UConstructionActorInterface_OnHighLight_Params
{
	bool                                               bHighlight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                BaseColor;                                                // (ConstParm, Parm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.OnFocusChanged
struct UConstructionActorInterface_OnFocusChanged_Params
{
	bool                                               bIsLostFocus;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.GetWallpaperMesh
struct UConstructionActorInterface_GetWallpaperMesh_Params
{
	class UStaticMeshComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.GetMesh
struct UConstructionActorInterface_GetMesh_Params
{
	class UStaticMeshComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.ConstructionActorInterface.GetCurrentWallPapers
struct UConstructionActorInterface_GetCurrentWallPapers_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionActorInterface.GetActorData
struct UConstructionActorInterface_GetActorData_Params
{
	struct FConstructActorData                         ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.ConstructionTotalItemInfo.GetPaintNum
struct UConstructionTotalItemInfo_GetPaintNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionTotalItemInfo.GetItemInfo
struct UConstructionTotalItemInfo_GetItemInfo_Params
{
	TArray<struct FConstructionItemInfo>               ItemInfos;                                                // (Parm, OutParm, ZeroConstructor)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructionItemInfo                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.ConstructionTotalItemInfo.GetConstructionItemInfo
struct UConstructionTotalItemInfo_GetConstructionItemInfo_Params
{
	EConstructBuildingType                             BuildingType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructionItemInfo                       ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.ConstructionTotalItemInfo.DelItemInfo
struct UConstructionTotalItemInfo_DelItemInfo_Params
{
	EConstructBuildingType                             BuildingType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionTotalItemInfo.DelConstruction
struct UConstructionTotalItemInfo_DelConstruction_Params
{
	EConstructBuildingType                             BuildingType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionTotalItemInfo.AddConstruction
struct UConstructionTotalItemInfo_AddConstruction_Params
{
	EConstructBuildingType                             BuildingType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionCuller.AddSimpleBothSideActors
struct UConstructionCuller_AddSimpleBothSideActors_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.UpdateConstructionAdsorption
struct UConstructionManager_UpdateConstructionAdsorption_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.SwitchHomelandLight
struct UConstructionManager_SwitchHomelandLight_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Switch;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.SetInBatchOperation
struct UConstructionManager_SetInBatchOperation_Params
{
	bool                                               bInIsInBatchOperation;                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ReplaceConstruction
struct UConstructionManager_ReplaceConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReplacedBuildingID;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.RemoveRepConstruction
struct UConstructionManager_RemoveRepConstruction_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      InConstruction;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.RemoveConstruction
struct UConstructionManager_RemoveConstruction_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsRep;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.RefreshItemsCount
struct UConstructionManager_RefreshItemsCount_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ParseQuadRectFromString
struct UConstructionManager_ParseQuadRectFromString_Params
{
	struct FString                                     Str;                                                      // (Parm, ZeroConstructor)
	struct FVector2D                                   OutMin;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   OutMax;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.NotifyConstructCountChangedByConstructData
struct UConstructionManager_NotifyConstructCountChangedByConstructData_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReplacedBuildingID;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.NotifyConstructCountChanged
struct UConstructionManager_NotifyConstructCountChanged_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.NotifyConstructCountBatchChanged
struct UConstructionManager_NotifyConstructCountBatchChanged_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ItemList;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.ModifyConstruction
struct UConstructionManager_ModifyConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.IsValidBuildID
struct UConstructionManager_IsValidBuildID_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.IsInBatchOperation
struct UConstructionManager_IsInBatchOperation_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.IsHomelandInitialized
struct UConstructionManager_IsHomelandInitialized_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.InitGroupRules
struct UConstructionManager_InitGroupRules_Params
{
};

// Function ConstructionModule.ConstructionManager.Init
struct UConstructionManager_Init_Params
{
};

// Function ConstructionModule.ConstructionManager.HasConstructionRecord
struct UConstructionManager_HasConstructionRecord_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetValidationItemInfoForBlueprint
struct UConstructionManager_GetValidationItemInfoForBlueprint_Params
{
	TArray<struct FConstructData>                      InConstructDatas;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, struct FHomelandValidationItemInfo>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetValidationItemInfo
struct UConstructionManager_GetValidationItemInfo_Params
{
	TArray<struct FConstructData>                      InConstructDatas;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, struct FHomelandValidationItemInfo>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetNeedBuyCountByBuildingID
struct UConstructionManager_GetNeedBuyCountByBuildingID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetItemDepotCount
struct UConstructionManager_GetItemDepotCount_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetHouseBounds
struct UConstructionManager_GetHouseBounds_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBoxSphereBounds                            ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetHomelandInteractiveActors
struct UConstructionManager_GetHomelandInteractiveActors_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetHomelandConstructionObjectManagerUnit
struct UConstructionManager_GetHomelandConstructionObjectManagerUnit_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructionObjectManagerUnit              ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.GetHomelandBuildingSummary
struct UConstructionManager_GetHomelandBuildingSummary_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomelandBuildingsSummary                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetHomelandActorsByType
struct UConstructionManager_GetHomelandActorsByType_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetHomelandActorsBySubType
struct UConstructionManager_GetHomelandActorsBySubType_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetHomelandActorsByItemId
struct UConstructionManager_GetHomelandActorsByItemId_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetHomeConstructionTotalItemInfo
struct UConstructionManager_GetHomeConstructionTotalItemInfo_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UConstructionTotalItemInfo*                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetHomeConstructionHeight
struct UConstructionManager_GetHomeConstructionHeight_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetGlobalItemId2InstanceIdMap
struct UConstructionManager_GetGlobalItemId2InstanceIdMap_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int64_t, struct FConstructionObjectManagerUnit> ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetGlobalInstanceIDMap
struct UConstructionManager_GetGlobalInstanceIDMap_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int64_t, struct FConstructionSceneData>       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetGlobalConstructionStatisticsMap
struct UConstructionManager_GetGlobalConstructionStatisticsMap_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int64_t, class UConstructionStatistics*>      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetConstructNumDetail
struct UConstructionManager_GetConstructNumDetail_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.GetConstructionStatistic
struct UConstructionManager_GetConstructionStatistic_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UConstructionStatistics*                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetConstructionNum
struct UConstructionManager_GetConstructionNum_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetConstructionConfigByBuildingID
struct UConstructionManager_GetConstructionConfigByBuildingID_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructConfig                            ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.GetConstructionBoundingBox
struct UConstructionManager_GetConstructionBoundingBox_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetConstruction
struct UConstructionManager_GetConstruction_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.GetAllConstructions
struct UConstructionManager_GetAllConstructions_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionManager.EmplaceInstance
struct UConstructionManager_EmplaceInstance_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.EmplaceConstruction
struct UConstructionManager_EmplaceConstruction_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      InActor;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsRep;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DestroyIDConflictConstruction
struct UConstructionManager_DestroyIDConflictConstruction_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DestroyConstructionActor
struct UConstructionManager_DestroyConstructionActor_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckActorName;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DestroyConstruction
struct UConstructionManager_DestroyConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bCheckActorName;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DelValidationItemInfo
struct UConstructionManager_DelValidationItemInfo_Params
{
	TMap<int, struct FHomelandValidationItemInfo>      InValidationItemInfo;                                     // (Parm, OutParm, ZeroConstructor)
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DeleteItemID2InstanceID
struct UConstructionManager_DeleteItemID2InstanceID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.DelConstruction
struct UConstructionManager_DelConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.ConstructGlobalConfiguration
struct UConstructionManager_ConstructGlobalConfiguration_Params
{
};

// Function ConstructionModule.ConstructionManager.ConfirmInstance
struct UConstructionManager_ConfirmInstance_Params
{
	class AActor*                                      ConstructionActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructActorData                         ConstructActorData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.ClearLocalConstruction
struct UConstructionManager_ClearLocalConstruction_Params
{
};

// Function ConstructionModule.ConstructionManager.ClearHomeRepConstruction
struct UConstructionManager_ClearHomeRepConstruction_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ClearHomeConstruction
struct UConstructionManager_ClearHomeConstruction_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyWholeBlueprintOverlapRule
struct UConstructionManager_ApplyWholeBlueprintOverlapRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplySingleBlueprintRules
struct UConstructionManager_ApplySingleBlueprintRules_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplySetParentRule
struct UConstructionManager_ApplySetParentRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyRulesWithExclusionaryRules
struct UConstructionManager_ApplyRulesWithExclusionaryRules_Params
{
	EConstructRuleType                                 InRuleType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	TArray<class UClass*>                              InExclusionaryRules;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               bStopsAtFirstFail;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyRules
struct UConstructionManager_ApplyRules_Params
{
	EConstructRuleType                                 InRuleType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               bStopsAtFirstFail;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyQuadTraceRule
struct UConstructionManager_ApplyQuadTraceRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyNormalizeRotationRule
struct UConstructionManager_ApplyNormalizeRotationRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyGroupRules
struct UConstructionManager_ApplyGroupRules_Params
{
	EConstructGroupRuleType                            InRuleType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      InOutConstructDataList;                                   // (Parm, OutParm, ZeroConstructor)
	bool                                               bStopsAtFirstFail;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyGroupDataCheckRule
struct UConstructionManager_ApplyGroupDataCheckRule_Params
{
	TArray<struct FConstructData>                      InOutConstructDataList;                                   // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyGridPositioninRule
struct UConstructionManager_ApplyGridPositioninRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyDecoCheckRule
struct UConstructionManager_ApplyDecoCheckRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.ApplyDataCheckRule
struct UConstructionManager_ApplyDataCheckRule_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddValidationItemInfoForBlueprint
struct UConstructionManager_AddValidationItemInfoForBlueprint_Params
{
	TMap<int, struct FHomelandValidationItemInfo>      InValidationItemInfo;                                     // (Parm, OutParm, ZeroConstructor)
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddValidationItemInfo
struct UConstructionManager_AddValidationItemInfo_Params
{
	TMap<int, struct FHomelandValidationItemInfo>      InValidationItemInfo;                                     // (Parm, OutParm, ZeroConstructor)
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsCreate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddToLocalSpawnedConstructionList
struct UConstructionManager_AddToLocalSpawnedConstructionList_Params
{
	class AActor*                                      LocalSpawnedConstruction;                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddRule
struct UConstructionManager_AddRule_Params
{
	class UConstructionModuleRuleBase*                 InRule;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructRuleType                                 InRuleType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InPriority;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddItemID2InstanceID
struct UConstructionManager_AddItemID2InstanceID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddGroupRule
struct UConstructionManager_AddGroupRule_Params
{
	class UConstructionModuleRuleBase*                 InRule;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructGroupRuleType                            InRuleType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InPriority;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionManager.AddConstructionStatistics
struct UConstructionManager_AddConstructionStatistics_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionManager.AddConstruction
struct UConstructionManager_AddConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionNetPackageMonitor.Report
struct UConstructionNetPackageMonitor_Report_Params
{
	struct FPackageHandle                              Handle;                                                   // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionNetPackageMonitor.ReleasePackage
struct UConstructionNetPackageMonitor_ReleasePackage_Params
{
	struct FPackageHandle                              Handle;                                                   // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionNetPackageMonitor.GetTransferPackageSeqId
struct UConstructionNetPackageMonitor_GetTransferPackageSeqId_Params
{
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSequenceId;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionNetPackageMonitor.Flush
struct UConstructionNetPackageMonitor_Flush_Params
{
};

// Function ConstructionModule.ConstructionNetPackageMonitor.DisposePackage
struct UConstructionNetPackageMonitor_DisposePackage_Params
{
	int                                                nSequenceId;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionNetPackageMonitor.CreatePackage
struct UConstructionNetPackageMonitor_CreatePackage_Params
{
	ECNP_Operation_Type                                EOperation;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            nPlayerId;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	ECNP_Target_Type                                   eTarget;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nTransferSequenceId;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.UpdateConstuctionHeight
struct UConstructionStatistics_UpdateConstuctionHeight_Params
{
};

// Function ConstructionModule.ConstructionStatistics.ReplaceConstruction
struct UConstructionStatistics_ReplaceConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                ReplacedBuildingID;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.RemoveStructure
struct UConstructionStatistics_RemoveStructure_Params
{
	int                                                RemoveNum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.RemoveDecoration
struct UConstructionStatistics_RemoveDecoration_Params
{
	int                                                RemoveNum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.RefreshItemsCount
struct UConstructionStatistics_RefreshItemsCount_Params
{
};

// Function ConstructionModule.ConstructionStatistics.ModifyConstruction
struct UConstructionStatistics_ModifyConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionStatistics.IsItemVaild
struct UConstructionStatistics_IsItemVaild_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.Init
struct UConstructionStatistics_Init_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  InHomeType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UConstructionManager*                        InConstructionMgr;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetWallpaperNum
struct UConstructionStatistics_GetWallpaperNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetTotalLoadCapacity
struct UConstructionStatistics_GetTotalLoadCapacity_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetStructureNum
struct UConstructionStatistics_GetStructureNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetItemCount
struct UConstructionStatistics_GetItemCount_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetGroupBuildingNum
struct UConstructionStatistics_GetGroupBuildingNum_Params
{
	int                                                GroupID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetDecorationNum
struct UConstructionStatistics_GetDecorationNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetConstructNumDetail
struct UConstructionStatistics_GetConstructNumDetail_Params
{
	TMap<int, int>                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.ConstructionStatistics.GetConstructionNum
struct UConstructionStatistics_GetConstructionNum_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.GetConstructionHeight
struct UConstructionStatistics_GetConstructionHeight_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.DelGroupBuilding
struct UConstructionStatistics_DelGroupBuilding_Params
{
	int                                                GroupID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.DelConstruction
struct UConstructionStatistics_DelConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionStatistics.AddStructure
struct UConstructionStatistics_AddStructure_Params
{
	int                                                AddNum;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.AddGroupBuilding
struct UConstructionStatistics_AddGroupBuilding_Params
{
	int                                                GroupID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.AddDecoration
struct UConstructionStatistics_AddDecoration_Params
{
	int                                                AddNum;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.ConstructionStatistics.AddConstuctionHeight
struct UConstructionStatistics_AddConstuctionHeight_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.ConstructionStatistics.AddConstruction
struct UConstructionStatistics_AddConstruction_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.DataCheckRule.ReportAndPrintErrorMsg
struct UDataCheckRule_ReportAndPrintErrorMsg_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.DataCheckRule.IsBatchedDecorationParentIllegal
struct UDataCheckRule_IsBatchedDecorationParentIllegal_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.DataCheckRule.CheckStrucAndChilds
struct UDataCheckRule_CheckStrucAndChilds_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.DataCheckRule.CheckReport
struct UDataCheckRule_CheckReport_Params
{
	struct FConstructData                              InOutConstructData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
	EHLErrorCode                                       ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.DataCheckRule.ApplyRule
struct UDataCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.DataCheckRule.ApplyBlendedStrucAndDecoRule
struct UDataCheckRule_ApplyBlendedStrucAndDecoRule_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.BuildGroupCheckRule.ApplyRule
struct UBuildGroupCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.AdsorptionCheckRule.IsReplaceBuild
struct UAdsorptionCheckRule_IsReplaceBuild_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.AdsorptionCheckRule.ApplyRule
struct UAdsorptionCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.ReplaceBuildCheckRule.ApplyRule
struct UReplaceBuildCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.GroupBuildGroupCheckRule.SetConstructDatasValid
struct UGroupBuildGroupCheckRule_SetConstructDatasValid_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               bIsValid;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.GroupBuildGroupCheckRule.InitGroupBuildingCountInfo
struct UGroupBuildGroupCheckRule_InitGroupBuildingCountInfo_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, int>                                     GroupBuildingCountInfo;                                   // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.GroupBuildGroupCheckRule.ApplyRule
struct UGroupBuildGroupCheckRule_ApplyRule_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeActor.SetOperatorList
struct AHomeActor_SetOperatorList_Params
{
	TArray<int64_t>                                    PlayerUIDList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeActor.SetLevel
struct AHomeActor_SetLevel_Params
{
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeActor.RemoveOperator
struct AHomeActor_RemoveOperator_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeActor.OnRep_OperationPermissionPlayerUID
struct AHomeActor_OnRep_OperationPermissionPlayerUID_Params
{
};

// Function ConstructionModule.HomeActor.OnRep_Level
struct AHomeActor_OnRep_Level_Params
{
};

// Function ConstructionModule.HomeActor.GetPermissionPlayerListString
struct AHomeActor_GetPermissionPlayerListString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeActor.GetOperationPermissionPlayerUIDMap
struct AHomeActor_GetOperationPermissionPlayerUIDMap_Params
{
	TArray<int64_t>                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeActor.ForceFlushNetRelevancy
struct AHomeActor_ForceFlushNetRelevancy_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeActor.CheckPermission
struct AHomeActor_CheckPermission_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeActor.AddOperator
struct AHomeActor_AddOperator_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAICatAnimInstance.UpdateCuteAnim
struct UHomeAICatAnimInstance_UpdateCuteAnim_Params
{
};

// Function ConstructionModule.HomeAICatAnimInstance.CacheAnimState
struct UHomeAICatAnimInstance_CacheAnimState_Params
{
	float                                              DeltaSeconds;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAreaActor.UpdateAreaMesh
struct AHomeAreaActor_UpdateAreaMesh_Params
{
};

// Function ConstructionModule.HomeAreaActor.SetHomelandLevel
struct AHomeAreaActor_SetHomelandLevel_Params
{
	int                                                InHomelandLevel;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  InHomelandType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeAreaActor.ParseQuadRectFromString
struct AHomeAreaActor_ParseQuadRectFromString_Params
{
	struct FString                                     Str;                                                      // (Parm, ZeroConstructor)
	struct FVector2D                                   OutMin;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   OutMax;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAreaActor.GetConstructCaseRotation
struct AHomeAreaActor_GetConstructCaseRotation_Params
{
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAreaActor.GetConstructCaseLocation
struct AHomeAreaActor_GetConstructCaseLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAreaActor.GetBornLocation
struct AHomeAreaActor_GetBornLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeAvatarDisplayInterface.DoInit
struct UHomeAvatarDisplayInterface_DoInit_Params
{
};

// Function ConstructionModule.HomeBackpackComponent.TickReplicateItems
struct UHomeBackpackComponent_TickReplicateItems_Params
{
};

// Function ConstructionModule.HomeBackpackComponent.ServerTellBackpackIsReplicated
struct UHomeBackpackComponent_ServerTellBackpackIsReplicated_Params
{
};

// Function ConstructionModule.HomeBackpackComponent.ServerRemoveItemNewFlag
struct UHomeBackpackComponent_ServerRemoveItemNewFlag_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, ReferenceParm)
};

// Function ConstructionModule.HomeBackpackComponent.ServerDropItem
struct UHomeBackpackComponent_ServerDropItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, ReferenceParm)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ReplicateBattleItems
struct UHomeBackpackComponent_ReplicateBattleItems_Params
{
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.OnUseItem
struct UHomeBackpackComponent_OnUseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomeBackpackComponent.OnRep_BackpackComponent
struct UHomeBackpackComponent_OnRep_BackpackComponent_Params
{
};

// Function ConstructionModule.HomeBackpackComponent.OnDisUseItem
struct UHomeBackpackComponent_OnDisUseItem_Params
{
	struct FItemDefineID                               DefineID;                                                 // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomeBackpackComponent.OnBackpackDepotChangeNtf
struct UHomeBackpackComponent_OnBackpackDepotChangeNtf_Params
{
	TArray<struct FBackpackItemParams>                 Items;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeBackpackComponent.IsShowInBackpack
struct UHomeBackpackComponent_IsShowInBackpack_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.InitBackpackComponent
struct UHomeBackpackComponent_InitBackpackComponent_Params
{
	class UBackpackComponent*                          BackpackComp;                                             // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.GetHomeItemType
struct UHomeBackpackComponent_GetHomeItemType_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	EHomeItemType                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.GetBackpackType
struct UHomeBackpackComponent_GetBackpackType_Params
{
	EBackpackType                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.GetBackPackItemInterface
struct UHomeBackpackComponent_GetBackPackItemInterface_Params
{
	int                                                TypeSpecificID;                                           // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UBackpackItemInterface>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ClientRemoveItemNewFlag
struct UHomeBackpackComponent_ClientRemoveItemNewFlag_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ClientOnReplicateBattleItemsOpt
struct UHomeBackpackComponent_ClientOnReplicateBattleItemsOpt_Params
{
	struct FNetRPCItemArraySerializer                  RepItemsOpt;                                              // (ConstParm, Parm, ReferenceParm)
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ClientOnReplicateBattleItems
struct UHomeBackpackComponent_ClientOnReplicateBattleItems_Params
{
	TArray<struct FNetArrayUnitNew>                    RepItems;                                                 // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
	bool                                               bReinitialized;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ClientInitBackpackComponent
struct UHomeBackpackComponent_ClientInitBackpackComponent_Params
{
	class UBackpackComponent*                          BackpackComp;                                             // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeBackpackComponent.ClientDropItem
struct UHomeBackpackComponent_ClientDropItem_Params
{
	TScriptInterface<class UItemInterface>             Item;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameMode.SetGameModeActorMgr
struct AHomeBaseGameMode_SetGameModeActorMgr_Params
{
	class UHomeGameModeActorMgrBase*                   InGameModeActorMgr;                                       // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameMode.ReceivePostLogin
struct AHomeBaseGameMode_ReceivePostLogin_Params
{
	class APlayerController*                           NewPlayer;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameMode.GetGameModeActorMgr
struct AHomeBaseGameMode_GetGameModeActorMgr_Params
{
	class UHomeGameModeActorMgrBase*                   ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.ProduceAddActorTask
struct AHomeBaseGameState_ProduceAddActorTask_Params
{
	struct FHomelandSpawnedButNotAddedActorParams      AddActorTask;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomeBaseGameState.OnPendingAddActorEndPlay
struct AHomeBaseGameState_OnPendingAddActorEndPlay_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EEndPlayReason>                        EndPlayReason;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.IsEnableCurrentWeaponMeshVisibleCheck
struct AHomeBaseGameState_IsEnableCurrentWeaponMeshVisibleCheck_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// DelegateFunction ConstructionModule.HomeBaseGameState.HomeLandscapeDestroyedDelegate__DelegateSignature
struct AHomeBaseGameState_HomeLandscapeDestroyedDelegate__DelegateSignature_Params
{
	struct FVector                                     LandscapeLocation;                                        // (Parm, IsPlainOldData)
};

// DelegateFunction ConstructionModule.HomeBaseGameState.HomeLandscapeCreatedDelegate__DelegateSignature
struct AHomeBaseGameState_HomeLandscapeCreatedDelegate__DelegateSignature_Params
{
	struct FVector                                     LandscapeLocation;                                        // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.HideAllPlayerCharacters
struct AHomeBaseGameState_HideAllPlayerCharacters_Params
{
	bool                                               IsHide;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.GetHomelandDataManager
struct AHomeBaseGameState_GetHomelandDataManager_Params
{
	class UHomelandDataManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.GetConstructionManager
struct AHomeBaseGameState_GetConstructionManager_Params
{
	class UConstructionManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBaseGameState.ConsumeAllAddActorTasks
struct AHomeBaseGameState_ConsumeAllAddActorTasks_Params
{
	class AHomeGameModeActor*                          GameModeActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.UpdateParentGameModeActor
struct AHomeBasePlayerState_UpdateParentGameModeActor_Params
{
};

// Function ConstructionModule.HomeBasePlayerState.SetParentGameModeActor
struct AHomeBasePlayerState_SetParentGameModeActor_Params
{
	class AHomeGameModeActor*                          GameModeActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.SetHomeVaultOpening
struct AHomeBasePlayerState_SetHomeVaultOpening_Params
{
};

// Function ConstructionModule.HomeBasePlayerState.SetHomeType
struct AHomeBasePlayerState_SetHomeType_Params
{
	EHomeInstanceType                                  InHomeType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.ReceivedNewGameModeActor
struct AHomeBasePlayerState_ReceivedNewGameModeActor_Params
{
	class AHomeGameModeActor*                          NewGameModeActor;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.OnRep_HomeType
struct AHomeBasePlayerState_OnRep_HomeType_Params
{
};

// Function ConstructionModule.HomeBasePlayerState.OnHomeInstanceChanged
struct AHomeBasePlayerState_OnHomeInstanceChanged_Params
{
	struct FHomeIndexParams                            NewHomeIndex;                                             // (Parm)
};

// Function ConstructionModule.HomeBasePlayerState.NotifyHomeTeamChanged
struct AHomeBasePlayerState_NotifyHomeTeamChanged_Params
{
	uint64_t                                           NewTeamID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.GetParentGameModeActor
struct AHomeBasePlayerState_GetParentGameModeActor_Params
{
	class AHomeGameModeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.GetHomeType
struct AHomeBasePlayerState_GetHomeType_Params
{
	EHomeInstanceType                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeBasePlayerState.GetHomeIndex
struct AHomeBasePlayerState_GetHomeIndex_Params
{
	struct FHomeIndexParams                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeCatActor.SetTheCatMesh
struct AHomeCatActor_SetTheCatMesh_Params
{
};

// Function ConstructionModule.HomeCatActor.SetCatType
struct AHomeCatActor_SetCatType_Params
{
	int                                                InTheCatType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.OnPlayerRealExit
struct UHomeDayNightComponent_OnPlayerRealExit_Params
{
	class APlayerController*                           Exiting;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.OnPlayerPostLogin
struct UHomeDayNightComponent_OnPlayerPostLogin_Params
{
	class APlayerController*                           InPlayer;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.OnHomelandInstanceDestroy
struct UHomeDayNightComponent_OnHomelandInstanceDestroy_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.OnHomelandInstanceCreate
struct UHomeDayNightComponent_OnHomelandInstanceCreate_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.NaturalPlanToScheduleItem
struct UHomeDayNightComponent_NaturalPlanToScheduleItem_Params
{
	struct FHomeNaturalDayNightPlan                    NaturalPlan;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FHomeDayNightScheduleItem                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeDayNightComponent.LuaRequestNewNature
struct UHomeDayNightComponent_LuaRequestNewNature_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.LuaPreprocessForPIE
struct UHomeDayNightComponent_LuaPreprocessForPIE_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.InitNature
struct UHomeDayNightComponent_InitNature_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHomeNaturalDayNightPlan>            Nature;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            InExpireTime;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDayNightComponent.InitCustomization
struct UHomeDayNightComponent_InitCustomization_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeCustomizedDayNightPlan                 Customization;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomeDayNightComponent.GetForecast
struct UHomeDayNightComponent_GetForecast_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeDayNightComponent.CustomizedPlanToScheduleItem
struct UHomeDayNightComponent_CustomizedPlanToScheduleItem_Params
{
	struct FHomeCustomizedDayNightPlan                 CustomizedPlan;                                           // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FHomeDayNightScheduleItem                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeDisplayPlatformBase.TestConvertMeshesToStaticMesh
struct AHomeDisplayPlatformBase_TestConvertMeshesToStaticMesh_Params
{
	class UHomeDisplayCharacterAvatarComponent*        HomeDisplayCharacterAvatarComponent;                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FTransform                                  RootTransform;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FString                                     InPackageName;                                            // (Parm, ZeroConstructor)
	class UStaticMesh*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.SweepSingleByChannel
struct AHomeDisplayPlatformBase_SweepSingleByChannel_Params
{
	struct FHitResult                                  OutHit;                                                   // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     Start;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     End;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FQuat                                       Rot;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TEnumAsByte<ECollisionChannel>                     CollisionChannel;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InHalfSizeBox;                                            // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.RefreshBoneTransforms
struct AHomeDisplayPlatformBase_RefreshBoneTransforms_Params
{
	class USkeletalMeshComponent*                      SkeletalMeshComponent;                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.IsServer
struct AHomeDisplayPlatformBase_IsServer_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.Init
struct AHomeDisplayPlatformBase_Init_Params
{
};

// Function ConstructionModule.HomeDisplayPlatformBase.GetRealPlayerController
struct AHomeDisplayPlatformBase_GetRealPlayerController_Params
{
	class ASTExtraPlayerController*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.ConvertMeshesToStaticMesh
struct AHomeDisplayPlatformBase_ConvertMeshesToStaticMesh_Params
{
	TArray<class UMeshComponent*>                      InMeshComponents;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FTransform                                  InRootTransform;                                          // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FString                                     InPackageName;                                            // (Parm, ZeroConstructor)
	class UStaticMesh*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformBase.CalcAABB
struct AHomeDisplayPlatformBase_CalcAABB_Params
{
	class USkeletalMesh*                               SkeletalMesh;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class USkinnedMeshComponent*                       MeshComponent;                                            // (ConstParm, Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FTransform                                  LocalToWorld;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FBoxSphereBounds                            ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.SetHomeID
struct AHomeDisplayPlatformDataCenterActor_SetHomeID_Params
{
	uint64_t                                           InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.OnRep_HomeDisplayPlatformDataBackendArray
struct AHomeDisplayPlatformDataCenterActor_OnRep_HomeDisplayPlatformDataBackendArray_Params
{
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.GetLuaModule
struct AHomeDisplayPlatformDataCenterActor_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.GetHomeID
struct AHomeDisplayPlatformDataCenterActor_GetHomeID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.ClearAllItem
struct AHomeDisplayPlatformDataCenterActor_ClearAllItem_Params
{
};

// Function ConstructionModule.HomeDisplayPlatformDataCenterActor.AddNewItem
struct AHomeDisplayPlatformDataCenterActor_AddNewItem_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.TryCloneEntityForMultipleInstanceHandle
struct UHomeDisplayVehicleAvatarComponent_TryCloneEntityForMultipleInstanceHandle_Params
{
	class UAvatarEntity*                               InMainEntity;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       InMultipleEntityInstanceHandle;                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.PutOnEquipmentByItemHandle
struct UHomeDisplayVehicleAvatarComponent_PutOnEquipmentByItemHandle_Params
{
	class UBattleItemHandleBase*                       ItemHandle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class USkeletalMesh*                               SKMesh;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UStaticMesh*                                 STMesh;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InInstanceID;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.OnRep_AvatarMeshChanged
struct UHomeDisplayVehicleAvatarComponent_OnRep_AvatarMeshChanged_Params
{
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.NetSyncData
struct UHomeDisplayVehicleAvatarComponent_NetSyncData_Params
{
	int                                                Slot;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	ESyncOperation                                     OperationType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       Handle;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.ClientModifyFlowIndexSyncData
struct UHomeDisplayVehicleAvatarComponent_ClientModifyFlowIndexSyncData_Params
{
	int                                                InIndex;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayVehicleAvatarComponent.ApplySkeletalMeshByID
struct UHomeDisplayVehicleAvatarComponent_ApplySkeletalMeshByID_Params
{
	int                                                SlotID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class USkeletalMesh*                               Mesh;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       Handle;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeDisplayWeaponAvatarComponent.OnRep_AvatarMeshChangedForDisplay
struct UHomeDisplayWeaponAvatarComponent_OnRep_AvatarMeshChangedForDisplay_Params
{
};

// Function ConstructionModule.HomeDisplayWeaponAvatarComponent.OnAsyncLoadMeshList
struct UHomeDisplayWeaponAvatarComponent_OnAsyncLoadMeshList_Params
{
	TArray<struct FSoftObjectPath>                     AssetRef;                                                 // (Parm, ZeroConstructor)
	int                                                AsyncLoadID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmPlantActor.UpdatePlant
struct AHomeFarmPlantActor_UpdatePlant_Params
{
};

// Function ConstructionModule.HomeFarmPlantActor.SetPlantEmpty
struct AHomeFarmPlantActor_SetPlantEmpty_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.SpawnPlantSquares
struct AHomeFarmManagerActor_SpawnPlantSquares_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.SetIsShowStatus
struct AHomeFarmManagerActor_SetIsShowStatus_Params
{
	bool                                               isShow;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManagerActor.SetHomeFarmData
struct AHomeFarmManagerActor_SetHomeFarmData_Params
{
	int                                                FarmLevel;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            FarmUnlockFlower;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FFarmItemData>                       FlowerLists;                                              // (Parm, ZeroConstructor)
	TArray<struct FFarmGridData>                       GridData;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeFarmManagerActor.SetFarmCenterLocation
struct AHomeFarmManagerActor_SetFarmCenterLocation_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.SendGetFarmData
struct AHomeFarmManagerActor_SendGetFarmData_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.SendGenerateGrass
struct AHomeFarmManagerActor_SendGenerateGrass_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.OnServerTick
struct AHomeFarmManagerActor_OnServerTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManagerActor.OnRep_HomeFarmData
struct AHomeFarmManagerActor_OnRep_HomeFarmData_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.OnRep_FarmHomeID
struct AHomeFarmManagerActor_OnRep_FarmHomeID_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.OnPlayerStateInitialized
struct AHomeFarmManagerActor_OnPlayerStateInitialized_Params
{
	class ASTExtraPlayerState*                         InPlayerState;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManagerActor.InitFarmBaseActor
struct AHomeFarmManagerActor_InitFarmBaseActor_Params
{
};

// Function ConstructionModule.HomeFarmManagerActor.GetPlantActor
struct AHomeFarmManagerActor_GetPlantActor_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeFarmPlantActor*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManagerActor.ClientRegisterFarm
struct AHomeFarmManagerActor_ClientRegisterFarm_Params
{
};

// Function ConstructionModule.HomeFarmManager.OnHomeInstanceDestroy
struct UHomeFarmManager_OnHomeInstanceDestroy_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManager.Init
struct UHomeFarmManager_Init_Params
{
};

// Function ConstructionModule.HomeFarmManager.HandleHomeFarmUpdate
struct UHomeFarmManager_HandleHomeFarmUpdate_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UnlockFlower;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NextGrassTime;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FFarmItemData>                       FlowerLists;                                              // (Parm, ZeroConstructor)
	TArray<struct FFarmGridData>                       GridData;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeFarmManager.HandleHomeFarmData
struct UHomeFarmManager_HandleHomeFarmData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UnlockFlower;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NextGrassTime;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FFarmItemData>                       FlowerLists;                                              // (Parm, ZeroConstructor)
	TArray<struct FFarmGridData>                       GridData;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeFarmManager.GetFarmManagerActor
struct UHomeFarmManager_GetFarmManagerActor_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeFarmManagerActor*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManager.CreateHomeFarmActor
struct UHomeFarmManager_CreateHomeFarmActor_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
};

// Function ConstructionModule.HomeFarmManager.ClientRegisterFarmActor
struct UHomeFarmManager_ClientRegisterFarmActor_Params
{
	class AHomeFarmManagerActor*                       FarmActor;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFarmManager.ClientCollectFarmActor
struct UHomeFarmManager_ClientCollectFarmActor_Params
{
};

// Function ConstructionModule.HomeFishBase.Unload
struct AHomeFishBase_Unload_Params
{
};

// Function ConstructionModule.HomeFishBase.Initialize
struct AHomeFishBase_Initialize_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.UpdateFishTanksVisibleState
struct UHomeFishCullingComponent_UpdateFishTanksVisibleState_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.TickProcess
struct UHomeFishCullingComponent_TickProcess_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.ShowAllFishes
struct UHomeFishCullingComponent_ShowAllFishes_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.SetPerformaceScoreLimit
struct UHomeFishCullingComponent_SetPerformaceScoreLimit_Params
{
	int                                                Limit;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.SetFishesVisible
struct UHomeFishCullingComponent_SetFishesVisible_Params
{
	int                                                FishTankID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishKindID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVisible;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.SetFishCullingDistance
struct UHomeFishCullingComponent_SetFishCullingDistance_Params
{
	class AHomeFishBase*                               Fish;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.RemoveFishTank
struct UHomeFishCullingComponent_RemoveFishTank_Params
{
	class AHomeFishTankActor*                          FishTankActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.RemoveFish
struct UHomeFishCullingComponent_RemoveFish_Params
{
	int                                                FishTankID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeFishBase*                               Fish;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.RegisterFishTanksAndFishes
struct UHomeFishCullingComponent_RegisterFishTanksAndFishes_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.InitFishInfoMap
struct UHomeFishCullingComponent_InitFishInfoMap_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.InitCullingSetting
struct UHomeFishCullingComponent_InitCullingSetting_Params
{
};

// Function ConstructionModule.HomeFishCullingComponent.GetFishesToSort
struct UHomeFishCullingComponent_GetFishesToSort_Params
{
	bool                                               bUpdateScore;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHomeCullingFish>                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeFishCullingComponent.FishScore
struct UHomeFishCullingComponent_FishScore_Params
{
	class AHomeFishBase*                               Fish;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.AddFishTank
struct UHomeFishCullingComponent_AddFishTank_Params
{
	class AHomeFishTankActor*                          FishTankActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishCullingComponent.AddFish
struct UHomeFishCullingComponent_AddFish_Params
{
	int                                                FishTankID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeFishBase*                               Fish;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.Update
struct UHomeFishGroup_Update_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.RemoveFish
struct UHomeFishGroup_RemoveFish_Params
{
	class AHomeFishBase*                               pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.PopFish
struct UHomeFishGroup_PopFish_Params
{
	class AHomeFishBase*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.HiddenFish
struct UHomeFishGroup_HiddenFish_Params
{
	class AHomeFishBase*                               pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHidden;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EFishHiddenReason                                  Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.FishCount
struct UHomeFishGroup_FishCount_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.EnableSimulation
struct UHomeFishGroup_EnableSimulation_Params
{
	class AHomeFishBase*                               pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishGroup.ClearAllFish
struct UHomeFishGroup_ClearAllFish_Params
{
};

// Function ConstructionModule.HomeFishGroup.AddFish
struct UHomeFishGroup_AddFish_Params
{
	class AHomeFishBase*                               pNewFish;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.UpdateFishes
struct AHomeFishTankActor_UpdateFishes_Params
{
	int64_t                                            HomeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHomeFishInfo>                       NewFishInfoArray;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeFishTankActor.ShowFishes
struct AHomeFishTankActor_ShowFishes_Params
{
};

// Function ConstructionModule.HomeFishTankActor.RemoveFishFromLayers
struct AHomeFishTankActor_RemoveFishFromLayers_Params
{
	class AHomeRandomFish*                             pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.RemoveFishFromFishTank
struct AHomeFishTankActor_RemoveFishFromFishTank_Params
{
	int                                                FishID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.RebuildTankParam
struct AHomeFishTankActor_RebuildTankParam_Params
{
};

// Function ConstructionModule.HomeFishTankActor.ProcessFishTick
struct AHomeFishTankActor_ProcessFishTick_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.OnVisibleStateChange
struct AHomeFishTankActor_OnVisibleStateChange_Params
{
	bool                                               bVisible;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.NeedToHideTheFish
struct AHomeFishTankActor_NeedToHideTheFish_Params
{
	int                                                FishID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.InitTankWaterLayer
struct AHomeFishTankActor_InitTankWaterLayer_Params
{
};

// Function ConstructionModule.HomeFishTankActor.InitStaticMeshComponents
struct AHomeFishTankActor_InitStaticMeshComponents_Params
{
};

// Function ConstructionModule.HomeFishTankActor.InitFishTankDataLua
struct AHomeFishTankActor_InitFishTankDataLua_Params
{
};

// Function ConstructionModule.HomeFishTankActor.InitFishParam
struct AHomeFishTankActor_InitFishParam_Params
{
	class AHomeRandomFish*                             pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishTypeID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.InitFishBornLocation
struct AHomeFishTankActor_InitFishBornLocation_Params
{
	class AHomeRandomFish*                             pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.HideFishes
struct AHomeFishTankActor_HideFishes_Params
{
};

// Function ConstructionModule.HomeFishTankActor.GetWayPointByLayerType
struct AHomeFishTankActor_GetWayPointByLayerType_Params
{
	EAquariumLayerType                                 EType;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FVector>                             OutArray;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.GetSettingLayer
struct AHomeFishTankActor_GetSettingLayer_Params
{
	EAquariumLayerCategory                             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.GetHomeFishCullingComponent
struct AHomeFishTankActor_GetHomeFishCullingComponent_Params
{
	class UHomeFishCullingComponent*                   ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.ClearAllFishes
struct AHomeFishTankActor_ClearAllFishes_Params
{
};

// Function ConstructionModule.HomeFishTankActor.AddOneFish
struct AHomeFishTankActor_AddOneFish_Params
{
	class AHomeRandomFish*                             RandomFish;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishTypeID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.AddFishToLayers
struct AHomeFishTankActor_AddFishToLayers_Params
{
	class AHomeRandomFish*                             pFish;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankActor.AddFishToFishTank
struct AHomeFishTankActor_AddFishToFishTank_Params
{
	int64_t                                            HomeOwner;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FishID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.Update
struct UHomeFishTankWaterLayer_Update_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.RemoveFish
struct UHomeFishTankWaterLayer_RemoveFish_Params
{
	class AHomeFishBase*                               pRemoveFish;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.RebuildFishGroup
struct UHomeFishTankWaterLayer_RebuildFishGroup_Params
{
	int                                                nKindId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.MakeFishGroup
struct UHomeFishTankWaterLayer_MakeFishGroup_Params
{
	int                                                FishCount;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomeFishGroup*                              SlackGroup;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomeFishGroup*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.GetLayerType
struct UHomeFishTankWaterLayer_GetLayerType_Params
{
	EAquariumLayerType                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.CreateDefaultGroupInfo
struct UHomeFishTankWaterLayer_CreateDefaultGroupInfo_Params
{
	class AHomeFishBase*                               pNewFish;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomeFishGroupInfo*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.ClearAll
struct UHomeFishTankWaterLayer_ClearAll_Params
{
};

// Function ConstructionModule.HomeFishTankWaterLayer.AddFishToGroup
struct UHomeFishTankWaterLayer_AddFishToGroup_Params
{
	class AHomeFishBase*                               pNewFish;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomeFishGroupInfo*                          Info;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeFishTankWaterLayer.AddFish
struct UHomeFishTankWaterLayer_AddFish_Params
{
	class AHomeFishBase*                               pNewFish;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayDataCenterActor.OnRep_HomeOwner
struct AHomeGameplayDataCenterActor_OnRep_HomeOwner_Params
{
};

// Function ConstructionModule.HomeGameplayDataCenterActor.LuaSetHomeOwner
struct AHomeGameplayDataCenterActor_LuaSetHomeOwner_Params
{
};

// Function ConstructionModule.HomeGameplayDataCenterActor.GetLuaModule
struct AHomeGameplayDataCenterActor_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameplayDataCenterActor.GetHomeOwner
struct AHomeGameplayDataCenterActor_GetHomeOwner_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayDataCenterActor.DeleteGameplayData
struct AHomeGameplayDataCenterActor_DeleteGameplayData_Params
{
	struct FString                                     CurrentHomeID;                                            // (Parm, ZeroConstructor)
	struct FString                                     ExitingUID;                                               // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeGameplayStatics.SpawnActorByPlayerKey
struct UHomeGameplayStatics_SpawnActorByPlayerKey_Params
{
	int                                                PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     actorName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.SpawnActorByPlayerController
struct UHomeGameplayStatics_SpawnActorByPlayerController_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     actorName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.SpawnActorAbsolute
struct UHomeGameplayStatics_SpawnActorAbsolute_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     AbsoluteLocation;                                         // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     actorName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.SpawnActor
struct UHomeGameplayStatics_SpawnActor_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     actorName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.ReceivedDynamicLevels
struct UHomeGameplayStatics_ReceivedDynamicLevels_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             DynamicLevelNames;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeGameplayStatics.IsTrustClientMovementEnabled
struct UHomeGameplayStatics_IsTrustClientMovementEnabled_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.IsLandscapeReady
struct UHomeGameplayStatics_IsLandscapeReady_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.GetPlayerUIDs
struct UHomeGameplayStatics_GetPlayerUIDs_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.GetPlayerControllers
struct UHomeGameplayStatics_GetPlayerControllers_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class ASTExtraPlayerController*>            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.GetHomelandRootLocationByPC
struct UHomeGameplayStatics_GetHomelandRootLocationByPC_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutLocation;                                              // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.GetHomelandRootLocation
struct UHomeGameplayStatics_GetHomelandRootLocation_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutLocation;                                              // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.GetHomeIndexOfLevelInstanceActor
struct UHomeGameplayStatics_GetHomeIndexOfLevelInstanceActor_Params
{
	class AActor*                                      InActor;                                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.GetHomeIndexOfActor
struct UHomeGameplayStatics_GetHomeIndexOfActor_Params
{
	class AActor*                                      InActor;                                                  // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.GetHomeIndexByLevelInstanceName
struct UHomeGameplayStatics_GetHomeIndexByLevelInstanceName_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
	struct FHomeIndexParams                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.GetGameModeActorMgr
struct UHomeGameplayStatics_GetGameModeActorMgr_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomeGameModeActorMgrBase*                   ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.GetGameModeActor
struct UHomeGameplayStatics_GetGameModeActor_Params
{
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class AHomeGameModeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.GetActorsOfClass
struct UHomeGameplayStatics_GetActorsOfClass_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameplayStatics.CheckPlayerInHomeByUID
struct UHomeGameplayStatics_CheckPlayerInHomeByUID_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.CheckHomeInstanceExist
struct UHomeGameplayStatics_CheckHomeInstanceExist_Params
{
	uint64_t                                           HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     WorldContextObject;                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameplayStatics.AssignHomeNetPriorityOverrideForActor
struct UHomeGameplayStatics_AssignHomeNetPriorityOverrideForActor_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.UpdateDepotArray
struct UHomeItemStorageComponent_UpdateDepotArray_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.UnCompressHomeDepotData
struct UHomeItemStorageComponent_UnCompressHomeDepotData_Params
{
	struct FHomeDepotDataCompressData                  CompressData;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FGameModeHomeItemClientParam>        OutArray;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomeItemStorageComponent.SwitchDepotSource
struct UHomeItemStorageComponent_SwitchDepotSource_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.SortItemsImpl
struct UHomeItemStorageComponent_SortItemsImpl_Params
{
	TArray<TScriptInterface<class UItemInterface>>     List;                                                     // (Parm, OutParm, ZeroConstructor)
	int                                                SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.SortItems
struct UHomeItemStorageComponent_SortItems_Params
{
	int                                                SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.SortItemDataList
struct UHomeItemStorageComponent_SortItemDataList_Params
{
	TArray<struct FHomeItemData>                       ItemWrapperList;                                          // (Parm, OutParm, ZeroConstructor)
	EHomeItemsSortType                                 SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.SendGetStorageDataReq
struct UHomeItemStorageComponent_SendGetStorageDataReq_Params
{
	int64_t                                            InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.SaveCurrentItemIds
struct UHomeItemStorageComponent_SaveCurrentItemIds_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.RPC_ClearHomeItemNew
struct UHomeItemStorageComponent_RPC_ClearHomeItemNew_Params
{
	TArray<int64_t>                                    InstList;                                                 // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.RequestClearItemNewWithType
struct UHomeItemStorageComponent_RequestClearItemNewWithType_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.RequestClearItemNewWithInstID
struct UHomeItemStorageComponent_RequestClearItemNewWithInstID_Params
{
	TArray<int64_t>                                    InstList;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.ReconnectSendDepotData
struct UHomeItemStorageComponent_ReconnectSendDepotData_Params
{
};

// Function ConstructionModule.HomeItemStorageComponent.OnRep_RepItemArray
struct UHomeItemStorageComponent_OnRep_RepItemArray_Params
{
};

// Function ConstructionModule.HomeItemStorageComponent.OnRep_DepotArray
struct UHomeItemStorageComponent_OnRep_DepotArray_Params
{
};

// Function ConstructionModule.HomeItemStorageComponent.OnReceiveUseCountChange
struct UHomeItemStorageComponent_OnReceiveUseCountChange_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.OnReceiveUseCountBatchChange
struct UHomeItemStorageComponent_OnReceiveUseCountBatchChange_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ItemIDs;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.OnReceiveStorageDataRsp
struct UHomeItemStorageComponent_OnReceiveStorageDataRsp_Params
{
	TArray<struct FGameModeHomeItemParams>             ReceiveItemList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.OnReceiveItemNewRsp
struct UHomeItemStorageComponent_OnReceiveItemNewRsp_Params
{
	TArray<int64_t>                                    ReceiveInstList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.OnHomelandDataInit
struct UHomeItemStorageComponent_OnHomelandDataInit_Params
{
	class UHomelandData*                               HomelandData;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.OnDepotItemUpdate
struct UHomeItemStorageComponent_OnDepotItemUpdate_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.IsNeedRefresh
struct UHomeItemStorageComponent_IsNeedRefresh_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.IsHomeIDNeeded
struct UHomeItemStorageComponent_IsHomeIDNeeded_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.InitHomeStorage
struct UHomeItemStorageComponent_InitHomeStorage_Params
{
	int64_t                                            InstanceID;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.InitEmptyItemTypeMap
struct UHomeItemStorageComponent_InitEmptyItemTypeMap_Params
{
};

// Function ConstructionModule.HomeItemStorageComponent.HasNewItem
struct UHomeItemStorageComponent_HasNewItem_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.HasEnoughItem
struct UHomeItemStorageComponent_HasEnoughItem_Params
{
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GMDelItem
struct UHomeItemStorageComponent_GMDelItem_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GMAddItem
struct UHomeItemStorageComponent_GMAddItem_Params
{
	int                                                ItemID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetSyncDataActor
struct UHomeItemStorageComponent_GetSyncDataActor_Params
{
	class ASyncHomelandDataActor*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetOperatorHomeID
struct UHomeItemStorageComponent_GetOperatorHomeID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemWrappersByItemIDs
struct UHomeItemStorageComponent_GetItemWrappersByItemIDs_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ItemIDs;                                                  // (Parm, ZeroConstructor)
	EHomeItemsSortType                                 SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsMerge;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemWithHomeID
struct UHomeItemStorageComponent_GetItemWithHomeID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UItemInterface>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemUseCountWithHomeID
struct UHomeItemStorageComponent_GetItemUseCountWithHomeID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemSource
struct UHomeItemStorageComponent_GetItemSource_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeItemsSortType                                 SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemsByItemID
struct UHomeItemStorageComponent_GetItemsByItemID_Params
{
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemCountWithHomeID
struct UHomeItemStorageComponent_GetItemCountWithHomeID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetItemCount
struct UHomeItemStorageComponent_GetItemCount_Params
{
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetDepotIndex
struct UHomeItemStorageComponent_GetDepotIndex_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.GetAllItemSource
struct UHomeItemStorageComponent_GetAllItemSource_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SubType;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeItemsSortType                                 SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsMerge;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.GenerateItemInterface
struct UHomeItemStorageComponent_GenerateItemInterface_Params
{
	TArray<struct FHomeItemData>                       ItemDataList;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	EHomeItemsSortType                                 SortType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsMerge;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TScriptInterface<class UItemInterface>>     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.EnableClearNew
struct UHomeItemStorageComponent_EnableClearNew_Params
{
	bool                                               IsEnable;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.CompressHomeDepotData
struct UHomeItemStorageComponent_CompressHomeDepotData_Params
{
	TArray<struct FGameModeHomeItemClientParam>        ReceiveItemList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FHomeDepotDataCompressData                  ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeItemStorageComponent.ClientReceiveDepotItemArray
struct UHomeItemStorageComponent_ClientReceiveDepotItemArray_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeDepotDataCompressData                  ReceiveItemList;                                          // (ConstParm, Parm, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.ClientHandleDepotItemUpdate
struct UHomeItemStorageComponent_ClientHandleDepotItemUpdate_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             UpdateItemList;                                           // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.ClientHandleDepotItemNewChanged
struct UHomeItemStorageComponent_ClientHandleDepotItemNewChanged_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    ItemInstIDList;                                           // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.CheckClientDepotData
struct UHomeItemStorageComponent_CheckClientDepotData_Params
{
	uint64_t                                           HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.CallClientReceiveDepot
struct UHomeItemStorageComponent_CallClientReceiveDepot_Params
{
	int64_t                                            HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             ReceiveItemList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               IsForceReceive;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeItemStorageComponent.CallClientDepotUpdate
struct UHomeItemStorageComponent_CallClientDepotUpdate_Params
{
	int64_t                                            HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             ReceiveItemList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.CallClientDepotNewChanges
struct UHomeItemStorageComponent_CallClientDepotNewChanges_Params
{
	int64_t                                            HomeID;                                                   // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    ChangeList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeItemStorageComponent.BroadcastItemChange
struct UHomeItemStorageComponent_BroadcastItemChange_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.UnBindPlayerTouchInput
struct AHomelandActivityActor_UnBindPlayerTouchInput_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.TraceSingleForObjectByCapsule
struct AHomelandActivityActor_TraceSingleForObjectByCapsule_Params
{
	struct FVector                                     Start;                                                    // (ConstParm, Parm, IsPlainOldData)
	struct FVector                                     End;                                                      // (ConstParm, Parm, IsPlainOldData)
	struct FRotator                                    Orientation;                                              // (ConstParm, Parm, IsPlainOldData)
	float                                              Radius;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              HalfHeight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<TEnumAsByte<EObjectTypeQuery>>              ObjectTypes;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bTraceComplex;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              ActorsToIgnore;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FHitResult                                  OutHit;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               bIgnoreSelf;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.SetInteractCheckSwitch
struct AHomelandActivityActor_SetInteractCheckSwitch_Params
{
	bool                                               IsCheck;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.SetEnableInteract
struct AHomelandActivityActor_SetEnableInteract_Params
{
	bool                                               IsEnable;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.SetActivitySwitch
struct AHomelandActivityActor_SetActivitySwitch_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.ResetMesh
struct AHomelandActivityActor_ResetMesh_Params
{
};

// Function ConstructionModule.HomelandActivityActor.PlayShow
struct AHomelandActivityActor_PlayShow_Params
{
	EHomelandActivityState                             State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.OnRep_ConstructData
struct AHomelandActivityActor_OnRep_ConstructData_Params
{
};

// Function ConstructionModule.HomelandActivityActor.OnRep_ActivitySwitch
struct AHomelandActivityActor_OnRep_ActivitySwitch_Params
{
};

// Function ConstructionModule.HomelandActivityActor.OnPlayerTouchEnd
struct AHomelandActivityActor_OnPlayerTouchEnd_Params
{
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.OnPlayerTouchBegin
struct AHomelandActivityActor_OnPlayerTouchBegin_Params
{
	TEnumAsByte<ETouchIndex>                           FingerIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.OnHomelandDataFinishPostInit
struct AHomelandActivityActor_OnHomelandDataFinishPostInit_Params
{
	class UHomelandData*                               HomeData;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.OnHomeInteractAnimStateChange
struct AHomelandActivityActor_OnHomeInteractAnimStateChange_Params
{
	class ASTExtraCharacter*                           Player;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	unsigned char                                      State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.IsUnderGround
struct AHomelandActivityActor_IsUnderGround_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.HasSomethingAbove
struct AHomelandActivityActor_HasSomethingAbove_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.GetActivityActorName
struct AHomelandActivityActor_GetActivityActorName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandActivityActor.CheckIsInConstruction
struct AHomelandActivityActor_CheckIsInConstruction_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.CheckIsHomeOwner
struct AHomelandActivityActor_CheckIsHomeOwner_Params
{
	class APlayerController*                           PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.CheckBlockWithShape
struct AHomelandActivityActor_CheckBlockWithShape_Params
{
	class UPrimitiveComponent*                         Component;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FTransform                                  ComponentTransform;                                       // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<TEnumAsByte<EObjectTypeQuery>>              ObjectTypes;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              ActorsToIgnore;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FName>                               IgnoreTags;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              OutActors;                                                // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandActivityActor.BindPlayerTouchInput
struct AHomelandActivityActor_BindPlayerTouchInput_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.UseWallPaper
struct UHomelandBlueprintPreviewManager_UseWallPaper_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.UseDecoration
struct UHomelandBlueprintPreviewManager_UseDecoration_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.UpdateModelRotation
struct UHomelandBlueprintPreviewManager_UpdateModelRotation_Params
{
	struct FRotator                                    ControlRotation;                                          // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.UpdateBoundingBoxSize
struct UHomelandBlueprintPreviewManager_UpdateBoundingBoxSize_Params
{
	class AActor*                                      SpawnedActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FBoxSphereBounds                            ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SwitchToPreviewLevel
struct UHomelandBlueprintPreviewManager_SwitchToPreviewLevel_Params
{
	struct FString                                     LevelName;                                                // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SwitchToCamera
struct UHomelandBlueprintPreviewManager_SwitchToCamera_Params
{
	class AActor*                                      Target;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSwitchForPreview;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SpawnDecorationAndStructure
struct UHomelandBlueprintPreviewManager_SpawnDecorationAndStructure_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SetHomeID
struct UHomelandBlueprintPreviewManager_SetHomeID_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SetHiddenIDList
struct UHomelandBlueprintPreviewManager_SetHiddenIDList_Params
{
	int                                                Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        IDList;                                                   // (ConstParm, Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SetExcludeBuildingId
struct UHomelandBlueprintPreviewManager_SetExcludeBuildingId_Params
{
	TArray<int>                                        InExcludeBuildingId;                                      // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SetDoesContainWallpaperInPositioningMode
struct UHomelandBlueprintPreviewManager_SetDoesContainWallpaperInPositioningMode_Params
{
	bool                                               InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SetDoesContainDecoraionsInPositioningMode
struct UHomelandBlueprintPreviewManager_SetDoesContainDecoraionsInPositioningMode_Params
{
	bool                                               InValue;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.SaveHomeCamera
struct UHomelandBlueprintPreviewManager_SaveHomeCamera_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.ResetVisibilityCache
struct UHomelandBlueprintPreviewManager_ResetVisibilityCache_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.RegisterPreviewDeletegates
struct UHomelandBlueprintPreviewManager_RegisterPreviewDeletegates_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.RecoverFromBlueprintPreview
struct UHomelandBlueprintPreviewManager_RecoverFromBlueprintPreview_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.PreviewByCode
struct UHomelandBlueprintPreviewManager_PreviewByCode_Params
{
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.PrepareToSpawnPositioningModel
struct UHomelandBlueprintPreviewManager_PrepareToSpawnPositioningModel_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.PrepareToSpawnModel
struct UHomelandBlueprintPreviewManager_PrepareToSpawnModel_Params
{
};

// DelegateFunction ConstructionModule.HomelandBlueprintPreviewManager.OnSpawnFinishedDelegate__DelegateSignature
struct UHomelandBlueprintPreviewManager_OnSpawnFinishedDelegate__DelegateSignature_Params
{
};

// DelegateFunction ConstructionModule.HomelandBlueprintPreviewManager.OnSpawnedPercentDelegate__DelegateSignature
struct UHomelandBlueprintPreviewManager_OnSpawnedPercentDelegate__DelegateSignature_Params
{
	float                                              SpawnedPercent;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction ConstructionModule.HomelandBlueprintPreviewManager.OnRecoverFromBlueprintPreviewDelegate__DelegateSignature
struct UHomelandBlueprintPreviewManager_OnRecoverFromBlueprintPreviewDelegate__DelegateSignature_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.MakeAdsorptionInsideBorder
struct UHomelandBlueprintPreviewManager_MakeAdsorptionInsideBorder_Params
{
	struct FVector                                     AdsorptionPoint;                                          // (Parm, OutParm, IsPlainOldData)
	struct FBlueprintBorderInfo                        StructureBorder;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetVisibleLuxury
struct UHomelandBlueprintPreviewManager_GetVisibleLuxury_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetVisibleLoadCapacity
struct UHomelandBlueprintPreviewManager_GetVisibleLoadCapacity_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetRelatedParentBuildingIDRecursively
struct UHomelandBlueprintPreviewManager_GetRelatedParentBuildingIDRecursively_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RelatedIDs;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetRelatedChildBuildingIDRecursively
struct UHomelandBlueprintPreviewManager_GetRelatedChildBuildingIDRecursively_Params
{
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RelatedIDs;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetPreviewCameraActor
struct UHomelandBlueprintPreviewManager_GetPreviewCameraActor_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetPreviewCamera
struct UHomelandBlueprintPreviewManager_GetPreviewCamera_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetModelScale
struct UHomelandBlueprintPreviewManager_GetModelScale_Params
{
	struct FBoxSphereBounds                            ModdelBBox;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetModelBoundingBoxOrigin
struct UHomelandBlueprintPreviewManager_GetModelBoundingBoxOrigin_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetHomelandData
struct UHomelandBlueprintPreviewManager_GetHomelandData_Params
{
	EHomeInstanceType                                  InHomeType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetHomelandBlueprintData
struct UHomelandBlueprintPreviewManager_GetHomelandBlueprintData_Params
{
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GetBoundingBoxHeight
struct UHomelandBlueprintPreviewManager_GetBoundingBoxHeight_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.GatherDecorationParentInfo
struct UHomelandBlueprintPreviewManager_GatherDecorationParentInfo_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.ExtractBlueprintGenerationData
struct UHomelandBlueprintPreviewManager_ExtractBlueprintGenerationData_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.CreateWallPaper
struct UHomelandBlueprintPreviewManager_CreateWallPaper_Params
{
	class UHLComponent*                                StructureComp;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      pSpawnedActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               HomeItemTable;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ActorIndex;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.ConfigScreenSizeFactor
struct UHomelandBlueprintPreviewManager_ConfigScreenSizeFactor_Params
{
	int                                                MethodID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.ConfigPositioningParentActor
struct UHomelandBlueprintPreviewManager_ConfigPositioningParentActor_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.ConfigParentActor
struct UHomelandBlueprintPreviewManager_ConfigParentActor_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.CheckHeight
struct UHomelandBlueprintPreviewManager_CheckHeight_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingZ;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              BuildingHeight;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.CalculateBasePoint
struct UHomelandBlueprintPreviewManager_CalculateBasePoint_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.CalculateArea
struct UHomelandBlueprintPreviewManager_CalculateArea_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.BroadCastToMgrSpawnFinished
struct UHomelandBlueprintPreviewManager_BroadCastToMgrSpawnFinished_Params
{
};

// Function ConstructionModule.HomelandBlueprintPreviewManager.BroadCastToMgrRecover
struct UHomelandBlueprintPreviewManager_BroadCastToMgrRecover_Params
{
};

// Function ConstructionModule.HomelandConfigOverrider.SetHomeConfigs
struct UHomelandConfigOverrider_SetHomeConfigs_Params
{
};

// Function ConstructionModule.HomelandConfigOverrider.RecoverHomeConfigs
struct UHomelandConfigOverrider_RecoverHomeConfigs_Params
{
};

// Function ConstructionModule.HomelandConfigOverrider.OnPostSetRenderQuality
struct UHomelandConfigOverrider_OnPostSetRenderQuality_Params
{
};

// Function ConstructionModule.HomelandConfigOverrider.InitHomeConfigs
struct UHomelandConfigOverrider_InitHomeConfigs_Params
{
};

// Function ConstructionModule.HomelandConfigOverrider.Init
struct UHomelandConfigOverrider_Init_Params
{
	class AHomelandGamestate*                          HomelandGamestate;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandConfigOverrider*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandConfigOverrider.GetLuaModule
struct UHomelandConfigOverrider_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandConfigOverrider.AddHomeOverrideConfig
struct UHomelandConfigOverrider_AddHomeOverrideConfig_Params
{
	struct FHomeOverrideSetting                        Setting;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandConfigOverrider.AddHomeConfig
struct UHomelandConfigOverrider_AddHomeConfig_Params
{
	struct FHomeSetting                                Setting;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandData.UpdateDecorationParentID
struct UHomelandData_UpdateDecorationParentID_Params
{
	int                                                RealInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ParentInstanceID;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.UpdateClientBatchedDecorationParentID
struct UHomelandData_UpdateClientBatchedDecorationParentID_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandData.UpdateAreaActorLevel
struct UHomelandData_UpdateAreaActorLevel_Params
{
};

// Function ConstructionModule.HomelandData.StructureDataSimulateCheck
struct UHomelandData_StructureDataSimulateCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.StructureDataPreviewCheck
struct UHomelandData_StructureDataPreviewCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.StructureDataCheck
struct UHomelandData_StructureDataCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.StructureBatchedDataCheck
struct UHomelandData_StructureBatchedDataCheck_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SortStructureIDsForUnuseableWallpaper
struct UHomelandData_SortStructureIDsForUnuseableWallpaper_Params
{
	TArray<int>                                        InInstanceIDs;                                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.SortDecorationInstanceIDsForUnuseableBuilding
struct UHomelandData_SortDecorationInstanceIDsForUnuseableBuilding_Params
{
	TArray<int>                                        InInstanceIDs;                                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.ShowOperationResponseError
struct UHomelandData_ShowOperationResponseError_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
	TMap<int, struct FString>                          ResultReasons;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandData.SetVisitType
struct UHomelandData_SetVisitType_Params
{
	int                                                NewVisitType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetUnuseIDMap
struct UHomelandData_SetUnuseIDMap_Params
{
	TArray<int>                                        InUnuseIDMap;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandData.SetSpaceType
struct UHomelandData_SetSpaceType_Params
{
	struct FString                                     InSpaceType;                                              // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.SetPengingAddOperatorState
struct UHomelandData_SetPengingAddOperatorState_Params
{
	class AHomelandPlayerState*                        PlayerState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetOperatorPermission
struct UHomelandData_SetOperatorPermission_Params
{
	TArray<int64_t>                                    ItemList;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.SetMaxInstanceID
struct UHomelandData_SetMaxInstanceID_Params
{
	int                                                InMaxInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetHomelandLevel
struct UHomelandData_SetHomelandLevel_Params
{
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetDecorationInteract
struct UHomelandData_SetDecorationInteract_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      InteractState;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetCurrentOperationInstanceID
struct UHomelandData_SetCurrentOperationInstanceID_Params
{
	int                                                InCurrentOperationInstanceID;                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SetBuildingID
struct UHomelandData_SetBuildingID_Params
{
	struct FString                                     VersionID;                                                // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.SetBlueprintConstructData
struct UHomelandData_SetBlueprintConstructData_Params
{
	struct FBlueprintConstructDataStruct               OutStruct;                                                // (Parm, OutParm)
};

// Function ConstructionModule.HomelandData.SendToDSCheckHLComponentVaild
struct UHomelandData_SendToDSCheckHLComponentVaild_Params
{
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SendOperation2Backend
struct UHomelandData_SendOperation2Backend_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SendBlueprintOperation2Backend
struct UHomelandData_SendBlueprintOperation2Backend_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.SendBlueprintData2Backend
struct UHomelandData_SendBlueprintData2Backend_Params
{
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintName;                                            // (Parm, ZeroConstructor)
	struct FString                                     ImageUrl;                                                 // (Parm, ZeroConstructor)
	struct FString                                     InAuthorName;                                             // (Parm, ZeroConstructor)
	struct FString                                     InAuthorURL;                                              // (Parm, ZeroConstructor)
	unsigned char                                      InSex;                                                    // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	EHomeBlueprintType                                 BlueprintFlag;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncCreateBlueprintReqAppendData           BP_Data;                                                  // (ConstParm, Parm)
};

// Function ConstructionModule.HomelandData.RetriveSingleCompressedBlueprintData
struct UHomelandData_RetriveSingleCompressedBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<unsigned char>                              Data;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                UncompressSize;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.RetriveSingleBlueprintData
struct UHomelandData_RetriveSingleBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TMap<int, struct FHomelandSingleTileData>          BlueprintDataInfo;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.RetriveHomelandTileData
struct UHomelandData_RetriveHomelandTileData_Params
{
	TArray<unsigned char>                              InTileData;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.RetriveBlueprintTileData
struct UHomelandData_RetriveBlueprintTileData_Params
{
	TArray<unsigned char>                              InTileData;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.ResetTempInstanceID
struct UHomelandData_ResetTempInstanceID_Params
{
};

// Function ConstructionModule.HomelandData.ResetInstanceID
struct UHomelandData_ResetInstanceID_Params
{
};

// Function ConstructionModule.HomelandData.ResetCurrentOperationInstanceID
struct UHomelandData_ResetCurrentOperationInstanceID_Params
{
};

// Function ConstructionModule.HomelandData.RemoveOperatorPermission
struct UHomelandData_RemoveOperatorPermission_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.RecycleInstanceID
struct UHomelandData_RecycleInstanceID_Params
{
	int                                                ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.ProcessToBeDeletedBuildingRelatedChilds
struct UHomelandData_ProcessToBeDeletedBuildingRelatedChilds_Params
{
	TArray<int>                                        FinalDeleteInstanceIDs;                                   // (Parm, OutParm, ZeroConstructor)
	TMap<int, int>                                     TempBuildingIDWithCount;                                  // (Parm, OutParm, ZeroConstructor)
	TArray<int>                                        DeletedParentIDs;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandData.PreInit
struct UHomelandData_PreInit_Params
{
};

// Function ConstructionModule.HomelandData.PostInitGData
struct UHomelandData_PostInitGData_Params
{
};

// Function ConstructionModule.HomelandData.OnGameModeActorBeginPlay
struct UHomelandData_OnGameModeActorBeginPlay_Params
{
	class AHomeGameModeActor*                          GameModeActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.LogData
struct UHomelandData_LogData_Params
{
};

// Function ConstructionModule.HomelandData.IsSameStructureData
struct UHomelandData_IsSameStructureData_Params
{
	class UHomelandData*                               OtherHomelandData;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsSameDecorationData
struct UHomelandData_IsSameDecorationData_Params
{
	class UHomelandData*                               OtherHomelandData;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsPendingBuilding
struct UHomelandData_IsPendingBuilding_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsInitialized
struct UHomelandData_IsInitialized_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsEmptyData
struct UHomelandData_IsEmptyData_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsBlueprintOutOfArea
struct UHomelandData_IsBlueprintOutOfArea_Params
{
	struct FBlueprintBorderInfo                        BorderData;                                               // (Parm, OutParm)
	bool                                               bStructure;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsBlueprintNumPermited
struct UHomelandData_IsBlueprintNumPermited_Params
{
	int                                                Num;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStructure;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsBlueprintConstructionOutOfHeight
struct UHomelandData_IsBlueprintConstructionOutOfHeight_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              BuildingZ;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              BuildingHeight;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsBatchOperationPermited
struct UHomelandData_IsBatchOperationPermited_Params
{
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BatchNum;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.IsBatchedStructureConnectedToGround
struct UHomelandData_IsBatchedStructureConnectedToGround_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.InitStructureAndDecoration
struct UHomelandData_InitStructureAndDecoration_Params
{
};

// Function ConstructionModule.HomelandData.InitStructureAndConstructionForBlueprint
struct UHomelandData_InitStructureAndConstructionForBlueprint_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.InitLifeMode
struct UHomelandData_InitLifeMode_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandDataManager*                        manager;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class ALifeStateHomeActor*                         InLifeStateHomeActor;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InVisitType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.InitHomeAreaAdsorption
struct UHomelandData_InitHomeAreaAdsorption_Params
{
};

// Function ConstructionModule.HomelandData.InitConstructionMode
struct UHomelandData_InitConstructionMode_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandDataManager*                        manager;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AOperatorHomeActor*                          InOperatorHomeActor;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class AObserverHomeActor*                          InObserverHomeActor;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InVisitType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.InitBlueprintConstructData
struct UHomelandData_InitBlueprintConstructData_Params
{
	TArray<struct FConstructData>                      ConstructData;                                            // (Parm, OutParm, ZeroConstructor)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandData.HasChild
struct UHomelandData_HasChild_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.HandleOperationResponseImp
struct UHomelandData_HandleOperationResponseImp_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bOperator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOnDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.HandleOperationResponse
struct UHomelandData_HandleOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bOperator;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOnDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.HandleObserverHomeActorRepDataChange
struct UHomelandData_HandleObserverHomeActorRepDataChange_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.HandleBlueprintOperationResponse
struct UHomelandData_HandleBlueprintOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.HandleAutoColumn
struct UHomelandData_HandleAutoColumn_Params
{
	struct FConstructData                              Data;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandData.GetVisitType
struct UHomelandData_GetVisitType_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetToBeDeletedStructureWallperInfo
struct UHomelandData_GetToBeDeletedStructureWallperInfo_Params
{
	TMap<int, int>                                     InBuildingIDWithCount;                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TMap<int, struct FWallpaperSectionList>            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetToBeDeletedStructureInstanceIDs
struct UHomelandData_GetToBeDeletedStructureInstanceIDs_Params
{
	TMap<int, int>                                     InBuildingIDWithCount;                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetToBeDeletedDecorationInstanceIDs
struct UHomelandData_GetToBeDeletedDecorationInstanceIDs_Params
{
	TMap<int, int>                                     InBuildingIDWithCount;                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetSpaceType
struct UHomelandData_GetSpaceType_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetPlayerNameByUID
struct UHomelandData_GetPlayerNameByUID_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetOperatorUIDs
struct UHomelandData_GetOperatorUIDs_Params
{
	TArray<int64_t>                                    UIDs;                                                     // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.GetOperatorHomeActor
struct UHomelandData_GetOperatorHomeActor_Params
{
	class AOperatorHomeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetObserverHomeActor
struct UHomelandData_GetObserverHomeActor_Params
{
	class AObserverHomeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetLifeStateHomeActor
struct UHomelandData_GetLifeStateHomeActor_Params
{
	class ALifeStateHomeActor*                         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetInstanceLocation
struct UHomelandData_GetInstanceLocation_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomeRotate
struct UHomelandData_GetHomeRotate_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomelandMaxBuildArea
struct UHomelandData_GetHomelandMaxBuildArea_Params
{
	struct FVector2D                                   RectMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   RectMax;                                                  // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomelandLevel
struct UHomelandData_GetHomelandLevel_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomelandConstrain
struct UHomelandData_GetHomelandConstrain_Params
{
	struct FVector2D                                   RectMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   RectMax;                                                  // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomeID
struct UHomelandData_GetHomeID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetHomeAreaActor
struct UHomelandData_GetHomeAreaActor_Params
{
	class AHomeAreaActor*                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetGroupRootInstanceIDs
struct UHomelandData_GetGroupRootInstanceIDs_Params
{
	TArray<int>                                        InInstanceIDs;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetErrorExtraInfo
struct UHomelandData_GetErrorExtraInfo_Params
{
	EHLErrorCode                                       ErrorCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	struct FString                                     ExtraInfo;                                                // (Parm, OutParm, ZeroConstructor)
	struct FString                                     ExtraInfo2;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.GetDecorationInteractiveState
struct UHomelandData_GetDecorationInteractiveState_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetDecorationBuildingID
struct UHomelandData_GetDecorationBuildingID_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetDataType
struct UHomelandData_GetDataType_Params
{
	EHomeInstanceType                                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetCurrentOperationInstanceID
struct UHomelandData_GetCurrentOperationInstanceID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetConstructionNumExceed
struct UHomelandData_GetConstructionNumExceed_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetBuildingIDListFromBlueprintData
struct UHomelandData_GetBuildingIDListFromBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<struct FConstructData>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetBuildingID
struct UHomelandData_GetBuildingID_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetBlueprintConstructData
struct UHomelandData_GetBlueprintConstructData_Params
{
	struct FBlueprintConstructDataStruct               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomelandData.GetAnchor
struct UHomelandData_GetAnchor_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.GetAllChildsListRecursively
struct UHomelandData_GetAllChildsListRecursively_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ChildsList;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.GetAllChildsList
struct UHomelandData_GetAllChildsList_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ChildsList;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.FormTestBlueprintData
struct UHomelandData_FormTestBlueprintData_Params
{
	TArray<struct FConstructData>                      OutConstructionData;                                      // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.FallbackLocalPreviewOperation
struct UHomelandData_FallbackLocalPreviewOperation_Params
{
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.ExtractOneHomelandData
struct UHomelandData_ExtractOneHomelandData_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomelandSingleTileData>          Data;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               bDelete;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.ExtractHomelandTileData
struct UHomelandData_ExtractHomelandTileData_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              OutData;                                                  // (Parm, OutParm, ZeroConstructor)
	EConstructBuildingType                             Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.ExtractConstructDataFromBlueprintCode
struct UHomelandData_ExtractConstructDataFromBlueprintCode_Params
{
	TArray<struct FConstructData>                      ConstructData;                                            // (Parm, OutParm, ZeroConstructor)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandData.ExtractAllHomelandDataAndCompress
struct UHomelandData_ExtractAllHomelandDataAndCompress_Params
{
	TArray<unsigned char>                              CompressedData;                                           // (Parm, OutParm, ZeroConstructor)
	int                                                OutUncompressSize;                                        // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.ExtractAllHomelandData
struct UHomelandData_ExtractAllHomelandData_Params
{
	TMap<int, struct FHomelandSingleTileData>          Data;                                                     // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.DoSendToDSCheckHLComponentVaild
struct UHomelandData_DoSendToDSCheckHLComponentVaild_Params
{
	bool                                               bIsDS;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsbOperator;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructBuildingType                             EType;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.DoesContainBlueprintData
struct UHomelandData_DoesContainBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.DecorationDataCheck
struct UHomelandData_DecorationDataCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.DecorationBatchedDataPlacementCheck
struct UHomelandData_DecorationBatchedDataPlacementCheck_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.DecorationBatchedDataCheck
struct UHomelandData_DecorationBatchedDataCheck_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CreateTempInstanceID
struct UHomelandData_CreateTempInstanceID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CreateInstanceID
struct UHomelandData_CreateInstanceID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CheckTimeLimitItem
struct UHomelandData_CheckTimeLimitItem_Params
{
};

// Function ConstructionModule.HomelandData.CheckOperatorPermission
struct UHomelandData_CheckOperatorPermission_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CheckLifeModeConstructionNum
struct UHomelandData_CheckLifeModeConstructionNum_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CheckHLComponentVaild
struct UHomelandData_CheckHLComponentVaild_Params
{
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nHashCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CheckandSortDecorationInstanceIDsByParentChildRelation
struct UHomelandData_CheckandSortDecorationInstanceIDsByParentChildRelation_Params
{
	TArray<int>                                        InInstanceIDs;                                            // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.CheckAndCorrectDecotationParentID
struct UHomelandData_CheckAndCorrectDecotationParentID_Params
{
};

// Function ConstructionModule.HomelandData.CheckAndCorrectBlueprintDecorationParentID
struct UHomelandData_CheckAndCorrectBlueprintDecorationParentID_Params
{
	TArray<struct FConstructData>                      ConstructDatas;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.CanBatchDeletion
struct UHomelandData_CanBatchDeletion_Params
{
	TArray<struct FConstructData>                      BatchedData;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandData.BackendOperationResponse
struct UHomelandData_BackendOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
	TMap<int, struct FString>                          ResultReasons;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandData.BackendBlueprintOperationResponse
struct UHomelandData_BackendBlueprintOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandData.AddOperatorPermission
struct UHomelandData_AddOperatorPermission_Params
{
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.UpdateHomelandLevel
struct AHomelandDataCenterActor_UpdateHomelandLevel_Params
{
	struct FHomelandBaseInfo                           HomelandBaseInfo;                                         // (Parm, OutParm)
};

// Function ConstructionModule.HomelandDataCenterActor.UpdateHomelandCommonAuthInfo
struct AHomelandDataCenterActor_UpdateHomelandCommonAuthInfo_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.UpdateHomelandBuildAuthInfo
struct AHomelandDataCenterActor_UpdateHomelandBuildAuthInfo_Params
{
	struct FHomelandBuildAuthInfo                      HomelandBuildAuthInfo;                                    // (Parm)
};

// Function ConstructionModule.HomelandDataCenterActor.UpdateHomelandBaseInfo
struct AHomelandDataCenterActor_UpdateHomelandBaseInfo_Params
{
	struct FHomelandBaseInfo                           HomelandBaseInfo;                                         // (Parm)
	TArray<struct FString>                             ChangedDataList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandDataCenterActor.SetLastVisitEditBuildType
struct AHomelandDataCenterActor_SetLastVisitEditBuildType_Params
{
	struct FString                                     InBuildType;                                              // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataCenterActor.SetHomeOwner
struct AHomelandDataCenterActor_SetHomeOwner_Params
{
	int64_t                                            InHomeIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.SetClientDataMgrReady
struct AHomelandDataCenterActor_SetClientDataMgrReady_Params
{
	bool                                               InState;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.RequestInfo
struct AHomelandDataCenterActor_RequestInfo_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.RefreshBuildAuthList
struct AHomelandDataCenterActor_RefreshBuildAuthList_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.ReceiveHomelandCommonAuthInfo
struct AHomelandDataCenterActor_ReceiveHomelandCommonAuthInfo_Params
{
	TMap<int, int>                                     CommonAuthInfo;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandDataCenterActor.ReceiveHomelandBuildAuthInfo
struct AHomelandDataCenterActor_ReceiveHomelandBuildAuthInfo_Params
{
	struct FHomelandBuildAuthInfo                      HomelandBuildAuthInfo;                                    // (Parm)
};

// Function ConstructionModule.HomelandDataCenterActor.ReceiveHomelandBaseInfo
struct AHomelandDataCenterActor_ReceiveHomelandBaseInfo_Params
{
	struct FHomelandBaseInfo                           HomelandBaseInfo;                                         // (Parm)
};

// Function ConstructionModule.HomelandDataCenterActor.PostHomelandDataCenterReady
struct AHomelandDataCenterActor_PostHomelandDataCenterReady_Params
{
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_HomelandCommonAuthInfos
struct AHomelandDataCenterActor_OnRep_HomelandCommonAuthInfos_Params
{
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_HomelandBuildAuthInfoArray
struct AHomelandDataCenterActor_OnRep_HomelandBuildAuthInfoArray_Params
{
	TArray<struct FHomelandBuildAuthInfo>              OldHomelandBuildAuthInfoArray;                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_HomelandBaseInfoArray
struct AHomelandDataCenterActor_OnRep_HomelandBaseInfoArray_Params
{
	TArray<struct FHomelandBaseInfo>                   OldHomelandBaseInfoArray;                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_GamePlayDataCenterActor
struct AHomelandDataCenterActor_OnRep_GamePlayDataCenterActor_Params
{
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_DisplayPlatformDataCenterActor
struct AHomelandDataCenterActor_OnRep_DisplayPlatformDataCenterActor_Params
{
};

// Function ConstructionModule.HomelandDataCenterActor.OnRep_AuditState
struct AHomelandDataCenterActor_OnRep_AuditState_Params
{
};

// DelegateFunction ConstructionModule.HomelandDataCenterActor.HomelandDataCenterReady__DelegateSignature
struct AHomelandDataCenterActor_HomelandDataCenterReady__DelegateSignature_Params
{
};

// Function ConstructionModule.HomelandDataCenterActor.GetShouldShowDisclaimer
struct AHomelandDataCenterActor_GetShouldShowDisclaimer_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.GetLuaModule
struct AHomelandDataCenterActor_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataCenterActor.GetHomeOwner
struct AHomelandDataCenterActor_GetHomeOwner_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.GetHomelandCommonAuthValue
struct AHomelandDataCenterActor_GetHomelandCommonAuthValue_Params
{
	EHomelandCommonAuthType                            AuthType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.GetHomeDisplayPlatformDataCenterActor
struct AHomelandDataCenterActor_GetHomeDisplayPlatformDataCenterActor_Params
{
	class AHomeDisplayPlatformDataCenterActor*         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.GetGameplayDataCenter
struct AHomelandDataCenterActor_GetGameplayDataCenter_Params
{
	class AHomeGameplayDataCenterActor*                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.GetBuildAuthInfo
struct AHomelandDataCenterActor_GetBuildAuthInfo_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomelandBuildAuthInfo                      ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomelandDataCenterActor.GetBaseInfo
struct AHomelandDataCenterActor_GetBaseInfo_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomelandBaseInfo                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomelandDataCenterActor.GetAuditState
struct AHomelandDataCenterActor_GetAuditState_Params
{
	EHomeAuditState                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.ForceFlushNetRelevancy
struct AHomelandDataCenterActor_ForceFlushNetRelevancy_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.DeleteInfo
struct AHomelandDataCenterActor_DeleteInfo_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterActor.CheckBuildAuthList
struct AHomelandDataCenterActor_CheckBuildAuthList_Params
{
	struct FHomeIndexParams                            HomeParam;                                                // (Parm)
	struct FHomelandBuildAuthInfo                      HomelandBuildAuthInfo;                                    // (Parm)
};

// Function ConstructionModule.HomelandDataCenterMgr.RequestHomelandBaseInfo
struct UHomelandDataCenterMgr_RequestHomelandBaseInfo_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.InitHomelandDataCenterMgr
struct UHomelandDataCenterMgr_InitHomelandDataCenterMgr_Params
{
};

// Function ConstructionModule.HomelandDataCenterMgr.GetHomelandDataCenterActorByPlayerState
struct UHomelandDataCenterMgr_GetHomelandDataCenterActorByPlayerState_Params
{
	class AHomelandPlayerState*                        PlayerState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomelandDataCenterActor*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.GetHomelandDataCenterActor
struct UHomelandDataCenterMgr_GetHomelandDataCenterActor_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomelandDataCenterActor*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.GetHomeGameplayDataCenterActor
struct UHomelandDataCenterMgr_GetHomeGameplayDataCenterActor_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeGameplayDataCenterActor*                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.GetHomeDisplayPlatformDataCenterActor
struct UHomelandDataCenterMgr_GetHomeDisplayPlatformDataCenterActor_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeDisplayPlatformDataCenterActor*         ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.DeleteHomelandBaseInfo
struct UHomelandDataCenterMgr_DeleteHomelandBaseInfo_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.DeleteGameplayData
struct UHomelandDataCenterMgr_DeleteGameplayData_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.CreateHomelandCenterActor
struct UHomelandDataCenterMgr_CreateHomelandCenterActor_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomelandDataCenterActor*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.ClientInitHomelandDataCenter
struct UHomelandDataCenterMgr_ClientInitHomelandDataCenter_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomelandDataCenterActor*                    DataCenterActor;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.ClientCheckDataCenterActorIsReady
struct UHomelandDataCenterMgr_ClientCheckDataCenterActorIsReady_Params
{
};

// Function ConstructionModule.HomelandDataCenterMgr.CleanUpHomelandDataCenterActor
struct UHomelandDataCenterMgr_CleanUpHomelandDataCenterActor_Params
{
	int64_t                                            HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataCenterMgr.CleanHomelandDataCenterActor
struct UHomelandDataCenterMgr_CleanHomelandDataCenterActor_Params
{
	class AHomeGameModeActor*                          DestroyedGameModeActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.UpdateHomelandDataWithNewBuildingID
struct UHomelandDataManager_UpdateHomelandDataWithNewBuildingID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  DataType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncHomeBuildingRspDatas                   SyncHomeBuildingRepData;                                  // (Parm, OutParm)
	struct FString                                     BuildingVersionID;                                        // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.UpdateConstructionAdsorption
struct UHomelandDataManager_UpdateConstructionAdsorption_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomelandDataManager.SubstituteConstructAndLifeData
struct UHomelandDataManager_SubstituteConstructAndLifeData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  FromType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  ToType;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.StructureDataCheck
struct UHomelandDataManager_StructureDataCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.StructureBatchedDataCheck
struct UHomelandDataManager_StructureBatchedDataCheck_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SetHomelandLevel
struct UHomelandDataManager_SetHomelandLevel_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SetHomelandDataInPendingState
struct UHomelandDataManager_SetHomelandDataInPendingState_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SetHomelandCreateConstructionInfo
struct UHomelandDataManager_SetHomelandCreateConstructionInfo_Params
{
	struct FConstructData                              InConstructData;                                          // (Parm, OutParm)
};

// Function ConstructionModule.HomelandDataManager.SetDataBuildingID
struct UHomelandDataManager_SetDataBuildingID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  DataType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BuildingVersionID;                                        // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.SendToClientOutputConstructionLog
struct UHomelandDataManager_SendToClientOutputConstructionLog_Params
{
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  eInstanceType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SendOperation2Backend
struct UHomelandDataManager_SendOperation2Backend_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SendHLComponentCheckVaild
struct UHomelandDataManager_SendHLComponentCheckVaild_Params
{
	int64_t                                            nHomeId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  eInstanceType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EConstructBuildingType                             EBuildingType;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nHashCode;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SendConstructExportTLog
struct UHomelandDataManager_SendConstructExportTLog_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            BuildId;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SendBlueprintOperation2Backend
struct UHomelandDataManager_SendBlueprintOperation2Backend_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.SendBlueprintData2Backend
struct UHomelandDataManager_SendBlueprintData2Backend_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintName;                                            // (Parm, ZeroConstructor)
	struct FString                                     URL;                                                      // (Parm, ZeroConstructor)
	struct FString                                     AuthorName;                                               // (Parm, ZeroConstructor)
	struct FString                                     AuthorURL;                                                // (Parm, ZeroConstructor)
	unsigned char                                      Sex;                                                      // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	EHomeBlueprintType                                 BlueprintFlag;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncCreateBlueprintReqAppendData           BP_Data;                                                  // (ConstParm, Parm)
};

// Function ConstructionModule.HomelandDataManager.SaveDataToLocal
struct UHomelandDataManager_SaveDataToLocal_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InFilePath;                                               // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.RetriveHomelandTileData
struct UHomelandDataManager_RetriveHomelandTileData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              InTileData;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RetriveFSyncHomeBuildingRspDatas
struct UHomelandDataManager_RetriveFSyncHomeBuildingRspDatas_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncHomeBuildingRspDatas                   SyncData;                                                 // (Parm, OutParm)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RetrieveCompressedBlueprintData
struct UHomelandDataManager_RetrieveCompressedBlueprintData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<unsigned char>                              BlueprintDataInfo;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                UncompressSize;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RetrieveBlueprintData
struct UHomelandDataManager_RetrieveBlueprintData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TMap<int, struct FHomelandSingleTileData>          BlueprintDataInfo;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.ResetConnectedBuildings
struct UHomelandDataManager_ResetConnectedBuildings_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RequestSwitchDraft
struct UHomelandDataManager_RequestSwitchDraft_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                DraftID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RequestHomelandConstructionData
struct UHomelandDataManager_RequestHomelandConstructionData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     HomeType;                                                 // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.RemoveHomelandDataPendingState
struct UHomelandDataManager_RemoveHomelandDataPendingState_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOnlyClient;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RefreshBuildAuthList
struct UHomelandDataManager_RefreshBuildAuthList_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.RecoverLifeDataUsingLastData
struct UHomelandDataManager_RecoverLifeDataUsingLastData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FSyncHomeBuildingRspDatas                   LastLegalLifeData;                                        // (Parm, OutParm)
};

// Function ConstructionModule.HomelandDataManager.RecoverConstruction
struct UHomelandDataManager_RecoverConstruction_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.ReceiveBlueprintCode
struct UHomelandDataManager_ReceiveBlueprintCode_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	struct FString                                     Result;                                                   // (Parm, ZeroConstructor)
	unsigned char                                      BlueprintType;                                            // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.PostInitGData
struct UHomelandDataManager_PostInitGData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.NotifyBuildCountChange
struct UHomelandDataManager_NotifyBuildCountChange_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsSameAsCurrentBuildingVersionID
struct UHomelandDataManager_IsSameAsCurrentBuildingVersionID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  DataType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     InBuildingVersionID;                                      // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsReportOverlapCheck
struct UHomelandDataManager_IsReportOverlapCheck_Params
{
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsPendingBuilding
struct UHomelandDataManager_IsPendingBuilding_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsHomelandFullLevel
struct UHomelandDataManager_IsHomelandFullLevel_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsEmptyData
struct UHomelandDataManager_IsEmptyData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsConstructDataSameAsLifeData
struct UHomelandDataManager_IsConstructDataSameAsLifeData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsBatchOperationPermited
struct UHomelandDataManager_IsBatchOperationPermited_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BatchNum;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.IsAllBlueprintStructureConnectedToGround
struct UHomelandDataManager_IsAllBlueprintStructureConnectedToGround_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.InitLifeMode
struct UHomelandDataManager_InitLifeMode_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class ALifeStateHomeActor*                         LifeStateActor;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                VisitType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.InitHome
struct UHomelandDataManager_InitHome_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AOperatorHomeActor*                          OperatorHomeActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                HomeIndex;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    UIDs;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int64_t>                                    BuildAuthList;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                VisitType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.InitConstructionMode
struct UHomelandDataManager_InitConstructionMode_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class AOperatorHomeActor*                          OperatorHomeActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                VisitType;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     SpaceType;                                                // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.Init
struct UHomelandDataManager_Init_Params
{
};

// Function ConstructionModule.HomelandDataManager.ImportLifeDataToConstructMode
struct UHomelandDataManager_ImportLifeDataToConstructMode_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.HomelandDataBuildIDExceptionReport
struct UHomelandDataManager_HomelandDataBuildIDExceptionReport_Params
{
	struct FString                                     ReportInfo;                                               // (Parm, ZeroConstructor)
	struct FString                                     ErrorMsg;                                                 // (Parm, ZeroConstructor)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.HomelandDataBuildIDChangeMonitor
struct UHomelandDataManager_HomelandDataBuildIDChangeMonitor_Params
{
	struct FString                                     ReportInfo;                                               // (Parm, ZeroConstructor)
	struct FString                                     ErrorMsg;                                                 // (Parm, ZeroConstructor)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.HandleOperationResponseToClinet
struct UHomelandDataManager_HandleOperationResponseToClinet_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.HandleOperationResponse
struct UHomelandDataManager_HandleOperationResponse_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bBlueprintConstruct;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.HandleBlueprintOperationResponseToClient
struct UHomelandDataManager_HandleBlueprintOperationResponseToClient_Params
{
	TArray<struct FConstructData>                      Datas;                                                    // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetInstanceLocation
struct UHomelandDataManager_GetInstanceLocation_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomeVisitType
struct UHomelandDataManager_GetHomeVisitType_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomeRotate
struct UHomelandDataManager_GetHomeRotate_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomelandMaxBuildArea
struct UHomelandDataManager_GetHomelandMaxBuildArea_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   RectMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   RectMax;                                                  // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomelandLevel
struct UHomelandDataManager_GetHomelandLevel_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomelandData
struct UHomelandDataManager_GetHomelandData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomelandConstrainMaxHeight
struct UHomelandDataManager_GetHomelandConstrainMaxHeight_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetHomelandConstrain
struct UHomelandDataManager_GetHomelandConstrain_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   RectMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   RectMax;                                                  // (Parm, OutParm, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetGroupRootInstanceIDs
struct UHomelandDataManager_GetGroupRootInstanceIDs_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InInstanceIDs;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetGroupDecorationRelatedInstanceIDs
struct UHomelandDataManager_GetGroupDecorationRelatedInstanceIDs_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InInstanceIDs;                                            // (Parm, OutParm, ZeroConstructor)
	TArray<int>                                        ResultInstanceIDs;                                        // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.GetDecorationRelatedChildsList
struct UHomelandDataManager_GetDecorationRelatedChildsList_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RelatedInstanceIDList;                                    // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.GetDataBuildingID
struct UHomelandDataManager_GetDataBuildingID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  DataType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetCurrentOperationInstanceID
struct UHomelandDataManager_GetCurrentOperationInstanceID_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetConstructionComponentByUID
struct UHomelandDataManager_GetConstructionComponentByUID_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class UConstructionComponent*                      ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetConstructionComponentByConstructData
struct UHomelandDataManager_GetConstructionComponentByConstructData_Params
{
	struct FConstructData                              InConstructData;                                          // (Parm, OutParm)
	class UConstructionComponent*                      ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetConstructionAdsorptionDataByTransformAggr
struct UHomelandDataManager_GetConstructionAdsorptionDataByTransformAggr_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLRAggregate                                TransformAggr;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	TArray<struct FAdsorptionData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetConstructionAdsorptionData
struct UHomelandDataManager_GetConstructionAdsorptionData_Params
{
	class AActor*                                      Construction;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FAdsorptionData>                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetConnectedBuildings
struct UHomelandDataManager_GetConnectedBuildings_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConnectedBuilding>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetColumnOffest
struct UHomelandDataManager_GetColumnOffest_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetBuildingIDListByBlueprintCode
struct UHomelandDataManager_GetBuildingIDListByBlueprintCode_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<struct FConstructData>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetBlueprintHomelandData
struct UHomelandDataManager_GetBlueprintHomelandData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetBlueprintGenerateInfo
struct UHomelandDataManager_GetBlueprintGenerateInfo_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        BuildingIndexs;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomelandDataManager.GetAnchor
struct UHomelandDataManager_GetAnchor_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.GetAllChildsListRecursively
struct UHomelandDataManager_GetAllChildsListRecursively_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ChildsList;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.GetAllChildsList
struct UHomelandDataManager_GetAllChildsList_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ChildsList;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HomelandDataManager.FallbackLocalPreviewOperation
struct UHomelandDataManager_FallbackLocalPreviewOperation_Params
{
	TArray<struct FConstructData>                      Operations;                                               // (Parm, OutParm, ZeroConstructor)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.ExtractConstructDataFromBlueprintData
struct UHomelandDataManager_ExtractConstructDataFromBlueprintData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      ConstructData;                                            // (Parm, OutParm, ZeroConstructor)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	struct FBlueprintConstructDataStruct               BlueprintConstructData;                                   // (ConstParm, Parm)
};

// Function ConstructionModule.HomelandDataManager.ExtractAllHomelandDataAndCompress
struct UHomelandDataManager_ExtractAllHomelandDataAndCompress_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              Data;                                                     // (Parm, OutParm, ZeroConstructor)
	int                                                OutUncompressSize;                                        // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.ExtractAllHomelandData
struct UHomelandDataManager_ExtractAllHomelandData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomelandSingleTileData>          Data;                                                     // (Parm, OutParm, ZeroConstructor)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.EmptyLifeData
struct UHomelandDataManager_EmptyLifeData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.EmptyConstructDataFailed
struct UHomelandDataManager_EmptyConstructDataFailed_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.EmptyConstructData
struct UHomelandDataManager_EmptyConstructData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.DoesContainHomelandBlueprintData
struct UHomelandDataManager_DoesContainHomelandBlueprintData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.DecorationDataCheck
struct UHomelandDataManager_DecorationDataCheck_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.DecorationBatchedDataPlacementCheck
struct UHomelandDataManager_DecorationBatchedDataPlacementCheck_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.DecorationBatchedDataCheck
struct UHomelandDataManager_DecorationBatchedDataCheck_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructData>                      InOutConstructData;                                       // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CoverHomeLifeDataUsingConstructData
struct UHomelandDataManager_CoverHomeLifeDataUsingConstructData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CleanUpHomelandData
struct UHomelandDataManager_CleanUpHomelandData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CleanHomelandSpawnedActors
struct UHomelandDataManager_CleanHomelandSpawnedActors_Params
{
	class AHomeGameModeActor*                          DestroyedGameModeActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CleanHomelandBlueprintData
struct UHomelandDataManager_CleanHomelandBlueprintData_Params
{
	class AHomeGameModeActor*                          DestroyedGameModeActor;                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CheckComplementary
struct UHomelandDataManager_CheckComplementary_Params
{
	struct FConstructData                              ConstructData;                                            // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                OutComplementaryBuildingID;                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDataManager.CallGameStateReady
struct UHomelandDataManager_CallGameStateReady_Params
{
};

// Function ConstructionModule.HomelandDataManager.BackendOperationResponse
struct UHomelandDataManager_BackendOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
	TMap<int, struct FString>                          ResultReasons;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandDataManager.BackendBlueprintOperationResponse
struct UHomelandDataManager_BackendBlueprintOperationResponse_Params
{
	unsigned char                                      Result;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            OperatorUID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Reason;                                                   // (Parm, ZeroConstructor)
};

// Function ConstructionModule.BuildDataTester.StartRepeatLoop
struct ABuildDataTester_StartRepeatLoop_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.BuildDataTester.GenerateBuildData
struct ABuildDataTester_GenerateBuildData_Params
{
};

// Function ConstructionModule.BuildDataTester.DestroyBuildData
struct ABuildDataTester_DestroyBuildData_Params
{
};

// Function ConstructionModule.HLDecoration.UpdateBlueprintDecorationParenID
struct UHLDecoration_UpdateBlueprintDecorationParenID_Params
{
	int                                                RealInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NewParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.UpdateBatchedPlacementDecorationParentID
struct UHLDecoration_UpdateBatchedPlacementDecorationParentID_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NewParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.TestGetBlueprintPreviewDataSource
struct UHLDecoration_TestGetBlueprintPreviewDataSource_Params
{
	TArray<struct FHLDecorationData>                   OutDecorations;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.RemoveChildFromStructureParent
struct UHLDecoration_RemoveChildFromStructureParent_Params
{
	int                                                OldParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OldChildInstanceID;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.RemoveChildFromDecorationParent
struct UHLDecoration_RemoveChildFromDecorationParent_Params
{
	int                                                OldParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OldChildInstanceID;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.RejectStructureParentRemove
struct UHLDecoration_RejectStructureParentRemove_Params
{
	TArray<int>                                        childList;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.RejectDecorationOperation
struct UHLDecoration_RejectDecorationOperation_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.PostInitGData
struct UHLDecoration_PostInitGData_Params
{
	class AObserverHomeActor*                          ObserverHomeActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.LogDataByInstanceIDList
struct UHLDecoration_LogDataByInstanceIDList_Params
{
	TArray<int>                                        InInstanceIDs;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.LogChildAndParentIDs
struct UHLDecoration_LogChildAndParentIDs_Params
{
};

// Function ConstructionModule.HLDecoration.LogAllData
struct UHLDecoration_LogAllData_Params
{
};

// Function ConstructionModule.HLDecoration.IterateDecorationNum
struct UHLDecoration_IterateDecorationNum_Params
{
	bool                                               bAdd;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.IsSameGDecoration
struct UHLDecoration_IsSameGDecoration_Params
{
	TMap<int, struct FHLDecorationPile>                OtherGDecoration;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.IsEmptyValidData
struct UHLDecoration_IsEmptyValidData_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.IsDecoration
struct UHLDecoration_IsDecoration_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.IsBatchDecorationNumPermitted
struct UHLDecoration_IsBatchDecorationNumPermitted_Params
{
	int                                                DecoNum;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.InitForBlueprintConstruction
struct UHLDecoration_InitForBlueprintConstruction_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.InitAllChildren
struct UHLDecoration_InitAllChildren_Params
{
	TMap<int, int>                                     ParentMap;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.Init
struct UHLDecoration_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLConstrain*                                InConstrainI;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HasPendingBuilding
struct UHLDecoration_HasPendingBuilding_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HasChild
struct UHLDecoration_HasChild_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HandleStructureParentRemove
struct UHLDecoration_HandleStructureParentRemove_Params
{
	TArray<int>                                        childList;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.HandleDecorationOpr_Replace
struct UHLDecoration_HandleDecorationOpr_Replace_Params
{
	struct FHLDecorationData                           InDeco;                                                   // (Parm, OutParm)
	TArray<int>                                        OutAffected;                                              // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HandleDecorationOpr_Recycle
struct UHLDecoration_HandleDecorationOpr_Recycle_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutAffected;                                              // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HandleDecorationOpr_Modify
struct UHLDecoration_HandleDecorationOpr_Modify_Params
{
	struct FHLDecorationData                           InDeco;                                                   // (Parm, OutParm)
	TArray<int>                                        OutAffected;                                              // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.HandleDecorationOpr_Add
struct UHLDecoration_HandleDecorationOpr_Add_Params
{
	struct FHLDecorationData                           NewDeco;                                                  // (Parm, OutParm)
	TArray<int>                                        OutAffected;                                              // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetTempTileIndex
struct UHLDecoration_GetTempTileIndex_Params
{
	int                                                instance_id;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetTempDecoration
struct UHLDecoration_GetTempDecoration_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLDecorationData                           Decoration;                                               // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetInteractiveStateByInstanceID
struct UHLDecoration_GetInteractiveStateByInstanceID_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetHash
struct UHLDecoration_GetHash_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetGDecorations
struct UHLDecoration_GetGDecorations_Params
{
	TMap<int, struct FHLDecorationPile>                ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.GetDecorationTile
struct UHLDecoration_GetDecorationTile_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetDecorationsNum
struct UHLDecoration_GetDecorationsNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetDecorationsBuildingIdList
struct UHLDecoration_GetDecorationsBuildingIdList_Params
{
	TMap<int, int>                                     InBuildingIdList;                                         // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.GetDecorationPlayerUID
struct UHLDecoration_GetDecorationPlayerUID_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetDecorationParentInsID
struct UHLDecoration_GetDecorationParentInsID_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetDecorationInstanceIDsByBuildingID
struct UHLDecoration_GetDecorationInstanceIDsByBuildingID_Params
{
	int                                                InBuildingID;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLDecoration.GetDecoration
struct UHLDecoration_GetDecoration_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLDecorationData                           Decoration;                                               // (Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetDecoChildsListRecursively
struct UHLDecoration_GetDecoChildsListRecursively_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RelatedChildsList;                                        // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.GetChildsListRecursively
struct UHLDecoration_GetChildsListRecursively_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        RelatedChildsList;                                        // (Parm, OutParm, ZeroConstructor)
	TArray<int>                                        SearchedIDs;                                              // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.GetChildsList
struct UHLDecoration_GetChildsList_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ChildsList;                                               // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.GetBuildingIDByInstanceID
struct UHLDecoration_GetBuildingIDByInstanceID_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.GetAllComponentsMeta
struct UHLDecoration_GetAllComponentsMeta_Params
{
	TArray<struct FHLDecorationData>                   ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLDecoration.GenerateBuildingLocally
struct UHLDecoration_GenerateBuildingLocally_Params
{
};

// Function ConstructionModule.HLDecoration.FindTheParentRootInsideTheInstanceIDList
struct UHLDecoration_FindTheParentRootInsideTheInstanceIDList_Params
{
	int                                                InInstanceID;                                             // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ParentPathInstanceIDList;                                 // (Parm, OutParm, ZeroConstructor)
	TArray<int>                                        InInstanceIDList;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.ExtractDecorationFromGDecoration
struct UHLDecoration_ExtractDecorationFromGDecoration_Params
{
	TArray<struct FHLDecorationData>                   InDecorations;                                            // (Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.ExtractDecorationFromBlueprintCode
struct UHLDecoration_ExtractDecorationFromBlueprintCode_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	TArray<struct FHLDecorationData>                   InDecorations;                                            // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLDecoration.DoesContainBlueprintData
struct UHLDecoration_DoesContainBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.ContainValidDecorationData
struct UHLDecoration_ContainValidDecorationData_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.ContainValidData
struct UHLDecoration_ContainValidData_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.CollectAllValidTileIndices
struct UHLDecoration_CollectAllValidTileIndices_Params
{
	TArray<int>                                        OutTileIndices;                                           // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.CheckHasDecorationAndReport
struct UHLDecoration_CheckHasDecorationAndReport_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.CheckAndCorrectParentID
struct UHLDecoration_CheckAndCorrectParentID_Params
{
	TArray<int>                                        StructureInstanceIDs;                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.CanOperateDecoration
struct UHLDecoration_CanOperateDecoration_Params
{
	unsigned char                                      Op;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLDecorationData                           Deco;                                                     // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSkipInInsIDCheck;                                        // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.AddChildToStructureParent
struct UHLDecoration_AddChildToStructureParent_Params
{
	int                                                NewParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ChildInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.AddChildToDecorationParent
struct UHLDecoration_AddChildToDecorationParent_Params
{
	int                                                NewParentID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ChildInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.AcceptStructureParentRemove
struct UHLDecoration_AcceptStructureParentRemove_Params
{
	TArray<int>                                        childList;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLDecoration.AcceptDecorationOperation
struct UHLDecoration_AcceptDecorationOperation_Params
{
	int                                                InInsID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InRealInsID;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLDecoration.AcceptDecorationFromBlueprint
struct UHLDecoration_AcceptDecorationFromBlueprint_Params
{
	struct FHLDecorationData                           NewDeco;                                                  // (Parm, OutParm)
};

// Function ConstructionModule.HomelandDelegatesMgr.ReleaseInstance
struct UHomelandDelegatesMgr_ReleaseInstance_Params
{
};

// Function ConstructionModule.HomelandDelegatesMgr.GetInstance
struct UHomelandDelegatesMgr_GetInstance_Params
{
	class UHomelandDelegatesMgr*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandDoorActor.PlayShow
struct AHomelandDoorActor_PlayShow_Params
{
	EHomelandActivityState                             State;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDoorActor.OnRep_ConstructData
struct AHomelandDoorActor_OnRep_ConstructData_Params
{
};

// Function ConstructionModule.HomelandDoorActor.OnRep_ActivitySwitch
struct AHomelandDoorActor_OnRep_ActivitySwitch_Params
{
};

// Function ConstructionModule.HomelandDoorActor.OnHomelandDataFinishPostInit
struct AHomelandDoorActor_OnHomelandDataFinishPostInit_Params
{
	class UHomelandData*                               HomeData;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandDoorActor.IsInClient
struct AHomelandDoorActor_IsInClient_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameMode.GMCreateNewDataCenterAll
struct AHomelandGameMode_GMCreateNewDataCenterAll_Params
{
};

// Function ConstructionModule.HomelandGameMode.GMCreateNewDataCenter
struct AHomelandGameMode_GMCreateNewDataCenter_Params
{
	uint64_t                                           HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor_ChildActorRepCallback.OnChildActorRep
struct UHomeGameModeActor_ChildActorRepCallback_OnChildActorRep_Params
{
};

// Function ConstructionModule.HomeGameModeActor.ToString
struct AHomeGameModeActor_ToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActor.SyncLevelInstance
struct AHomeGameModeActor_SyncLevelInstance_Params
{
	struct FLevelInstanceInfo                          InLevelInfo;                                              // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               bActive;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.SpawnActor
struct AHomeGameModeActor_SpawnActor_Params
{
	class UClass*                                      ActorClass;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InLocation;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    InRotation;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InScale3D;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class AActor*                                      InOwner;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	ESpawnActorCollisionHandlingMethod                 SpawnCollisionHandlingOverride;                           // (Parm, ZeroConstructor, IsPlainOldData)
	EHomelandAddActorPositionPolicy                    SpawnPositionPolicy;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     actorName;                                                // (Parm, ZeroConstructor)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.SetupDefaultLevelInstances
struct AHomeGameModeActor_SetupDefaultLevelInstances_Params
{
};

// Function ConstructionModule.HomeGameModeActor.ReceivedDynamicLevels
struct AHomeGameModeActor_ReceivedDynamicLevels_Params
{
	TArray<struct FString>                             DynamicLevelNames;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeGameModeActor.RandomlySelectPlayerStartTransform
struct AHomeGameModeActor_RandomlySelectPlayerStartTransform_Params
{
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.OnRep_PlayerUIDs
struct AHomeGameModeActor_OnRep_PlayerUIDs_Params
{
};

// Function ConstructionModule.HomeGameModeActor.OnRep_NPC_LocationList
struct AHomeGameModeActor_OnRep_NPC_LocationList_Params
{
};

// Function ConstructionModule.HomeGameModeActor.OnPlayerControllerEndPlay
struct AHomeGameModeActor_OnPlayerControllerEndPlay_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EEndPlayReason>                        EndPlayReason;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction ConstructionModule.HomeGameModeActor.OnLevelPostInit__DelegateSignature
struct AHomeGameModeActor_OnLevelPostInit__DelegateSignature_Params
{
	class ULevel*                                      Level;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.OnLevelInstanceSyncActive
struct AHomeGameModeActor_OnLevelInstanceSyncActive_Params
{
	struct FLevelInstanceInfo                          InLevelInfo;                                              // (Parm)
};

// Function ConstructionModule.HomeGameModeActor.OnLevelInstanceAddedToWorld
struct AHomeGameModeActor_OnLevelInstanceAddedToWorld_Params
{
	class ULevel*                                      InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.OnActorEndPlay
struct AHomeGameModeActor_OnActorEndPlay_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EEndPlayReason>                        EndPlayReason;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.LuaLogout
struct AHomeGameModeActor_LuaLogout_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.LuaLogin
struct AHomeGameModeActor_LuaLogin_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.Logout
struct AHomeGameModeActor_Logout_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.Login
struct AHomeGameModeActor_Login_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.IsLocalLevelInstance
struct AHomeGameModeActor_IsLocalLevelInstance_Params
{
	struct FString                                     LevelInstanceName;                                        // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.IsDynamicLoadLevel
struct AHomeGameModeActor_IsDynamicLoadLevel_Params
{
	struct FString                                     InLevelName;                                              // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.InitWithLevel
struct AHomeGameModeActor_InitWithLevel_Params
{
	class ULevel*                                      InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.GetPlayerUIDsDesc
struct AHomeGameModeActor_GetPlayerUIDsDesc_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActor.GetPlayerUIDs
struct AHomeGameModeActor_GetPlayerUIDs_Params
{
	TArray<uint64_t>                                   ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, ReferenceParm)
};

// Function ConstructionModule.HomeGameModeActor.GetLocalLevelInstanceName
struct AHomeGameModeActor_GetLocalLevelInstanceName_Params
{
	struct FString                                     LevelName;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActor.GetLevelInstanceName
struct AHomeGameModeActor_GetLevelInstanceName_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	struct FString                                     LevelName;                                                // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActor.GetHomeIndex
struct AHomeGameModeActor_GetHomeIndex_Params
{
	struct FHomeIndexParams                            ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActor.ForceFlushNetRelevancy
struct AHomeGameModeActor_ForceFlushNetRelevancy_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.FlushPhysic
struct AHomeGameModeActor_FlushPhysic_Params
{
};

// Function ConstructionModule.HomeGameModeActor.FindPlayerStart
struct AHomeGameModeActor_FindPlayerStart_Params
{
	class APlayerStart*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.CollectChildActorsRecursively
struct AHomeGameModeActor_CollectChildActorsRecursively_Params
{
	class AActor*                                      RootActor;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActor.AddActor
struct AHomeGameModeActor_AddActor_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EHomelandAddActorPositionPolicy                    PositionPolicy;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActor.LuaInit
struct AHomelandGameModeActor_LuaInit_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  InHomeType;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActor.LuaInit
struct AHomeStoreGameModeActor_LuaInit_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActor.DestroyAllDynamicShowItemArray
struct AHomeStoreGameModeActor_DestroyAllDynamicShowItemArray_Params
{
};

// Function ConstructionModule.HomeStoreGameModeActor.AddDynamicShowItem
struct AHomeStoreGameModeActor_AddDynamicShowItem_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.SpawnHomeInstance
struct UHomeGameModeActorMgrBase_SpawnHomeInstance_Params
{
	EHomeInstanceType                                  HomeType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeGameModeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.ReceivedDynamicLevels
struct UHomeGameModeActorMgrBase_ReceivedDynamicLevels_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             DynamicLevelNames;                                        // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.OnPlayerRealJoin
struct UHomeGameModeActorMgrBase_OnPlayerRealJoin_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.OnPlayerRealExit
struct UHomeGameModeActorMgrBase_OnPlayerRealExit_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.OnHomeInstanceEndPlay
struct UHomeGameModeActorMgrBase_OnHomeInstanceEndPlay_Params
{
	class AHomeGameModeActor*                          HomeInstance;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.OnGameOver
struct UHomeGameModeActorMgrBase_OnGameOver_Params
{
};

// Function ConstructionModule.HomeGameModeActorMgrBase.OnActorEndPlay
struct UHomeGameModeActorMgrBase_OnActorEndPlay_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EEndPlayReason>                        EndPlayReason;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.LuaOnPlayerRealJoin
struct UHomeGameModeActorMgrBase_LuaOnPlayerRealJoin_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.LuaOnPlayerRealExit
struct UHomeGameModeActorMgrBase_LuaOnPlayerRealExit_Params
{
	class ASTExtraPlayerController*                    PC;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.LuaOnHomeInstanceEndPlay
struct UHomeGameModeActorMgrBase_LuaOnHomeInstanceEndPlay_Params
{
	class AHomeGameModeActor*                          Homeland;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.LuaOnGameOver
struct UHomeGameModeActorMgrBase_LuaOnGameOver_Params
{
};

// Function ConstructionModule.HomeGameModeActorMgrBase.LuaCanNewPlayerJoin
struct UHomeGameModeActorMgrBase_LuaCanNewPlayerJoin_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GetPlayerStartOnDynamicActor
struct UHomeGameModeActorMgrBase_GetPlayerStartOnDynamicActor_Params
{
	class APlayerController*                           Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GetHomeInstanceStatus
struct UHomeGameModeActorMgrBase_GetHomeInstanceStatus_Params
{
	int64_t                                            InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FName                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GetHomeInstance
struct UHomeGameModeActorMgrBase_GetHomeInstance_Params
{
	struct FHomeIndexParams                            HomeIndex;                                                // (Parm)
	class AHomeGameModeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GetAllHomeInstancesDesc
struct UHomeGameModeActorMgrBase_GetAllHomeInstancesDesc_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GetAllHomeInstances
struct UHomeGameModeActorMgrBase_GetAllHomeInstances_Params
{
	TArray<class AHomeGameModeActor*>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.GenerateMultiHomePositionConfig
struct UHomeGameModeActorMgrBase_GenerateMultiHomePositionConfig_Params
{
};

// Function ConstructionModule.HomeGameModeActorMgrBase.FreePos
struct UHomeGameModeActorMgrBase_FreePos_Params
{
	struct FVector                                     Pos;                                                      // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.CanNewPlayerLogin
struct UHomeGameModeActorMgrBase_CanNewPlayerLogin_Params
{
	struct FPlayerID                                   PlayerID;                                                 // (Parm)
	struct FString                                     ErrorMessage;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.CanNewPlayerJoin
struct UHomeGameModeActorMgrBase_CanNewPlayerJoin_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeGameModeActorMgrBase.AllocPos
struct UHomeGameModeActorMgrBase_AllocPos_Params
{
	struct FVector                                     OutPos;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActorMgr.PlayerRequestExitConstructionMode
struct UHomelandGameModeActorMgr_PlayerRequestExitConstructionMode_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActorMgr.PlayerRequestEnterConstructionMode
struct UHomelandGameModeActorMgr_PlayerRequestEnterConstructionMode_Params
{
	class ASTExtraPlayerController*                    PlayerController;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActorMgr.FinalizeHomelandInstanceCreation
struct UHomelandGameModeActorMgr_FinalizeHomelandInstanceCreation_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActorMgr.DestroyHomelandInstance
struct UHomelandGameModeActorMgr_DestroyHomelandInstance_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandGameModeActorMgr.CreateHomelandInstance
struct UHomelandGameModeActorMgr_CreateHomelandInstance_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActorMgr.GetHomeStoreByPlayerKey
struct UHomeStoreGameModeActorMgr_GetHomeStoreByPlayerKey_Params
{
	uint32_t                                           PlayerKey;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeStoreGameModeActor*                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActorMgr.GetHomeStore
struct UHomeStoreGameModeActorMgr_GetHomeStore_Params
{
	uint64_t                                           StoreID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeStoreGameModeActor*                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActorMgr.GetAllHomeStores
struct UHomeStoreGameModeActorMgr_GetAllHomeStores_Params
{
	TArray<class AHomeStoreGameModeActor*>             ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeStoreGameModeActorMgr.DestroyHomeStoreInstance
struct UHomeStoreGameModeActorMgr_DestroyHomeStoreInstance_Params
{
	int64_t                                            StoreID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameModeActorMgr.CreateHomeStoreInstance
struct UHomeStoreGameModeActorMgr_CreateHomeStoreInstance_Params
{
	int64_t                                            StoreID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.OnRep_SyncHomelandDataActor
struct AHomelandGamestate_OnRep_SyncHomelandDataActor_Params
{
};

// Function ConstructionModule.HomelandGamestate.GetUtcNowUnixTimeStamp
struct AHomelandGamestate_GetUtcNowUnixTimeStamp_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetSyncHomelandDataActor
struct AHomelandGamestate_GetSyncHomelandDataActor_Params
{
	class ASyncHomelandDataActor*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetHomelandPlantBatcher
struct AHomelandGamestate_GetHomelandPlantBatcher_Params
{
	class APlantISMBatcher*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetHomelandFarmManager
struct AHomelandGamestate_GetHomelandFarmManager_Params
{
	class UHomeFarmManager*                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetHomelandDataCenterMgr
struct AHomelandGamestate_GetHomelandDataCenterMgr_Params
{
	class UHomelandDataCenterMgr*                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetHomeInAuditState
struct AHomelandGamestate_GetHomeInAuditState_Params
{
	uint64_t                                           HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeAuditState                                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandGamestate.GetEnterDSTimeStamp
struct AHomelandGamestate_GetEnterDSTimeStamp_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.SetHomeRotate
struct UHLConstrain_SetHomeRotate_Params
{
	float                                              NewHomeRotate;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.SetHomelandLevel
struct UHLConstrain_SetHomelandLevel_Params
{
	int                                                NewLevel;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.SetAnchor
struct UHLConstrain_SetAnchor_Params
{
	struct FVector                                     NewAnchor;                                                // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsOperationPermited
struct UHLConstrain_IsOperationPermited_Params
{
	struct FVector                                     Location;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ObjectNum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStructure;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOperationCreate;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsNumPermited
struct UHLConstrain_IsNumPermited_Params
{
	int                                                ObjectNum;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bStructure;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsMaximumStructureQuantity
struct UHLConstrain_IsMaximumStructureQuantity_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsMaximumHeight
struct UHLConstrain_IsMaximumHeight_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsMaximumDecoQuantity
struct UHLConstrain_IsMaximumDecoQuantity_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.IsMaximumArea
struct UHLConstrain_IsMaximumArea_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.Init
struct UHLConstrain_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.GetHomeConstrain
struct UHLConstrain_GetHomeConstrain_Params
{
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   RectMin;                                                  // (Parm, OutParm, IsPlainOldData)
	struct FVector2D                                   RectMax;                                                  // (Parm, OutParm, IsPlainOldData)
};

// Function ConstructionModule.HLConstrain.GetCurrentMaxHeight
struct UHLConstrain_GetCurrentMaxHeight_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.UpdateMeshActorUIDList
struct AHomelandPlayerState_UpdateMeshActorUIDList_Params
{
	TArray<int64_t>                                    NewUIDList;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HomelandPlayerState.UpdateMeshActorLocationList
struct AHomelandPlayerState_UpdateMeshActorLocationList_Params
{
};

// Function ConstructionModule.HomelandPlayerState.UpdateMeshActor
struct AHomelandPlayerState_UpdateMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.UpdateHomeCoin
struct AHomelandPlayerState_UpdateHomeCoin_Params
{
	int                                                CoinType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Amount;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.UnRegistUpdateCallback
struct AHomelandPlayerState_UnRegistUpdateCallback_Params
{
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.UnHandleLocation
struct AHomelandPlayerState_UnHandleLocation_Params
{
	int64_t                                            CompressLocation;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetTopWidgetVisibility
struct AHomelandPlayerState_SetTopWidgetVisibility_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVisible;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetPickGambleAirdropExpireTS
struct AHomelandPlayerState_SetPickGambleAirdropExpireTS_Params
{
	int64_t                                            InPickGambleAirdropExpireTS;                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetOperatorHomeID
struct AHomelandPlayerState_SetOperatorHomeID_Params
{
	uint64_t                                           ID;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetMeshActorVisibility
struct AHomelandPlayerState_SetMeshActorVisibility_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bVisible;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetMeshActorMap
struct AHomelandPlayerState_SetMeshActorMap_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeNoPawnDisplayActor*                     MeshActor;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetKoiHouseMakeWishesTimes
struct AHomelandPlayerState_SetKoiHouseMakeWishesTimes_Params
{
	int                                                InKoiHouseMakeWishesTimes;                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.SetAllTopWidgetVisibility
struct AHomelandPlayerState_SetAllTopWidgetVisibility_Params
{
	bool                                               bVisible;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.RegistUpdateCallback
struct AHomelandPlayerState_RegistUpdateCallback_Params
{
	class APawn*                                       Pawn;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.PSIsEmptyData
struct AHomelandPlayerState_PSIsEmptyData_Params
{
	bool                                               ReturnValue;                                              // (ConstParm, Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.PSGetHouseBounds
struct AHomelandPlayerState_PSGetHouseBounds_Params
{
	struct FBoxSphereBounds                            ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.PSGetHomeLocation
struct AHomelandPlayerState_PSGetHomeLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (ConstParm, Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.OnUpdateRelevant
struct AHomelandPlayerState_OnUpdateRelevant_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnSimulatedPawnEndPlay
struct AHomelandPlayerState_OnSimulatedPawnEndPlay_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.OnSimulatedPawnBeginPlay
struct AHomelandPlayerState_OnSimulatedPawnBeginPlay_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.OnRep_PickGambleAirdropExpireTS
struct AHomelandPlayerState_OnRep_PickGambleAirdropExpireTS_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnRep_OperatorHomeID
struct AHomelandPlayerState_OnRep_OperatorHomeID_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnRep_MeshActorDataList
struct AHomelandPlayerState_OnRep_MeshActorDataList_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnRep_HomeTimeLimitItemWhite
struct AHomelandPlayerState_OnRep_HomeTimeLimitItemWhite_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnRep_HomeCoinList
struct AHomelandPlayerState_OnRep_HomeCoinList_Params
{
};

// Function ConstructionModule.HomelandPlayerState.OnMeshActorAsyncLoadFinished
struct AHomelandPlayerState_OnMeshActorAsyncLoadFinished_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.OnGameModeActorBegin
struct AHomelandPlayerState_OnGameModeActorBegin_Params
{
	class AHomeGameModeActor*                          GameModeActor;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.MeshActorAsyncLoadFinishedCallBack
struct AHomelandPlayerState_MeshActorAsyncLoadFinishedCallBack_Params
{
};

// Function ConstructionModule.HomelandPlayerState.IsHomelandOwner
struct AHomelandPlayerState_IsHomelandOwner_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.HandleLocation
struct AHomelandPlayerState_HandleLocation_Params
{
	struct FVector                                     RealLocation;                                             // (Parm, IsPlainOldData)
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.GetPickGambleAirdropExpireTS
struct AHomelandPlayerState_GetPickGambleAirdropExpireTS_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.GetOperatorHomeID
struct AHomelandPlayerState_GetOperatorHomeID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.GetMeshActorMap
struct AHomelandPlayerState_GetMeshActorMap_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class AHomeNoPawnDisplayActor*                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.GetKoiHouseMakeWishesTimes
struct AHomelandPlayerState_GetKoiHouseMakeWishesTimes_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.GetHomeCoinAmount
struct AHomelandPlayerState_GetHomeCoinAmount_Params
{
	int                                                CoinType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.DestroyMeshActor
struct AHomelandPlayerState_DestroyMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.DelMeshActorMap
struct AHomelandPlayerState_DelMeshActorMap_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.CreateMeshActor
struct AHomelandPlayerState_CreateMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.CheckIfSimulatedPawnExisted
struct AHomelandPlayerState_CheckIfSimulatedPawnExisted_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.BP_OnUpdateMeshActor
struct AHomelandPlayerState_BP_OnUpdateMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.BP_OnRepMeshActorDataList
struct AHomelandPlayerState_BP_OnRepMeshActorDataList_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.BP_OnDestroyMeshActor
struct AHomelandPlayerState_BP_OnDestroyMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPlayerState.BP_OnCreateMeshActor
struct AHomelandPlayerState_BP_OnCreateMeshActor_Params
{
	int64_t                                            InUID;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.LoadComponentSetupData
struct UHLStructureSetup_LoadComponentSetupData_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.Init
struct UHLStructureSetup_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.GetComponentSetupDataRotationValue
struct UHLStructureSetup_GetComponentSetupDataRotationValue_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.GetComponentSetupData
struct UHLStructureSetup_GetComponentSetupData_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutMirrorAxis;                                            // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutHeight;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLSocket>                           OutSockets;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.GetComponentReplaceType
struct UHLStructureSetup_GetComponentReplaceType_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.GetComponentReplacementGroup
struct UHLStructureSetup_GetComponentReplacementGroup_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructureSetup.GetComponentLinkConfigId
struct UHLStructureSetup_GetComponentLinkConfigId_Params
{
	int                                                AssetID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.TestGetBlueprintPreviewDataSource
struct UHLStructure_TestGetBlueprintPreviewDataSource_Params
{
	TArray<class UHLComponent*>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.SimulateReplace
struct UHLStructure_SimulateReplace_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	int                                                NewAssetID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SimulatePlace
struct UHLStructure_SimulatePlace_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutComponentID;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SimulateModify
struct UHLStructure_SimulateModify_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Rotation;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SimulateDelete
struct UHLStructure_SimulateDelete_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SetSpecificSimulator
struct UHLStructure_SetSpecificSimulator_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	class UHLSimulator*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SetSimulator
struct UHLStructure_SetSimulator_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLSimulator*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.SetComponentInstanceID
struct UHLStructure_SetComponentInstanceID_Params
{
	int                                                ComponentId;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ResetTempInstanceID
struct UHLStructure_ResetTempInstanceID_Params
{
};

// Function ConstructionModule.HLStructure.ResetConnectedBuildings
struct UHLStructure_ResetConnectedBuildings_Params
{
};

// Function ConstructionModule.HLStructure.ResetArrayWithCode
struct UHLStructure_ResetArrayWithCode_Params
{
	TArray<EHLErrorCode>                               CodeArray;                                                // (Parm, OutParm, ZeroConstructor)
	EHLErrorCode                                       Code;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ReplyToSimulation
struct UHLStructure_ReplyToSimulation_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	TEnumAsByte<EPostOperationType>                    Op;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSuccess;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	int                                                extra;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ReplaceAdsorption
struct UHLStructure_ReplaceAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FAdsorptionData>                     Sockets;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLStructure.Release
struct UHLStructure_Release_Params
{
};

// Function ConstructionModule.HLStructure.RefreshAdsorptionOccupied
struct UHLStructure_RefreshAdsorptionOccupied_Params
{
};

// Function ConstructionModule.HLStructure.PostInitGData
struct UHLStructure_PostInitGData_Params
{
	class AObserverHomeActor*                          ObserverHomeActor;                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.PlaceAdsorption
struct UHLStructure_PlaceAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (Parm, IsPlainOldData)
	TArray<struct FAdsorptionData>                     Sockets;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLStructure.PendingWaitingConfirmed
struct UHLStructure_PendingWaitingConfirmed_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ModifyAdsorption
struct UHLStructure_ModifyAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OldPos;                                                   // (Parm, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (Parm, IsPlainOldData)
	TArray<struct FAdsorptionData>                     Sockets;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLStructure.MarkComponentPendingKill
struct UHLStructure_MarkComponentPendingKill_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSetting;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.MarkComponentExcludedQuery
struct UHLStructure_MarkComponentExcludedQuery_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bSetting;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.LogDataByInstanceIDList
struct UHLStructure_LogDataByInstanceIDList_Params
{
	TArray<int>                                        InstanceIdList;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLStructure.LogAllData
struct UHLStructure_LogAllData_Params
{
};

// Function ConstructionModule.HLStructure.IsPositionOccupied
struct UHLStructure_IsPositionOccupied_Params
{
	struct FPosInt32Hash                               InHashPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutOccupiedInstanceIDList;                                // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.IsPendingConfirmedPlacementConnectedToGround
struct UHLStructure_IsPendingConfirmedPlacementConnectedToGround_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.IsComponentWithInstanceIDValid
struct UHLStructure_IsComponentWithInstanceIDValid_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.IsComponentInConnectedBuildings
struct UHLStructure_IsComponentInConnectedBuildings_Params
{
	TArray<struct FConnectedBuilding>                  InConnectedBuildings;                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.IsBatchOperationPermited
struct UHLStructure_IsBatchOperationPermited_Params
{
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BatchNum;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.IsAdsorptionSocketAvailable
struct UHLStructure_IsAdsorptionSocketAvailable_Params
{
	struct FVector                                     Socket;                                                   // (ConstParm, Parm, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSimulateReplace
struct UHLStructure_InternalSimulateReplace_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NewAssetID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSimulatePlace
struct UHLStructure_InternalSimulatePlace_Params
{
	class UHLSimulator*                                InSimulator;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutComponentID;                                           // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSimulateMutiDelete
struct UHLStructure_InternalSimulateMutiDelete_Params
{
	TArray<class UHLComponent*>                        ToDeletes;                                                // (Parm, OutParm, ZeroConstructor)
	TArray<EHLErrorCode>                               OutCodes;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSimulateModify
struct UHLStructure_InternalSimulateModify_Params
{
	class UHLComponent*                                ToRotate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSimulateDelete
struct UHLStructure_InternalSimulateDelete_Params
{
	class UHLComponent*                                ToDelete;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalSetComponentInstanceID
struct UHLStructure_InternalSetComponentInstanceID_Params
{
	class UHLComponent*                                Component;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ComponentId;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalPlaceBlueprint
struct UHLStructure_InternalPlaceBlueprint_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (Parm, OutParm, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	int                                                RealInstanceID;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalPlace
struct UHLStructure_InternalPlace_Params
{
	class UHLSimulator*                                InSimulator;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalOnComponentPlaced
struct UHLStructure_InternalOnComponentPlaced_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalOnComponentDestroyed
struct UHLStructure_InternalOnComponentDestroyed_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalModify
struct UHLStructure_InternalModify_Params
{
	class UHLComponent*                                ToRotate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalDelete
struct UHLStructure_InternalDelete_Params
{
	class UHLComponent*                                ToDelete;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalCanReplace
struct UHLStructure_InternalCanReplace_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                NewAssetID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalCanPlace
struct UHLStructure_InternalCanPlace_Params
{
	class UHLSimulator*                                InSimulator;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOperationCreate;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalCanMutiDelete
struct UHLStructure_InternalCanMutiDelete_Params
{
	TArray<class UHLComponent*>                        ComponentList;                                            // (Parm, OutParm, ZeroConstructor)
	TArray<EHLErrorCode>                               OutCodes;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalCanModify
struct UHLStructure_InternalCanModify_Params
{
	class UHLComponent*                                ToRotate;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InternalCanDelete
struct UHLStructure_InternalCanDelete_Params
{
	class UHLComponent*                                ToDelete;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.InitHomeAreaAdsorption
struct UHLStructure_InitHomeAreaAdsorption_Params
{
	TArray<struct FAdsorptionData>                     AdsorptionData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLStructure.InitForBlueprintConstruction
struct UHLStructure_InitForBlueprintConstruction_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.Init
struct UHLStructure_Init_Params
{
	class UWorld*                                      InWorld;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLConstrain*                                InConstrain;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ID2Component
struct UHLStructure_ID2Component_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetWallpaperSectionIDByAssetID
struct UHLStructure_GetWallpaperSectionIDByAssetID_Params
{
	int                                                InstanceID;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	int                                                InAssetID;                                                // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetTempComponentTileIndex
struct UHLStructure_GetTempComponentTileIndex_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetTempComponent
struct UHLStructure_GetTempComponent_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetSphereAdsorptionSocket
struct UHLStructure_GetSphereAdsorptionSocket_Params
{
	struct FVector                                     SphereCenter;                                             // (ConstParm, Parm, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceBuildingID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutPos;                                                   // (Parm, OutParm, IsPlainOldData)
	int                                                OutOffsetYaw;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutIsComplementary;                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetConnectedBuildingsByKeys
struct UHLStructure_GetConnectedBuildingsByKeys_Params
{
	TArray<int>                                        Keys;                                                     // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FConnectedBuilding>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetConnectedBuildings
struct UHLStructure_GetConnectedBuildings_Params
{
	TArray<struct FConnectedBuilding>                  ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetConnectedBuilding
struct UHLStructure_GetConnectedBuilding_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConnectedBuilding                          ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetComponentWallpaperIdList
struct UHLStructure_GetComponentWallpaperIdList_Params
{
	TMap<int, int>                                     InWallpaperIdList;                                        // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.GetComponentTileIndex
struct UHLStructure_GetComponentTileIndex_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetComponentNum
struct UHLStructure_GetComponentNum_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetComponentInstanceIDsByWallpaperID
struct UHLStructure_GetComponentInstanceIDsByWallpaperID_Params
{
	int                                                InWallpaperAssetID;                                       // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetComponentInstanceIDsByBuildingID
struct UHLStructure_GetComponentInstanceIDsByBuildingID_Params
{
	int                                                BuildingID;                                               // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetComponentByInstanceID
struct UHLStructure_GetComponentByInstanceID_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GetComponentBuildingIdList
struct UHLStructure_GetComponentBuildingIdList_Params
{
	TMap<int, int>                                     InBuildingIdList;                                         // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.GetChildsListRecursively
struct UHLStructure_GetChildsListRecursively_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InChildsList;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.GetChildsList
struct UHLStructure_GetChildsList_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        InChildsList;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.GetBlueprintGenerateInfo
struct UHLStructure_GetBlueprintGenerateInfo_Params
{
	TArray<int>                                        BuildingIndexs;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLStructure.GetAdsorptionSocket
struct UHLStructure_GetAdsorptionSocket_Params
{
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     TracePos;                                                 // (Parm, IsPlainOldData)
	int                                                PlaceInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceBuildingID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutPos;                                                   // (Parm, OutParm, IsPlainOldData)
	int                                                OutOffsetYaw;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutIsComplementary;                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.GenerateBuildingLocally
struct UHLStructure_GenerateBuildingLocally_Params
{
};

// Function ConstructionModule.HLStructure.ExtractComponnetsFromBuildingIndex
struct UHLStructure_ExtractComponnetsFromBuildingIndex_Params
{
	TArray<int>                                        BuildingIndexes;                                          // (Parm, OutParm, ZeroConstructor)
	TArray<class UHLComponent*>                        InComponents;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.ExtractComponentsFromBlueprintData
struct UHLStructure_ExtractComponentsFromBlueprintData_Params
{
	class UHLBuildingDataBase*                         BlueprintDataContainer;                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UHLComponent*>                        InComponents;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.ExtractComponentsFromBlueprintCode
struct UHLStructure_ExtractComponentsFromBlueprintCode_Params
{
	struct FString                                     Code;                                                     // (Parm, ZeroConstructor)
	TArray<class UHLComponent*>                        InComponents;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLStructure.DoesContainBlueprintData
struct UHLStructure_DoesContainBlueprintData_Params
{
	struct FString                                     BlueprintCode;                                            // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.DeleteAdsorption
struct UHLStructure_DeleteAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CreateShapeComponent
struct UHLStructure_CreateShapeComponent_Params
{
	struct FHLTransform                                Transform;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      Owner;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             RootComponent;                                            // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CreateShapeActorImp
struct UHLStructure_CreateShapeActorImp_Params
{
	struct FVector                                     Center;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<struct FHLTransform>                        ShapeTransforms;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CreateShapeActor
struct UHLStructure_CreateShapeActor_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ConflictWithExisting
struct UHLStructure_ConflictWithExisting_Params
{
	class UHLSimulator*                                InSimulator;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Postion;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ConfirmSimulatedReplace
struct UHLStructure_ConfirmSimulatedReplace_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.ConfirmSimulatedPlace
struct UHLStructure_ConfirmSimulatedPlace_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
	int                                                NewInstanceID;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.ConfirmSimulatedModify
struct UHLStructure_ConfirmSimulatedModify_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.ConfirmSimulatedDelete
struct UHLStructure_ConfirmSimulatedDelete_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.Component2ID
struct UHLStructure_Component2ID_Params
{
	class UHLComponent*                                Comp;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CollectConnections
struct UHLStructure_CollectConnections_Params
{
	class UHLComponent*                                To;                                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CheckSerialization
struct UHLStructure_CheckSerialization_Params
{
};

// Function ConstructionModule.HLStructure.CheckIfSameBuildingID
struct UHLStructure_CheckIfSameBuildingID_Params
{
	int                                                InRealInstanceID;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InBuildingID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CheckComplementary
struct UHLStructure_CheckComplementary_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Socket;                                                   // (ConstParm, Parm, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutComplementaryBuildingID;                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CanReplace
struct UHLStructure_CanReplace_Params
{
	struct FHLID                                       ComponentId;                                              // (Parm)
	int                                                NewAssetID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CanPlace
struct UHLStructure_CanPlace_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bOperationCreate;                                         // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CanModify
struct UHLStructure_CanModify_Params
{
	struct FHLID                                       ComponentId;                                              // (Parm)
	struct FIntVector                                  QuadIndex;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Rotation;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CanDelete
struct UHLStructure_CanDelete_Params
{
	struct FHLID                                       ComponentId;                                              // (Parm)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckPending;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EHLErrorCode                                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLStructure.CancelSimulatedReplace
struct UHLStructure_CancelSimulatedReplace_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.CancelSimulatedPlace
struct UHLStructure_CancelSimulatedPlace_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.CancelSimulatedModify
struct UHLStructure_CancelSimulatedModify_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.CancelSimulatedDelete
struct UHLStructure_CancelSimulatedDelete_Params
{
	struct FHLID                                       ID;                                                       // (Parm)
};

// Function ConstructionModule.HLStructure.CancelAllSimulatedPlace
struct UHLStructure_CancelAllSimulatedPlace_Params
{
};

// Function ConstructionModule.HLStructure.AddComponentToConnectedBuilding
struct UHLStructure_AddComponentToConnectedBuilding_Params
{
	struct FConnectedBuilding                          BuildComponents;                                          // (Parm, OutParm)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.UpdateMirrorAxis
struct UHLSimulator_UpdateMirrorAxis_Params
{
	unsigned char                                      N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetWallpapers
struct UHLSimulator_SetWallpapers_Params
{
	TArray<struct FHLWallpaper>                        InWallpapers;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLSimulator.SetQuadIndex
struct UHLSimulator_SetQuadIndex_Params
{
	struct FIntVector                                  InIndex;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetPass
struct UHLSimulator_SetPass_Params
{
	bool                                               bSetting;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetMirrorAxis
struct UHLSimulator_SetMirrorAxis_Params
{
	int                                                Axis;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetMirror
struct UHLSimulator_SetMirror_Params
{
	bool                                               InMirror;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetHeight
struct UHLSimulator_SetHeight_Params
{
	float                                              InHeight;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetHasEave
struct UHLSimulator_SetHasEave_Params
{
	bool                                               InHasEave;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.SetFace
struct UHLSimulator_SetFace_Params
{
	int                                                FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.RotateN90
struct UHLSimulator_RotateN90_Params
{
	int                                                N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.Reset
struct UHLSimulator_Reset_Params
{
};

// Function ConstructionModule.HLSimulator.IsValid
struct UHLSimulator_IsValid_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLSimulator.IsPassed
struct UHLSimulator_IsPassed_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.UpdateMirrorAxis
struct UHLComponent_UpdateMirrorAxis_Params
{
	unsigned char                                      N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.ToString
struct UHLComponent_ToString_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLComponent.SetWallpapers
struct UHLComponent_SetWallpapers_Params
{
	TArray<struct FHLWallpaper>                        InWallpapers;                                             // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLComponent.SetSimulater
struct UHLComponent_SetSimulater_Params
{
	class UHLSimulator*                                Proxy;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetSetupData
struct UHLComponent_SetSetupData_Params
{
	TArray<struct FHLSocket>                           InSockets;                                                // (Parm, OutParm, ZeroConstructor)
	int                                                InMirrorAxis;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetQuadIndex
struct UHLComponent_SetQuadIndex_Params
{
	struct FIntVector                                  NewQuadIndx;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetMirror
struct UHLComponent_SetMirror_Params
{
	bool                                               InMirror;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetInstanceID
struct UHLComponent_SetInstanceID_Params
{
	int                                                InInstanceID;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetInnerFlags
struct UHLComponent_SetInnerFlags_Params
{
	unsigned char                                      FlagsToSet;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetHasEave
struct UHLComponent_SetHasEave_Params
{
	bool                                               bHasEaveValue;                                            // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetFace
struct UHLComponent_SetFace_Params
{
	unsigned char                                      FaceIdx;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetContainer
struct UHLComponent_SetContainer_Params
{
	class UHLBuildingDataBase*                         InContainer;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.SetConnections
struct UHLComponent_SetConnections_Params
{
	TArray<class UHLComponent*>                        NewConnections;                                           // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.HLComponent.SetAssetID
struct UHLComponent_SetAssetID_Params
{
	int                                                InAssetID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.RotateN90
struct UHLComponent_RotateN90_Params
{
	unsigned char                                      N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bUpdateFace;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.Reset
struct UHLComponent_Reset_Params
{
};

// Function ConstructionModule.HLComponent.RemoveConnection
struct UHLComponent_RemoveConnection_Params
{
	class UHLComponent*                                Com;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.RemoveChildDecoration
struct UHLComponent_RemoveChildDecoration_Params
{
	int                                                ChildID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.MarkGroundConnectedForNow
struct UHLComponent_MarkGroundConnectedForNow_Params
{
	bool                                               bConnected;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.LogSelf
struct UHLComponent_LogSelf_Params
{
};

// Function ConstructionModule.HLComponent.IsSameWallPaper
struct UHLComponent_IsSameWallPaper_Params
{
	TArray<struct FHLWallpaper>                        InWallpapers;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.IsConnectedToGroundForNow
struct UHLComponent_IsConnectedToGroundForNow_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.IsConnectedToGround
struct UHLComponent_IsConnectedToGround_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.IsAllConnectedComponentsConnectedToGround
struct UHLComponent_IsAllConnectedComponentsConnectedToGround_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.HasSameWallPaperAssetID
struct UHLComponent_HasSameWallPaperAssetID_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.HasInnerFlags
struct UHLComponent_HasInnerFlags_Params
{
	unsigned char                                      flag;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GroundedCollection
struct UHLComponent_GroundedCollection_Params
{
};

// Function ConstructionModule.HLComponent.GetWallpapers
struct UHLComponent_GetWallpapers_Params
{
	TArray<struct FHLWallpaper>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLComponent.GetSockets
struct UHLComponent_GetSockets_Params
{
	TArray<struct FHLSocket>                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLComponent.GetSocket
struct UHLComponent_GetSocket_Params
{
	int                                                Index;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLSocket                                   ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HLComponent.GetQuadIndex
struct UHLComponent_GetQuadIndex_Params
{
	struct FIntVector                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetPosition
struct UHLComponent_GetPosition_Params
{
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetIsMirror
struct UHLComponent_GetIsMirror_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetInstanceID
struct UHLComponent_GetInstanceID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetHash
struct UHLComponent_GetHash_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetHasEave
struct UHLComponent_GetHasEave_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetFace
struct UHLComponent_GetFace_Params
{
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetConnections
struct UHLComponent_GetConnections_Params
{
	TArray<class UHLComponent*>                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLComponent.GetCollectionKey
struct UHLComponent_GetCollectionKey_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.GetChildList
struct UHLComponent_GetChildList_Params
{
	TArray<int>                                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLComponent.GetAssetID
struct UHLComponent_GetAssetID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.ClearInnerFlags
struct UHLComponent_ClearInnerFlags_Params
{
	unsigned char                                      FlagsToClear;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.AddConnection
struct UHLComponent_AddConnection_Params
{
	class UHLComponent*                                Com;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLComponent.AddChildDecoration
struct UHLComponent_AddChildDecoration_Params
{
	int                                                ChildID;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.OnComponentPlaced
struct UHLSocketCompatibility_OnComponentPlaced_Params
{
	class UHLComponent*                                Placed;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.OnComponentDestroyed
struct UHLSocketCompatibility_OnComponentDestroyed_Params
{
	class UHLComponent*                                Destroyed;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.Match
struct UHLSocketCompatibility_Match_Params
{
	struct FVector                                     OtherPostion;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<struct FHLSocket>                           OtherSockets;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                LinkConfigID;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.Init
struct UHLSocketCompatibility_Init_Params
{
	class UHomelandDataManager*                        InHomelandDataManager;                                    // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.GetMatchedComponentsImp
struct UHLSocketCompatibility_GetMatchedComponentsImp_Params
{
	struct FVector                                     Postion;                                                  // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<struct FHLSocket>                           Sockets;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class UHLComponent*>                        MatchedComponents;                                        // (Parm, OutParm, ZeroConstructor)
	bool                                               bQuery;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                Exclude;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                LinkConfigID;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.GetMatchedComponents
struct UHLSocketCompatibility_GetMatchedComponents_Params
{
	class UHLComponent*                                ToMatch;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<class UHLComponent*>                        MatchedComponents;                                        // (Parm, OutParm, ZeroConstructor)
	int                                                LinkConfigID;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLSocketCompatibility.CanReplace
struct UHLSocketCompatibility_CanReplace_Params
{
	class UHLComponent*                                OldComponent;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FHLSocket>                           NewSocket;                                                // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.RemoveComponent_S
struct UHLBuildingDataInTile_RemoveComponent_S_Params
{
	class UHLComponent*                                ToRemove;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.Release_S
struct UHLBuildingDataInTile_Release_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.IsSame_S
struct UHLBuildingDataInTile_IsSame_S_Params
{
	class UHLBuildingDataBase*                         Other;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.IsCollectionContainValidData_S
struct UHLBuildingDataInTile_IsCollectionContainValidData_S_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.IsCollectionAllDataPendingKill_S
struct UHLBuildingDataInTile_IsCollectionAllDataPendingKill_S_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.GetData
struct UHLBuildingDataInTile_GetData_Params
{
	TMap<int, struct FHLQuadPile>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLBuildingDataInTile.ExtractComponents_S
struct UHLBuildingDataInTile_ExtractComponents_S_Params
{
	TArray<class UHLComponent*>                        InComponents;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.CollectAllValidCollectionKeys_S
struct UHLBuildingDataInTile_CollectAllValidCollectionKeys_S_Params
{
	TArray<int>                                        OutCollectionKeys;                                        // (Parm, OutParm, ZeroConstructor)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInTile.AddComponent_S
struct UHLBuildingDataInTile_AddComponent_S_Params
{
	class UHLComponent*                                ToAdd;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.RemoveComponent_S
struct UHLBuildingDataInCluster_RemoveComponent_S_Params
{
	class UHLComponent*                                ToRemove;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.Release_S
struct UHLBuildingDataInCluster_Release_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.MarkGroundedCollectionDirty_S
struct UHLBuildingDataInCluster_MarkGroundedCollectionDirty_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.LogData_S
struct UHLBuildingDataInCluster_LogData_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.IsSame_S
struct UHLBuildingDataInCluster_IsSame_S_Params
{
	class UHLBuildingDataBase*                         Other;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.IsQueryCounterValid_S
struct UHLBuildingDataInCluster_IsQueryCounterValid_S_Params
{
	int                                                InCounter;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.IsCollectionContainValidData_S
struct UHLBuildingDataInCluster_IsCollectionContainValidData_S_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.IsCollectionAllDataPendingKill_S
struct UHLBuildingDataInCluster_IsCollectionAllDataPendingKill_S_Params
{
	int                                                InTileIndex;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.GroundedCollection_S
struct UHLBuildingDataInCluster_GroundedCollection_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.GetQueryCounter_S
struct UHLBuildingDataInCluster_GetQueryCounter_S_Params
{
	int                                                Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.GetHash_S
struct UHLBuildingDataInCluster_GetHash_S_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.GetData
struct UHLBuildingDataInCluster_GetData_Params
{
	TMap<int, struct FHLComponentCluster>              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLBuildingDataInCluster.ExtractComponents_S
struct UHLBuildingDataInCluster_ExtractComponents_S_Params
{
	TArray<class UHLComponent*>                        InComponents;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.CollectRootComponents
struct UHLBuildingDataInCluster_CollectRootComponents_Params
{
};

// Function ConstructionModule.HLBuildingDataInCluster.CollectAllValidCollectionKeys_S
struct UHLBuildingDataInCluster_CollectAllValidCollectionKeys_S_Params
{
	TArray<int>                                        OutCollectionKeys;                                        // (Parm, OutParm, ZeroConstructor)
	bool                                               Result;                                                   // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLBuildingDataInCluster.AddComponent_S
struct UHLBuildingDataInCluster_AddComponent_S_Params
{
	class UHLComponent*                                ToAdd;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.SetSocketOccupied
struct UHLAdsorption_SetSocketOccupied_Params
{
	struct FPosInt32Hash                               SocketPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsOccupied;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.ReplaceAdsorption
struct UHLAdsorption_ReplaceAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FAdsorptionData>                     AdsorptionData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLAdsorption.PlaceAdsorption
struct UHLAdsorption_PlaceAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<struct FAdsorptionData>                     AdsorptionData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLAdsorption.ModifyAdsorption
struct UHLAdsorption_ModifyAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OldPos;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	TArray<struct FAdsorptionData>                     AdsorptionData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLAdsorption.IsSocketOccupied
struct UHLAdsorption_IsSocketOccupied_Params
{
	struct FPosInt32Hash                               SocketPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OutOccupiedInstanceIDList;                                // (Parm, OutParm, ZeroConstructor)
	bool                                               OutIsComplementary;                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.IsSocketAvailableForDistance
struct UHLAdsorption_IsSocketAvailableForDistance_Params
{
	float                                              SocketDis;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLAdsorptionSocket                         Socket;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.IsSocketAvailableForBuildingID
struct UHLAdsorption_IsSocketAvailableForBuildingID_Params
{
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHLAdsorptionSocket                         Socket;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.IsSocketAvailable
struct UHLAdsorption_IsSocketAvailable_Params
{
	struct FPosInt32Hash                               SocketPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.IsComplementaryOccupied
struct UHLAdsorption_IsComplementaryOccupied_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        OccupiedInstanceIDList;                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                OutComplementaryBuildingID;                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.InitHomeAreaAdsorption
struct UHLAdsorption_InitHomeAreaAdsorption_Params
{
	TArray<struct FAdsorptionData>                     AdsorptionData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.HLAdsorption.Init
struct UHLAdsorption_Init_Params
{
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.GetSphereAdsorptionSocket
struct UHLAdsorption_GetSphereAdsorptionSocket_Params
{
	struct FPosInt32Hash                               SphereCenter;                                             // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceBuildingID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutPos;                                                   // (Parm, OutParm, IsPlainOldData)
	int                                                OutOffsetYaw;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutIsComplementary;                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.GetHLComponentByInstanceID
struct UHLAdsorption_GetHLComponentByInstanceID_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UHLComponent*                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.GetConstructionManager
struct UHLAdsorption_GetConstructionManager_Params
{
	class UConstructionManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.GetAdsorptionSocket
struct UHLAdsorption_GetAdsorptionSocket_Params
{
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     TracePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                PlaceInstanceID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                PlaceBuildingID;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     OutPos;                                                   // (Parm, OutParm, IsPlainOldData)
	int                                                OutOffsetYaw;                                             // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               OutIsComplementary;                                       // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	float                                              OutComplementaryAngle;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.DelSocketsByInstanceID
struct UHLAdsorption_DelSocketsByInstanceID_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.DeleteAdsorption
struct UHLAdsorption_DeleteAdsorption_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlacePos;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HLAdsorption.CheckComplementary
struct UHLAdsorption_CheckComplementary_Params
{
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FPosInt32Hash                               SocketPos;                                                // (ConstParm, Parm, OutParm, ReferenceParm)
	int                                                BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                OutComplementaryBuildingID;                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomelandPooledActorInterface.OnRecycled
struct UHomelandPooledActorInterface_OnRecycled_Params
{
};

// Function ConstructionModule.HLUtility.YawToFace
struct UHLUtility_YawToFace_Params
{
	int                                                Yaw;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.UncompressData
struct UHLUtility_UncompressData_Params
{
	TArray<unsigned char>                              CompressedData;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	int                                                UncompressSize;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              UncompressData;                                           // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.U8ArrayToString
struct UHLUtility_U8ArrayToString_Params
{
	TArray<unsigned char>                              InData;                                                   // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HLUtility.SplitArrayIntoBlocks
struct UHLUtility_SplitArrayIntoBlocks_Params
{
	TArray<unsigned char>                              Datas;                                                    // (Parm, OutParm, ZeroConstructor)
	TArray<struct FHLBytesBlock>                       OutBlocks;                                                // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.RotateN90WithMirror
struct UHLUtility_RotateN90WithMirror_Params
{
	struct FVector                                     Vec;                                                      // (Parm, OutParm, IsPlainOldData)
	int                                                MirrorAxis;                                               // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	int                                                N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.RotateN90
struct UHLUtility_RotateN90_Params
{
	struct FVector                                     Vec;                                                      // (Parm, OutParm, IsPlainOldData)
	int                                                N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.NormalizeRotationAngle
struct UHLUtility_NormalizeRotationAngle_Params
{
	float                                              InRotation;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                BasicAngle;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.NewObjectWithOptionalLua
struct UHLUtility_NewObjectWithOptionalLua_Params
{
	class UObject*                                     Outer;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UClass*                                      Class;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.Mirror
struct UHLUtility_Mirror_Params
{
	struct FVector                                     Vec;                                                      // (Parm, OutParm, IsPlainOldData)
	int                                                Axis;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.MakeCollectionKeyByVersion
struct UHLUtility_MakeCollectionKeyByVersion_Params
{
	int                                                version;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                X;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Z;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.MakeCollectionKey
struct UHLUtility_MakeCollectionKey_Params
{
	ECollectionKeyPolicy                               Policy;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                X;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Z;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Mod;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.KeepNDecimalPlaces
struct UHLUtility_KeepNDecimalPlaces_Params
{
	float                                              Value;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                N;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.Init
struct UHLUtility_Init_Params
{
	struct FVector                                     InQuadSize;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.HashPosition
struct UHLUtility_HashPosition_Params
{
	struct FVector                                     Position;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FPosInt32Hash                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.HLUtility.HashGetLow
struct UHLUtility_HashGetLow_Params
{
	int                                                InHash;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.HashGetHigh
struct UHLUtility_HashGetHigh_Params
{
	int                                                InHash;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.Hash2Num
struct UHLUtility_Hash2Num_Params
{
	int                                                A;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                B;                                                        // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.GetQuadSize
struct UHLUtility_GetQuadSize_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.GetPositionOfIndex
struct UHLUtility_GetPositionOfIndex_Params
{
	struct FIntVector                                  Index;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.GetIndexOfPosition
struct UHLUtility_GetIndexOfPosition_Params
{
	struct FVector                                     Index;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     InAnchor;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              InHomeRotate;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FIntVector                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.CompressData
struct UHLUtility_CompressData_Params
{
	TArray<unsigned char>                              UncompressedData;                                         // (Parm, OutParm, ZeroConstructor)
	TArray<unsigned char>                              CompressedData;                                           // (Parm, OutParm, ZeroConstructor)
	int                                                OutUncompressSize;                                        // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HLUtility.CombineArrayFromBlocks
struct UHLUtility_CombineArrayFromBlocks_Params
{
	TArray<struct FHLBytesBlock>                       Blocks;                                                   // (Parm, OutParm, ZeroConstructor)
	TArray<unsigned char>                              OutDatas;                                                 // (Parm, OutParm, ZeroConstructor)
	bool                                               bCheck;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// DelegateFunction ConstructionModule.HomeNetRelevancyComponent.RefreshRelevantListDelegate__DelegateSignature
struct UHomeNetRelevancyComponent_RefreshRelevantListDelegate__DelegateSignature_Params
{
};

// Function ConstructionModule.HomeNetRelevancyComponent.NotifyHomeTypeChanged
struct UHomeNetRelevancyComponent_NotifyHomeTypeChanged_Params
{
	EHomeInstanceType                                  NewHomeType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNetRelevancyComponent.NotifyHomeTeamChanged
struct UHomeNetRelevancyComponent_NotifyHomeTeamChanged_Params
{
	uint64_t                                           NewTeamID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNetRelevancyComponent.GetNotRelevantButVisiblePawns
struct UHomeNetRelevancyComponent_GetNotRelevantButVisiblePawns_Params
{
	TArray<class ASTExtraBaseCharacter*>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeNetRelevancyComponent.GetAllRelevantPawns
struct UHomeNetRelevancyComponent_GetAllRelevantPawns_Params
{
	TArray<class ASTExtraBaseCharacter*>               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeNoPawnDisplayActor.SetTargetLocation
struct AHomeNoPawnDisplayActor_SetTargetLocation_Params
{
	struct FVector                                     TargetLocation;                                           // (Parm, IsPlainOldData)
};

// Function ConstructionModule.HomeNoPawnDisplayActor.InitActor
struct AHomeNoPawnDisplayActor_InitActor_Params
{
	float                                              LerpTime;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // (Parm, IsPlainOldData)
	bool                                               bEnableLerp;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.TriggerPlayerExitDialog
struct AHomeNPCBaseActor_TriggerPlayerExitDialog_Params
{
	class ASTExtraPlayerController*                    Controller;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.ShowDialogContent
struct AHomeNPCBaseActor_ShowDialogContent_Params
{
	struct FString                                     Content;                                                  // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeNPCBaseActor.SetClientCharacterHide
struct AHomeNPCBaseActor_SetClientCharacterHide_Params
{
	bool                                               bHide;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.RemoveInteractiveOption
struct AHomeNPCBaseActor_RemoveInteractiveOption_Params
{
	struct FHomeNpcOption                              Option;                                                   // (ConstParm, Parm, OutParm, ReferenceParm)
};

// Function ConstructionModule.HomeNPCBaseActor.OnLocalPlayerOverlap
struct AHomeNPCBaseActor_OnLocalPlayerOverlap_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bFromSweep;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHitResult                                  SweepResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.OnLocalPlayerExit
struct AHomeNPCBaseActor_OnLocalPlayerExit_Params
{
};

// Function ConstructionModule.HomeNPCBaseActor.OnLocalPlayerEnter
struct AHomeNPCBaseActor_OnLocalPlayerEnter_Params
{
};

// Function ConstructionModule.HomeNPCBaseActor.OnLocalPlayerEndOverlap
struct AHomeNPCBaseActor_OnLocalPlayerEndOverlap_Params
{
	class UPrimitiveComponent*                         OverlappedComponent;                                      // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      OtherActor;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	class UPrimitiveComponent*                         OtherComp;                                                // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                OtherBodyIndex;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.IsOrintationInRange
struct AHomeNPCBaseActor_IsOrintationInRange_Params
{
	class ASTExtraBaseCharacter*                       Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.IsLocalPlayerInteracting
struct AHomeNPCBaseActor_IsLocalPlayerInteracting_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.IsLocalPlayerInRange
struct AHomeNPCBaseActor_IsLocalPlayerInRange_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.IsClientInConstructionMode
struct AHomeNPCBaseActor_IsClientInConstructionMode_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.IsCharacterInConstructionMode
struct AHomeNPCBaseActor_IsCharacterInConstructionMode_Params
{
	class ASTExtraBaseCharacter*                       Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.InitNameUI
struct AHomeNPCBaseActor_InitNameUI_Params
{
};

// Function ConstructionModule.HomeNPCBaseActor.HandleOnNewCharacterSpawned
struct AHomeNPCBaseActor_HandleOnNewCharacterSpawned_Params
{
	class ASTExtraBaseCharacter*                       Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.HandleOnGameStateInit
struct AHomeNPCBaseActor_HandleOnGameStateInit_Params
{
	class ASTExtraGameStateBase*                       GameState;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetThisNPCName
struct AHomeNPCBaseActor_GetThisNPCName_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeNPCBaseActor.GetParentGameModeActor
struct AHomeNPCBaseActor_GetParentGameModeActor_Params
{
	class AHomeGameModeActor*                          ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetOrCreateFakePossesComponent
struct AHomeNPCBaseActor_GetOrCreateFakePossesComponent_Params
{
	class UActivityFakePossessComponent*               ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetNPCID
struct AHomeNPCBaseActor_GetNPCID_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetNPCHeadLocation
struct AHomeNPCBaseActor_GetNPCHeadLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetLocalPlayerDisTypeWithNPC
struct AHomeNPCBaseActor_GetLocalPlayerDisTypeWithNPC_Params
{
	unsigned char                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetLocalController
struct AHomeNPCBaseActor_GetLocalController_Params
{
	class ASTExtraPlayerController*                    ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetLocalCharacter
struct AHomeNPCBaseActor_GetLocalCharacter_Params
{
	class ASTExtraBaseCharacter*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetDeltaAngleWithNPC
struct AHomeNPCBaseActor_GetDeltaAngleWithNPC_Params
{
	class ASTExtraBaseCharacter*                       Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetCurrentDialogContent
struct AHomeNPCBaseActor_GetCurrentDialogContent_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeNPCBaseActor.GetCharacterFakePossessComponent
struct AHomeNPCBaseActor_GetCharacterFakePossessComponent_Params
{
	class ASTExtraBaseCharacter*                       Character;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	class UActivityFakePossessComponent*               ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.GetCharacter
struct AHomeNPCBaseActor_GetCharacter_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	class ASTExtraBaseCharacter*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.ExitDialogue
struct AHomeNPCBaseActor_ExitDialogue_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.EnterDialogue
struct AHomeNPCBaseActor_EnterDialogue_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.CheckLocalPlayerInRange
struct AHomeNPCBaseActor_CheckLocalPlayerInRange_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.CanExitDialogue
struct AHomeNPCBaseActor_CanExitDialogue_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.CanEnterDialogue
struct AHomeNPCBaseActor_CanEnterDialogue_Params
{
	class APlayerController*                           InController;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeNPCBaseActor.CalLocalPlayerDistanceTypeWithNPC
struct AHomeNPCBaseActor_CalLocalPlayerDistanceTypeWithNPC_Params
{
};

// Function ConstructionModule.HomeNPCBaseActor.AddInteractiveOption
struct AHomeNPCBaseActor_AddInteractiveOption_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomePetState
struct AHomePetAIController_GetHomePetState_Params
{
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomePetLowHealthyStayRotation
struct AHomePetAIController_GetHomePetLowHealthyStayRotation_Params
{
	struct FRotator                                    ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomePetLowHealthyStayLocation
struct AHomePetAIController_GetHomePetLowHealthyStayLocation_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomePetIsHealthy
struct AHomePetAIController_GetHomePetIsHealthy_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomePetFurnitureValue
struct AHomePetAIController_GetHomePetFurnitureValue_Params
{
	int64_t                                            BuildingID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomelandOffset
struct AHomePetAIController_GetHomelandOffset_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePetAIController.GetHomeID
struct AHomePetAIController_GetHomeID_Params
{
	int64_t                                            ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomePhotoCameraModifier.HideHomeNPC
struct UHomePhotoCameraModifier_HideHomeNPC_Params
{
};

// Function ConstructionModule.HomeRandomFish.UpdateNextLayer
struct AHomeRandomFish_UpdateNextLayer_Params
{
};

// Function ConstructionModule.HomeRandomFish.TestCollision
struct AHomeRandomFish_TestCollision_Params
{
	struct FVector                                     InDirection;                                              // (Parm, IsPlainOldData)
	struct FVector                                     OutDirection;                                             // (Parm, OutParm, IsPlainOldData)
	float                                              outDecelerationFactor;                                    // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SetTankInstance_S
struct AHomeRandomFish_SetTankInstance_S_Params
{
	class AHomeFishTankActor*                          Fish;                                                     // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SetStaticMesh
struct AHomeRandomFish_SetStaticMesh_Params
{
	class UStaticMeshComponent*                        pMesh;                                                    // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SetSkeletalMeshComponentTickEnable
struct AHomeRandomFish_SetSkeletalMeshComponentTickEnable_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SetMoveTargetLocation_S
struct AHomeRandomFish_SetMoveTargetLocation_S_Params
{
	struct FVector                                     TargetLocation;                                           // (Parm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SetBornLocation
struct AHomeRandomFish_SetBornLocation_Params
{
	struct FVector                                     BornLocation;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.SelectRandomLocation
struct AHomeRandomFish_SelectRandomLocation_Params
{
	struct FHomeFishWaypointArray                      arr;                                                      // (Parm, OutParm)
	struct FVector                                     OutLoc;                                                   // (Parm, OutParm, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.ProcessMove
struct AHomeRandomFish_ProcessMove_Params
{
	float                                              DeltaTime;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.ManhattanDistance
struct AHomeRandomFish_ManhattanDistance_Params
{
	struct FVector                                     A;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     B;                                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.LimitSpeed
struct AHomeRandomFish_LimitSpeed_Params
{
	struct FVector                                     Speed;                                                    // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.IsSimulation
struct AHomeRandomFish_IsSimulation_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.IsFlocking
struct AHomeRandomFish_IsFlocking_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.InitSpecialconfig
struct AHomeRandomFish_InitSpecialconfig_Params
{
};

// Function ConstructionModule.HomeRandomFish.GetNextMoveLocation
struct AHomeRandomFish_GetNextMoveLocation_Params
{
	struct FVector                                     LastTargetLocation;                                       // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.GetHiddenState
struct AHomeRandomFish_GetHiddenState_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.GetActiveLayer
struct AHomeRandomFish_GetActiveLayer_Params
{
	EAquariumLayerType                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.DoHideFish
struct AHomeRandomFish_DoHideFish_Params
{
	bool                                               bHide;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	EFishHiddenReason                                  Reason;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.DoEnableSimulation
struct AHomeRandomFish_DoEnableSimulation_Params
{
	bool                                               bEnable;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.CleanData_S
struct AHomeRandomFish_CleanData_S_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.CalcRandomMoveLocation_S
struct AHomeRandomFish_CalcRandomMoveLocation_S_Params
{
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FVector>                             outLocations;                                             // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRandomFish.CalcActorAvoidanceForce
struct AHomeRandomFish_CalcActorAvoidanceForce_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionSpawn
struct UHomeRSHHandler_OnHomeConstructionSpawn_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionModify
struct UHomeRSHHandler_OnHomeConstructionModify_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionHighLight
struct UHomeRSHHandler_OnHomeConstructionHighLight_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsHighLight;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionFocusChanged
struct UHomeRSHHandler_OnHomeConstructionFocusChanged_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bIsLostFocus;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionEdit
struct UHomeRSHHandler_OnHomeConstructionEdit_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bPreview;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeConstructionDelete
struct UHomeRSHHandler_OnHomeConstructionDelete_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnHomeBlueprintPreviewSpawnFinished
struct UHomeRSHHandler_OnHomeBlueprintPreviewSpawnFinished_Params
{
};

// Function ConstructionModule.HomeRSHHandler.OnHomeBlueprintPreviewRecover
struct UHomeRSHHandler_OnHomeBlueprintPreviewRecover_Params
{
};

// Function ConstructionModule.HomeRSHHandler.OnFinishPostInitHomeData
struct UHomeRSHHandler_OnFinishPostInitHomeData_Params
{
	class UHomelandData*                               InHomeData;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeRSHHandler.OnBeforePostInitSpawnHomeData
struct UHomeRSHHandler_OnBeforePostInitSpawnHomeData_Params
{
	class UHomelandData*                               InHomeData;                                               // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreGameState.RPC_ClientOnEventTrigger
struct AHomeStoreGameState_RPC_ClientOnEventTrigger_Params
{
	struct FString                                     PlayerUID;                                                // (Parm, ZeroConstructor)
	EHomeStoreGlobalEventType                          Type;                                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     Param;                                                    // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeStorePlayerState.SetStoreID
struct AHomeStorePlayerState_SetStoreID_Params
{
	uint64_t                                           InStoreID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.HomeStorePlayerState.OnRep_StoreID
struct AHomeStorePlayerState_OnRep_StoreID_Params
{
};

// Function ConstructionModule.HomeStorePlayerState.GetStoreID
struct AHomeStorePlayerState_GetStoreID_Params
{
	uint64_t                                           ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreShowItemComponent.UpdateRepActorClass
struct UHomeStoreShowItemComponent_UpdateRepActorClass_Params
{
};

// Function ConstructionModule.HomeStoreShowItemComponent.UpdateExhibitionItemInfo
struct UHomeStoreShowItemComponent_UpdateExhibitionItemInfo_Params
{
	struct FShowItemInfo                               _ExhibitionItemInfo;                                      // (Parm, OutParm)
};

// Function ConstructionModule.HomeStoreShowItemComponent.OnRep_RepShowItemInfo
struct UHomeStoreShowItemComponent_OnRep_RepShowItemInfo_Params
{
};

// Function ConstructionModule.HomeStoreShowItemComponent.GetSubTypeFromItemID
struct UHomeStoreShowItemComponent_GetSubTypeFromItemID_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeStoreItemType                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.HomeStoreShowItemComponent.GetDefaultClassStrFromItemID
struct UHomeStoreShowItemComponent_GetDefaultClassStrFromItemID_Params
{
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.HomeStoreShowItemComponent.AddAllShowItemInfo
struct UHomeStoreShowItemComponent_AddAllShowItemInfo_Params
{
	int                                                Key;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FShowItemInfo                               ShowItemInfo;                                             // (Parm)
};

// Function ConstructionModule.HomeVehicleAvatarDisplayProxyComponent.RenderCustomName
struct UHomeVehicleAvatarDisplayProxyComponent_RenderCustomName_Params
{
	int                                                SlotID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	class UBattleItemHandleBase*                       BattleItemHandleBase;                                     // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     CustomName;                                               // (Parm, ZeroConstructor)
	class UVehicleAvatarComponent*                     VehicleAvatarComponent;                                   // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.HomeVehicleAvatarDisplayProxyComponent.ClearDisplayMasterMesh
struct UHomeVehicleAvatarDisplayProxyComponent_ClearDisplayMasterMesh_Params
{
};

// Function ConstructionModule.HomeVehicleAvatarDisplayProxyComponent.CheckRenderCustomName
struct UHomeVehicleAvatarDisplayProxyComponent_CheckRenderCustomName_Params
{
	struct FString                                     InName;                                                   // (Parm, ZeroConstructor)
};

// Function ConstructionModule.HomeWeaponAvatarDisplayProxyComponent.PutOffEquipBySlotID
struct UHomeWeaponAvatarDisplayProxyComponent_PutOffEquipBySlotID_Params
{
	int                                                InSlotID;                                                 // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.SetVisitType
struct ALifeStateHomeActor_SetVisitType_Params
{
	int                                                NewVisitType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.SetHomelandData
struct ALifeStateHomeActor_SetHomelandData_Params
{
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.OnRep_VisitType
struct ALifeStateHomeActor_OnRep_VisitType_Params
{
};

// Function ConstructionModule.LifeStateHomeActor.OnRep_Level
struct ALifeStateHomeActor_OnRep_Level_Params
{
};

// Function ConstructionModule.LifeStateHomeActor.NetMulticast_UpdateHomeLifeDataWithCompressedData
struct ALifeStateHomeActor_NetMulticast_UpdateHomeLifeDataWithCompressedData_Params
{
	struct FSyncHomeBuildingRspCompressedDatas         LifeDataInfo;                                             // (Parm)
};

// Function ConstructionModule.LifeStateHomeActor.NetMulticast_UpdateHomeLifeData
struct ALifeStateHomeActor_NetMulticast_UpdateHomeLifeData_Params
{
	struct FSyncHomeBuildingRspDatas                   LifeDataInfo;                                             // (Parm)
};

// Function ConstructionModule.LifeStateHomeActor.NetMulticast_EmptyHomeLifeData
struct ALifeStateHomeActor_NetMulticast_EmptyHomeLifeData_Params
{
};

// Function ConstructionModule.LifeStateHomeActor.Init
struct ALifeStateHomeActor_Init_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InVisitType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InHomeRotateYaw;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InHomeAnchor;                                             // (Parm, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.GetLuaModule
struct ALifeStateHomeActor_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.LifeStateHomeActor.GetHomeRotatorYaw
struct ALifeStateHomeActor_GetHomeRotatorYaw_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.GetHomelandDataManager
struct ALifeStateHomeActor_GetHomelandDataManager_Params
{
	class UHomelandDataManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.GetHomelandData
struct ALifeStateHomeActor_GetHomelandData_Params
{
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.GetHomeAnchor
struct ALifeStateHomeActor_GetHomeAnchor_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.LifeStateHomeActor.Client_InitHomelandLifeData
struct ALifeStateHomeActor_Client_InitHomelandLifeData_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomelandSingleTileData>          Data;                                                     // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.LifeStateHomeActor.CallGameStateReady
struct ALifeStateHomeActor_CallGameStateReady_Params
{
};

// Function ConstructionModule.ObserverHomeActor.OnRep_InstanceArray
struct AObserverHomeActor_OnRep_InstanceArray_Params
{
};

// Function ConstructionModule.ObserverHomeActor.OnRep_HomeLevel
struct AObserverHomeActor_OnRep_HomeLevel_Params
{
};

// Function ConstructionModule.ObserverHomeActor.OnRep_HomeID
struct AObserverHomeActor_OnRep_HomeID_Params
{
};

// Function ConstructionModule.OperatorHomeActor.SetVisitType
struct AOperatorHomeActor_SetVisitType_Params
{
	int                                                NewVisitType;                                             // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.SetSpaceType
struct AOperatorHomeActor_SetSpaceType_Params
{
	struct FString                                     InSpaceType;                                              // (Parm, ZeroConstructor)
};

// Function ConstructionModule.OperatorHomeActor.SetHomelandData
struct AOperatorHomeActor_SetHomelandData_Params
{
	class UHomelandData*                               InHomelandData;                                           // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.SendGetHomeAuthDataReq
struct AOperatorHomeActor_SendGetHomeAuthDataReq_Params
{
};

// Function ConstructionModule.OperatorHomeActor.RefreshBuildAuthList
struct AOperatorHomeActor_RefreshBuildAuthList_Params
{
};

// Function ConstructionModule.OperatorHomeActor.OnRep_VisitType
struct AOperatorHomeActor_OnRep_VisitType_Params
{
};

// Function ConstructionModule.OperatorHomeActor.OnRep_SpaceType
struct AOperatorHomeActor_OnRep_SpaceType_Params
{
};

// Function ConstructionModule.OperatorHomeActor.OnRep_Level
struct AOperatorHomeActor_OnRep_Level_Params
{
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_UpdateHomeConstructData
struct AOperatorHomeActor_NetMulticast_UpdateHomeConstructData_Params
{
	struct FSyncHomeBuildingRspCompressedDatas         ConstructDataInfo;                                        // (Parm)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_RemovePendingState
struct AOperatorHomeActor_NetMulticast_RemovePendingState_Params
{
	bool                                               bOnlyClient;                                              // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_HandleHomelandOperationResponse
struct AOperatorHomeActor_NetMulticast_HandleHomelandOperationResponse_Params
{
	struct FHomelandOperationResponseStruct            HomelandOperationResponseStruct;                          // (Parm)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_EmptyConstructData
struct AOperatorHomeActor_NetMulticast_EmptyConstructData_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_ConstructStatementNotify
struct AOperatorHomeActor_NetMulticast_ConstructStatementNotify_Params
{
	TArray<struct FConstructStatement>                 ConstructStatements;                                      // (ConstParm, Parm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_ClientHomelandBlueprintOperationResponse
struct AOperatorHomeActor_NetMulticast_ClientHomelandBlueprintOperationResponse_Params
{
	struct FHomelandBlueprintOperationResponseStruct   HomelandBlueprintOperationStruct;                         // (Parm)
};

// Function ConstructionModule.OperatorHomeActor.NetMulticast_CancelEmptyConstructData
struct AOperatorHomeActor_NetMulticast_CancelEmptyConstructData_Params
{
	int                                                nSeqId;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.Init
struct AOperatorHomeActor_Init_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InLevel;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                InVisitType;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              InHomeRotateYaw;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InHomeAnchor;                                             // (Parm, IsPlainOldData)
	struct FString                                     SpaceType;                                                // (Parm, ZeroConstructor)
};

// Function ConstructionModule.OperatorHomeActor.GetLuaModule
struct AOperatorHomeActor_GetLuaModule_Params
{
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.OperatorHomeActor.GetHomeRotatorYaw
struct AOperatorHomeActor_GetHomeRotatorYaw_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.GetHomelandDataManager
struct AOperatorHomeActor_GetHomelandDataManager_Params
{
	class UHomelandDataManager*                        ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.GetHomelandData
struct AOperatorHomeActor_GetHomelandData_Params
{
	class UHomelandData*                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.GetHomeAnchor
struct AOperatorHomeActor_GetHomeAnchor_Params
{
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OperatorHomeActor.Client_InitHomelandData
struct AOperatorHomeActor_Client_InitHomelandData_Params
{
	int64_t                                            InHomeID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomelandSingleTileData>          Data;                                                     // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.OperatorHomeActor.ClearSpawedActors
struct AOperatorHomeActor_ClearSpawedActors_Params
{
};

// Function ConstructionModule.OperatorHomeActor.CallGameStateReady
struct AOperatorHomeActor_CallGameStateReady_Params
{
};

// Function ConstructionModule.OverlapCheckRule.RecoverCameraCollision
struct UOverlapCheckRule_RecoverCameraCollision_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.IsHomeLevelActor
struct UOverlapCheckRule_IsHomeLevelActor_Params
{
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.IsHomelandGameModeActor
struct UOverlapCheckRule_IsHomelandGameModeActor_Params
{
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.IsHomeAreaActor
struct UOverlapCheckRule_IsHomeAreaActor_Params
{
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.IsBoundaryActor
struct UOverlapCheckRule_IsBoundaryActor_Params
{
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.GetOverlapConstructionName
struct UOverlapCheckRule_GetOverlapConstructionName_Params
{
	class AActor*                                      OverlapConstruction;                                      // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.OverlapCheckRule.DisableCameraCollision
struct UOverlapCheckRule_DisableCameraCollision_Params
{
	class AActor*                                      Actor;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.CheckReport
struct UOverlapCheckRule_CheckReport_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
	class AActor*                                      OverlapActor;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.OverlapCheckRule.CheckPreciseCameraCollision
struct UOverlapCheckRule_CheckPreciseCameraCollision_Params
{
	TArray<struct FOverlapResult>                      Overlaps;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.OverlapCheckRule.ApplyRule
struct UOverlapCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.BlueprintOverlapCheckRule.ApplyRule
struct UBlueprintOverlapCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.DecoCheckRule.ApplyRule
struct UDecoCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.NormalizeRotationRule.ApplyRule
struct UNormalizeRotationRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.PermissionCheckRule.ApplyRule
struct UPermissionCheckRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.PlantInstancedStaticMeshComponent.UpdateInstanceIndex
struct UPlantInstancedStaticMeshComponent_UpdateInstanceIndex_Params
{
};

// Function ConstructionModule.PlantInstancedStaticMeshComponent.RemovePlantInstance
struct UPlantInstancedStaticMeshComponent_RemovePlantInstance_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PlantInstancedStaticMeshComponent.AddPlantInstanceWithGridID
struct UPlantInstancedStaticMeshComponent_AddPlantInstanceWithGridID_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InstanceLocation;                                         // (ConstParm, Parm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.OnHomeFarmUpdate
struct APlantISMBatcher_OnHomeFarmUpdate_Params
{
};

// Function ConstructionModule.PlantISMBatcher.OnHomeFarmFinishInitialization
struct APlantISMBatcher_OnHomeFarmFinishInitialization_Params
{
};

// Function ConstructionModule.PlantISMBatcher.OnHomeFarmDestroyed
struct APlantISMBatcher_OnHomeFarmDestroyed_Params
{
};

// Function ConstructionModule.PlantISMBatcher.InitializePlantISMCompAndAddInstance
struct APlantISMBatcher_InitializePlantISMCompAndAddInstance_Params
{
	class UPlantInstancedStaticMeshComponent*          ISMComp;                                                  // (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UStaticMesh*                                 StaticMesh;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlantLocation;                                            // (Parm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.InitialHomeFarmManagerActor
struct APlantISMBatcher_InitialHomeFarmManagerActor_Params
{
};

// Function ConstructionModule.PlantISMBatcher.Init
struct APlantISMBatcher_Init_Params
{
};

// Function ConstructionModule.PlantISMBatcher.HandlePlantWeedStateChange
struct APlantISMBatcher_HandlePlantWeedStateChange_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               PreviousState;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               CurrentState;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InstanceLocation;                                         // (Parm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.HandlePlantStateChange
struct APlantISMBatcher_HandlePlantStateChange_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EFarmPlantState                                    PreviousState;                                            // (Parm, ZeroConstructor, IsPlainOldData)
	EFarmPlantState                                    CurrentState;                                             // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InstanceLocation;                                         // (Parm, IsPlainOldData)
	int                                                FlowerID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.GetCacheFarmMgrActor
struct APlantISMBatcher_GetCacheFarmMgrActor_Params
{
	class AHomeFarmManagerActor*                       ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.DestroyAllISM
struct APlantISMBatcher_DestroyAllISM_Params
{
};

// Function ConstructionModule.PlantISMBatcher.AddFlowerInstance
struct APlantISMBatcher_AddFlowerInstance_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                FlowerID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	struct FString                                     MeshPath;                                                 // (Parm, ZeroConstructor)
	struct FVector                                     InstanceLocation;                                         // (Parm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.AddFarmWeedInstance
struct APlantISMBatcher_AddFarmWeedInstance_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     InstanceLocation;                                         // (Parm, IsPlainOldData)
};

// Function ConstructionModule.PlantISMBatcher.AddFarmPlantInstance
struct APlantISMBatcher_AddFarmPlantInstance_Params
{
	int                                                GridID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	EFarmPlantState                                    GrowthState;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PlantLocation;                                            // (Parm, IsPlainOldData)
	int                                                FlowerID;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.ToggleMirrorExtraMesh
struct APositioningActor_ToggleMirrorExtraMesh_Params
{
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.ToggleMirror
struct APositioningActor_ToggleMirror_Params
{
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.ToggleEaves
struct APositioningActor_ToggleEaves_Params
{
	bool                                               bEave;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.SetWallpapers
struct APositioningActor_SetWallpapers_Params
{
	TArray<struct FHLWallpaper>                        InWallpapers;                                             // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.PositioningActor.SetStructureCaseSize
struct APositioningActor_SetStructureCaseSize_Params
{
	struct FVector                                     Size;                                                     // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     BasePointLocation;                                        // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.SetSpringArmLength
struct APositioningActor_SetSpringArmLength_Params
{
	float                                              Length;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.SetPrecisePlacementMode
struct APositioningActor_SetPrecisePlacementMode_Params
{
	bool                                               IsEnter;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	EHomeConstructSnapType                             SnapType;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.RefreshMainMesh
struct APositioningActor_RefreshMainMesh_Params
{
};

// Function ConstructionModule.PositioningActor.OnStateChanged
struct APositioningActor_OnStateChanged_Params
{
	bool                                               bIsValid;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.OnHighLight
struct APositioningActor_OnHighLight_Params
{
	bool                                               bHighlight;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                BaseColor;                                                // (ConstParm, Parm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.IsMirror
struct APositioningActor_IsMirror_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.HasEave
struct APositioningActor_HasEave_Params
{
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.GetTargetMesh
struct APositioningActor_GetTargetMesh_Params
{
	class UStaticMeshComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.GetSpringArmLength
struct APositioningActor_GetSpringArmLength_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.GetConstructionHeight
struct APositioningActor_GetConstructionHeight_Params
{
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.GetCameraTransform
struct APositioningActor_GetCameraTransform_Params
{
	struct FTransform                                  ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.GetActorMesh
struct APositioningActor_GetActorMesh_Params
{
	class UStaticMeshComponent*                        ReturnValue;                                              // (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)
};

// Function ConstructionModule.PositioningActor.CheckExtendStructureOverlaping
struct APositioningActor_CheckExtendStructureOverlaping_Params
{
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FOverlapResult>                      Overlaps;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.PositioningActor.CheckExtendOverlaping
struct APositioningActor_CheckExtendOverlaping_Params
{
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FOverlapResult>                      Overlaps;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.PositioningActor.CheckExtendDecoOverlaping
struct APositioningActor_CheckExtendDecoOverlaping_Params
{
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<struct FOverlapResult>                      Overlaps;                                                 // (Parm, OutParm, ZeroConstructor)
};

// Function ConstructionModule.PositioningActor.CheckConvexOverlaping
struct APositioningActor_CheckConvexOverlaping_Params
{
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	TArray<class AActor*>                              IgnoredActors;                                            // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	bool                                               bMirror;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FOverlapResult>                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function ConstructionModule.PositioningActor.ApplyWallpapers
struct APositioningActor_ApplyWallpapers_Params
{
};

// Function ConstructionModule.GroundPositioningRule.ApplyRule
struct UGroundPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.BasePositioningRule.ApplyRule
struct UBasePositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.GridPositioningRule.ApplyRule
struct UGridPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.AnywherePositioningRule.ApplyRule
struct UAnywherePositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.SetParentRule.ApplyRule
struct USetParentRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.BatchPositioningRule.ApplyRule
struct UBatchPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.AdsorptionPositioningRule.GetBatchModeDestLocation
struct UAdsorptionPositioningRule_GetBatchModeDestLocation_Params
{
	struct FVector                                     DestLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     HoloLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     ViewLocation;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    ControlRot;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     Offset;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BuildModeDisOffset;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.AdsorptionPositioningRule.GetAdsorptionSocketByHitResult
struct UAdsorptionPositioningRule_GetAdsorptionSocketByHitResult_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	struct FHitResult                                  InHitResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class UHLStructure*                                HLStructure;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructGlobalData                        GlobalData;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.AdsorptionPositioningRule.ApplyRule
struct UAdsorptionPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.NewAdsorptionPositioningRule.GetBatchModeDestLocation
struct UNewAdsorptionPositioningRule_GetBatchModeDestLocation_Params
{
	struct FVector                                     DestLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     HoloLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     ViewLocation;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    ControlRot;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     Offset;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BuildModeDisOffset;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.NewAdsorptionPositioningRule.GetAdsorptionSocketByHitResult
struct UNewAdsorptionPositioningRule_GetAdsorptionSocketByHitResult_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	TArray<struct FHitResult>                          HitArray;                                                 // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	class UHLStructure*                                HLStructure;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructGlobalData                        GlobalData;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	float                                              traceDist;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.NewAdsorptionPositioningRule.ApplyRule
struct UNewAdsorptionPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.SphereAdsorptionPositioningRule.GetBatchModeDestLocation
struct USphereAdsorptionPositioningRule_GetBatchModeDestLocation_Params
{
	struct FVector                                     DestLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     HoloLocation;                                             // (Parm, OutParm, IsPlainOldData)
	struct FVector                                     ViewLocation;                                             // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    ControlRot;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     Offset;                                                   // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	int                                                BuildModeDisOffset;                                       // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SphereAdsorptionPositioningRule.GetAdsorptionSocketByHitResult
struct USphereAdsorptionPositioningRule_GetAdsorptionSocketByHitResult_Params
{
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	struct FHitResult                                  InHitResult;                                              // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	class UHLStructure*                                HLStructure;                                              // (Parm, ZeroConstructor, IsPlainOldData)
	struct FConstructGlobalData                        GlobalData;                                               // (ConstParm, Parm, OutParm, ReferenceParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.SphereAdsorptionPositioningRule.ApplyRule
struct USphereAdsorptionPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.BlueprintAdsorptionPositioningRule.ApplyRule
struct UBlueprintAdsorptionPositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.ReplacePositioningRule.ApplyRule
struct UReplacePositioningRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.GroupBasePositioningRule.IsHitActorAvailable
struct UGroupBasePositioningRule_IsHitActorAvailable_Params
{
	class AActor*                                      HitActor;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.GroupBasePositioningRule.GetUnHitResultOffset
struct UGroupBasePositioningRule_GetUnHitResultOffset_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.GroupBasePositioningRule.GetResultOffset
struct UGroupBasePositioningRule_GetResultOffset_Params
{
	struct FConstructData                              InConstructData;                                          // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FVector                                     ReturnValue;                                              // (Parm, OutParm, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.GroupBasePositioningRule.ApplyRule
struct UGroupBasePositioningRule_ApplyRule_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.GroupBasePositioningRule.ApplyLocationAndRotation
struct UGroupBasePositioningRule_ApplyLocationAndRotation_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               IsWallBase;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsHitValid;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FVector                                     AnchorLoc;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FRotator                                    AnchorRot;                                                // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
};

// Function ConstructionModule.GroupSetParentRule.ApplyRule
struct UGroupSetParentRule_ApplyRule_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.QuadTraceRule.SingleLineTrace
struct UQuadTraceRule_SingleLineTrace_Params
{
	struct FVector                                     TraceStart;                                               // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	struct FVector                                     TraceEnd;                                                 // (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)
	float                                              OutHeight;                                                // (Parm, OutParm, ZeroConstructor, IsPlainOldData)
	struct FConstructData                              InOutConstructData;                                       // (Parm, OutParm)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.QuadTraceRule.ExceedMaxHeightEx
struct UQuadTraceRule_ExceedMaxHeightEx_Params
{
	float                                              NewHeight;                                                // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<float>                                      heights;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              MaxDepth;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.QuadTraceRule.ExceedMaxHeight
struct UQuadTraceRule_ExceedMaxHeight_Params
{
	TArray<float>                                      heights;                                                  // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
	float                                              MaxDepth;                                                 // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.QuadTraceRule.ApplyRuleEx
struct UQuadTraceRule_ApplyRuleEx_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.QuadTraceRule.ApplyRule
struct UQuadTraceRule_ApplyRule_Params
{
	struct FConstructData                              ConstructData;                                            // (Parm, OutParm)
};

// Function ConstructionModule.GroupQuadTraceRule.ApplyRule
struct UGroupQuadTraceRule_ApplyRule_Params
{
	TArray<struct FConstructData>                      InOutConstructDatas;                                      // (Parm, OutParm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.RemoveDepot
struct ASyncHomelandDataActor_RemoveDepot_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.RegisterHomeDepotData
struct ASyncHomelandDataActor_RegisterHomeDepotData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int64_t                                            PlayerUID;                                                // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.OnReceiveItemNewRsp
struct ASyncHomelandDataActor_OnReceiveItemNewRsp_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<int64_t>                                    ReceiveInstList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.SyncHomelandDataActor.OnReceiveDepotDataRsp
struct ASyncHomelandDataActor_OnReceiveDepotDataRsp_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             ReceiveItemList;                                          // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.SyncHomelandDataActor.OnPlayerLogout
struct ASyncHomelandDataActor_OnPlayerLogout_Params
{
	int64_t                                            UID;                                                      // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.OnHomeInstanceDestroy
struct ASyncHomelandDataActor_OnHomeInstanceDestroy_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.OnDepotDataUpdate
struct ASyncHomelandDataActor_OnDepotDataUpdate_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             UpdateItemList;                                           // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
};

// Function ConstructionModule.SyncHomelandDataActor.GMSetItem
struct ASyncHomelandDataActor_GMSetItem_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                AddTime;                                                  // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ExpireTime;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               IsNew;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.GMDelItem
struct ASyncHomelandDataActor_GMDelItem_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.GMAddItem
struct ASyncHomelandDataActor_GMAddItem_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // (Parm, ZeroConstructor, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.GetDepotNetHomeItemArray
struct ASyncHomelandDataActor_GetDepotNetHomeItemArray_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	struct FNetHomeItemArray                           ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.SyncHomelandDataActor.GetDepotItemCount
struct ASyncHomelandDataActor_GetDepotItemCount_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.GetDepotItem
struct ASyncHomelandDataActor_GetDepotItem_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                SpecificID;                                               // (Parm, ZeroConstructor, IsPlainOldData)
	struct FHomeItemData                               ReturnValue;                                              // (Parm, OutParm, ReturnParm)
};

// Function ConstructionModule.SyncHomelandDataActor.FindDepotItemArray
struct ASyncHomelandDataActor_FindDepotItemArray_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	int                                                ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function ConstructionModule.SyncHomelandDataActor.CheckClientDepotData
struct ASyncHomelandDataActor_CheckClientDepotData_Params
{
	int64_t                                            HomeID;                                                   // (Parm, ZeroConstructor, IsPlainOldData)
	TArray<struct FGameModeHomeItemParams>             ReceiveItemList;                                          // (Parm, ZeroConstructor)
};

}

