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

// Enum ConstructionModule.EHomeInstanceType
enum class EHomeInstanceType : uint8_t
{
	EHomeInstanceType__Invalid     = 0,
	EHomeInstanceType__Common      = 1,
	EHomeInstanceType__Construction = 2,
	EHomeInstanceType__Store       = 3,
	EHomeInstanceType__BlueprintPreview = 4,
	EHomeInstanceType__EHomeInstanceType_MAX = 5
};


// Enum ConstructionModule.EBatchModeType
enum class EBatchModeType : uint8_t
{
	EBMT_OFF                       = 0,
	EBMT_1D                        = 1,
	EBMT_2D                        = 2,
	EBMT_SELECT                    = 3,
	EBMT_GROUP                     = 4,
	EBMT_MAX                       = 5
};


// Enum ConstructionModule.EPostOperationType
enum class EPostOperationType : uint8_t
{
	EPOT_INVALID                   = 0,
	EPOT_Create                    = 1,
	EPOT_Recycle                   = 2,
	EPOT_Modify                    = 3,
	EPOT_Replace                   = 4,
	EPOT_MAX                       = 5
};


// Enum ConstructionModule.EHomelandAddActorPositionPolicy
enum class EHomelandAddActorPositionPolicy : uint8_t
{
	EHomelandAddActorPositionPolicy__KeepWorldPosition = 0,
	EHomelandAddActorPositionPolicy__KeepRelativeOffset = 1,
	EHomelandAddActorPositionPolicy__EHomelandAddActorPositionPolicy_MAX = 2
};


// Enum ConstructionModule.EHomeAuditState
enum class EHomeAuditState : uint8_t
{
	EHomeAuditState__None          = 0,
	EHomeAuditState__Auditing      = 1,
	EHomeAuditState__Success       = 2,
	EHomeAuditState__Failed        = 3,
	EHomeAuditState__EHomeAuditState_MAX = 4
};


// Enum ConstructionModule.EHomelandCommonAuthType
enum class EHomelandCommonAuthType : uint8_t
{
	EHomelandCommonAuthType__Auth_None = 0,
	EHomelandCommonAuthType__ActivitySwitchAuth_Stranger = 1,
	EHomelandCommonAuthType__ActivitySwitchAuth_Friend = 2,
	EHomelandCommonAuthType__EHomelandCommonAuthType_MAX = 3
};


// Enum ConstructionModule.EHomeStoreGlobalEventType
enum class EHomeStoreGlobalEventType : uint8_t
{
	EHomeStoreGlobalEventType__Default = 0,
	EHomeStoreGlobalEventType__PlayerEnter = 1,
	EHomeStoreGlobalEventType__PlayerBuyGoods = 2,
	EHomeStoreGlobalEventType__EHomeStoreGlobalEventType_MAX = 3
};


// Enum ConstructionModule.EHomeCrossHair
enum class EHomeCrossHair : uint8_t
{
	ECH_UnValid                    = 0,
	ECH_Fouce                      = 1,
	ECH_Valid                      = 2,
	ECH_Common                     = 3,
	ECH_Hidden                     = 4,
	ECH_None                       = 5,
	ECH_MAX                        = 6
};


// Enum ConstructionModule.EHomePetGetHomeLocationType
enum class EHomePetGetHomeLocationType : uint8_t
{
	EHomePetGetHomeLocationType__LowHealthyStay = 0,
	EHomePetGetHomeLocationType__EHomePetGetHomeLocationType_MAX = 1
};


// Enum ConstructionModule.EHomeConstructSnapType
enum class EHomeConstructSnapType : uint8_t
{
	EHomeConstructSnapType__SnapWall = 0,
	EHomeConstructSnapType__SnapTop = 1,
	EHomeConstructSnapType__SnapGround = 2,
	EHomeConstructSnapType__EHomeConstructSnapType_MAX = 3
};


// Enum ConstructionModule.EPlaceBlueprintErrorCode
enum class EPlaceBlueprintErrorCode : uint8_t
{
	EPlaceBlueprintErrorCode__Succsse = 0,
	EPlaceBlueprintErrorCode__ValidateFail = 1,
	EPlaceBlueprintErrorCode__BlueprintCodeError = 2,
	EPlaceBlueprintErrorCode__DataError = 3,
	EPlaceBlueprintErrorCode__ManagerError = 4,
	EPlaceBlueprintErrorCode__HomeNotEmpty = 5,
	EPlaceBlueprintErrorCode__EPlaceBlueprintErrorCode_MAX = 6
};


// Enum ConstructionModule.EConstructGroupRuleType
enum class EConstructGroupRuleType : uint8_t
{
	EConstructGroupRuleType__ECGRT_POSITIONING = 0,
	EConstructGroupRuleType__ECGRT_VALIDATING = 1,
	EConstructGroupRuleType__ECGRT_DATA = 2,
	EConstructGroupRuleType__ECGRT_BATCH_POSITIONING = 3,
	EConstructGroupRuleType__ECGRT_MAX = 4
};


// Enum ConstructionModule.EConstructRuleType
enum class EConstructRuleType : uint8_t
{
	EConstructRuleType__ECRT_POSITIONING = 0,
	EConstructRuleType__ECRT_VALIDATING = 1,
	EConstructRuleType__ECRT_DATA  = 2,
	EConstructRuleType__ECRT_BATCH_POSITIONING = 3,
	EConstructRuleType__ECRT_MAX   = 4
};


// Enum ConstructionModule.EAutoColumnType
enum class EAutoColumnType : uint8_t
{
	EAutoColumnType__EACT_INVALID  = 0,
	EAutoColumnType__EACT_WALL     = 1,
	EAutoColumnType__EACT_RAILINGS = 2,
	EAutoColumnType__EACT_ROOF     = 3,
	EAutoColumnType__EACT_MAX      = 4
};


// Enum ConstructionModule.EConstructBuildingType
enum class EConstructBuildingType : uint8_t
{
	EConstructBuildingType__ECG_INVALID = 0,
	EConstructBuildingType__ECG_STRUCTURE = 1,
	EConstructBuildingType__ECG_DECORATION = 2,
	EConstructBuildingType__ECG_PAINT = 3,
	EConstructBuildingType__ECG_MAX = 4
};


// Enum ConstructionModule.EConstructMode
enum class EConstructMode : uint8_t
{
	EConstructMode__TO_GROUND      = 0,
	EConstructMode__EVERYWHERE     = 1,
	EConstructMode__BASE           = 2,
	EConstructMode__EConstructMode_MAX = 3
};


// Enum ConstructionModule.ECNP_Target_Type
enum class ECNP_Target_Type : uint8_t
{
	ECNP_Target_Type__Target_None  = 0,
	ECNP_Target_Type__Target_Client = 1,
	ECNP_Target_Type__Target_DS    = 2,
	ECNP_Target_Type__Target_Svr   = 3,
	ECNP_Target_Type__Target_MAX   = 4
};


// Enum ConstructionModule.ECNP_Operation_Type
enum class ECNP_Operation_Type : uint8_t
{
	ECNP_Operation_Type__None      = 0,
	ECNP_Operation_Type__OP_Place  = 1,
	ECNP_Operation_Type__OP_StartConstructBlueprint = 2,
	ECNP_Operation_Type__OP_PlaceConstructBlueprint = 3,
	ECNP_Operation_Type__OP_ConfirmEdit = 4,
	ECNP_Operation_Type__OP_ConfirmBatch = 5,
	ECNP_Operation_Type__OP_RequestEmpty = 6,
	ECNP_Operation_Type__OP_Max    = 7,
	ECNP_Operation_Type__ECNP_Operation_MAX = 8
};


// Enum ConstructionModule.EBatchOprationType
enum class EBatchOprationType : uint8_t
{
	EBatchOprationType__EBOT_INVALID = 0,
	EBatchOprationType__EBOT_CREATE_DECORATION = 1,
	EBatchOprationType__EBOT_EDIT_DECORATION = 2,
	EBatchOprationType__EBOT_RECYCLE_DECORATION = 3,
	EBatchOprationType__EBOT_RECYCLE_STRUCTURE_AND_DECORATION = 4,
	EBatchOprationType__EBOT_UNDO_RECYCLE_STRUCTURE_AND_DECORATION = 5,
	EBatchOprationType__EBOT_RECYCLE_STRUCTURE_WALLPAPER = 6,
	EBatchOprationType__EBOT_RECYCLE_STRUCTURE = 7,
	EBatchOprationType__EBOT_MAX   = 8
};


// Enum ConstructionModule.EHomeAvatarDisplayType
enum class EHomeAvatarDisplayType : uint8_t
{
	EHomeAvatarDisplayType__EAvatar = 0,
	EHomeAvatarDisplayType__EVehicle = 1,
	EHomeAvatarDisplayType__EBoat  = 2,
	EHomeAvatarDisplayType__EWeapon = 3,
	EHomeAvatarDisplayType__EHomeAvatarDisplayType_MAX = 4
};


// Enum ConstructionModule.EHomeAvatarDisplayOperation
enum class EHomeAvatarDisplayOperation : uint8_t
{
	EHomeAvatarDisplayOperation__EPutOn = 0,
	EHomeAvatarDisplayOperation__EPutOff = 1,
	EHomeAvatarDisplayOperation__EHomeAvatarDisplayOperation_MAX = 2
};


// Enum ConstructionModule.EHomeAvatarDisplaySlotType
enum class EHomeAvatarDisplaySlotType : uint8_t
{
	EHomeAvatarDisplaySlotType__EAvatarSlotType_Character = 0,
	EHomeAvatarDisplaySlotType__EAvatarSlotType_Vehicle = 1,
	EHomeAvatarDisplaySlotType__EAvatarSlotType_Weapon = 2,
	EHomeAvatarDisplaySlotType__EAvatarSlotType_MAX = 3
};


// Enum ConstructionModule.EHomeItemType
enum class EHomeItemType : uint8_t
{
	EHomeItemType__NotHomeItem     = 0,
	EHomeItemType__HomeDSItem      = 1,
	EHomeItemType__BigWorldHomeItem = 2,
	EHomeItemType__EHomeItemType_MAX = 3
};


// Enum ConstructionModule.ECullingStrategy
enum class ECullingStrategy : uint8_t
{
	ECullingStrategy__CullOnEntry  = 0,
	ECullingStrategy__CullOnExit   = 1,
	ECullingStrategy__OnlyReservedOnEntry = 2,
	ECullingStrategy__ECullingStrategy_MAX = 3
};


// Enum ConstructionModule.EHomeFishMoveType
enum class EHomeFishMoveType : uint8_t
{
	EHomeFishMoveType__Free        = 0,
	EHomeFishMoveType__Leader      = 1,
	EHomeFishMoveType__Follow      = 2,
	EHomeFishMoveType__EHomeFishMoveType_MAX = 3
};


// Enum ConstructionModule.EFishHiddenReason
enum class EFishHiddenReason : uint8_t
{
	EFishHiddenReason__Culling     = 0,
	EFishHiddenReason__FishtankVisiblity = 1,
	EFishHiddenReason__FishtankQuality = 2,
	EFishHiddenReason__EFishHiddenReason_MAX = 3
};


// Enum ConstructionModule.EHomeFishGroupType
enum class EHomeFishGroupType : uint8_t
{
	EHomeFishGroupType__HomeFishGroupType_Focking = 0,
	EHomeFishGroupType__HomeFishGroupType_Slack = 1,
	EHomeFishGroupType__HomeFishGroupType_MAX = 2
};


// Enum ConstructionModule.EAquariumLayerCategory
enum class EAquariumLayerCategory : uint8_t
{
	EAquariumLayerCategory__AquariumLayerCategory_Two = 0,
	EAquariumLayerCategory__AquariumLayerCategory_Three = 1,
	EAquariumLayerCategory__AquariumLayerCategory_MAX = 2
};


// Enum ConstructionModule.EAquariumLayerType
enum class EAquariumLayerType : uint8_t
{
	EAquariumLayerType__Aquarium_Top_Layer = 0,
	EAquariumLayerType__Aquarium_Bottom_Layer = 1,
	EAquariumLayerType__Aquarium_Mid_Layer = 2,
	EAquariumLayerType__Aquarium_TopMid_Layer = 3,
	EAquariumLayerType__Aquarium_BotMid_Layer = 4,
	EAquariumLayerType__Aquarium_All_Layer = 5,
	EAquariumLayerType__Aquarium_MAX_Layer = 6,
	EAquariumLayerType__Aquarium_MAX = 7
};


// Enum ConstructionModule.EHomeItemsSortType
enum class EHomeItemsSortType : uint8_t
{
	EHomeItemsSortType__DefaultOrder = 0,
	EHomeItemsSortType__QualityFirst = 1,
	EHomeItemsSortType__QualityLast = 2,
	EHomeItemsSortType__NoOrder    = 3,
	EHomeItemsSortType__EHomeItemsSortType_MAX = 4
};


// Enum ConstructionModule.EHomelandActivityState
enum class EHomelandActivityState : uint8_t
{
	EHomelandActivityState__Default = 0,
	EHomelandActivityState__Active_State_One = 1,
	EHomelandActivityState__Active_State_Two = 2,
	EHomelandActivityState__Active_State_Three = 3,
	EHomelandActivityState__Active_State_Four = 4,
	EHomelandActivityState__EHomelandActivityState_MAX = 5
};


// Enum ConstructionModule.EHLDecorationOperation
enum class EHLDecorationOperation : uint8_t
{
	EHLDecorationOperation__Invalid = 0,
	EHLDecorationOperation__Add    = 1,
	EHLDecorationOperation__Recycle = 2,
	EHLDecorationOperation__Modify = 3,
	EHLDecorationOperation__Replace = 4,
	EHLDecorationOperation__EHLDecorationOperation_MAX = 5
};


// Enum ConstructionModule.ECollectionKeyPolicy
enum class ECollectionKeyPolicy : uint8_t
{
	ECollectionKeyPolicy__ECKP_POS_XY = 0,
	ECollectionKeyPolicy__ECKP_POS_XYZ_Dispersed_Mod = 1,
	ECollectionKeyPolicy__ECKP_POS_MAX = 2
};


// Enum ConstructionModule.EHLDecorationDataVersion
enum class EHLDecorationDataVersion : uint8_t
{
	EHLDecorationDataVersion__Initial = 0,
	EHLDecorationDataVersion__VersionPlusOne = 1,
	EHLDecorationDataVersion__LatestVersion = 2,
	EHLDecorationDataVersion__EHLDecorationDataVersion_MAX = 3
};


// Enum ConstructionModule.EHLConstructionDataVersion
enum class EHLConstructionDataVersion : uint8_t
{
	EHLConstructionDataVersion__ECDV_Initial = 0,
	EHLConstructionDataVersion__VersionPlusOne = 1,
	EHLConstructionDataVersion__LatestVersion = 2,
	EHLConstructionDataVersion__EHLConstructionDataVersion_MAX = 3
};


// Enum ConstructionModule.EHomeBlueprintType
enum class EHomeBlueprintType : uint8_t
{
	EHomeBlueprintType__Invalid    = 0,
	EHomeBlueprintType__MyBlueprint = 1,
	EHomeBlueprintType__CreatorBlueprint = 2,
	EHomeBlueprintType__EHomeBlueprintType_MAX = 3
};


// Enum ConstructionModule.EHomelandDataTag
enum class EHomelandDataTag : uint8_t
{
	EInvalid                       = 0,
	EStart                         = 1,
	EOperation                     = 2,
	EEnd                           = 3,
	EHomelandDataTag_MAX           = 4
};


// Enum ConstructionModule.EHomelandConstructRPCType
enum class EHomelandConstructRPCType : uint8_t
{
	EHomelandConstructRPCType__EPlace = 0,
	EHomelandConstructRPCType__EConfirmEdit = 1,
	EHomelandConstructRPCType__EConfirmBatchEdit = 2,
	EHomelandConstructRPCType__EHomelandConstructRPCType_MAX = 3
};


// Enum ConstructionModule.EHLErrorCode
enum class EHLErrorCode : uint8_t
{
	EHLErrorCode__Success          = 0,
	EHLErrorCode__NoObject         = 1,
	EHLErrorCode__WaitingConfirmed = 2,
	EHLErrorCode__ConflictWithExisting = 3,
	EHLErrorCode__SocketUnmatch    = 4,
	EHLErrorCode__NoConnectToGround = 5,
	EHLErrorCode__Unnecessary      = 6,
	EHLErrorCode__ReplacementGroupUnmatch = 7,
	EHLErrorCode__OutOfArea        = 8,
	EHLErrorCode__OutOfHeight      = 9,
	EHLErrorCode__OutOfStructureQuantity = 10,
	EHLErrorCode__OutOfDecoQuantity = 11,
	EHLErrorCode__DataError        = 12,
	EHLErrorCode__OverlapObject    = 13,
	EHLErrorCode__HasChild         = 14,
	EHLErrorCode__AdsorptionSocketUnvailable = 15,
	EHLErrorCode__WallPaper_Object_Unsupport = 16,
	EHLErrorCode__WallPaper_TypeError_Wall = 17,
	EHLErrorCode__WallPaper_TypeError_Floor = 18,
	EHLErrorCode__WallPaper_TypeError_Roof = 19,
	EHLErrorCode__QuadError_Horizontal = 20,
	EHLErrorCode__QuadError_Vertical = 21,
	EHLErrorCode__QuadError_Top    = 22,
	EHLErrorCode__OutOfBuildGroupQuantity = 23,
	EHLErrorCode__HomeNotEmpty     = 24,
	EHLErrorCode__ConstructResponseFail = 25,
	EHLErrorCode__BlueprintResponseFail = 26,
	EHLErrorCode__ConstructBuyLimit = 27,
	EHLErrorCode__OperateTooFrequent = 28,
	EHLErrorCode__BlueprintBuyLimit = 29,
	EHLErrorCode__InvalidPlaceLocation = 30,
	EHLErrorCode__MaximumArea      = 31,
	EHLErrorCode__MaximumHeight    = 32,
	EHLErrorCode__MaximumStructureQuantity = 33,
	EHLErrorCode__MaximumDecoQuantity = 34,
	EHLErrorCode__ReplaceError_HasChild = 35,
	EHLErrorCode__ReplaceError_Unmatch = 36,
	EHLErrorCode__ReplaceError_NoTarget = 37,
	EHLErrorCode__BlueprintNotConnectedToGround = 38,
	EHLErrorCode__ConstructItemNotForSale = 39,
	EHLErrorCode__ConstructBuyLimit_Batch = 40,
	EHLErrorCode__ConstructItemNotForSale_Batch = 41,
	EHLErrorCode__WallPaper_NumLimit = 42,
	EHLErrorCode__UnDefined        = 43,
	EHLErrorCode__EHLErrorCode_MAX = 44
};


// Enum ConstructionModule.EDistanceWithNPC
enum class EDistanceWithNPC : uint8_t
{
	EDistanceWithNPC__Far          = 0,
	EDistanceWithNPC__Mid          = 1,
	EDistanceWithNPC__Near         = 2,
	EDistanceWithNPC__EDistanceWithNPC_MAX = 3
};


// Enum ConstructionModule.EHomeNpcOptionType
enum class EHomeNpcOptionType : uint8_t
{
	EHomeNpcOptionType__Default    = 0,
	EHomeNpcOptionType__Infomation = 1,
	EHomeNpcOptionType__Dialogue   = 2,
	EHomeNpcOptionType__Function   = 3,
	EHomeNpcOptionType__EHomeNpcOptionType_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct ConstructionModule.StructureItemInfo
// 0x00A0
struct FStructureItemInfo
{
	EAutoColumnType                                    AutoColumnType;                                           // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                Priority;                                                 // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FVector>                             ColumnPositions;                                          // 0x0008(0x0010) (ZeroConstructor)
	TArray<struct FVector>                             ColumnPlacePositions;                                     // 0x0018(0x0010) (ZeroConstructor)
	TArray<int>                                        ColumnVecs;                                               // 0x0028(0x0010) (ZeroConstructor)
	int                                                TriggerNum;                                               // 0x0038(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET
	struct FString                                     ColumnAssetPath;                                          // 0x0040(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.StructureItemInfo.IDGroup
};

// ScriptStruct ConstructionModule.PosInt32Hash
// 0x000C
struct FPosInt32Hash
{
	int                                                X;                                                        // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Y;                                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Z;                                                        // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.StructureColumnPoint
// 0x0018
struct FStructureColumnPoint
{
	struct FPosInt32Hash                               Pos;                                                      // 0x0000(0x000C)
	int                                                Height;                                                   // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Vec;                                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                OwnerStructureInstanceId;                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.StructureProxy
// 0x0058
struct FStructureProxy
{
	int                                                InstanceID;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	EAutoColumnType                                    AutoColumnType;                                           // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	TMap<struct FPosInt32Hash, struct FStructureColumnPoint> StructureColumnPoints;                                    // 0x0008(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ColumnProxy
// 0x0078
struct FColumnProxy
{
	struct FPosInt32Hash                               PosInt32Hash;                                             // 0x0000(0x000C)
	int                                                Quadrant;                                                 // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Height;                                                   // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
	class AActor*                                      ColumnActor;                                              // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentBuildID;                                           // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	TMap<EAutoColumnType, class UColumnProxyTypeData*> ProxyTypeMap;                                             // 0x0028(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.PointColumnManager
// 0x0068
struct FPointColumnManager
{
	int64_t                                            MapIndex;                                                 // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FStructureColumnPoint>               StructureColumnPointMap;                                  // 0x0008(0x0010) (ZeroConstructor)
	TMap<struct FPosInt32Hash, struct FColumnProxy>    ColumnProxysMap;                                          // 0x0018(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeIndexParams
// 0x0010
struct FHomeIndexParams
{
	int64_t                                            InstanceID;                                               // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EHomeInstanceType                                  HomeType;                                                 // 0x0008(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ColumnPrams
// 0x0040
struct FColumnPrams
{
	struct FVector4                                    Pos;                                                      // 0x0000(0x0010) (IsPlainOldData)
	int                                                Vec;                                                      // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x0014(0x000C) MISSED OFFSET
	struct FVector4                                    PlacePos;                                                 // 0x0020(0x0010) (IsPlainOldData)
	bool                                               bUsingPlacePos;                                           // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0031(0x000F) MISSED OFFSET
};

// ScriptStruct ConstructionModule.LRAggregate
// 0x0018
struct FLRAggregate
{
	struct FVector                                     Location;                                                 // 0x0000(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x000C(0x000C) (BlueprintVisible, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLWallpaper
// 0x0010
struct FHLWallpaper
{
	int                                                AssetID;                                                  // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      SectionID;                                                // 0x0004(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
	uint64_t                                           BackPackInstanceID;                                       // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.ConstructData
// 0x0150
struct FConstructData
{
	struct FLRAggregate                                ConstructTransformAggr;                                   // 0x0000(0x0018)
	int                                                ParentInstanceID;                                         // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    PostOperationType;                                        // 0x002E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x002F(0x0001) MISSED OFFSET
	int                                                RealInstanceID;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     ParentHitNormal;                                          // 0x0034(0x000C) (IsPlainOldData)
	bool                                               bUndoOperation;                                           // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCopyOperation;                                           // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsRootOfGroup;                                           // 0x0042(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0043(0x0005) MISSED OFFSET
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0048(0x0010) (ZeroConstructor)
	int                                                OldAssetId;                                               // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bOldMirror;                                               // 0x005C(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bOldHasEave;                                              // 0x005D(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData02[0x2];                                       // 0x005E(0x0002) MISSED OFFSET
	TArray<struct FHLWallpaper>                        OldWallpapers;                                            // 0x0060(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	struct FLRAggregate                                OldConstructTransformAggr;                                // 0x0070(0x0018) (RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                OldParentInstanceID;                                      // 0x0088(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData03[0x4];                                       // 0x008C(0x0004) MISSED OFFSET
	class AActor*                                      ParentActor;                                              // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	class UConstructionManager*                        ConstructionManager;                                      // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	class APositioningActor*                           PositioningActor;                                         // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	class UWorld*                                      OwnerWorld;                                               // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	class APawn*                                       OwnerPawn;                                                // 0x00B0(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bIsValid;                                                 // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData04[0x7];                                       // 0x00B9(0x0007) MISSED OFFSET
	class AActor*                                      TargetConstruction;                                       // 0x00C0(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	class AActor*                                      SimulateReplaceConstruction;                              // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	EHomeInstanceType                                  HomeType;                                                 // 0x00D0(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      InteractState;                                            // 0x00D1(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bPreview;                                                 // 0x00D2(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bConfirmCheck;                                            // 0x00D3(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bIsBlueprintBuild;                                        // 0x00D4(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bBatchBuild;                                              // 0x00D5(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bAccurateBuild;                                           // 0x00D6(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bReplaceBuild;                                            // 0x00D7(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bOneClickClearOp;                                         // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TEnumAsByte<EBatchModeType>                        BatchModeType;                                            // 0x00D9(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData05[0x2];                                       // 0x00DA(0x0002) MISSED OFFSET
	float                                              CurrentYawOffset;                                         // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	float                                              InitYawOffset;                                            // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	float                                              ConstructionHeight;                                       // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                Sub_ID;                                                   // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                Old_Sub_ID;                                               // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bSkipValidation;                                          // 0x00F0(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	bool                                               bEndAccurateBuild;                                        // 0x00F1(0x0001) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData06[0x2];                                       // 0x00F2(0x0002) MISSED OFFSET
	struct FVector                                     GroupBuildOffset;                                         // 0x00F4(0x000C) (IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<class AActor*>                              RelatedActors;                                            // 0x0100(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	int                                                CopiedInstanceID;                                         // 0x0110(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2C];                                      // 0x0114(0x002C) MISSED OFFSET
	int64_t                                            BackPackInstanceID;                                       // 0x0140(0x0008) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	unsigned char                                      UnknownData08[0x8];                                       // 0x0148(0x0008) MISSED OFFSET
};

// ScriptStruct ConstructionModule.AdsorptionSocket
// 0x0028
struct FAdsorptionSocket
{
	struct FVector                                     SocketPos;                                                // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                OffsetYaw;                                                // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        AvailableBuildingIDs;                                     // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                AvailableDistance;                                        // 0x0020(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.AdsorptionData
// 0x0020
struct FAdsorptionData
{
	int                                                AdsorptionType;                                           // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FAdsorptionSocket>                   AdsorptionList;                                           // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               IsDraw;                                                   // 0x0018(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ConstructAction
// 0x0010
struct FConstructAction
{
	TArray<struct FConstructData>                      ActionData;                                               // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.BorderItemData
// 0x0010
struct FBorderItemData
{
	struct FVector                                     Location;                                                 // 0x0000(0x000C) (IsPlainOldData)
	int                                                BuildingID;                                               // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.BlueprintBorderInfo
// 0x0040
struct FBlueprintBorderInfo
{
	struct FBorderItemData                             XMaxItem;                                                 // 0x0000(0x0010)
	struct FBorderItemData                             XMinItem;                                                 // 0x0010(0x0010)
	struct FBorderItemData                             YMaxItem;                                                 // 0x0020(0x0010)
	struct FBorderItemData                             YMinItem;                                                 // 0x0030(0x0010)
};

// ScriptStruct ConstructionModule.BlueprintConstructDataStruct
// 0x00F0
struct FBlueprintConstructDataStruct
{
	struct FVector                                     BlueprintBoundedBoxRelativeLocaion;                       // 0x0000(0x000C) (IsPlainOldData)
	struct FVector                                     BlueprintBoundedBoxWorldLocaion;                          // 0x000C(0x000C) (IsPlainOldData)
	struct FRotator                                    BlueprintBoundedBoxRotaton;                               // 0x0018(0x000C) (IsPlainOldData)
	bool                                               bUseDecoration;                                           // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bUseWallPaper;                                            // 0x0025(0x0001) (ZeroConstructor, IsPlainOldData)
	int16_t                                            StructureNum;                                             // 0x0026(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            DecorationNum;                                            // 0x0028(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x002A(0x0002) MISSED OFFSET
	struct FBlueprintBorderInfo                        DecoraionBorder;                                          // 0x002C(0x0040)
	struct FBlueprintBorderInfo                        StructureBorder;                                          // 0x006C(0x0040)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00AC(0x0004) MISSED OFFSET
	struct FString                                     BlueprintCode;                                            // 0x00B0(0x0010) (ZeroConstructor)
	struct FVector                                     BoundingBoxExtent;                                        // 0x00C0(0x000C) (IsPlainOldData)
	struct FVector                                     OriginalBoundingBoxLocation;                              // 0x00CC(0x000C) (IsPlainOldData)
	bool                                               bOutOfHeight;                                             // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00D9(0x0007) MISSED OFFSET
	TArray<int>                                        ExcludeBuildingId;                                        // 0x00E0(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.AccurateConstructCollisionData
// 0x0010
struct FAccurateConstructCollisionData
{
	class UPrimitiveComponent*                         Comp;                                                     // 0x0000(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TEnumAsByte<ECollisionResponse>                    CollisionResponseType;                                    // 0x0008(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ConstructDataSimplify
// 0x0060
struct FConstructDataSimplify
{
	struct FLRAggregate                                ConstructTransformAggr;                                   // 0x0000(0x0018)
	int                                                ParentInstanceID;                                         // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // 0x002C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x002D(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    PostOperationType;                                        // 0x002E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x002F(0x0001) MISSED OFFSET
	int                                                RealInstanceID;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     ParentHitNormal;                                          // 0x0034(0x000C) (IsPlainOldData)
	bool                                               bUndoOperation;                                           // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsRootOfGroup;                                           // 0x0041(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCopyOperation;                                           // 0x0042(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0043(0x0005) MISSED OFFSET
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0048(0x0010) (ZeroConstructor)
	int                                                CopiedInstanceID;                                         // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DSTempInstanceID;                                         // 0x005C(0x0004) (ZeroConstructor, IsPlainOldData, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct ConstructionModule.WallpaperSectionList
// 0x0010
struct FWallpaperSectionList
{
	TArray<int>                                        SectionIDList;                                            // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.GroupBuildingDataItem
// 0x000C
struct FGroupBuildingDataItem
{
	int                                                InstanceID;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                BuildingID;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ParentInstanceID;                                         // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.CurConstructionItemData
// 0x0008
struct FCurConstructionItemData
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.ConstructActorData
// 0x0030
struct FConstructActorData
{
	int                                                BuildingID;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ParentInstanceID;                                         // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      InteractState;                                            // 0x0014(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsMirror;                                                // 0x0015(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasEave;                                                 // 0x0016(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1];                                       // 0x0017(0x0001) MISSED OFFSET
	TArray<struct FHLWallpaper>                        Wallpapers;                                               // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	EHomeInstanceType                                  HomeType;                                                 // 0x0028(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ConnectedBuilding
// 0x0018
struct FConnectedBuilding
{
	int                                                Index;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<uint16_t>                                   BuildingComponents;                                       // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructionItemInfo
// 0x0010
struct FConstructionItemInfo
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Luxury;                                                   // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LoadCapacity;                                             // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.ConstructMaterialData
// 0x0070
struct FConstructMaterialData
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.ConstructMaterialData.AllowedMaterialIDs
	struct FRotator                                    MinNormalAllowence;                                       // 0x0050(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    MaxNormalAllowence;                                       // 0x005C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                MaterialIndex;                                            // 0x0068(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ConstructConfig
// 0x0180
struct FConstructConfig
{
	struct FVector                                     GridSizeScale;                                            // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     Pivot;                                                    // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    SnapRotation;                                             // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    MeshRotation;                                             // 0x0024(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    StepRotation;                                             // 0x0030(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              MaxConstructDistance;                                     // 0x003C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HolegramDistance;                                         // 0x0040(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	TArray<TEnumAsByte<ECollisionChannel>>             BlockingChannels;                                         // 0x0048(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	EConstructMode                                     ConstructMode;                                            // 0x0058(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0059(0x0003) MISSED OFFSET
	struct FBox                                        BoundingBox;                                              // 0x005C(0x001C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FSoftObjectPath                             ActorClassPath;                                           // 0x0078(0x0018) (Edit, BlueprintVisible)
	struct FSoftObjectPath                             PositioningActorClassPath;                                // 0x0090(0x0018) (Edit, BlueprintVisible)
	EConstructBuildingType                             BuildingType;                                             // 0x00A8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00A9(0x0003) MISSED OFFSET
	int                                                BuildingID;                                               // 0x00AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LinkConfigID;                                             // 0x00B0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FRotator                                    ValidRotationMax;                                         // 0x00B4(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    ValidRotationMin;                                         // 0x00C0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     AimOffset;                                                // 0x00CC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              MaxDeviation;                                             // 0x00D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               NeedAutoColumn;                                           // 0x00DC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x00DD(0x0003) MISSED OFFSET
	int                                                ReplaceType;                                              // 0x00E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SubTypeID;                                                // 0x00E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ReplacementType;                                          // 0x00E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x00EC(0x0004) MISSED OFFSET
	TArray<struct FConstructMaterialData>              MaterialData;                                             // 0x00F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               IsInteractable;                                           // 0x0100(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsCanSpray;                                               // 0x0101(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x2];                                       // 0x0102(0x0002) MISSED OFFSET
	int                                                ConstructionGroup;                                        // 0x0104(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                AdsorptionType;                                           // 0x0108(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InitRotation;                                             // 0x010C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsRotatable;                                              // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0111(0x0003) MISSED OFFSET
	int                                                BuildingGroupID;                                          // 0x0114(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PreciseRotation;                                          // 0x0118(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsMirrorable;                                             // 0x011C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               Eave;                                                     // 0x011D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x2];                                       // 0x011E(0x0002) MISSED OFFSET
	int                                                OriginalEave;                                             // 0x0120(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               IsDefaultActive;                                          // 0x0124(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x0125(0x0003) MISSED OFFSET
	float                                              HeightOffset;                                             // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               InteractPermission;                                       // 0x012C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x012D(0x0003) MISSED OFFSET
	TMap<int, int>                                     ComplementaryMap;                                         // 0x0130(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructGridData
// 0x0040
struct FConstructGridData
{
	struct FVector                                     GridSize;                                                 // 0x0000(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     GroundTileBaseScale;                                      // 0x000C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     DecoBaseScale;                                            // 0x0018(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     GridCenter;                                               // 0x0024(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   ValidConstructionAreaMin;                                 // 0x0030(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   ValidConstructionAreaMax;                                 // 0x0038(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
};

// ScriptStruct ConstructionModule.ConstructGlobalData
// 0x0188
struct FConstructGlobalData
{
	TArray<class UClass*>                              IgnoredClassesForConstruction;                            // 0x0000(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<class UClass*>                              IgnoredClassesForBlueprintConstruction;                   // 0x0010(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	class UClass*                                      HomeLevelClass;                                           // 0x0020(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<struct FName>                               IgnoredTagsForConstruction;                               // 0x0028(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredCompTagsForStructure;                              // 0x0038(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredCompTagsForDeco;                                   // 0x0048(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredCompTagsForPositioning;                            // 0x0058(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredCompTagsForPositioning_Vertical;                   // 0x0068(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredCompTagsForPositioning_Horizontal;                 // 0x0078(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               IgnoredDecoTags;                                          // 0x0088(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               AreaBorderTags;                                           // 0x0098(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FName>                               BlueprintAreaBorderTags;                                  // 0x00A8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FConstructGridData                          GlobalGridData;                                           // 0x00B8(0x0040) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	struct FVector                                     TraceStartOffset;                                         // 0x00F8(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     TraceBoxHalfsize;                                         // 0x0104(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     TraceHitFallback;                                         // 0x0110(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              TraceSphereRadius;                                        // 0x011C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinZValue;                                                // 0x0120(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              QuadTraceMaxDepth;                                        // 0x0124(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BuildModeDisOffset;                                       // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GroupEditTraceMaxDis;                                     // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GroupEditHolegramDis;                                     // 0x0130(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0134(0x0004) MISSED OFFSET
	struct FName                                       IgnoredActorTag;                                          // 0x0138(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        IgnoredHeightSubType;                                     // 0x0140(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                FloorHeight;                                              // 0x0150(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0154(0x0004) MISSED OFFSET
	TArray<struct FString>                             ResponseItemErrorTypes;                                   // 0x0158(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                GroupConstructionNumLimit;                                // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EditNumLimit;                                             // 0x016C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereAdsorption_Radius;                                  // 0x0170(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereAdsorption_InstanceBase;                            // 0x0174(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereAdsorption_SameTypeCoefficient;                     // 0x0178(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereAdsorption_DifTypeCoefficient;                      // 0x017C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SphereAdsorption_DisCoefficient;                          // 0x0180(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0184(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ConstructionSceneData
// 0x0050
struct FConstructionSceneData
{
	TMap<int, class AActor*>                           InstanceMap;                                              // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructionObjectData
// 0x0010
struct FConstructionObjectData
{
	TArray<uint32_t>                                   InstanceIdList;                                           // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructionObjectManagerUnit
// 0x0050
struct FConstructionObjectManagerUnit
{
	TMap<int, struct FConstructionObjectData>          ConstructionObjMap;                                       // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructionRuleBucket
// 0x0010
struct FConstructionRuleBucket
{
	TArray<class UConstructionModuleRuleBase*>         Rules;                                                    // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomelandBuildingsSummary
// 0x0014
struct FHomelandBuildingsSummary
{
	int                                                Luxury;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                StructureNum;                                             // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DecorationNum;                                            // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PaintNum;                                                 // 0x000C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ConstructionHeight;                                       // 0x0010(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.PackageHandle
// 0x0028
struct FPackageHandle
{
	float                                              m_fFailureTime;                                           // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                m_nSequenceId;                                            // 0x0004(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                nTransferSequenceId;                                      // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	int64_t                                            m_nHomeId;                                                // 0x0010(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int64_t                                            m_nPlayerId;                                              // 0x0018(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECNP_Target_Type                                   m_eTarget;                                                // 0x0020(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ECNP_Operation_Type                                m_eOperationType;                                         // 0x0021(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x6];                                       // 0x0022(0x0006) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomelandSpawnedButNotAddedActorParams
// 0x0020
struct FHomelandSpawnedButNotAddedActorParams
{
	TWeakObjectPtr<class AActor>                       Actor;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FHomeIndexParams                            HomeIndex;                                                // 0x0008(0x0010)
	EHomelandAddActorPositionPolicy                    PositionPolicy;                                           // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeNaturalDayNightTimespan
// 0x000C
struct FHomeNaturalDayNightTimespan
{
	int                                                WeatherID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              BeginHours;                                               // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              EndHours;                                                 // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomeNaturalDayNightPlan
// 0x0020
struct FHomeNaturalDayNightPlan
{
	int64_t                                            StartLinuxTimeStamp;                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            EndLinuxTimeStamp;                                        // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FHomeNaturalDayNightTimespan>        Timeline;                                                 // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDayNightScheduleItem
// 0x0028
struct FHomeDayNightScheduleItem
{
	int64_t                                            StartLinuxTimeStamp;                                      // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            EndLinuxTimeStamp;                                        // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FWeatherSequenceAggregation                 Aggregation;                                              // 0x0010(0x0018)
};

// ScriptStruct ConstructionModule.HomeDayNightSystem
// 0x0088
struct FHomeDayNightSystem
{
	class UHomeDayNightComponent*                      ParentComponent;                                          // 0x0000(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	int64_t                                            HomeID;                                                   // 0x0008(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FWeatherAggregationControlSystem            ControlSystem;                                            // 0x0010(0x0028) (Transient)
	TArray<struct FHomeNaturalDayNightPlan>            NaturalPlans;                                             // 0x0038(0x0010) (ZeroConstructor, Transient)
	TArray<struct FHomeDayNightScheduleItem>           NaturalSchedule;                                          // 0x0048(0x0010) (ZeroConstructor, Transient)
	int                                                NaturalScheduleIndex;                                     // 0x0058(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	int64_t                                            NatureExpireTime;                                         // 0x0060(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bHasRequestedNewNature;                                   // 0x0068(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0069(0x0007) MISSED OFFSET
	TArray<struct FHomeDayNightScheduleItem>           CustomizedSchedule;                                       // 0x0070(0x0010) (ZeroConstructor, Transient)
	int                                                CustomizedScheduleIndex;                                  // 0x0080(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0084(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeCustomizedDayNightPlan
// 0x0018
struct FHomeCustomizedDayNightPlan
{
	int                                                WeatherID;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	int64_t                                            StartLinuxTimeStamp;                                      // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            EndLinuxTimeStamp;                                        // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.LobbyItem
// 0x0038
struct FLobbyItem
{
	int64_t                                            inst_id;                                                  // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                res_id;                                                   // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ori_res_id;                                               // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SoftSubType;                                              // 0x0010(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                streamer_id;                                              // 0x0014(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     Name;                                                     // 0x0018(0x0010) (BlueprintVisible, ZeroConstructor)
	TArray<int>                                        parts;                                                    // 0x0028(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDisplayPlatformDataBackendItem
// 0x0020
struct FHomeDisplayPlatformDataBackendItem
{
	int                                                InstanceID;                                               // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                Sex;                                                      // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SuitID;                                                   // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                build_res_id;                                             // 0x000C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FLobbyItem>                          lobby_items;                                              // 0x0010(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeFarmData
// 0x0030
struct FHomeFarmData
{
	int                                                Level;                                                    // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                UnlockFlowers;                                            // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               IsShowStatus;                                             // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	TArray<struct FFarmItemData>                       FarmItemData;                                             // 0x0010(0x0010) (ZeroConstructor)
	TArray<struct FFarmGridData>                       FarmGridData;                                             // 0x0020(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeFishCullDistance
// 0x0040
struct FHomeFishCullDistance
{
	TArray<float>                                      HugeFishCullingDistance;                                  // 0x0000(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<float>                                      BigFishCullingDistance;                                   // 0x0010(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<float>                                      MiddleFishCullingDistance;                                // 0x0020(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<float>                                      SmallFishCullingDistance;                                 // 0x0030(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
};

// ScriptStruct ConstructionModule.HomeCullingFishSet
// 0x0058
struct FHomeCullingFishSet
{
	bool                                               bVisible;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData01[0x50];                                      // 0x0001(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.HomeCullingFishSet.Fishes
};

// ScriptStruct ConstructionModule.HomeCullingFishTank
// 0x0060
struct FHomeCullingFishTank
{
	TWeakObjectPtr<class AHomeFishTankActor>           FishTankActor;                                            // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, struct FHomeCullingFishSet>              FishMap;                                                  // 0x0008(0x0050) (ZeroConstructor)
	bool                                               bVisible;                                                 // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeFishCullingInfo
// 0x0010
struct FHomeFishCullingInfo
{
	int                                                SizeLevel;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Quality;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PerformanceScore;                                         // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                FishSortScore;                                            // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomeCullingFish
// 0x0010
struct FHomeCullingFish
{
	TWeakObjectPtr<class AHomeFishBase>                FishActor;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              Score;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bRecentlyUpdate;                                          // 0x000C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x000D(0x0003) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeFishInfo
// 0x0010
struct FHomeFishInfo
{
	int64_t                                            FishID;                                                   // 0x0000(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                FishCount;                                                // 0x0008(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeFish
// 0x0020
struct FHomeFish
{
	struct FHomeFishInfo                               FishInfo;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	TArray<class AHomeRandomFish*>                     RandomFishArray;                                          // 0x0010(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.NetRepHomeItemArray
// 0x0070
struct FNetRepHomeItemArray
{
	TArray<struct FNetRepHomeItemData>                 ItemList;                                                 // 0x0000(0x0010) (ZeroConstructor)
	TMap<int64_t, int>                                 ArrayIndex;                                               // 0x0010(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
	TArray<int>                                        UnUsePool;                                                // 0x0060(0x0010) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct ConstructionModule.NetHomeItemArray
// 0x0068
struct FNetHomeItemArray
{
	uint64_t                                           HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FNetRepHomeItemData>                 ItemList;                                                 // 0x0008(0x0010) (ZeroConstructor)
	TMap<int64_t, int>                                 ArrayIndex;                                               // 0x0018(0x0050) (ZeroConstructor, RepSkip, RepNotify, Interp, NonTransactional, EditorOnly, NoDestructor, AutoWeak, ContainsInstancedReference, AssetRegistrySearchable, SimpleDisplay, AdvancedDisplay, Protected, BlueprintCallable, BlueprintAuthorityOnly, TextExportTransient, NonPIEDuplicateTransient, ExposeOnSpawn, PersistentInstance, UObjectWrapper, HasGetValueTypeHash, NativeAccessSpecifierPublic, NativeAccessSpecifierProtected, NativeAccessSpecifierPrivate)
};

// ScriptStruct ConstructionModule.HomeItemMap
// 0x0050
struct FHomeItemMap
{
	TMap<struct FHomeItemID, TScriptInterface<class UItemInterface>> ItemIDMap;                                                // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeItemDataMap
// 0x0050
struct FHomeItemDataMap
{
	TMap<struct FHomeItemID, struct FHomeItemData>     ItemIDMap;                                                // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDepotItemIDList
// 0x0010
struct FHomeDepotItemIDList
{
	TArray<struct FHomeItemID>                         ItemDataList;                                             // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDepotItemDataList
// 0x0010
struct FHomeDepotItemDataList
{
	TArray<struct FHomeItemData>                       ItemDataList;                                             // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDepotItemDataCache
// 0x00A0
struct FHomeDepotItemDataCache
{
	TMap<int, struct FHomeDepotItemIDList>             IDToInstanceMap;                                          // 0x0000(0x0050) (ZeroConstructor)
	TMap<struct FHomeItemType, struct FHomeDepotItemDataList> TypeToInstanceMap;                                        // 0x0050(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDepotDataBlock
// 0x0010
struct FHomeDepotDataBlock
{
	TArray<unsigned char>                              Block;                                                    // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeDepotDataCompressData
// 0x0018
struct FHomeDepotDataCompressData
{
	TArray<struct FHomeDepotDataBlock>                 Data;                                                     // 0x0000(0x0010) (ZeroConstructor)
	int                                                UncompressSize;                                           // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ItemNum;                                                  // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLDecorationData
// 0x0050
struct FHLDecorationData
{
	int                                                res_id;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                trans_x;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                trans_y;                                                  // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                trans_z;                                                  // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int16_t                                            rot_x;                                                    // 0x0010(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            rot_y;                                                    // 0x0012(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            rot_z;                                                    // 0x0014(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0016(0x0002) MISSED OFFSET
	int64_t                                            Owner;                                                    // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                instance_id;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                parent_id;                                                // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bMirror;                                                  // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	uint64_t                                           BackPackInstanceID;                                       // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      InteractiveSwitch;                                        // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0039(0x0007) MISSED OFFSET
	TArray<int>                                        children_ids;                                             // 0x0040(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.DecorationRelatedInfo
// 0x0010
struct FDecorationRelatedInfo
{
	TArray<int>                                        BuildingIDList;                                           // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeSetting
// 0x0018
struct FHomeSetting
{
	struct FString                                     Key;                                                      // 0x0000(0x0010) (ZeroConstructor)
	float                                              Value;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0014(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeOverrideSetting
// 0x0020
struct FHomeOverrideSetting
{
	struct FString                                     HomeConfig;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FString                                     GameConfig;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeConsoleCVar
// 0x0018
struct FHomeConsoleCVar
{
	struct FString                                     GameCVar;                                                 // 0x0000(0x0010) (ZeroConstructor)
	float                                              Value;                                                    // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              CacheValue;                                               // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomelandSummary
// 0x0020
struct FHomelandSummary
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	uint16_t                                           SeriesID;                                                 // 0x0008(0x0002) (ZeroConstructor, IsPlainOldData)
	int16_t                                            TempSeriesID;                                             // 0x000A(0x0002) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
	TArray<int>                                        UnuseIDMap;                                               // 0x0010(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomelandBaseInfo
// 0x0048
struct FHomelandBaseInfo
{
	int64_t                                            HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     NickName;                                                 // 0x0008(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	int                                                Level;                                                    // 0x0018(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                Luxury;                                                   // 0x001C(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                VisitorsCount;                                            // 0x0020(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	int                                                LikesCount;                                               // 0x0024(0x0004) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FString                                     WelcomeWord;                                              // 0x0028(0x0010) (ZeroConstructor)
	TArray<struct FString>                             CatName;                                                  // 0x0038(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
};

// ScriptStruct ConstructionModule.BuildPermissionInfo
// 0x0010
struct FBuildPermissionInfo
{
	int64_t                                            PlayerUID;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int64_t                                            LastTime;                                                 // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomelandBuildAuthInfo
// 0x0018
struct FHomelandBuildAuthInfo
{
	int64_t                                            HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FBuildPermissionInfo>                BuildAuthList;                                            // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomelandCommonAuthInfo
// 0x0002
struct FHomelandCommonAuthInfo
{
	EHomelandCommonAuthType                            AuthType;                                                 // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      AuthValue;                                                // 0x0001(0x0001) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomelandCreateConstructionInfo
// 0x000C
struct FHomelandCreateConstructionInfo
{
	TWeakObjectPtr<class AActor>                       Construction;                                             // 0x0000(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CreateTimeStamp;                                          // 0x0008(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLDecorationPile
// 0x0050
struct FHLDecorationPile
{
	TMap<int, struct FHLDecorationData>                Decorations;                                              // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLBlueprintDecorationData
// 0x0050
struct FHLBlueprintDecorationData
{
	TMap<int, struct FHLDecorationPile>                GBlueprintData;                                           // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLDecorationOldDataCache
// 0x0058
struct FHLDecorationOldDataCache
{
	EHLDecorationOperation                             DecorationOpr;                                            // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0001(0x0003) MISSED OFFSET
	int                                                AffectedTileIndex;                                        // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FHLDecorationData                           CachedData;                                               // 0x0008(0x0050)
};

// ScriptStruct ConstructionModule.HomelandActorList
// 0x0010
struct FHomelandActorList
{
	TArray<class AActor*>                              ActorList;                                                // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomelandActorClusters
// 0x0050
struct FHomelandActorClusters
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomelandActorContainer
// 0x0060
struct FHomelandActorContainer
{
	struct FHomelandActorList                          ListImpl;                                                 // 0x0000(0x0010)
	struct FHomelandActorClusters                      ClustersImpl;                                             // 0x0010(0x0050)
};

// ScriptStruct ConstructionModule.NPCLocationRep
// 0x0010
struct FNPCLocationRep
{
	int                                                NPC_ID;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Location;                                                 // 0x0004(0x000C) (IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomePlayerStartInfo
// 0x0040
struct FHomePlayerStartInfo
{
	struct FTransform                                  Transform;                                                // 0x0000(0x0030) (Edit, IsPlainOldData)
	class APlayerStart*                                InstancedPlayerStart;                                     // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0038(0x0008) MISSED OFFSET
};

// ScriptStruct ConstructionModule.MultiHomePositionConfig
// 0x0018
struct FMultiHomePositionConfig
{
	struct FVector                                     TopLeftCorner;                                            // 0x0000(0x000C) (IsPlainOldData)
	int                                                XNum;                                                     // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                YNum;                                                     // 0x0010(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Distance;                                                 // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomeInstanceInfo
// 0x0018
struct FHomeInstanceInfo
{
	struct FName                                       Status;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             CachedDynamicLevelNames;                                  // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomelandInstanceInfo
// 0x0010 (0x0028 - 0x0018)
struct FHomelandInstanceInfo : public FHomeInstanceInfo
{
	class AHomelandGameModeActor*                      HomelandGameModeActor;                                    // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
	class AHomelandGameModeActor*                      ConstructionGameModeActor;                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomeStoreInstanceInfo
// 0x0008 (0x0020 - 0x0018)
struct FHomeStoreInstanceInfo : public FHomeInstanceInfo
{
	class AHomeStoreGameModeActor*                     HomeStoreGameModeActor;                                   // 0x0018(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLRect
// 0x0010
struct FHLRect
{
	struct FVector2D                                   Min;                                                      // 0x0000(0x0008) (IsPlainOldData)
	struct FVector2D                                   Max;                                                      // 0x0008(0x0008) (IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLConstrainRule
// 0x002C
struct FHLConstrainRule
{
	int                                                MaxStructureNum;                                          // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                MaxDecorationNum;                                         // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MaxHeight;                                                // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FHLRect                                     QuadRect;                                                 // 0x000C(0x0010)
	struct FHLRect                                     PositionRect;                                             // 0x001C(0x0010)
};

// ScriptStruct ConstructionModule.HLSocket
// 0x000C
struct FHLSocket
{
	struct FVector                                     Translation;                                              // 0x0000(0x000C) (IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLComponentSetup
// 0x0028
struct FHLComponentSetup
{
	float                                              Height;                                                   // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FHLSocket>                           Sockets;                                                  // 0x0008(0x0010) (ZeroConstructor)
	int                                                MirrorAxis;                                               // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                LinkConfigID;                                             // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RotationValue;                                            // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReplaceType;                                              // 0x0024(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLBlueprintStructureData
// 0x0008
struct FHLBlueprintStructureData
{
	class UHLBuildingDataBase*                         BlueprintDataContainer;                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLStructurePreModifiedInfo
// 0x0028
struct FHLStructurePreModifiedInfo
{
	unsigned char                                      PreModifyFaceIdx;                                         // 0x0000(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	TArray<struct FHLWallpaper>                        PreWallpapers;                                            // 0x0008(0x0010) (ZeroConstructor)
	struct FIntVector                                  PreModifyQuadIndex;                                       // 0x0018(0x000C) (IsPlainOldData)
	bool                                               bPreHasEave;                                              // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bPreIsMirror;                                             // 0x0025(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0026(0x0002) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HLStructureReplacement
// 0x0028
struct FHLStructureReplacement
{
	int                                                PreAssetID;                                               // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<struct FHLWallpaper>                        PreWallpapers;                                            // 0x0008(0x0010) (ZeroConstructor)
	bool                                               PreMirror;                                                // 0x0018(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0019(0x0007) MISSED OFFSET
	class UHLComponent*                                Component;                                                // 0x0020(0x0008) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLID
// 0x0008
struct FHLID
{
	int                                                ID;                                                       // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bInstance;                                                // 0x0004(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0005(0x0003) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HLTransform
// 0x0024
struct FHLTransform
{
	struct FVector                                     Translation;                                              // 0x0000(0x000C) (IsPlainOldData)
	struct FRotator                                    Rotation;                                                 // 0x000C(0x000C) (IsPlainOldData)
	struct FVector                                     Scale3D;                                                  // 0x0018(0x000C) (IsPlainOldData)
};

// ScriptStruct ConstructionModule.HLSocketProxy
// 0x0010
struct FHLSocketProxy
{
	class UHLComponent*                                Owner;                                                    // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                Index;                                                    // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x000C(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HLSocketBucket
// 0x0010
struct FHLSocketBucket
{
	TArray<struct FHLSocketProxy>                      Sockets;                                                  // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLQuad
// 0x0010
struct FHLQuad
{
	TArray<class UHLComponent*>                        Components;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLQuadPile
// 0x0018
struct FHLQuadPile
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	TArray<struct FHLQuad>                             Quads;                                                    // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLComponentCluster
// 0x0010
struct FHLComponentCluster
{
	TArray<class UHLComponent*>                        Components;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HLAdsorptionSocket
// 0x0038
struct FHLAdsorptionSocket
{
	int                                                AdsorptionType;                                           // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InstanceID;                                               // 0x0004(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<int>                                        AvailableBuildingIDs;                                     // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                AvailableDistance;                                        // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x001C(0x0004) MISSED OFFSET
	TArray<int>                                        OccupiedInstanceIDList;                                   // 0x0020(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                OffsetYaw;                                                // 0x0030(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HLAdsorptionSocketBucket
// 0x0010
struct FHLAdsorptionSocketBucket
{
	TArray<struct FHLAdsorptionSocket>                 Sockets;                                                  // 0x0000(0x0010) (BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeNpcOption
// 0x0048
struct FHomeNpcOption
{
	struct FString                                     OptionName;                                               // 0x0000(0x0010) (ZeroConstructor)
	struct FScriptMulticastDelegate                    OnTrigger;                                                // 0x0010(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FSoftObjectPath                             IconPath;                                                 // 0x0020(0x0018)
	EHomeNpcOptionType                                 Type;                                                     // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	int                                                Priority;                                                 // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bHighlight;                                               // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.FunctionOptionConfig
// 0x0058
struct FFunctionOptionConfig
{
	bool                                               bUseLuaFuntion;                                           // 0x0000(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0001(0x0007) MISSED OFFSET
	struct FString                                     LuaTriggerFunctionName;                                   // 0x0008(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FName                                       TriggerFunction;                                          // 0x0018(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bExcuteClient;                                            // 0x0020(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bPersistent;                                              // 0x0021(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0022(0x0002) MISSED OFFSET
	int                                                Priority;                                                 // 0x0024(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FSoftObjectPath                             Icon;                                                     // 0x0028(0x0018) (Edit, DisableEditOnInstance)
	struct FSoftObjectPath                             HighlightIcon;                                            // 0x0040(0x0018) (Edit, DisableEditOnInstance)
};

// ScriptStruct ConstructionModule.HomeFishSpecialconfigInfo
// 0x0010
struct FHomeFishSpecialconfigInfo
{
	int                                                TankId;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	class UClass*                                      ConfigRef;                                                // 0x0008(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomeFishWaypointArray
// 0x0010
struct FHomeFishWaypointArray
{
	unsigned char                                      UnknownData00[0x10];                                      // 0x0000(0x0010) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeRSHSceneTree
// 0x0480
struct FHomeRSHSceneTree
{
	unsigned char                                      UnknownData00[0x420];                                     // 0x0000(0x0420) MISSED OFFSET
	TMap<class AActor*, int>                           ActorLeafMap;                                             // 0x0420(0x0050) (ZeroConstructor)
	class UHomeRSHHandler*                             Handler;                                                  // 0x0470(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0478(0x0008) MISSED OFFSET
};

// ScriptStruct ConstructionModule.ShowItemInfo
// 0x0070
struct FShowItemInfo
{
	struct FTransform                                  Trans;                                                    // 0x0000(0x0030) (BlueprintVisible, IsPlainOldData)
	struct FString                                     ClassPath;                                                // 0x0030(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                ShowStartTime;                                            // 0x0040(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ShowEndTime;                                              // 0x0044(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ShowType;                                                 // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemID;                                                   // 0x004C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     DefaultClass;                                             // 0x0050(0x0010) (BlueprintVisible, ZeroConstructor)
	EHomeStoreItemType                                 SubType;                                                  // 0x0060(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0061(0x0003) MISSED OFFSET
	int                                                ShowItemInfoIndex;                                        // 0x0064(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0068(0x0008) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomelandOperationResponseStruct
// 0x0028
struct FHomelandOperationResponseStruct
{
	uint64_t                                           HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint64_t                                           OperatorUID;                                              // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Result;                                                   // 0x0010(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bBlueprintConstruct;                                      // 0x0011(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0012(0x0002) MISSED OFFSET
	int                                                nSequenceId;                                              // 0x0014(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<struct FConstructDataSimplify>              OperationList;                                            // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructStatement
// 0x0028
struct FConstructStatement
{
	uint64_t                                           PlayerUID;                                                // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     PlayerName;                                               // 0x0008(0x0010) (ZeroConstructor)
	int                                                AssetID;                                                  // 0x0018(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Count;                                                    // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<EPostOperationType>                    OperationType;                                            // 0x0020(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0021(0x0007) MISSED OFFSET
};

// ScriptStruct ConstructionModule.BlueprintDataStruct
// 0x0004
struct FBlueprintDataStruct
{
	uint16_t                                           OldInstanceID;                                            // 0x0000(0x0002) (ZeroConstructor, IsPlainOldData)
	uint16_t                                           NewRealInstanceID;                                        // 0x0002(0x0002) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomelandBlueprintOperationResponseStruct
// 0x0038
struct FHomelandBlueprintOperationResponseStruct
{
	uint64_t                                           HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      Result;                                                   // 0x0008(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	struct FString                                     BlueprintCode;                                            // 0x0010(0x0010) (ZeroConstructor)
	int                                                nSequenceId;                                              // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
	TArray<struct FBlueprintDataStruct>                InstanceIDMapList;                                        // 0x0028(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.CameraPrimitiveCollisionResponse
// 0x0050
struct FCameraPrimitiveCollisionResponse
{
	TMap<class UPrimitiveComponent*, TEnumAsByte<ECollisionResponse>> ResponseData;                                             // 0x0000(0x0050) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.ResultIntersects
// 0x0010
struct FResultIntersects
{
	TArray<struct FVector2D>                           ResultIntersects;                                         // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeLuxuryData
// 0x0028
struct FHomeLuxuryData
{
	int                                                ItemID;                                                   // 0x0000(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0008(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                Count;                                                    // 0x0018(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LuxuryVar;                                                // 0x001C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SingleLuxuryVar;                                          // 0x0020(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0024(0x0004) MISSED OFFSET
};

// ScriptStruct ConstructionModule.HomeConstructCountData
// 0x0010
struct FHomeConstructCountData
{
	uint64_t                                           HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           StructureCount;                                           // 0x0008(0x0004) (ZeroConstructor, IsPlainOldData)
	uint32_t                                           DecorationCount;                                          // 0x000C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct ConstructionModule.HomelandPlayerList
// 0x0018
struct FHomelandPlayerList
{
	uint64_t                                           HomeID;                                                   // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<uint64_t>                                   Playerlist;                                               // 0x0008(0x0010) (ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeFishDistanceInfo
// 0x0050
struct FHomeFishDistanceInfo
{
	TMap<class AHomeRandomFish*, float>                DistanceMap;                                              // 0x0000(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeKindFishContainer
// 0x0038
struct FHomeKindFishContainer
{
	int                                                KindId;                                                   // 0x0000(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0004(0x0004) MISSED OFFSET
	TArray<int>                                        FlockCountList;                                           // 0x0008(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class AHomeRandomFish*>                     TopFishList;                                              // 0x0018(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class AHomeRandomFish*>                     BottomFishList;                                           // 0x0028(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.HomeTankLayerFishContainer
// 0x0010
struct FHomeTankLayerFishContainer
{
	TArray<class AHomeRandomFish*>                     FishList;                                                 // 0x0000(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
};

// ScriptStruct ConstructionModule.ConstructReplayDataRecord
// 0x0028
struct FConstructReplayDataRecord
{
	TArray<struct FConstructData>                      ConstructData;                                            // 0x0000(0x0010) (ZeroConstructor)
	TArray<struct FConstructDataSimplify>              ConstructDataSimplify;                                    // 0x0010(0x0010) (ZeroConstructor)
	int                                                nSeqId;                                                   // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
	EHomelandConstructRPCType                          Type;                                                     // 0x0024(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0024(0x0003) FIX WRONG TYPE SIZE OF PREVIOUS PROPERTY
};

// ScriptStruct ConstructionModule.RSHTreeLeaf
// 0x0100
struct FRSHTreeLeaf
{
	unsigned char                                      UnknownData00[0x50];                                      // 0x0000(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.RSHTreeLeaf.Actors
	unsigned char                                      UnknownData01[0x50];                                      // 0x0050(0x0050) UNKNOWN PROPERTY: SetProperty ConstructionModule.RSHTreeLeaf.WaitingActors
	TMap<class AActor*, uint32_t>                      LockedActors;                                             // 0x00A0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x10];                                      // 0x00F0(0x0010) MISSED OFFSET
};

// ScriptStruct ConstructionModule.QuadTracingRuleData
// 0x0030
struct FQuadTracingRuleData
{
	struct FVector                                     Start;                                                    // 0x0000(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     End;                                                      // 0x000C(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     SecondStart;                                              // 0x0018(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     SecondEnd;                                                // 0x0024(0x000C) (BlueprintVisible, IsPlainOldData)
};

}

