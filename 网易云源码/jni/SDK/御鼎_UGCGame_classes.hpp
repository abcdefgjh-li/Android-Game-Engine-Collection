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

// Class UGCGame.BackpackBattleItemV2
// 0x0000 (0x0040 - 0x0040)
class UBackpackBattleItemV2 : public UBackpackCommonBattleItem
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BackpackBattleItemV2");
		return pStaticClass;
	}


	void ValidEquipment(const struct FItemDefineID& Equipment);
	bool UpdateBattleItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew, TArray<struct FAdditionProperty> Properties);
	bool UnEquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	bool SwapEquipSlot(const struct FName& SlotNameA, const struct FName& SlotNameB);
	int MergeBattleItemV2(const struct FItemDefineID& TryMergeDefineID, int Count, bool SortOut);
	void InvalidEquipment(const struct FItemDefineID& Equipment);
	bool EquipItem(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	bool DetachEquipmentToTargetItem(const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	bool DeleteItem(int TypeSpecificID, uint64_t InstanceID, int Count);
	bool DeleteBattleItem(int TypeSpecificID, uint64_t InstanceID, bool bOnlyCheck, bool bForce, int* Count, bool* CreatePickUpWrapper);
	class AUGCPickUpWrapperActor* CreatePickupWrapperV2(class UBattleItemHandleBase* ItemHandle, int Count);
	bool ConsumeItem(int TypeSpecificID, uint64_t InstanceID, int Count);
	bool CanEquipRecursion(class UBattleItemHandleBase* ItemHandle);
	void CallOnEquipRecursion(class UBattleItemHandleBase* ItemHandle, bool bEquip);
	bool AttachEquipmentToTargetItem(const struct FItemDefineID& Equipment, const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	void ApplyAttachData(const struct FItemDefineID& Equipment);
	bool AddBattleItem(int TypeSpecificID, uint64_t InstanceID, int Count, int ExpireTime, bool IsNew, bool OnlyCheck);
};


// Class UGCGame.BackpackComponentV2
// 0x0180 (0x0928 - 0x07A8)
class UBackpackComponentV2 : public UCommonBackpackComponent
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x07A8(0x0018) MISSED OFFSET
	TArray<struct FBackpackComponentV2_EquipSlot>      EquipSlotsConfig;                                         // 0x07C0(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	TArray<struct FBackpackComponentV2_DirtyInstanceData> CacheClient_DirtyInstanceDatas;                           // 0x07D0(0x0010) (ZeroConstructor, Transient)
	struct FScriptMulticastDelegate                    OnCellCapacityChange;                                     // 0x07E0(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnMaxCellCapacityChange;                                  // 0x07F0(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    OnWarehouseCellCapacityChange;                            // 0x0800(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    ItemChangeDelegateV2;                                     // 0x0810(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemAddDelegateV2;                                        // 0x0820(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemUpdateDelegateV2;                                     // 0x0830(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemRemoveDelegateV2;                                     // 0x0840(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemInstanceDataChangeV2;                                 // 0x0850(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemAttachParentChangeDelegateV2;                         // 0x0860(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemOperationInfoDelegateV2;                              // 0x0870(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0880(0x0008) MISSED OFFSET
	class UUGCBattleItemInstanceDataRepProxy_Backpack* InstanceDataRepProxy;                                     // 0x0888(0x0008) (ExportObject, Net, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCItemWarehouse_Backpack*                  Warehouse;                                                // 0x0890(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	int                                                DefaultCellCapacity;                                      // 0x0898(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DefaultMaxCellCapacity;                                   // 0x089C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DefaultWarehouseCapacity;                                 // 0x08A0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxWarehouseCapacity;                                     // 0x08A4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x50];                                      // 0x08A8(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.BackpackComponentV2.V2ItemTypeList
	int                                                CellCapacity;                                             // 0x08F8(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	int                                                MaxCellCapacity;                                          // 0x08FC(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	int                                                ReleaseCapacity;                                          // 0x0900(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                PersistMaxCapacity;                                       // 0x0904(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ReleaseWarehouseCapacity;                                 // 0x0908(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x090C(0x0004) MISSED OFFSET
	TArray<int>                                        CurrencyItemList;                                         // 0x0910(0x0010) (Edit, ZeroConstructor)
	int                                                OperateDepth;                                             // 0x0920(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0924(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BackpackComponentV2");
		return pStaticClass;
	}


	struct FUGCItemTransferResult WarehouseCheckCanTransfer(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	void ValidAllEquipment();
	bool UseItemV2(const struct FItemDefineID& ItemDefineID);
	bool UnEquipItemV2(const struct FName& SlotName);
	bool UnEquipItem_Internal(const struct FName& SlotName);
	void TrySortOutWarehouseItem();
	void TrySortOutItemV2();
	struct FUGCItemTransferResult TakeOutWarehouse(const struct FItemDefineID& ItemDefineID, int TakeOutCount);
	bool SwapEquipSlotV2(const struct FName& SlotNameA, const struct FName& SlotNameB);
	void SetSlotEnable(const struct FName& SlotName, bool bEnable);
	void Server_UseItemV2(const struct FItemDefineID& ItemDefineID);
	void Server_UnEquipItemV2(const struct FName& SlotName);
	void Server_TrySortOutItemV2();
	void Server_SwapEquipSlotV2(const struct FName& SlotNameA, const struct FName& SlotNameB);
	void Server_RemoveItemV2(int ItemID, int Count);
	void Server_RemoveItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	void Server_EquipItemV2(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	void Server_EquipItemToAnySlotV2(const struct FItemDefineID& DefineID);
	void Server_DropItemV2(int ItemID, int Count);
	void Server_DropItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	void Server_DisuseItemV2(const struct FItemDefineID& ItemDefineID);
	void Server_DetachEquipmentToTargetItem(const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	void Server_AttachEquipmentToTargetItem(const struct FItemDefineID& Equipment, const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	bool RemoveMaxCellCapacity(int RemoveCount, bool bPersist);
	int RemoveItemV2(int ItemID, int Count);
	int RemoveItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	bool RemoveCellCapacity(int RemoveCount);
	void RecordItemEnterCellTime(const struct FItemDefineID& ItemDefineID);
	struct FUGCItemTransferResult PutInWarehouse(const struct FItemDefineID& ItemDefineID, int PutOnCount);
	void PrintBackpackData();
	void OnUseItemV2(const struct FItemDefineID& ItemDefineID);
	void OnRepWarehouse();
	void OnRepMaxCellCapacity();
	void OnRepInstanceDataRepProxy();
	void OnRepCellCapacity();
	void OnRemoveItemV2(const struct FItemDefineID& ItemDefineID, int Count);
	void OnMergeItemV2(const struct FItemDefineID& ItemDefineID, int OldCount, int MergeCount);
	void OnDropItemV2(const struct FItemDefineID& ItemDefineID, int Count);
	void OnDisuseItemV2(const struct FItemDefineID& ItemDefineID);
	void OnDetachBySlot_Implementation(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
	void OnAttachToSlot_Implementation(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
	void OnAddItemV2(const struct FItemDefineID& ItemDefineID, int Count);
	bool IsV2ItemType(int ItemType);
	bool IsCurrency(int ItemID);
	bool IsCellItem(const struct FItemDefineID& ItemDefineID);
	bool IsCellCapacityFull();
	void InvalidAllEquipment();
	void InitLoadPersistData();
	void HandleExceedCellCapacity(const struct FItemDefineID& ItemDefineID, int Count);
	int GetWarehouseMaxCellCapacity();
	struct FScriptMulticastDelegate GetWarehouseItemUpdateDelegate();
	struct FScriptMulticastDelegate GetWarehouseItemRemoveDelegate();
	int GetWarehouseItemCountByDefineID(const struct FItemDefineID& ItemDefineID);
	int GetWarehouseItemCount(int ItemID);
	struct FScriptMulticastDelegate GetWarehouseItemChangeDelegate();
	struct FScriptMulticastDelegate GetWarehouseItemAddDelegate();
	int GetWarehouseCellCapacity();
	TArray<struct FItemDefineID> GetUGCCommonAllItemDefineIDs();
	void GetSuitableItemAttachSlot(int ItemID, struct FItemDefineID* TargetItem, struct FName* TargetSlot);
	bool GetSlotEnable(const struct FName& SlotName);
	struct FName GetSlotDisplayName(const struct FName& SlotName);
	int GetReleaseWarehouseCellCapacity();
	int GetReleaseCapacity();
	int64_t GetRecordTimeNow();
	int GetPersistMaxCapacity();
	int GetMaxCellCapacity();
	TScriptInterface<class UItemInterface> GetItemV2(const struct FItemDefineID& ItemDefineID);
	struct FScriptMulticastDelegate GetItemUpdateDelegateV2();
	struct FScriptMulticastDelegate GetItemRemoveDelegateV2();
	struct FScriptMulticastDelegate GetItemInstanceDataChangeDelegateV2();
	TArray<struct FItemDefineID> GetItemDefineIDsByTagV2(const struct FName& Tag);
	TArray<struct FItemDefineID> GetItemDefineIDsByIDV2(int ItemID);
	int GetItemCountV2(int ItemID);
	int GetItemCountByDefineIDV2(const struct FItemDefineID& ItemDefineID);
	struct FScriptMulticastDelegate GetItemChangeDelegateV2();
	struct FScriptMulticastDelegate GetItemAttachParentChangeDelegateV2();
	struct FScriptMulticastDelegate GetItemAddDelegateV2();
	TArray<struct FName> GetEquipSlots();
	struct FItemDefineID GetEquippedItemBySlotName(const struct FName& SlotName);
	TArray<int> GetCurrencyIDList();
	int GetCellItemCount();
	int GetCellCapacity();
	TArray<struct FItemDefineID> GetAllWarehouseItemDefineIDs();
	TArray<TScriptInterface<class UItemInterface>> GetAllItemsV2();
	TArray<struct FItemDefineID> GetAllItemDefineIDsV2();
	TArray<struct FItemDefineID> GetAllCellWarehouseItemDefineIDsV2();
	TArray<struct FItemDefineID> GetAllCellItemDefineIDsV2();
	void ExecuteTransfer_Implementation(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	bool EquipItemV2(const struct FName& SlotName, const struct FItemDefineID& DefineID);
	bool EquipItemToAnySlotV2(const struct FItemDefineID& DefineID);
	int DropItemV2(int ItemID, int Count);
	int DropItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	void DisuseItemV2(const struct FItemDefineID& ItemDefineID);
	bool DetachEquipmentToTargetItem(const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	void ClientOnReplicateBattleItemsV2(TArray<struct FNetArrayUnitNew> RepItems, bool bReinitialized, TArray<struct FBackpackComponentV2_DirtyInstanceData> DirtyInstanceData);
	void ClientOnReplicateBattleItemsOptV2(const struct FNetRPCItemArraySerializer& RepItemsOpt, bool bReinitialized, TArray<struct FBackpackComponentV2_DirtyInstanceData> DirtyInstanceData);
	struct FUGCItemTransferResult CheckCanTransfer_Implementation(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	int CheckCanAddItem(int ItemID, uint64_t InstanceID, int Count);
	void CheckAndHandleExceedCellCapacity(TArray<struct FItemDefineID> NewItemDefineIDList);
	bool CanUseItemV2(const struct FItemDefineID& ItemDefineID);
	bool CanSkipCheckExceedCellCapacity(const struct FItemDefineID& ItemDefineID);
	bool CanSkipCheckCanRemoveItem(const struct FItemDefineID& ItemDefineID);
	bool CanSkipCheckCanAddItem(const struct FItemDefineID& ItemDefineID);
	int CanRemoveItemV2(const struct FItemDefineID& ItemDefineID, int Count);
	int CanMergeItemV2(const struct FItemDefineID& ItemDefineID, int CountNow, int MergeCount);
	int CanDropItemV2(const struct FItemDefineID& ItemDefineID, int Count);
	bool CanAutoEquip(const struct FItemDefineID& ItemDefineID);
	bool CanAttachToSlot_Implementation(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
	int CanAddItemV2(int ItemID, int Count);
	int CanAddItemByDefineIDV2(const struct FItemDefineID& DefineID, int Count);
	void BroadcastWarehouseCellCapacityChange(int NewCapacity);
	void BroadcastMaxCellCapacityChange(int NewMaxCapacity);
	void BroadcastCellCapacityChange(int NewCapacity);
	struct FUGCItemTransferResult BatchTakeOutWarehouse(TArray<struct FUGCTransferItemData> ItemDatas);
	struct FUGCItemTransferResult BatchPutInWarehouse(TArray<struct FUGCTransferItemData> ItemDatas);
	bool AttachEquipmentToTargetItem(const struct FItemDefineID& Equipment, const struct FItemDefineID& TargetItem, const struct FName& SlotName);
	bool AddWarehouseCellCapacity(int AddCount);
	bool AddMaxCellCapacity(int AddCount, bool bPersist);
	int AddItemV2(int ItemID, int Count, bool AllowMerge, TArray<struct FItemDefineID>* NewItemDefineIDs);
	void AddItemToWarehouse(const struct FItemDefineID& ItemDefineID, int ItemCount);
	int AddItemByDefineIDV2(const struct FItemDefineID& DefineID, int Count, bool AllowMerge);
	int AddItemByDefineID_Internal(const struct FItemDefineID& DefineID, int Count, bool AllowMerge);
	bool AddCellCapacity(int AddCount);
};


// Class UGCGame.UGCBattleItemInstanceDataRepProxy
// 0x0140 (0x0268 - 0x0128)
class UUGCBattleItemInstanceDataRepProxy : public UItemInstanceDataReplicateComponent
{
public:
	int                                                DataVersion;                                              // 0x0128(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x012C(0x0004) MISSED OFFSET
	struct FUGCBattleItemInstanceSerializerArray       DataSerializerArray;                                      // 0x0130(0x00C8) (Net)
	int                                                DataMapVersion;                                           // 0x01F8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01FC(0x0004) MISSED OFFSET
	TMap<struct FItemDefineID, struct FUGCBattleItemInstanceData> InstanceDataMap;                                          // 0x0200(0x0050) (ZeroConstructor)
	uint64_t                                           LastOnRepFrame;                                           // 0x0250(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    ItemAttachParentChange;                                   // 0x0258(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBattleItemInstanceDataRepProxy");
		return pStaticClass;
	}


	void RemoveCareItem(const struct FItemDefineID& InstanceID);
	void RefreshCareItem(const struct FItemDefineID& InstanceID, const struct FUGCBattleItemInstanceData& InstanceData);
	void OnRepDataSerializerArray();
	void OnInstanceDataChange(const struct FItemDefineID& InstanceID);
	bool CareItem(const struct FItemDefineID& InstanceID);
	void AddCareItem(const struct FItemDefineID& InstanceID);
};


// Class UGCGame.UGCBattleItemInstanceDataRepProxy_Backpack
// 0x0058 (0x02C0 - 0x0268)
class UUGCBattleItemInstanceDataRepProxy_Backpack : public UUGCBattleItemInstanceDataRepProxy
{
public:
	TWeakObjectPtr<class UBackpackComponentV2>         BackpackComponent;                                        // 0x0268(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0270(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBattleItemInstanceDataRepProxy_Backpack");
		return pStaticClass;
	}


	void OnItemAttachParentChange(const struct FItemDefineID& ItemDefineID, const struct FItemDefineID& OldAttachItem, int OldAttachSlot, const struct FItemDefineID& NewAttachItem, int NewAttachSlot);
	bool CareItem(const struct FItemDefineID& InstanceID);
};


// Class UGCGame.UGCItemWarehouseBase
// 0x00D8 (0x0100 - 0x0028)
class UUGCItemWarehouseBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0028(0x0018) MISSED OFFSET
	struct FScriptMulticastDelegate                    ItemChangeDelegate;                                       // 0x0040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemAddDelegate;                                          // 0x0050(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    itemUpdateDelegate;                                       // 0x0060(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ItemRemoveDelegate;                                       // 0x0070(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CellCapacityChangeDelegate;                               // 0x0080(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                CellCapacity;                                             // 0x0090(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	int                                                CellCount;                                                // 0x0094(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCWarehouseItemData>               ItemDatas;                                                // 0x0098(0x0010) (Net, ZeroConstructor)
	TMap<struct FItemDefineID, struct FUGCWarehouseItemData> OldItemDataMap;                                           // 0x00A8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemWarehouseBase");
		return pStaticClass;
	}


	void TrySortOutItem();
	bool SetCellCapacity(int NewCellCapacity);
	int RemoveItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	void RemoveItem(const struct FItemDefineID& ItemDefineID, int SplitCount, bool AttachRoot);
	void OnRepItemDatas();
	void OnRepCellCapacity();
	void OnRemoveItem(const struct FItemDefineID& ItemDefineID, int SplitCount);
	void OnAddItem(const struct FUGCWarehouseItemData& ItemData);
	bool IsCellItem(const struct FItemDefineID& ItemDefineID);
	void Init(int CellCapacity);
	struct FScriptMulticastDelegate GetItemUpdateDelegateV2();
	struct FScriptMulticastDelegate GetItemRemoveDelegateV2();
	int GetItemCountV2(int ItemID);
	int GetItemCountByDefineIDV2(const struct FItemDefineID& ItemDefineID);
	struct FScriptMulticastDelegate GetItemChangeDelegateV2();
	struct FScriptMulticastDelegate GetItemAddDelegateV2();
	struct FScriptMulticastDelegate GetCellCapacityChangeDelegate();
	int GetCellCapacity();
	TArray<struct FItemDefineID> GetAllItemDefineIDsV2();
	struct FUGCWarehouseItemData FindItemData(const struct FItemDefineID& ItemDefineID, bool* bFound);
	void ExecuteTransfer_Implementation(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	struct FUGCItemTransferResult CheckCanTransfer_Implementation(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	struct FUGCItemTransferResult CanAddItem(const struct FUGCTransferItemData& ItemData);
	int AddItemV2(int ItemID, int Count, bool AllowMerge, TArray<struct FItemDefineID>* NewItemDefineIDs);
	void AddItem(const struct FUGCWarehouseItemData& ItemData, bool AttachRoot);
};


// Class UGCGame.UGCItemWarehouse_Backpack
// 0x0010 (0x0110 - 0x0100)
class UUGCItemWarehouse_Backpack : public UUGCItemWarehouseBase
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x0100(0x0004) MISSED OFFSET
	TWeakObjectPtr<class UUGCBattleItemInstanceDataRepProxy_Backpack> ItemInstanceDataRepProxy;                                 // 0x0104(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x010C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemWarehouse_Backpack");
		return pStaticClass;
	}

};


// Class UGCGame.BaseGizmo
// 0x0160 (0x0730 - 0x05D0)
class ABaseGizmo : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<class UStaticMeshComponent*>                SelectedMesh;                                             // 0x05D8(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	class UMaterialInterface*                          MaterialForSelection;                                     // 0x05E8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class UMaterialInterface*>                  OriginalMaterials;                                        // 0x05F0(0x0010) (BlueprintVisible, ZeroConstructor)
	class USceneComponent*                             RootScene;                                                // 0x0600(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USceneComponent*                             ScalingScene;                                             // 0x0608(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               X_AxisBox;                                                // 0x0610(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               Y_AxisBox;                                                // 0x0618(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               Z_AxisBox;                                                // 0x0620(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USceneComponent*                             X_AxisPivot;                                              // 0x0628(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USceneComponent*                             Y_AxisPivot;                                              // 0x0630(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USceneComponent*                             Z_AxisPivot;                                              // 0x0638(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	struct FVector                                     PreviousRayStartPoint;                                    // 0x0640(0x000C) (IsPlainOldData)
	struct FVector                                     PreviousRayEndPoint;                                      // 0x064C(0x000C) (IsPlainOldData)
	float                                              GizmoSceneScaleFactor;                                    // 0x0658(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GizmoSceneScaleFactorOrthographic;                        // 0x065C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAllowNegativeScale;                                      // 0x0660(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0661(0x0003) MISSED OFFSET
	float                                              CameraArcRadius;                                          // 0x0664(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ESpaceType                                         CurrentSpaceType;                                         // 0x0668(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0669(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData03[0x50];                                      // 0x0669(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.BaseGizmo.HideAxises
	struct FVector                                     DragDirection;                                            // 0x06C0(0x000C) (IsPlainOldData)
	struct FVector                                     PreviousViewScale;                                        // 0x06CC(0x000C) (IsPlainOldData)
	TMap<class UActorComponent*, ETransformationDomain> DomainMap;                                                // 0x06D8(0x0050) (ZeroConstructor)
	bool                                               bTransformInProgress;                                     // 0x0728(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsPrevRayValid;                                          // 0x0729(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCustomTargetTransform;                                   // 0x072A(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bAttachToTarget;                                          // 0x072B(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x072C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BaseGizmo");
		return pStaticClass;
	}


	void UpdateRays(const struct FVector& RayStart, const struct FVector& RayEnd);
	void UpdateGizmoSpace(ESpaceType SpaceType);
	bool ShouldCustomTargetTransform();
	bool ShouldAttachToActor();
	void SetTransformProgressState(bool bInProgress, ETransformationDomain CurrentDomain);
	void SetGizmoVisibility(bool bVisible);
	void SetDomainSelected(class UUGCMTransformerComponent* RuntimeTransformerComponent, ETransformationDomain Domain, bool bSelected);
	void ScaleGizmoSceneByCam(class UCameraComponent* CameraViewComponent, const struct FTransform& DeltaTransform, ETransformationDomain Domain, class AActor* SelectedActor);
	void ScaleGizmoScene(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView, const struct FTransform& DeltaTransform, ETransformationDomain Domain, class AActor* SelectedActor);
	void RegisterDomainComponent(class UActorComponent* Component, ETransformationDomain Domain);
	void RefreshGizmoScale();
	void OnFixedDomainChange(ETransformationDomain FixedDomain);
	void OnActorTransformChanged(float DeltaTransform);
	void HideGizmoAxisZ();
	void HideGizmoAxisY();
	void HideGizmoAxisX();
	void HideGizmoAxis(ETransformationDomain HideAxis);
	struct FVector GetViewAngle();
	bool GetTransformProgressState();
	ETransformationDomain GetTransformationDomain(class UActorComponent* ComponentHit);
	struct FTransform GetSnappedTransform(const struct FTransform& DeltaTransform, ETransformationDomain Domain, ETransformationDomain DragDomain, float SnappingValue, const struct FVector& LookingVector, struct FTransform* outFinalDeltaBetweenTarAndSnapDelta);
	struct FVector GetScalingSceneScale();
	void GetHideAxises();
	ETransformationType GetGizmoType();
	struct FVector GetDragDirection();
	struct FTransform GetDeltaTransform(const struct FVector& LookingVector, const struct FVector& RayStartPoint, const struct FVector& RayEvndPoint, ETransformationDomain Domain, ETransformationDomain DragDomain, const struct FVector& Offset);
	class AActor* GetCustomAttachedActor();
	bool DoCacheEditDeltaTransform();
	void ClearHideAxises();
	struct FVector CalculateGizmoSceneScale(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView);
	bool AreRaysValid();
	bool ApplyTransformToTarget(const struct FTransform& DeltaTransform, TArray<class AActor*> TargetActors, bool bIsFirstEdit);
};


// Class UGCGame.BTDecorator_UGC_Mob_AngleCheck
// 0x0098 (0x00F8 - 0x0060)
class UBTDecorator_UGC_Mob_AngleCheck : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      CenterActorBlackBoardKey;                                 // 0x0060(0x0028) (Edit)
	struct FCustomBlackboardProperty_Vector            DstLoc;                                                   // 0x0088(0x0038) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x00C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C1(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             Degree;                                                   // 0x00C8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_UGC_Mob_AngleCheck");
		return pStaticClass;
	}

};


// Class UGCGame.BTDecorator_UGC_Mob_AttrObserve
// 0x00A8 (0x0108 - 0x0060)
class UBTDecorator_UGC_Mob_AttrObserve : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      ObserveObject;                                            // 0x0060(0x0028) (Edit)
	struct FCustomBlackboardProperty_Name              AttrName;                                                 // 0x0088(0x0038) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x00C0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00C1(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             CompareValue;                                             // 0x00C8(0x0030) (Edit)
	struct FScriptDelegate                             AttrValueChangedDelegate;                                 // 0x00F8(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_UGC_Mob_AttrObserve");
		return pStaticClass;
	}


	void OnAttrModify(const struct FName& AttrName, float CurValue);
};


// Class UGCGame.BTDecorator_UGC_Mob_DistanceCheck
// 0x00A8 (0x0108 - 0x0060)
class UBTDecorator_UGC_Mob_DistanceCheck : public UBTDecorator
{
public:
	struct FCustomBlackboardProperty_Vector            SrcLoc;                                                   // 0x0060(0x0038) (Edit)
	struct FCustomBlackboardProperty_Vector            DstLoc;                                                   // 0x0098(0x0038) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x00D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00D1(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             TestDistance;                                             // 0x00D8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_UGC_Mob_DistanceCheck");
		return pStaticClass;
	}

};


// Class UGCGame.BTDecorator_UGC_Mob_Probability
// 0x0030 (0x0090 - 0x0060)
class UBTDecorator_UGC_Mob_Probability : public UBTDecorator
{
public:
	struct FCustomBlackboardProperty_Float             ExecuteProbability;                                       // 0x0060(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_UGC_Mob_Probability");
		return pStaticClass;
	}

};


// Class UGCGame.BTDecorator_UGC_Mob_TimeCheck
// 0x0098 (0x00F8 - 0x0060)
class UBTDecorator_UGC_Mob_TimeCheck : public UBTDecorator
{
public:
	struct FCustomBlackboardProperty_Float             LastTime;                                                 // 0x0060(0x0030) (Edit)
	TEnumAsByte<EArithmeticKeyOperation>               ArithmeticOperation;                                      // 0x0090(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0091(0x0007) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             CheckDiffMin;                                             // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             CheckDiffMax;                                             // 0x00C8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_UGC_Mob_TimeCheck");
		return pStaticClass;
	}

};


// Class UGCGame.BTService_UGC_Mob_ChooseEnemy
// 0x00C0 (0x0128 - 0x0068)
class UBTService_UGC_Mob_ChooseEnemy : public UBTService
{
public:
	struct FCustomBlackboardProperty_Float             MaxSenseRadius;                                           // 0x0068(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MaxViewRadius;                                            // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MaxViewAngle;                                             // 0x00C8(0x0030) (Edit)
	bool                                               bSenseMobCharacter;                                       // 0x00F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00F9(0x0003) MISSED OFFSET
	int                                                CampFilter;                                               // 0x00FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FBlackboardKeySelector                      OutTargetEnemyActor;                                      // 0x0100(0x0028) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTService_UGC_Mob_ChooseEnemy");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_CastSkill
// 0x0038 (0x00A8 - 0x0070)
class UBTTask_UGC_Mob_CastSkill : public UBTTaskNode
{
public:
	struct FGameplayTag                                SlotGameplayTag;                                          // 0x0070(0x0010) (Edit, BlueprintVisible)
	struct FBlackboardKeySelector                      SkillTarget;                                              // 0x0080(0x0028) (Edit, BlueprintVisible)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_CastSkill");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_FindAReachablePos
// 0x00C8 (0x0138 - 0x0070)
class UBTTask_UGC_Mob_FindAReachablePos : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      FindCenter;                                               // 0x0070(0x0028) (Edit, BlueprintVisible)
	struct FBlackboardKeySelector                      OutFindLoc;                                               // 0x0098(0x0028) (Edit, BlueprintVisible)
	float                                              MaxSearchTime;                                            // 0x00C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET
	struct FCustomBlackboardProperty_Float             SearchDistance_Min;                                       // 0x00C8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             SearchDistance_Max;                                       // 0x00F8(0x0030) (Edit)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0128(0x0010) UNKNOWN PROPERTY: ArrayProperty UGCGame.BTTask_UGC_Mob_FindAReachablePos.IgnoreSoftClassPtrList

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_FindAReachablePos");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_MoveTo
// 0x00B8 (0x0128 - 0x0070)
class UBTTask_UGC_Mob_MoveTo : public UBTTaskNode
{
public:
	struct FCustomBlackboardProperty_Float             MoveSpeed;                                                // 0x0070(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             StopMoveRadius;                                           // 0x00A0(0x0030) (Edit)
	struct FBlackboardKeySelector                      BlackboardKey;                                            // 0x00D0(0x0028) (Edit)
	class UClass*                                      FilterClass;                                              // 0x00F8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MaxBlockTime;                                             // 0x0100(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UpdateDestIntervel;                                       // 0x0104(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              PredictMovementTime;                                      // 0x0108(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ForceFacingTargetDist;                                    // 0x010C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              UpdateTempLocIntervel;                                    // 0x0110(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              TempMoveLocationRadius;                                   // 0x0114(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              MaxMineSpeedUsePredict;                                   // 0x0118(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              MaxTargetSpeedUsePredict;                                 // 0x011C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	float                                              MaxMoveToTempLocDistance;                                 // 0x0120(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0124(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_MoveTo");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mod_RecordTime
// 0x0028 (0x0098 - 0x0070)
class UBTTask_UGC_Mod_RecordTime : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TimeRecord;                                               // 0x0070(0x0028) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mod_RecordTime");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_SendNotify
// 0x0040 (0x00B0 - 0x0070)
class UBTTask_UGC_Mob_SendNotify : public UBTTaskNode
{
public:
	struct FCustomBlackboardProperty_String            NotifyMsg;                                                // 0x0070(0x0040) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_SendNotify");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_SidesShift
// 0x00B8 (0x0128 - 0x0070)
class UBTTask_UGC_Mob_SidesShift : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TargetKey;                                                // 0x0070(0x0028) (Edit)
	struct FCustomBlackboardProperty_Float             MoveSpeed;                                                // 0x0098(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             MoveFactor;                                               // 0x00C8(0x0030) (Edit)
	struct FCustomBlackboardProperty_Int               MoveStep;                                                 // 0x00F8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_SidesShift");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_TurnAround
// 0x0058 (0x00C8 - 0x0070)
class UBTTask_UGC_Mob_TurnAround : public UBTTaskNode
{
public:
	struct FBlackboardKeySelector                      TurnAroundTarget;                                         // 0x0070(0x0028) (Edit, BlueprintVisible)
	struct FCustomBlackboardProperty_Bool              bTurnInstantly;                                           // 0x0098(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_TurnAround");
		return pStaticClass;
	}

};


// Class UGCGame.BTTask_UGC_Mob_Wait
// 0x0060 (0x00D8 - 0x0078)
class UBTTask_UGC_Mob_Wait : public UBTTask_Wait
{
public:
	struct FCustomBlackboardProperty_Float             TrueWaitTime;                                             // 0x0078(0x0030) (Edit)
	struct FCustomBlackboardProperty_Float             RandomWaitTime;                                           // 0x00A8(0x0030) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTTask_UGC_Mob_Wait");
		return pStaticClass;
	}

};


// Class UGCGame.DamageNumberPolicy_UGC
// 0x0060 (0x00B0 - 0x0050)
class UDamageNumberPolicy_UGC : public UDamageNumberPolicy
{
public:
	class UClass*                                      UGCStyle;                                                 // 0x0050(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TMap<struct FName, class UDamageNumberStyle_UGC*>  TagToStyle;                                               // 0x0058(0x0050) (ZeroConstructor)
	class UDamageNumberStyle_UGC*                      DefaultStyle;                                             // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.DamageNumberPolicy_UGC");
		return pStaticClass;
	}

};


// Class UGCGame.DamageNumberStyle_UGC
// 0x0098 (0x0260 - 0x01C8)
class UDamageNumberStyle_UGC : public UDamageNumberStyle
{
public:
	float                                              SpeedCurveLength;                                         // 0x01C8(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x94];                                      // 0x01CC(0x0094) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.DamageNumberStyle_UGC");
		return pStaticClass;
	}

};


// Class UGCGame.DamageNumberWidget_UGC
// 0x0048 (0x01A0 - 0x0158)
class UDamageNumberWidget_UGC : public UDamageNumberWidget
{
public:
	class UCurveVector*                                CustomSpeedCurve;                                         // 0x0158(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CustomSpeedCurveLength;                                   // 0x0160(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   CustomImageSize;                                          // 0x0164(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector2D                                   CustomImageOffset;                                        // 0x016C(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bMaintainCustomImageAspectRatio;                          // 0x0174(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0175(0x0003) MISSED OFFSET
	struct FVector2D                                   DefaultOriginalPosition;                                  // 0x0178(0x0008) (Edit, BlueprintVisible, IsPlainOldData)
	TArray<struct FUGCCustomDamageNumber>              CustomNumberList;                                         // 0x0180(0x0010) (ZeroConstructor)
	TArray<class UTexture2D*>                          ImageList;                                                // 0x0190(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.DamageNumberWidget_UGC");
		return pStaticClass;
	}

};


// Class UGCGame.ItemEditor_PreviewPawn
// 0x0000 (0x05D0 - 0x05D0)
class AItemEditor_PreviewPawn : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.ItemEditor_PreviewPawn");
		return pStaticClass;
	}


	class UMeshComponent* GetMeshComponent();
};


// Class UGCGame.ItemUtilsV2
// 0x0000 (0x0028 - 0x0028)
class UItemUtilsV2 : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.ItemUtilsV2");
		return pStaticClass;
	}


	static void TryPickupWrapperItem(class ASTExtraBaseCharacter* Character, class AActor* TargetWrapper, const struct FItemDefineID& ItemDefineID, int PickupCount, bool CheckPickupCondition);
	static class AActor* StartCustomizeDrop(class UObject* WorldContextObject, const struct FVector& DropLocation, int ProduceID, int ProduceGroupID, EUGCGenerateItemEntityType EntityType, class ACharacter* RelatedPlayer, class UClass* DropActorClass);
	static class APickUpWrapperActor* SpawnPickupWrapper(class UObject* WorldContextObject, const struct FVector& Location, const struct FItemDefineID& ItemDefineID, int Count);
	static int SetItemCustomData_LuaExtd(const struct FLuaState& LuaState, int ParamIndex);
	static void SetItemCommonReason(const struct FItemDefineID& ItemDefineID, int Reason);
	static void RemovePickupWrapperActorManager();
	static void RemoveItemInstanceDataManager();
	static bool ItemHasTagV2(int ItemID, const struct FName& Tag);
	static bool ItemCanUseV2(int ItemID);
	static bool ItemCanRemoveV2(int ItemID);
	static bool ItemCanDropV2(int ItemID);
	static struct FSoftObjectPath GetWhiteIconTextureV2(int ItemID);
	static struct FName GetSuitableAttachSlot(int ItemID, const TScriptInterface<class UUGCItemEquipTargetInterface>& AttachParentHandle, bool MustEmpty);
	static struct FTransform GetPickupWrapperMeshTransformOffset(int ItemID);
	static struct FString GetPickupWrapperMeshPath(int ItemID);
	static TArray<class AUGCPickUpWrapperActor*> GetPickupWrapperListByItemTag(const struct FName& ItemTag);
	static TArray<class AUGCPickUpWrapperActor*> GetPickupWrapperListByItemID(int ItemID);
	static TArray<class AUGCPickUpWrapperActor*> GetPickupWrapperListByCustomType(const struct FString& CustomType);
	static class UUGCPickupWrapperActorManager* GetPickupWrapperActorManager();
	static TArray<struct FName> GetItemTagsV2(int ItemID);
	static int GetItemSubTypeV2(int ItemID);
	static bool GetItemShouldPersist(int ItemID);
	static int GetItemQualityV2(int ItemID);
	static struct FString GetItemPickupDetailV2(int ItemID);
	static struct FString GetItemNameV2(int ItemID);
	static int GetItemMaxNumberOfStacksV2(int ItemID);
	static int GetItemLevel(int ItemID);
	static class UUGCBattleItemInstanceDataManager* GetItemInstanceDataManager();
	static struct FSoftObjectPath GetItemIconWithPlayerSkinV2(int ItemID, class ASTExtraPlayerController* PC);
	static struct FSoftObjectPath GetItemIconTextureV2(int ItemID);
	static struct FString GetItemDetailV2(int ItemID);
	static struct FItemDefineID GetItemDefineID(int ItemID);
	static struct FString GetItemCustomizedTypeV2(int ItemID);
	static TArray<unsigned char> GetItemCustomData(const struct FItemDefineID& ItemDefineID);
	static int GetItemCommonReason(const struct FItemDefineID& ItemDefineID);
	static TArray<struct FName> GetEquipTargetSlots(int ItemID);
	static struct FName GetDisplayNameBySlotName(int ItemID, const struct FName& SlotName);
	static class UBattleItemHandleBase* GetConfigItemHandle(int ItemID);
	static struct FSoftObjectPath GetBigIconTextureWithPlayerSkinV2(int ItemID, class ASTExtraPlayerController* PC);
	static struct FSoftObjectPath GetBigIconTextureV2(int ItemID);
	static struct FString GetBackpackSimpleV2(int ItemID);
	static bool GetAttachTargetItem(const struct FItemDefineID& ItemDefineID, struct FItemDefineID* AttachParentID, struct FName* AttachSlot);
	static TArray<struct FItemDefineID> GetAttachChildrenItem(const struct FItemDefineID& AttachParentID);
	static struct FItemDefineID GetAttachChildItem(const struct FItemDefineID& AttachParentID, const struct FName& AttachSlot);
	static TArray<struct FName> GetAttachAllowSlotsByInstance(const TScriptInterface<class UUGCItemEquipTargetInterface>& AttachParentHandle, int AttachChildID);
	static TArray<struct FName> GetAttachAllowSlots(int AttachParentID, int AttachChildID);
	static uint64_t GenerateItemInstanceID();
	static TArray<class AActor*> FindPickupWrapperActorByRange(class UObject* WorldContextObject, const struct FVector& Center, float DistanceRange);
	static TArray<struct FUGCPickupItemData> FindAllNearPickupItemData(class ASTExtraBaseCharacter* Character);
	static struct FString DebugPickupWrapperActorManagerInfo();
	static struct FName ConvertGameplayTagToString(const struct FGameplayTag& Tag);
};


// Class UGCGame.MirrorGizmo
// 0x0000 (0x0730 - 0x0730)
class AMirrorGizmo : public ABaseGizmo
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.MirrorGizmo");
		return pStaticClass;
	}

};


// Class UGCGame.TranslationGizmo
// 0x0050 (0x0780 - 0x0730)
class ATranslationGizmo : public ABaseGizmo
{
public:
	class UBoxComponent*                               XY_PlaneBox;                                              // 0x0730(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               YZ_PlaneBox;                                              // 0x0738(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               XZ_PlaneBox;                                              // 0x0740(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USphereComponent*                            XYZ_Sphere;                                               // 0x0748(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	int                                                GizmoLength;                                              // 0x0750(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, EditConst, IsPlainOldData)
	float                                              MaxDisToCamera;                                           // 0x0754(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x1C];                                      // 0x0758(0x001C) MISSED OFFSET
	float                                              MaxDeltaPerMove;                                          // 0x0774(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0778(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.TranslationGizmo");
		return pStaticClass;
	}


	bool TryGetCameraLocation(struct FVector* Loc);
	void SetAABB(const struct FBox& InAABB);
	void MoveAABB(const struct FTransform& DeltaTransform);
	struct FVector GetTransformDomainVector(ETransformationDomain Domain, const struct FVector& LookingVector);
	struct FBox2D BoxGridSnap(const struct FBox2D& Box, float SnappingValue);
};


// Class UGCGame.MotionCenterTranslationGizmo
// 0x0020 (0x07A0 - 0x0780)
class AMotionCenterTranslationGizmo : public ATranslationGizmo
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0780(0x0008) MISSED OFFSET
	TWeakObjectPtr<class AUGCMobileVectorIndicatorActor> Indicator;                                                // 0x0788(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ETransformationType                                GizmoType;                                                // 0x0790(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0791(0x0003) MISSED OFFSET
	struct FVector                                     StartIndicatorData;                                       // 0x0794(0x000C) (IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.MotionCenterTranslationGizmo");
		return pStaticClass;
	}


	void SetIndicator(class AUGCMobileVectorIndicatorActor* InIndicator);
	bool IndicatorApplyTransform(const struct FTransform& DeltaTransform);
	bool GetGizmoVisibility();
	void CreateTargetActorImage();
};


// Class UGCGame.RotationGizmo
// 0x0020 (0x0750 - 0x0730)
class ARotationGizmo : public ABaseGizmo
{
public:
	class USceneComponent*                             SelectedPanelSceneComponent;                              // 0x0730(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        X_SelectedPanel;                                          // 0x0738(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        Y_SelectedPanel;                                          // 0x0740(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        Z_SelectedPanel;                                          // 0x0748(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.RotationGizmo");
		return pStaticClass;
	}


	struct FVector GetRotateAxis(ETransformationDomain Domain);
};


// Class UGCGame.ScaleGizmo
// 0x0030 (0x0760 - 0x0730)
class AScaleGizmo : public ABaseGizmo
{
public:
	float                                              AxisScalingFactor;                                        // 0x0730(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0734(0x0004) MISSED OFFSET
	class UBoxComponent*                               XY_PlaneBox;                                              // 0x0738(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               YZ_PlaneBox;                                              // 0x0740(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UBoxComponent*                               XZ_PlaneBox;                                              // 0x0748(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USphereComponent*                            XYZ_Sphere;                                               // 0x0750(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	float                                              UnitSizePrecision;                                        // 0x0758(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x075C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.ScaleGizmo");
		return pStaticClass;
	}


	void ResetAxisScale();
	void HideGizmoAxis(ETransformationDomain HideAxis);
	void GetSnappedDelta(float SnappingValue, float MinValue, float DeltaValue, float CurValue, float MaxVaue, float ZeroValue, struct FVector* ClampedSnappedDelta, struct FVector* SnappedDelta);
	struct FVector GetFinalDeltaScale(const struct FVector& DeltaLocation, ETransformationDomain Domain, ETransformationDomain DragDomain);
	float GetBoxSnapTarget(float DeltaValue, float CurValue, float SnappingValue);
	void BPScaleGizmoScene(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView, const struct FTransform& DeltaTransform, ETransformationDomain Domain, class AActor* SelectedActor);
};


// Class UGCGame.UGCGamePartConfig
// 0x0038 (0x0068 - 0x0030)
class UUGCGamePartConfig : public UPrimaryDataAsset
{
public:
	struct FName                                       GamePartName;                                             // 0x0030(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<struct FName>                               DependentGameParts;                                       // 0x0038(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	class UClass*                                      GlobalActorClass;                                         // 0x0048(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAllowGlobalActorClassOverride;                           // 0x0050(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
	TArray<struct FUGCGamePartPlayerComponentConfig>   PlayerComponentConfigs;                                   // 0x0058(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartConfig");
		return pStaticClass;
	}

};


// Class UGCGame.TaskManagerGamePartConfig
// 0x0020 (0x0088 - 0x0068)
class UTaskManagerGamePartConfig : public UUGCGamePartConfig
{
public:
	TArray<struct FUGCTaskLineConfig>                  TaskLineConfigList;                                       // 0x0068(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCTaskConfig>                      TaskConfigList;                                           // 0x0078(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.TaskManagerGamePartConfig");
		return pStaticClass;
	}

};


// Class UGCGame.BTDecorator_DynamicState
// 0x0040 (0x00A0 - 0x0060)
class UBTDecorator_DynamicState : public UBTDecorator
{
public:
	struct FBlackboardKeySelector                      BBKeyTargetActor;                                         // 0x0060(0x0028) (Edit)
	struct FGameplayTag                                TargetDynamicState;                                       // 0x0088(0x0010) (Edit)
	EUGCMobDynamicStateOp                              Op;                                                       // 0x0098(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0099(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.BTDecorator_DynamicState");
		return pStaticClass;
	}

};


// Class UGCGame.UGCActivityBaseActor
// 0x0000 (0x09C0 - 0x09C0)
class AUGCActivityBaseActor : public AActivityBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCActivityBaseActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCActivityDataTable
// 0x0010 (0x0390 - 0x0380)
class UUGCActivityDataTable : public UUAEDataTable
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0380(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCActivityDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCActorMarkExtraActionInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCActorMarkExtraActionInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCActorMarkExtraActionInterface");
		return pStaticClass;
	}


	void OnMapMarkShortcutButtonClicked();
	bool CanTeleport(class ASTExtraPlayerController* InPlayerController);
};


// Class UGCGame.UGCActorMarkComponent
// 0x0010 (0x03E0 - 0x03D0)
class UUGCActorMarkComponent : public UActorMarkComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x03D0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCActorMarkComponent");
		return pStaticClass;
	}


	void OnUGCMapMarkVisibilityChanged(int resID, bool bIsVisible);
	void OnUGCMapMarkShortcutButtonClicked(int InMarkInstanceID);
};


// Class UGCGame.UGCActorScaleClampComponent
// 0x0038 (0x0160 - 0x0128)
class UUGCActorScaleClampComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	struct FName                                       ScaleXPropertyName;                                       // 0x0130(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       ScaleYPropertyName;                                       // 0x0138(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       ScaleZPropertyName;                                       // 0x0140(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bRegisterPropertyChangeDelegate;                          // 0x0148(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0149(0x0003) MISSED OFFSET
	struct FVector                                     ActorInitScale;                                           // 0x014C(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FActorComponentSelector                     TargetCompSelector;                                       // 0x0158(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCActorScaleClampComponent");
		return pStaticClass;
	}


	void LuaForceUpdateScaleDelegates();
};


// Class UGCGame.UGCAnimListCompWithGameplayTag
// 0x0110 (0x03B8 - 0x02A8)
class UUGCAnimListCompWithGameplayTag : public UUAEAnimListComponentBase
{
public:
	TArray<struct FGameplayTagAnimLayerData>           GameplayTagAnimLayerList;                                 // 0x02A8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FAnimGameplayTagData>                GameplayTagAnimDataListDefault;                           // 0x02B8(0x0010) (Edit, BlueprintVisible, EditFixedSize, ZeroConstructor)
	TArray<struct FAnimGameplayTagData>                GameplayTagAnimDataListExtend;                            // 0x02C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TMap<struct FName, struct FAnimListMapValueData>   GameplayTagAnimListMap;                                   // 0x02D8(0x0050) (ZeroConstructor, Transient)
	EGameplayTagAnimListCompType                       AnimListCompType;                                         // 0x0328(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0329(0x0007) MISSED OFFSET
	class USkeletalMeshComponent*                      OwnerSkMeshComp;                                          // 0x0330(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	TScriptInterface<class UUGCCharacterAnimPlayInterfaceBase> AnimPlayerActor;                                          // 0x0338(0x0010) (ZeroConstructor, Transient, IsPlainOldData)
	class UAnimationAsset*                             AnimPlaying;                                              // 0x0348(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0350(0x0018) MISSED OFFSET
	TMap<struct FName, class UAnimationAsset*>         AnimLayerCacheLoopAnimation;                              // 0x0368(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCAnimListCompWithGameplayTag");
		return pStaticClass;
	}


	bool PlayAnimation(class UAnimationAsset* AnimationToPlay, const struct FName& AnimLayerName, bool bIsLoop);
	class UAnimSequence* GetAnimAsset_Sequence(const struct FGameplayTag& AnimGameplayTag);
	class UAnimMontage* GetAnimAsset_Montage(const struct FGameplayTag& AnimGameplayTag);
	class UAnimComposite* GetAnimAsset_Composite(const struct FGameplayTag& AnimGameplayTag);
	class UBlendSpace1D* GetAnimAsset_BlendSpace1D(const struct FGameplayTag& AnimGameplayTag);
	class UBlendSpace* GetAnimAsset_BlendSpace(const struct FGameplayTag& AnimGameplayTag);
	class UAimOffsetBlendSpace1D* GetAnimAsset_AimOffset1D(const struct FGameplayTag& AnimGameplayTag);
	class UAimOffsetBlendSpace* GetAnimAsset_AimOffset(const struct FGameplayTag& AnimGameplayTag);
	class UAnimationAsset* GetAnimAsset(const struct FGameplayTag& AnimGameplayTag);
};


// Class UGCGame.UGCTaskBase
// 0x0018 (0x0040 - 0x0028)
class UUGCTaskBase : public UObject
{
public:
	int                                                TaskID;                                                   // 0x0028(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	class AUGCTaskTemplateMgr*                         Owner;                                                    // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUniversalTask*                              UniversalTask;                                            // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTaskBase");
		return pStaticClass;
	}


	void ResetTaskForPlayer(int PlayerKey);
	void Init(int ID, class AUGCTaskTemplateMgr* TaskMgr);
	int GetTaskType();
	struct FString GetTaskTemplatePath();
	int GetTaskTargetProcess();
	void EndPlay();
	void BeginPlay();
};


// Class UGCGame.UGCAttackTask
// 0x0000 (0x0040 - 0x0040)
class UUGCAttackTask : public UUGCTaskBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCAttackTask");
		return pStaticClass;
	}

};


// Class UGCGame.UGCTaskTypeBase
// 0x0000 (0x0028 - 0x0028)
class UUGCTaskTypeBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTaskTypeBase");
		return pStaticClass;
	}


	class UUGCTaskBase* GetTaskNode();
};


// Class UGCGame.UGCAttackTaskType
// 0x0008 (0x0030 - 0x0028)
class UUGCAttackTaskType : public UUGCTaskTypeBase
{
public:
	class UUGCAttackTask*                              TaskNode;                                                 // 0x0028(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCAttackTaskType");
		return pStaticClass;
	}


	class UUGCTaskBase* GetTaskNode();
};


// Class UGCGame.UGCBackpackAvatarHandle
// 0x02D0 (0x2A60 - 0x2790)
class UUGCBackpackAvatarHandle : public UBackpackAvatarHandle
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x2790(0x0028) MISSED OFFSET
	int                                                ItemID;                                                   // 0x27B8(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x27BC(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x27C0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     BackpackSimple;                                           // 0x27D0(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             IconTexture;                                              // 0x27E0(0x0018) (Edit)
	bool                                               CanUse;                                                   // 0x27F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanDrop;                                                  // 0x27F9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanRemove;                                                // 0x27FA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x27FB(0x0005) MISSED OFFSET
	struct FString                                     ItemDetail;                                               // 0x2800(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupDetail;                                             // 0x2810(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameplayTag>                        Tags;                                                     // 0x2820(0x0010) (Edit, ZeroConstructor)
	int                                                ItemQuality;                                              // 0x2830(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x2834(0x0004) MISSED OFFSET
	struct FString                                     CustomizedType;                                           // 0x2838(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             PickupWrapperMesh;                                        // 0x2848(0x0018) (Edit)
	struct FTransform                                  TransformOffset;                                          // 0x2860(0x0030) (Edit, IsPlainOldData)
	bool                                               ShouldPersist;                                            // 0x2890(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x2891(0x0003) MISSED OFFSET
	float                                              UnitWeightConfig;                                         // 0x2894(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x2898(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x289C(0x0004) MISSED OFFSET
	TMap<struct FName, int>                            ClassesTags;                                              // 0x28A0(0x0050) (Edit, ZeroConstructor)
	bool                                               bAutoTryEquip;                                            // 0x28F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x7];                                       // 0x28F1(0x0007) MISSED OFFSET
	TArray<struct FUGCEquipmentItemSlot>               Slots;                                                    // 0x28F8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupSound;                                              // 0x2908(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x2918(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x2928(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x2938(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipSound;                                               // 0x2948(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipBank;                                                // 0x2958(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipSound;                                             // 0x2968(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipBank;                                              // 0x2978(0x0010) (Edit, ZeroConstructor)
	EDeadDropItemType                                  DeadDropItemType;                                         // 0x2988(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x2989(0x0007) MISSED OFFSET
	unsigned char                                      UnknownData08[0x10];                                      // 0x2989(0x0010) UNKNOWN PROPERTY: ArrayProperty UGCGame.UGCBackpackAvatarHandle.EquipPESkillList
	TArray<struct FAttrModifyItemSimple>               AttrModifyItemSimpleList;                                 // 0x29A0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UBasicPersistEffect*>                 EquipingPESkillList;                                      // 0x29B0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	TArray<struct FString>                             EquipingAttrModifyItemIDList;                             // 0x29C0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	int                                                ReloadID;                                                 // 0x29D0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideCustomMesh;                                      // 0x29D4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x29D5(0x0003) MISSED OFFSET
	unsigned char                                      UnknownData10[0x28];                                      // 0x29D5(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCBackpackAvatarHandle.CustomStMesh
	struct FStructureTransform                         MeshAttachTransform;                                      // 0x2A00(0x0024) (Edit, BlueprintVisible)
	bool                                               ForceShowAvatar;                                          // 0x2A24(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x3];                                       // 0x2A25(0x0003) MISSED OFFSET
	float                                              HeadDamageReduceAttr;                                     // 0x2A28(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BodyDamageReduceAttr;                                     // 0x2A2C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BackpackCellAttr;                                         // 0x2A30(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ItemLevel;                                                // 0x2A34(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              NewDurability;                                            // 0x2A38(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x4];                                       // 0x2A3C(0x0004) MISSED OFFSET
	struct FName                                       DamageReduceModifierName;                                 // 0x2A40(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FString                                     DuabilityDataName;                                        // 0x2A48(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	unsigned char                                      UnknownData13[0x8];                                       // 0x2A58(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackAvatarHandle");
		return pStaticClass;
	}


	bool SetCustomData_Duability(float NewDuability);
	void OnDurabilityChanged(float OriginDurability, float ChangedDurability);
	void OnCharacterAttrChangedWithDetailEvent(class AActor* Owner, const struct FString& AttrName, float deltaVal, float resultVal);
	bool HandleUse_UBattleItemHandleBase(const struct FBattleItemUseTarget& Target, EBattleItemUseReason Reason);
	bool HandleDisuse_UBattleItemHandleBase(EBattleItemDisuseReason Reason);
	struct FName GetOverrideSocketName();
	struct FStructureTransform GetMeshAttachTransform();
	float GetCustomData_Duability();
	struct FString GetBodyDurabilityIndexName();
};


// Class UGCGame.UGCBackpackWeaponHandle
// 0x02D0 (0x1670 - 0x13A0)
class UUGCBackpackWeaponHandle : public UBackpackWeaponHandle
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x13A0(0x0020) MISSED OFFSET
	struct FCustomItemHandleMeshConfig                 CustomMesh;                                               // 0x13C0(0x0058) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x8];                                       // 0x1418(0x0008) MISSED OFFSET
	struct FTransform                                  UGCMeshOffsetAdaptation;                                  // 0x1420(0x0030) (Edit, DisableEditOnInstance, IsPlainOldData)
	int                                                ItemID;                                                   // 0x1450(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x1454(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x1458(0x0010) (Edit, ZeroConstructor)
	int                                                MaxNumberOfStacks;                                        // 0x1468(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x146C(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             IconTexture;                                              // 0x1470(0x0018) (Edit)
	struct FSoftObjectPath                             WhiteIconTexture;                                         // 0x1488(0x0018) (Edit)
	struct FSoftObjectPath                             BigIconTexture;                                           // 0x14A0(0x0018) (Edit)
	bool                                               CanUse;                                                   // 0x14B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanDrop;                                                  // 0x14B9(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanRemove;                                                // 0x14BA(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x5];                                       // 0x14BB(0x0005) MISSED OFFSET
	struct FString                                     ItemDetail;                                               // 0x14C0(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupDetail;                                             // 0x14D0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameplayTag>                        Tags;                                                     // 0x14E0(0x0010) (Edit, ZeroConstructor)
	int                                                ItemQuality;                                              // 0x14F0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x14F4(0x0004) MISSED OFFSET
	struct FString                                     CustomizedType;                                           // 0x14F8(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             PickupWrapperMesh;                                        // 0x1508(0x0018) (Edit)
	struct FTransform                                  TransformOffset;                                          // 0x1520(0x0030) (Edit, IsPlainOldData)
	bool                                               ShouldPersist;                                            // 0x1550(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x1551(0x0003) MISSED OFFSET
	float                                              UnitWeightConfig;                                         // 0x1554(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x1558(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x155C(0x0004) MISSED OFFSET
	TMap<struct FName, int>                            ClassesTags;                                              // 0x1560(0x0050) (Edit, ZeroConstructor)
	bool                                               bAutoTryEquip;                                            // 0x15B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x15B1(0x0007) MISSED OFFSET
	TArray<struct FUGCEquipmentItemSlot>               Slots;                                                    // 0x15B8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupSound;                                              // 0x15C8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x15D8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x15E8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x15F8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipSound;                                               // 0x1608(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipBank;                                                // 0x1618(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipSound;                                             // 0x1628(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipBank;                                              // 0x1638(0x0010) (Edit, ZeroConstructor)
	EDeadDropItemType                                  DeadDropItemType;                                         // 0x1648(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsAttributeOverride;                                     // 0x1649(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x6];                                       // 0x164A(0x0006) MISSED OFFSET
	TArray<struct FWeaponAttachmentSlot>               WeaponAttachments;                                        // 0x1650(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData10[0x10];                                      // 0x1660(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackWeaponHandle");
		return pStaticClass;
	}


	struct FItemDefineID GetEquippedItemBySlotName(const struct FName& SlotName);
	TArray<struct FWeaponAttachmentSlot> GetAvailableWeaponAttachmentWithRuntimeTable();
	void CopyWeaponProperties(class UBackpackWeaponHandle* SourceHandle);
};


// Class UGCGame.UGCBackpackMeleeWeaponHandle
// 0x0000 (0x1670 - 0x1670)
class UUGCBackpackMeleeWeaponHandle : public UUGCBackpackWeaponHandle
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackMeleeWeaponHandle");
		return pStaticClass;
	}

};


// Class UGCGame.UGCBackpackShootWeaponHandle
// 0x00A0 (0x1710 - 0x1670)
class UUGCBackpackShootWeaponHandle : public UUGCBackpackWeaponHandle
{
public:
	float                                              ShootIntervalFactor;                                      // 0x1670(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              RecoilFactor;                                             // 0x1674(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DeviationFactor;                                          // 0x1678(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ReloadTimeFactor;                                         // 0x167C(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              SwitchTimeFactor;                                         // 0x1680(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BaseImpactDamage;                                         // 0x1684(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MinimumImpactDamage;                                      // 0x1688(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BulletFireSpeed;                                          // 0x168C(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BulletRange;                                              // 0x1690(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxBulletNumInOneClip;                                    // 0x1694(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              AutoShootInterval;                                        // 0x1698(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BurstShootCD;                                             // 0x169C(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BurstShootBulletsNum;                                     // 0x16A0(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BurstShootInterval;                                       // 0x16A4(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxBulletNumInBarrel;                                     // 0x16A8(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                BulletID;                                                 // 0x16AC(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                PickupBulletNum;                                          // 0x16B0(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x16B4(0x0004) MISSED OFFSET
	TMap<int, struct FUGCExtraBulletConfig>            AmmoConfigMap;                                            // 0x16B8(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x1708(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackShootWeaponHandle");
		return pStaticClass;
	}


	void CopyWeaponAttributeToHandle();
};


// Class UGCGame.UGCBackpackThrowWeaponHandle
// 0x00D0 (0x1740 - 0x1670)
class UUGCBackpackThrowWeaponHandle : public UUGCBackpackWeaponHandle
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x1670(0x0008) MISSED OFFSET
	class UClass*                                      ProjectileClass;                                          // 0x1678(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FSoftObjectPath                             IconImagePathOverride;                                    // 0x1680(0x0018) (Edit, BlueprintVisible, DisableEditOnInstance)
	struct FSoftObjectPath                             IconPressedImagePathOverride;                             // 0x1698(0x0018) (Edit, BlueprintVisible, DisableEditOnInstance)
	bool                                               bEnablePredictLine;                                       // 0x16B0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x16B1(0x0007) MISSED OFFSET
	class UAkAudioEvent*                               ProjectilePrepareSound;                                   // 0x16B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableExplosionDelayTime;                                // 0x16C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x16C1(0x0003) MISSED OFFSET
	float                                              ExplosionDelayTime;                                       // 0x16C4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ReloadID;                                                 // 0x16C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowInPanelList;                                         // 0x16CC(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x16CD(0x0003) MISSED OFFSET
	TArray<struct FItemSkillsConfig>                   SkillsConfig;                                             // 0x16D0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<struct FString, struct FItemSkillsConfig>     SpecificSkillsConfig;                                     // 0x16E0(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               AutoTriggerSkillInUseHandle;                              // 0x1730(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0xF];                                       // 0x1731(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackThrowWeaponHandle");
		return pStaticClass;
	}


	void SetupProperties(class AUGCProjectileWeapon* pWeapon);
	int GetReloadDefineID(class UObject* WorldContextObj);
	class ASTExtraBaseCharacter* GetOwnerCharacter();
};


// Class UGCGame.UGCBackpackWeaponAttachHandle
// 0x0260 (0x0CA0 - 0x0A40)
class UUGCBackpackWeaponAttachHandle : public UBackpackWeaponAttachHandle
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0A40(0x0020) MISSED OFFSET
	struct FCustomItemHandleMeshConfig                 CustomMesh;                                               // 0x0A60(0x0058) (Edit, BlueprintVisible)
	int                                                ItemID;                                                   // 0x0AB8(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0ABC(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0AC0(0x0010) (Edit, ZeroConstructor)
	int                                                MaxNumberOfStacks;                                        // 0x0AD0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0AD4(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             IconTexture;                                              // 0x0AD8(0x0018) (Edit)
	bool                                               CanUse;                                                   // 0x0AF0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanDrop;                                                  // 0x0AF1(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanRemove;                                                // 0x0AF2(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x5];                                       // 0x0AF3(0x0005) MISSED OFFSET
	struct FString                                     ItemDetail;                                               // 0x0AF8(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupDetail;                                             // 0x0B08(0x0010) (Edit, ZeroConstructor)
	struct FString                                     BackpackSimple;                                           // 0x0B18(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameplayTag>                        Tags;                                                     // 0x0B28(0x0010) (Edit, ZeroConstructor)
	int                                                ItemQuality;                                              // 0x0B38(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0B3C(0x0004) MISSED OFFSET
	struct FString                                     CustomizedType;                                           // 0x0B40(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             PickupWrapperMesh;                                        // 0x0B50(0x0018) (Edit)
	unsigned char                                      UnknownData05[0x8];                                       // 0x0B68(0x0008) MISSED OFFSET
	struct FTransform                                  TransformOffset;                                          // 0x0B70(0x0030) (Edit, IsPlainOldData)
	bool                                               ShouldPersist;                                            // 0x0BA0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0BA1(0x0003) MISSED OFFSET
	float                                              UnitWeightConfig;                                         // 0x0BA4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x0BA8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x0BAC(0x0004) MISSED OFFSET
	TMap<struct FName, int>                            ClassesTags;                                              // 0x0BB0(0x0050) (Edit, ZeroConstructor)
	TArray<struct FUGCEquipmentItemSlot>               Slots;                                                    // 0x0C00(0x0010) (Edit, ZeroConstructor)
	bool                                               bAutoTryEquip;                                            // 0x0C10(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0C11(0x0007) MISSED OFFSET
	struct FString                                     PickupSound;                                              // 0x0C18(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x0C28(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x0C38(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x0C48(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipSound;                                               // 0x0C58(0x0010) (Edit, ZeroConstructor)
	struct FString                                     EquipBank;                                                // 0x0C68(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipSound;                                             // 0x0C78(0x0010) (Edit, ZeroConstructor)
	struct FString                                     UnEquipBank;                                              // 0x0C88(0x0010) (Edit, ZeroConstructor)
	int                                                ReloadID;                                                 // 0x0C98(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	EDeadDropItemType                                  DeadDropItemType;                                         // 0x0C9C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x0C9D(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBackpackWeaponAttachHandle");
		return pStaticClass;
	}


	struct FItemDefineID GetEquippedItemBySlotName(const struct FName& SlotName);
};


// Class UGCGame.UGCBaseTask
// 0x0000 (0x0038 - 0x0038)
class UUGCBaseTask : public UPVEBaseTask
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBaseTask");
		return pStaticClass;
	}

};


// Class UGCGame.UGCBattleItemHandleBase
// 0x0198 (0x0380 - 0x01E8)
class UUGCBattleItemHandleBase : public UCommonBattleItemHandleBase
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x01E8(0x0018) MISSED OFFSET
	int                                                ItemID;                                                   // 0x0200(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0204(0x0004) MISSED OFFSET
	struct FString                                     ItemName;                                                 // 0x0208(0x0010) (Edit, ZeroConstructor)
	int                                                MaxNumberOfStacks;                                        // 0x0218(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x021C(0x0004) MISSED OFFSET
	struct FSoftObjectPath                             IconTexture;                                              // 0x0220(0x0018) (Edit)
	bool                                               CanUse;                                                   // 0x0238(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanDrop;                                                  // 0x0239(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               CanRemove;                                                // 0x023A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x5];                                       // 0x023B(0x0005) MISSED OFFSET
	struct FString                                     ItemDetail;                                               // 0x0240(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickupDetail;                                             // 0x0250(0x0010) (Edit, ZeroConstructor)
	TArray<struct FGameplayTag>                        Tags;                                                     // 0x0260(0x0010) (Edit, ZeroConstructor)
	int                                                ItemQuality;                                              // 0x0270(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0274(0x0004) MISSED OFFSET
	struct FString                                     CustomizedType;                                           // 0x0278(0x0010) (Edit, ZeroConstructor)
	struct FSoftObjectPath                             PickupWrapperMesh;                                        // 0x0288(0x0018) (Edit)
	struct FTransform                                  TransformOffset;                                          // 0x02A0(0x0030) (Edit, IsPlainOldData)
	bool                                               ShouldPersist;                                            // 0x02D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x02D1(0x0003) MISSED OFFSET
	float                                              UnitWeightConfig;                                         // 0x02D4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                WeightforOrder;                                           // 0x02D8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x4];                                       // 0x02DC(0x0004) MISSED OFFSET
	TMap<struct FName, int>                            ClassesTags;                                              // 0x02E0(0x0050) (Edit, ZeroConstructor)
	EDeadDropItemType                                  DeadDropItemType;                                         // 0x0330(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x7];                                       // 0x0331(0x0007) MISSED OFFSET
	struct FString                                     PickupSound;                                              // 0x0338(0x0010) (Edit, ZeroConstructor)
	struct FString                                     PickUpBank;                                               // 0x0348(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropSound;                                                // 0x0358(0x0010) (Edit, ZeroConstructor)
	struct FString                                     DropBank;                                                 // 0x0368(0x0010) (Edit, ZeroConstructor)
	bool                                               bShowInPanelList;                                         // 0x0378(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x0379(0x0003) MISSED OFFSET
	int                                                ReloadID;                                                 // 0x037C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBattleItemHandleBase");
		return pStaticClass;
	}

};


// Class UGCGame.UGCEquipmentItemHandleBase
// 0x0070 (0x03F0 - 0x0380)
class UUGCEquipmentItemHandleBase : public UUGCBattleItemHandleBase
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0380(0x0010) MISSED OFFSET
	bool                                               bAutoTryEquip;                                            // 0x0390(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0391(0x0007) MISSED OFFSET
	TArray<struct FUGCEquipmentItemSlot>               Slots;                                                    // 0x0398(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData02[0x10];                                      // 0x03A8(0x0010) UNKNOWN PROPERTY: ArrayProperty UGCGame.UGCEquipmentItemHandleBase.EquipPESkillList
	TArray<struct FAttrModifyItemSimple>               AttrModifyItemSimpleList;                                 // 0x03B8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<class UBasicPersistEffect*>                 EquipingPESkillList;                                      // 0x03C8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	TArray<struct FString>                             EquipingAttrModifyItemIDList;                             // 0x03D8(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, Transient)
	unsigned char                                      UnknownData03[0x8];                                       // 0x03E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCEquipmentItemHandleBase");
		return pStaticClass;
	}


	struct FItemDefineID GetEquippedItemBySlotName(const struct FName& SlotName);
	bool Equipping();
};


// Class UGCGame.UGCBattleItemInstanceDataManager
// 0x0070 (0x0098 - 0x0028)
class UUGCBattleItemInstanceDataManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnBattleItemInstanceDataChange;                           // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<struct FItemDefineID, struct FUGCBattleItemInstanceData> InstanceDataMap;                                          // 0x0038(0x0050) (ZeroConstructor)
	TArray<TWeakObjectPtr<class UUGCBattleItemInstanceDataRepProxy>> InstanceDataRepProxyList;                                 // 0x0088(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBattleItemInstanceDataManager");
		return pStaticClass;
	}


	void SetInstanceData(const struct FItemDefineID& InstanceID, const struct FUGCBattleItemInstanceData& InstanceData);
	void SetCommonReasonData(const struct FItemDefineID& ItemInstanceID, int Reason);
	TArray<struct FItemDefineID> GMGetAllItemInstance(int ItemIDX);
	struct FUGCBattleItemInstanceData FindOrAddInstanceData(const struct FItemDefineID& InstanceID);
	struct FUGCBattleItemInstanceData FindInstanceData(const struct FItemDefineID& InstanceID);
};


// Class UGCGame.UGCBattleItemInstanceDataRepProxy_PickupWrapper
// 0x0010 (0x0278 - 0x0268)
class UUGCBattleItemInstanceDataRepProxy_PickupWrapper : public UUGCBattleItemInstanceDataRepProxy
{
public:
	TArray<struct FItemDefineID>                       CacheRepItems;                                            // 0x0268(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBattleItemInstanceDataRepProxy_PickupWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCBigWorldTableDataAsset
// 0x0010 (0x0040 - 0x0030)
class UUGCBigWorldTableDataAsset : public UDataAsset
{
public:
	struct FString                                     SubWorldID;                                               // 0x0030(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBigWorldTableDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCBillboardActorComponent
// 0x0020 (0x0148 - 0x0128)
class UUGCBillboardActorComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	bool                                               bEnablePitch;                                             // 0x0130(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0131(0x0003) MISSED OFFSET
	struct FRotator                                    InitRotation;                                             // 0x0134(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bBillboardInEditor;                                       // 0x0140(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bBillboardInGame;                                         // 0x0141(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0142(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBillboardActorComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCBlueprintFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCBlueprintFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCBlueprintFunctionLibrary");
		return pStaticClass;
	}


	static void UpdateAlivePlayerNum(class UObject* WorldContextObject, int DeltaNum);
	static void UnPausePoisonCircle(class UObject* WorldContextObject);
	static void TogglePoisonCircle(class UObject* WorldContextObject, bool bEnable);
	static void StartNormalAirDropUGC(class UObject* WorldContextObject, const struct FVector2D& StartPos, const struct FVector2D& EndPos, float DropDis, EAirDropType AirdropType);
	static void StartMotion(class AActor* InActor, int ConfigIndex);
	static void StartAirRoute(class UObject* WorldContextObject);
	static void StartAirDropUGC(class UObject* WorldContextObject, int Index, EAirDropType AirdropType);
	static void StartAirDrop(class UObject* WorldContextObject, const struct FVector2D& AirDropLoc);
	static void StartAirAttack(class UObject* WorldContextObject, const struct FVector2D& AirAttackLoc, float Radius);
	static class AActor* SpawnMobByPath(class UObject* WorldContextObject, const struct FString& MobPath, const struct FVector& InLocation, const struct FRotator& InRotation, float Range, float HeightRange, float PlayerDistance);
	static class AActor* SpawnMobByMobGroup(class UObject* WorldContextObject, int MobGroupID, const struct FVector& InLocation, const struct FRotator& InRotation, float Range, float HeightRange);
	static class AActor* SpawnMob(class UObject* WorldContextObject, class UClass* MobClass, const struct FVector& InLocation, const struct FRotator& InRotation, float Range, float HeightRange, float PlayerDistance);
	static void SetWorldOverrideGravity(float NewGravity);
	static void SetSkipNearDeath(bool NewValue);
	static void SetFallingDamageModifier(float NewModifier);
	static bool ServerRefreshAvatar(class ASTExtraBaseCharacter* Character, const struct FString& PlayerKey);
	static void SendGameOver(class UObject* WorldContextObject);
	static void ResumeBehaviorTree(class AFakePlayerAIController* AIController);
	static void RespawnPlayer(int PlayerKey);
	static void ResetMotion(class AActor* InActor, int ConfigIndex);
	static bool RandomGetSpawnLocation(class UObject* WorldContextObject, int MaxTryTimes, float Range, float HeightRange, float PlayerDistance, float ObjRange, float ObjHeight, struct FVector* InOutSpawnLocation);
	static void PrintUGCDebugString(class UObject* WorldContextObject, const struct FString& inString, float Duration);
	static bool PlayAnimation(class AActor* ActorPlayAnim, const struct FGameplayTag& AnimGameplayTag, const struct FName& AnimLayerName, bool bIsLoop);
	static void PausePoisonCircle(class UObject* WorldContextObject);
	static void PauseMotion(class AActor* InActor, int ConfigIndex);
	static void PauseBehaviorTree(class AFakePlayerAIController* AIController);
	static void NotifyMultiPlayerEnterControllState(class UObject* WorldContextObject, unsigned char State);
	static struct FUGCDamageNumberParams MakeCustomDamageNumberParams();
	static bool IsUGCServer(class UObject* WorldContextObject);
	static bool IsUGCPIEServer(class UObject* WorldContextObject);
	static bool IsUGCPIEClient(class UObject* WorldContextObject);
	static bool IsUGCPIE(class UObject* WorldContextObject);
	static bool IsUGCInnerUseAtRuntime(class ASTExtraPlayerController* WorldContextObject);
	static bool IsUGCClient(class UObject* WorldContextObject);
	static bool IsKeepMinDistanceWithPlayer(class UObject* WorldContextObject, const struct FVector& RandVec, float PlayerDistance);
	static bool IsGamePartLoaded(class UObject* WorldContextObject, const struct FName& GamePartName);
	static void InitGameModeStates();
	static class ASTExtraPlayerState* GetPlayerState(class UObject* WorldContextObject, uint32_t PlayerKey);
	static class ASTExtraPlayerController* GetPlayerController(class UObject* WorldContextObject, uint32_t PlayerKey);
	static class APawn* GetPawn(class UObject* WorldContextObject, uint32_t PlayerKey);
	static TArray<class UObject*> GetObjectsWithOuter(class UObject* Outer, bool bIncludeNestedObjects);
	static TArray<class UObject*> GetObjectsOfClass(class UClass* Class, bool bIncludeDerivedClasses);
	static struct FUGCMobSpawnConfig GetMobGroupConfig(class UObject* WorldContextObject, int InMobGroupID);
	static class AUGCMinimapManager* GetMinimapManager(class UObject* WorldContextObject);
	static void GetMinimapConfigInfo(class UObject* WorldContextObject, int InMapId, struct FUGCMinimapConfigInfo* OutConfigInfo);
	static void GetMapMarkConfigInfoBySoftClass(class UObject* WorldContextObject, struct FUGCMapMarkConfigInfo* OutConfigInfo);
	static void GetMapMarkConfigInfoByResID(class UObject* WorldContextObject, int resID, struct FUGCMapMarkConfigInfo* OutConfigInfo);
	static void GetMapMarkConfigInfoByClass(class UObject* WorldContextObject, class UClass* InClass, struct FUGCMapMarkConfigInfo* OutConfigInfo);
	static class ASTExtraGameStateBase* GetGameState(class UObject* WorldContextObject);
	static class UActorComponent* GetGamePartPlayerComponent(class UObject* WorldContextObject, const struct FName& GamePartName, class ASTExtraPlayerController* PlayerController, const struct FName& PlayerComponentName);
	static class AUGCGamePartManager* GetGamePartManager(class UObject* WorldContextObject);
	static class AActor* GetGamePartGlobalActor(class UObject* WorldContextObject, const struct FName& GamePartName);
	static class UUGCGamePartConfig* GetGamePartConfig(class UObject* WorldContextObject, const struct FName& GamePartName);
	static class AUGCGameModeBase* GetGameMode(class UObject* WorldContextObject);
	static class ASTExtraBaseCharacter* GetCharacter(class UObject* WorldContextObject, uint32_t PlayerKey);
	static void GetAllMapMarkConfigInfos(class UObject* WorldContextObject);
	static bool FindValidSpawnLocation(class UObject* WorldContextObject, float UpRange, float DownRange, struct FVector* InOutSpawnLocation);
	static void ExitGame(class UObject* WorldContextObject);
	static void DestroyFakePlayer(class UObject* WorldContextObject, int AIPlayerKey);
	static void ClosePoisonCircle(class UObject* WorldContextObject);
	static void CleanupWidgetTree(class UWidget* Widget);
	static void ChangeGameModeState(const struct FString& TargetState);
	static void AddUGCCustomDamageNumber(class UObject* WorldContextObject, class AActor* TargetActor, const struct FUGCDamageNumberParams& Params);
	static void AddItemForPlayer(class ASTExtraPlayerController* PC, TArray<int> ItemIDs, TArray<int> ItemCounts);
};


// Class UGCGame.UGCCharacterAnimIstance
// 0x0010 (0x0830 - 0x0820)
class UUGCCharacterAnimIstance : public UAnimInstanceBase
{
public:
	class UAnimSequence*                               BaseBlendAnim;                                            // 0x0820(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bPlayBaseBlendAnim;                                       // 0x0828(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bPlayBaseBlendAnim_Additive;                              // 0x0829(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x6];                                       // 0x082A(0x0006) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCharacterAnimIstance");
		return pStaticClass;
	}

};


// Class UGCGame.UGCCharacterAnimPlayInterfaceBase
// 0x0000 (0x0028 - 0x0028)
class UUGCCharacterAnimPlayInterfaceBase : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCharacterAnimPlayInterfaceBase");
		return pStaticClass;
	}

};


// Class UGCGame.UGCCharacterAvatarDisplayProxyComponent
// 0x0000 (0x01A0 - 0x01A0)
class UUGCCharacterAvatarDisplayProxyComponent : public UHomeCharacterAvatarDisplayProxyComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCharacterAvatarDisplayProxyComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCCharacterPhysicsComponent
// 0x00E8 (0x0210 - 0x0128)
class UUGCCharacterPhysicsComponent : public UActorComponent
{
public:
	bool                                               bEnabled;                                                 // 0x0128(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0129(0x0003) MISSED OFFSET
	float                                              VelocityDampingOnGround;                                  // 0x012C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              VelocityDampingInMidAir;                                  // 0x0130(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              StepHeight;                                               // 0x0134(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              StepHeightCapsuleRadiusFactor;                            // 0x0138(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              TestPassWallCapsuleHeightScaleForSkill;                   // 0x013C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxVelocityForSimulation;                                 // 0x0140(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              VehicleHitFeedBack;                                       // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              VehicleImpluseScale;                                      // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HorizontalVelocitySquaredForSimulate;                     // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              ResetSimulatePreventPenetrationTime;                      // 0x0150(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                LinkJumpVelocityAngle;                                    // 0x0154(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                LinkJumpVelocityValue;                                    // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnSimpleCharacterPhysicsStopped;                          // 0x0160(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bPreventPenetration;                                      // 0x0170(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	ECustomQueryMobilityType                           FindGroundTraceType;                                      // 0x0171(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bSimulateConstraintOnNavMesh;                             // 0x0172(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x0173(0x0005) MISSED OFFSET
	class UClass*                                      SimulateFilterClass;                                      // 0x0178(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SimulateProjectNavExtend;                                 // 0x0180(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6C];                                      // 0x018C(0x006C) MISSED OFFSET
	class UCharacterMovementComponent*                 CharacterMovement;                                        // 0x01F8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData04[0x10];                                      // 0x0200(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCharacterPhysicsComponent");
		return pStaticClass;
	}


	bool StopSkillSimulate();
	bool StopImpulseSimulate();
	bool StartSkillSimulate(const struct FVector& InVelocity, bool PreventPenetration);
	bool StartImpulseSimulateIgnorBlock(const struct FVector& DesPos, const struct FVector& InVelocity, float InIgnorBlockTime);
	bool StartImpulseSimulate(const struct FVector& InVelocity, bool PreventPenetration);
	void SetVelocity(const struct FVector& InVelocity, ESimulatePhysicsType SimulateType);
	void SetSimulatePhysics(bool bInEnabled);
	void SetEnabled(bool InEnabled);
	void SetCharacterMovementActive(bool _bIsActive);
	bool IsOnGround();
	struct FVector GetVelocity();
	struct FVector GetTouchGroundVelocity();
	ESimulatePhysicsType GetSimulatePhysicsType();
	bool FindGround();
	void AddVelocity(const struct FVector& InVelocity);
	void ActivatePhysics();
};


// Class UGCGame.UGCCharacterPositionWidget
// 0x0050 (0x0A40 - 0x09F0)
class UUGCCharacterPositionWidget : public UObjectPositionWidget
{
public:
	class AUGCMobCharacter*                            MobCharacter;                                             // 0x09F0(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               BBindHPChange;                                            // 0x09F8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bBindNameChange;                                          // 0x09F9(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               BUseHelmetSocket;                                         // 0x09FA(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               BDeadHide;                                                // 0x09FB(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     DeadLocOffset;                                            // 0x09FC(0x000C) (Edit, DisableEditOnInstance, IsPlainOldData)
	float                                              HelmetSocketOffset;                                       // 0x0A08(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              BeHitShowDuration;                                        // 0x0A0C(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0A10(0x0008) MISSED OFFSET
	struct FName                                       HelmetSocketName;                                         // 0x0A18(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FName                                       OcclusionSocketName;                                      // 0x0A20(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FScriptDelegate                             OnHPChangeDelegate;                                       // 0x0A28(0x0010) (ZeroConstructor, InstancedReference)
	class UMeshComponent*                              MeshComponent;                                            // 0x0A38(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCharacterPositionWidget");
		return pStaticClass;
	}


	void OnMobCharacterPostNetInit();
	void OnMobCharacterNameChange(const struct FName& Name);
	void OnMobCharacterHPChange(const struct FName& AttrName, float InHPCurrent);
	void Event_OnMobCharacterPostNetInit();
	void Event_MobCharacterNameChange(const struct FName& MobName);
	void Event_MobCharacterHPChange(float InHPCurrent, float InHPMax);
};


// Class UGCGame.UGCCircleMgrComponent
// 0x0030 (0x0460 - 0x0430)
class UUGCCircleMgrComponent : public UCircleMgrComponent
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0430(0x0030) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCircleMgrComponent");
		return pStaticClass;
	}


	void UGCCheckCircleState();
	void StopBlueCircleRun();
	void RestartBlueCircleRun();
	void InitParam(TArray<struct FUGCCircleStepConfig> InCircleStepConfigs, bool InbRandomCenter, bool InbEnableOnBeginPlay, float InOriginalRadius, const struct FVector2D& InCenter, float DelayTime);
	struct FVector2D GetRandomWhiteCicleCenter(float InBigRadius, float InSmallRadius, const struct FVector2D& InBigCenterPoint);
};


// Class UGCGame.UGCCommodityCommands
// 0x00C0 (0x00E8 - 0x0028)
class UUGCCommodityCommands : public UObject
{
public:
	unsigned char                                      UnknownData00[0xA0];                                      // 0x0028(0x00A0) MISSED OFFSET
	TArray<struct FUGCCommodityCommand>                ReplicatedBuyCommands;                                    // 0x00C8(0x0010) (Net, ZeroConstructor)
	TArray<struct FUGCCommodityCommand>                ReplicatedUseCommands;                                    // 0x00D8(0x0010) (Net, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCommodityCommands");
		return pStaticClass;
	}


	void RegisterCommand(const struct FUGCCommodityCommand& UGCCommodityCommand);
	void OnRep_ReplicatedUseCommands();
	void OnRep_ReplicatedBuyCommands();
	static class UUGCCommodityCommands* GetInstance(class UObject* WorldContextObject);
	bool FindCommand(EUGCCommodityCommandType UGCCommodityCommandType, const struct FString& Command, struct FUGCCommodityCommand* OutUGCCommodityCommand);
};


// Class UGCGame.UGCCommodityComponent
// 0x0060 (0x0188 - 0x0128)
class UUGCCommodityComponent : public UActorComponent
{
public:
	struct FUGCCommodityPlayerData                     UGCCommodityPlayerData;                                   // 0x0128(0x0040) (Net)
	class UUGCCommodityCommands*                       UGCCommodityCommands;                                     // 0x0168(0x0008) (ExportObject, Net, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0170(0x0008) MISSED OFFSET
	int                                                UGCOasisTokenInGamePurchaseAndRecharge;                   // 0x0178(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x017C(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCommodityComponent");
		return pStaticClass;
	}


	void Server_ExecuteCommand(EUGCCommodityCommandType UGCCommodityCommandType, const struct FUGCCommodityExecuteCommand& ExecuteCommand);
	void ResponseUpdateProducts(uint64_t Result, uint64_t UID, TArray<struct FUGCCommodityData> UGCProductDatas);
	void RegisterCommand(const struct FUGCCommodityCommand& UGCCommodityCommand);
	void OnResponseCommand(const struct FResponseUGCCommodityCommand& ResponseUGCCommodityCommand);
	void OnRep_UGCOasisTokenInGamePurchaseAndRecharge();
	void OnRep_UGCCommodityPlayerData();
	void OnRep_UGCCommodityCommands();
	void OnPlayerPostLoginDelegate(class APlayerController* PlayerController);
	void Local_ExecuteCommand_Implementation(EUGCCommodityCommandType UGCCommodityCommandType, const struct FUGCCommodityExecuteCommand& ExecuteCommand);
	void Local_ExecuteCommand(EUGCCommodityCommandType UGCCommodityCommandType, const struct FUGCCommodityExecuteCommand& ExecuteCommand);
	void Client_NotifyCommandResponsed(const struct FResponseUGCCommodityCommand& ResponseUGCCommodityCommand, uint32_t PlayerKey);
};


// Class UGCGame.UGCCommonProduceDropItemComponent
// 0x03F0 (0x06F0 - 0x0300)
class UUGCCommonProduceDropItemComponent : public UCommonProduceDropItemBaseComponent
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0300(0x0038) MISSED OFFSET
	int                                                StepTime;                                                 // 0x0338(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              StepGap;                                                  // 0x033C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DelayDropTime;                                            // 0x0340(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x0344(0x000C) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnDropItem;                                               // 0x0350(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDropIDList;                                             // 0x0360(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDropItemToBackpack;                                     // 0x0370(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnDropOver;                                               // 0x0380(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TArray<class UObject*>                             CachePerformanceParticleObjects;                          // 0x0390(0x0010) (ZeroConstructor)
	struct FUGCDropItemStrategySelector                StrategySelector;                                         // 0x03A0(0x0298) (Edit, BlueprintVisible)
	TArray<struct FUGCDropItemStrategyContext>         DropItemContexts;                                         // 0x0638(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FDropItemHistory                            DropItemHistory;                                          // 0x0648(0x00A0) (BlueprintVisible)
	unsigned char                                      UnknownData02[0x8];                                       // 0x06E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCommonProduceDropItemComponent");
		return pStaticClass;
	}


	void UGCMSetDropItemConfig(TArray<struct FUGCSpawnSpotItem> InConfigItem, EUGCGenerateItemEntityType EntityType);
	void StartDropByProduceID(int ProduceID, int ProduceGroupID, EUGCGenerateItemEntityType EntityType, class ACharacter* RelatedPlayer);
	void StartDropBase(class AActor* DropItemActor, class AController* Killer, TArray<class AActor*> TraceIgnoreActors);
	void StartDrop(class AActor* DropItemActor, class AController* Killer, TArray<class AActor*> TraceIgnoreActors, class USceneComponent* AttachComponent);
	void SetProduceIDConfig(int InProduceID, int ProduceGroupID, EUGCGenerateItemEntityType EntityType, int ConfigID);
	void SetGeneratorType(EUGCDropItemListGeneratorType SelectType);
	void SetDynamicCenterOffset(const struct FVector& InDynamicCenterOffset);
	void SetCustomDropBoxName(const struct FString& BoxName);
	void SetBluePrintDropItemConfig(TArray<struct FUGCGenerateDropItemInfo> ConfigItem, EUGCGenerateItemEntityType EntityType, int ConfigID);
	void OnLoadPerformanceParticleObjects(TArray<struct FSoftObjectPath> SoftObjectPathList);
	void InitDropItemPerformance_BP();
	void InitDropItemList_BP(int ProduceID, int ProduceGroupID, TArray<struct FUGCGenerateDropItemInfo>* ItemDataList);
	class UClass* GetItemClass(int ItemID);
	bool GetIsObjEditorItemV2(int ItemID);
	struct FUGCDropItemStrategySelector GetDropItemStrategySelector();
	void GetDropItemListByProduceID(class AActor* DropItemActor, int OverrideProduceID, TMap<EGenerateItemEntityType, struct FPickUpItemDataList>* DropItemList);
	int GetDropIDByHistoryConfig(EDropItemCategory Category);
	void DoDropItemStrategy(float DeltaTime, int InNum);
	void ClearDropConfig(EUGCDropItemListGeneratorType SelectType);
	bool CheckDropItemHistory(int64_t HistoryKey, EDropItemCategory Category);
	void AddPerformanceItem(const struct FDropItemPerformanceInfo& PerformanceInfo);
	void AddExDropitemToStrategyByMap(TMap<EGenerateItemEntityType, struct FPickUpItemDataList> ExDropItemMap);
	void AddExDropitemToStrategy(const struct FPickUpItemDataList& AddItemDataList, EGenerateItemEntityType GenerateItemEntityType);
	void AddDroppedCountToHistory(int64_t HistoryKey, EDropItemCategory Category, int DroppedCount);
	void AddDropConfig(int InProduceID, int ProduceGroupID, TArray<struct FUGCGenerateDropItemInfo> ConfigItem, EUGCGenerateItemEntityType EntityType);
};


// Class UGCGame.UGCCrowdAgentComponent
// 0x0000 (0x0198 - 0x0198)
class UUGCCrowdAgentComponent : public UCrowdAgentComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCrowdAgentComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCCustomModeGamePartConfig
// 0x00B0 (0x0118 - 0x0068)
class UUGCCustomModeGamePartConfig : public UUGCGamePartConfig
{
public:
	TMap<TEnumAsByte<EExtraWeaponUIType>, struct FPitchConfig> PitchConfigMap;                                           // 0x0068(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	struct FPitchConfig                                DefaultConfig;                                            // 0x00B8(0x0018) (Edit, BlueprintVisible)
	struct FVector                                     HighThrowTPPOffset;                                       // 0x00D0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              IgnoreDist;                                               // 0x00DC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableDebugDraw;                                         // 0x00E0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00E1(0x0003) MISSED OFFSET
	struct FRotator                                    CustomRot;                                                // 0x00E4(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	float                                              CustomDist;                                               // 0x00F0(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              CustomFOV;                                                // 0x00F4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EMuzzleLocType                                     MuzzleLocType;                                            // 0x00F8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EMuzzleRotType                                     MuzzleRotType;                                            // 0x00F9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EHitModeType                                       HitMode;                                                  // 0x00FA(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x1];                                       // 0x00FB(0x0001) MISSED OFFSET
	float                                              ShootTargetLength;                                        // 0x00FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      SubSightLinePath;                                         // 0x0100(0x0008) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bIsAllowADS;                                              // 0x0108(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bOverrideTouchInterface;                                  // 0x0109(0x0001) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x010A(0x0002) MISSED OFFSET
	float                                              CrossHairDist;                                            // 0x010C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bDisplayAtTargetLocation;                                 // 0x0110(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0111(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCCustomModeGamePartConfig");
		return pStaticClass;
	}


	struct FString GetSubSightLinePath();
};


// Class UGCGame.UGCDamageableActorComponent
// 0x0068 (0x0190 - 0x0128)
class UUGCDamageableActorComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0128(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCDamageableActorComponent");
		return pStaticClass;
	}


	void SetTargetDamageRateMap(TMap<EDamageableGameObjectType, float> InTargetDamageRateMap);
	void PostTakeDamage(float FinalDamage, const struct FHitResult& Hit, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser, EDamageEventFlags DamageEventFlags);
	int GetVehicleDamagedSpeed();
	int GetVehicleDamagedCoefficient();
	TMap<EDamageableGameObjectType, float> GetTargetDamageRateMap();
	int GetDamageItemID();
	float CPP_PreTakeDamage(float DamageAmount, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser);
	bool CPP_JudgeComponentBlockBullet(class UPrimitiveComponent* Comp);
	bool CPP_GetPickingBoundingBox(struct FVector* Center, struct FVector* Extent, struct FRotator* Rotation, float* Distance);
	float CPP_GetDamageRateFromDamageEvent(const struct FDamageEvent& DamageEvent);
	float CPP_GetDamageRateByTarget(class AActor* Target);
	TArray<EDamageableGameObjectType> CPP_GetDamageableGameObjectType();
	bool CPP_GetCanBePicked();
	struct FName CPP_GetBulletBlockComponentTag();
	float CPP_GetAdditionaAbsoluteDamageFromDamageEvent(const struct FDamageEvent& DamageEvent);
	float CPP_CalcFinalMomentum(class UClass* DamageTypeClass, float BaseMomentun);
	float CPP_CalcFinalDamageRate(const struct FDamageEvent& DamageEvent, class AActor* Attacker);
	float BP_PreTakeDamage(float DamageAmount, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser);
	bool BP_JudgeComponentBlockBullet(class UPrimitiveComponent* Comp);
	bool BP_GetPickingBoundingBox(struct FVector* Center, struct FVector* Extent, struct FRotator* Rotation, float* Distance);
	float BP_GetMaxHP();
	float BP_GetDamageRateFromDamageEvent(const struct FDamageEvent& DamageEvent);
	float BP_GetDamageRateByTarget(class AActor* Target);
	TArray<EDamageableGameObjectType> BP_GetDamageableGameObjectType();
	float BP_GetCurrentHP();
	bool BP_GetCanBePicked();
	struct FName BP_GetBulletBlockComponentTag();
	float BP_GetAdditionaAbsoluteDamageFromDamageEvent(const struct FDamageEvent& DamageEvent);
	float BP_CalcFinalMomentum(class UClass* DamageTypeClass, float BaseMomentun);
	float BP_CalcFinalDamageRate(const struct FDamageEvent& DamageEvent, class AActor* Attacker);
};


// Class UGCGame.UGCDamageTriggerComponent
// 0x0018 (0x0140 - 0x0128)
class UUGCDamageTriggerComponent : public UActorComponent
{
public:
	bool                                               bRemovePrevDamage;                                        // 0x0128(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0129(0x0003) MISSED OFFSET
	float                                              Damage;                                                   // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageInterval;                                           // 0x0130(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DamageLoopCount;                                          // 0x0134(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	ERestrictedDamageType                              DamageType;                                               // 0x0138(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0139(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCDamageTriggerComponent");
		return pStaticClass;
	}


	void RemoveDamageOnTarget(class AActor* Target);
	void Clear();
	void ApplyDamageToTargetEx(class AActor* Target, float InDamage, float InDamageInterval, int InDamageLoopCount, ERestrictedDamageType InDamageType, bool InbRemovePrevDamage);
	void ApplyDamageToTarget(class AActor* Target);
};


// Class UGCGame.UGCDisplayCharacterAvatarComponent
// 0x0000 (0x1F90 - 0x1F90)
class UUGCDisplayCharacterAvatarComponent : public UHomeDisplayCharacterAvatarComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCDisplayCharacterAvatarComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCDropDataTable
// 0x0000 (0x0380 - 0x0380)
class UUGCDropDataTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCDropDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCDropGroupDataTable
// 0x0000 (0x0380 - 0x0380)
class UUGCDropGroupDataTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCDropGroupDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCEvaluationTask
// 0x0000 (0x0040 - 0x0040)
class UUGCEvaluationTask : public UUGCTaskBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCEvaluationTask");
		return pStaticClass;
	}

};


// Class UGCGame.UGCEvaluationTaskType
// 0x0008 (0x0030 - 0x0028)
class UUGCEvaluationTaskType : public UUGCTaskTypeBase
{
public:
	class UUGCEvaluationTask*                          TaskNode;                                                 // 0x0028(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCEvaluationTaskType");
		return pStaticClass;
	}


	class UUGCTaskBase* GetTaskNode();
};


// Class UGCGame.UGCGameModeBase
// 0x00D0 (0x2EE0 - 0x2E10)
class AUGCGameModeBase : public ASTExtraGameFramework
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x2E10(0x0008) MISSED OFFSET
	float                                              CheckPeriod;                                              // 0x2E18(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               FirstCheckedNoPlayer;                                     // 0x2E1C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               Enable_UGC_BTLog;                                         // 0x2E1D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x2E1E(0x0002) MISSED OFFSET
	int                                                TlogID;                                                   // 0x2E20(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x2E24(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData03[0x50];                                      // 0x2E24(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCGameModeBase.UGCExecutableServerCommands
	int                                                MatchGoal;                                                // 0x2E78(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bCheckMatchGoalAchievedEnabled;                           // 0x2E7C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x2E7D(0x0003) MISSED OFFSET
	TArray<uint32_t>                                   PawnSpawnMap;                                             // 0x2E80(0x0010) (ZeroConstructor)
	TArray<struct FName>                               ActiveGameParts;                                          // 0x2E90(0x0010) (Edit, ZeroConstructor, DisableEditOnInstance)
	class AUGCGamePartManager*                         GamePartManager;                                          // 0x2EA0(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LuaString;                                                // 0x2EA8(0x0010) (ZeroConstructor)
	class ABlockBridge*                                BlockBridge;                                              // 0x2EB8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x20];                                      // 0x2EC0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameModeBase");
		return pStaticClass;
	}


	void UGC_SpawnedAIEvent(class AAIController* NewAIController);
	void UGC_PlayerRespawnEvent(class AController* RespawnedController);
	void UGC_PlayerPreLoadingEvent(int64_t UID, int64_t PlayerKey, int TeamID);
	void UGC_PlayerPickUpEvent(class ASTExtraPlayerController* PlayerController, class AActor* Target, int itemResID, int pickCount);
	void UGC_PlayerLoginEvent(class APlayerController* PlayerController);
	void UGC_PlayerKilledEvent(class AController* Killer, class AController* VictimPlayer, class APawn* VictimPawn, TEnumAsByte<EDamageType> DamageType);
	void UGC_PlayerExitEvent(class APlayerController* PlayerController);
	void ServerSendTLog(const struct FString& Key, const struct FString& Value, int64_t PlayerKey);
	void SendTlog2(const struct FString& Key, const struct FString& Value);
	void SendTLog(const struct FString& Key, const struct FString& Value, int64_t PlayerKey);
	void OnPlayerRespawned(uint32_t PlayerKey, bool bIsAI);
	void OnPickUpTarget(class ASTExtraPlayerController* PlayerController, class AActor* Target, int AdditionalParam, int pickCount);
	void OnAIAdd(uint32_t PlayerKey, class AFakePlayerAIController* AIController);
	void NotifyNewAIPlayerEnter(uint32_t PlayerKey);
	bool IsServerCommandExecutable(const struct FString& Command);
	bool IsPlayerAlive(class ASTExtraPlayerState* PlayerState);
	bool IsAllTeamDead(uint32_t PlayerKey, int TeamID, bool ShouldCheckGodSon);
	bool HasAliveTeamMate(uint32_t PlayerKey, int TeamID, bool ShouldCheckGodSon);
	class AActor* GetSpawnPointActor(class AController* NewPlayer);
	class UCircleMgrComponent* GetCircleMgrComponent();
	void GameOver();
	void EnableCheckMatchGoalAchieved();
	void CheckMatchGoalAchieved();
	void CheckAliveCharacters(float DeltaTime);
};


// Class UGCGame.UGCGameModeGeneralDataAsset
// 0x01A0 (0x01F8 - 0x0058)
class UUGCGameModeGeneralDataAsset : public UGameModeGeneralDataAsset
{
public:
	TArray<class UUGCGamePartConfig*>                  ActiveGamePartConfigs;                                    // 0x0058(0x0010) (Edit, ExportObject, ZeroConstructor)
	struct FUGCDamageNumberSwitchConfig                DamageNumberSwitchConfig;                                 // 0x0068(0x0004) (Edit)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FUGCDamageNumberConfig                      DefaultDamageNumberConfig;                                // 0x0070(0x0090) (Edit)
	TMap<struct FGameplayTag, struct FUGCDamageNumberConfig> DamageNumberConfig;                                       // 0x0100(0x0050) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x28];                                      // 0x0150(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCGameModeGeneralDataAsset.EntityTypeConfigDataAsset
	EUGCPlayerSpawnPointSelectionMethod                UGCPlayerSpawnPointSelectionMethod;                       // 0x0178(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCPlayerRespawnPointSelectionMethod              UGCPlayerRespawnPointSelectionMethod;                     // 0x0179(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x017A(0x0002) MISSED OFFSET
	struct FVector                                     DesignateRespawnLocation;                                 // 0x017C(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     DesignatedSpawnLocation;                                  // 0x0188(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      DesignatedPlayerStartID;                                  // 0x0194(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsRandomPlayerStartIDWithMultiChoise;                    // 0x0195(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsPlayerDirectlyDie;                                     // 0x0196(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x0197(0x0001) MISSED OFFSET
	TMap<int, struct FUGCCampPlayerStartInfo>          CampPlayerStartInfos;                                     // 0x0198(0x0050) (Edit, ZeroConstructor)
	EUGCDeadDropType                                   DeadDropType;                                             // 0x01E8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x01E9(0x0003) MISSED OFFSET
	int                                                HealthBarMaxShowNum;                                      // 0x01EC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowBackpackButton;                                      // 0x01F0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x01F1(0x0003) MISSED OFFSET
	int                                                MiniMapVoiceVisualizationFlag;                            // 0x01F4(0x0004) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameModeGeneralDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGameModeTDM
// 0x0080 (0x3FD0 - 0x3F50)
class AUGCGameModeTDM : public ABRGameModeTeam_DeathMatch
{
public:
	float                                              CheckPeriod;                                              // 0x3F50(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               Enable_UGC_BTLog;                                         // 0x3F54(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x3F55(0x0003) MISSED OFFSET
	int                                                TlogID;                                                   // 0x3F58(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x3F5C(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData02[0x50];                                      // 0x3F5C(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCGameModeTDM.UGCExecutableServerCommands
	bool                                               bCheckMatchGoalAchievedEnabled;                           // 0x3FB0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x3FB1(0x0007) MISSED OFFSET
	TArray<int>                                        SpawnAreaList;                                            // 0x3FB8(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData04[0x8];                                       // 0x3FC8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameModeTDM");
		return pStaticClass;
	}


	void UGC_SpawnedAIEvent(class AAIController* NewAIController);
	void UGC_PlayerRespawnEvent(class AController* RespawnedController);
	void UGC_PlayerPreLoadingEvent(int64_t UID, int64_t PlayerKey, int TeamID);
	void UGC_PlayerPickUpEvent(class ASTExtraPlayerController* PlayerController, class AActor* Target, int itemResID, int pickCount);
	void UGC_PlayerLoginEvent(class APlayerController* PlayerController);
	void UGC_PlayerKilledEvent(class AController* Killer, class AController* VictimPlayer, class APawn* VictimPawn, TEnumAsByte<EDamageType> DamageType);
	void UGC_PlayerExitEvent(class APlayerController* PlayerController);
	void ServerSendTLog(const struct FString& Key, const struct FString& Value, int64_t PlayerKey);
	void SendTlog2(const struct FString& Key, const struct FString& Value);
	void SendTLog(const struct FString& Key, const struct FString& Value, int64_t PlayerKey);
	void OnPlayerRespawned(uint32_t PlayerKey, bool bIsAI);
	void OnPickUpTarget(class ASTExtraPlayerController* PlayerController, class AActor* Target, int AdditionalParam, int pickCount);
	void OnAIAdd(uint32_t PlayerKey, class AFakePlayerAIController* AIController);
	void NotifyNewAIPlayerEnter(uint32_t PlayerKey);
	bool IsServerCommandExecutable(const struct FString& Command);
	bool IsPlayerAlive(class ASTExtraPlayerState* PlayerState);
	bool IsAllTeamDead(uint32_t PlayerKey, int TeamID, bool ShouldCheckGodSon);
	bool HasAliveTeamMate(uint32_t PlayerKey, int TeamID, bool ShouldCheckGodSon);
	class AActor* GetSpawnPointActor(class AController* NewPlayer);
	class UCircleMgrComponent* GetCircleMgrComponent();
	void GameOver();
	void EnableCheckMatchGoalAchieved();
	void CheckMatchGoalAchieved();
	void CheckAliveCharacters(float DeltaTime);
	bool CanUseSpawnAreaList();
};


// Class UGCGame.UGCGamePartGlobalActor
// 0x0010 (0x05E0 - 0x05D0)
class AUGCGamePartGlobalActor : public AActor
{
public:
	struct FName                                       GamePartName;                                             // 0x05D0(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartGlobalActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGamePartGlobalActorInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCGamePartGlobalActorInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartGlobalActorInterface");
		return pStaticClass;
	}


	void ReceivePlayerExit(class ASTExtraPlayerController* PlayerController);
	void ReceivePlayerEnter(class ASTExtraPlayerController* PlayerController);
	struct FName GetGamePartName();
};


// Class UGCGame.UGCGamePartManager
// 0x02D0 (0x08A0 - 0x05D0)
class AUGCGamePartManager : public AActor
{
public:
	unsigned char                                      UnknownData00[0x118];                                     // 0x05D0(0x0118) MISSED OFFSET
	class UUGCGameModeGeneralDataAsset*                DA;                                                       // 0x06E8(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x06F0(0x0008) MISSED OFFSET
	TMap<struct FName, class UUGCGamePartConfig*>      QueuedGameParts;                                          // 0x06F8(0x0050) (ZeroConstructor)
	TMap<struct FName, class UUGCGamePartConfig*>      LoadedGameParts;                                          // 0x0748(0x0050) (ZeroConstructor)
	TMap<struct FName, class AActor*>                  GamePartGlobalActors;                                     // 0x0798(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x07E8(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCGamePartManager.ProcessedPCs
	unsigned char                                      UnknownData03[0x50];                                      // 0x0838(0x0050) MISSED OFFSET
	class AUAEGameMode*                                GameMode;                                                 // 0x0888(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             GamePartDirectories;                                      // 0x0890(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartManager");
		return pStaticClass;
	}


	void OnRep_ActiveGameParts();
	void LoadGamePartsFromDA(const struct FSoftObjectPath& Path, class UUGCGameModeGeneralDataAsset* DA);
	void LoadGamePartFromNames(TArray<struct FName> GamePartNames);
	bool IsGamePartQueued(const struct FName& GamePartName);
	bool IsGamePartPending(const struct FName& GamePartName);
	bool IsGamePartLoaded(const struct FName& GamePartName);
	bool IsDALoaded();
	void GetLoadedGameParts();
};


// Class UGCGame.UGCGamePartPlayerComponent
// 0x0018 (0x0140 - 0x0128)
class UUGCGamePartPlayerComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	struct FName                                       GamePartName;                                             // 0x0130(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class AActor*                                      GlobalActor;                                              // 0x0138(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartPlayerComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGamePartPlayerComponentInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCGamePartPlayerComponentInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGamePartPlayerComponentInterface");
		return pStaticClass;
	}


	void ReceivePlayerExit();
	void ReceivePlayerEnter();
	void ReceiveInitializeOnClient();
	class ASTExtraPlayerCharacter* GetPlayerPawn();
	class ASTExtraPlayerController* GetPlayerController();
	class AActor* GetGlobalActor();
};


// Class UGCGame.UGCGameplayTagAnimTypeDataAsset
// 0x0010 (0x0040 - 0x0030)
class UUGCGameplayTagAnimTypeDataAsset : public UDataAsset
{
public:
	TArray<struct FUGCGameplayTagAnimTypeData>         GameplayTagAnimTypeSet;                                   // 0x0030(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameplayTagAnimTypeDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGameplayTagToCharacterAnimTypeDataAsset
// 0x0050 (0x0080 - 0x0030)
class UUGCGameplayTagToCharacterAnimTypeDataAsset : public UDataAsset
{
public:
	TMap<struct FGameplayTag, TEnumAsByte<ECharacterAnimType>> GameplayTagToCharacterAnimTypeSet;                        // 0x0030(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameplayTagToCharacterAnimTypeDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGameStateBase
// 0x01C0 (0x2420 - 0x2260)
class AUGCGameStateBase : public ASTExtraGameStateBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x2260(0x0008) MISSED OFFSET
	int                                                UGCPlayerNum;                                             // 0x2268(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                UGCPlayerNumWithAI;                                       // 0x226C(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     UGCProgramName;                                           // 0x2270(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	struct FString                                     UGCMountId;                                               // 0x2280(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                SubUGCKey;                                                // 0x2290(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x2294(0x0004) MISSED OFFSET
	struct FString                                     UGCUIModulePrefab;                                        // 0x2298(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               bItemDBPreloading;                                        // 0x22A8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAlivePlayerNumEnabled;                                   // 0x22A9(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEarlierWinTipsEnabled;                                   // 0x22AA(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x5];                                       // 0x22AB(0x0005) MISSED OFFSET
	class UCustomTickTaskComponent*                    CustomTickTaskComponent;                                  // 0x22B0(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData03[0x18];                                      // 0x22B8(0x0018) MISSED OFFSET
	bool                                               BackpackBtnVisible;                                       // 0x22D0(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x22D1(0x0007) MISSED OFFSET
	TArray<struct FUGCMobileMotionSyncData>            MotionSyncDatas;                                          // 0x22D8(0x0010) (Net, ZeroConstructor)
	TArray<struct FUGCMobileMotionSyncData_Net>        MotionSyncDatas_Net;                                      // 0x22E8(0x0010) (Net, ZeroConstructor)
	float                                              MotionAutoStartTime;                                      // 0x22F8(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x22FC(0x0004) MISSED OFFSET
	struct FUGCRunTimeGeneralCampConfig                UGCRunTimeGeneralCampConfig;                              // 0x2300(0x0078)
	struct FRunTimeGeneralCampConfig                   RunTimeGeneralCampConfig;                                 // 0x2378(0x0038) (Net)
	unsigned char                                      UnknownData06[0x8];                                       // 0x23B0(0x0008) MISSED OFFSET
	TMap<class UClass*, class UClass*>                 VehicleHitHandleMap;                                      // 0x23B8(0x0050) (Edit, ZeroConstructor)
	class UClass*                                      OverridePickupWrapperClass;                               // 0x2408(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TScriptInterface<class UUGCVehicleInterface>       CacheUGCVehicleInterface;                                 // 0x2410(0x0010) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameStateBase");
		return pStaticClass;
	}


	bool SetTeamCampID(int TeamID, int CampID);
	void SetGeneralCampRelation(int InCampA_ID, int InCampB_ID, ECampRelation CampRelation);
	void SetDefaultGeneralCampRelation(ECampRelation CampRelation);
	void SetDamageNumberConfig(const struct FUGCDamageNumberSwitchConfig& SwitchConfig);
	void ResetUGCGeneralCampConfig();
	void OnTeammateLogin(class AGameModeBase* GameMode, class APlayerController* Player);
	void OnRep_UGCUIModulePrefab();
	void OnRep_UGCProgramName();
	void OnRep_UGCPlayerNumWithAI();
	void OnRep_UGCPlayerNum();
	void OnRep_UGCMountId();
	void OnRep_SubUGCKey();
	void OnRep_BackpackBtnVisible();
	void InitUGCGeneralCampConfig();
	int GetGeneralCampIDByCampName(const struct FString& CampName);
	void ClientOnSystemNotify(uint32_t PlayerKey, const struct FString& MsgTitle, const struct FString& msgContent);
	int AddNewGeneralCamp(const struct FString& InCampName);
};


// Class UGCGame.UGCGameStateTDM
// 0x0050 (0x25C0 - 0x2570)
class AUGCGameStateTDM : public ABRGameStateTeam_DeathMatch
{
public:
	int                                                UGCPlayerNum;                                             // 0x2570(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                UGCPlayerNumWithAI;                                       // 0x2574(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	struct FString                                     UGCProgramName;                                           // 0x2578(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	struct FString                                     UGCMountId;                                               // 0x2588(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	int                                                SubUGCKey;                                                // 0x2598(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x259C(0x0004) MISSED OFFSET
	struct FString                                     UGCUIModulePrefab;                                        // 0x25A0(0x0010) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor)
	bool                                               bItemDBPreloading;                                        // 0x25B0(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bAlivePlayerNumEnabled;                                   // 0x25B1(0x0001) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	bool                                               bEarlierWinTipsEnabled;                                   // 0x25B2(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xD];                                       // 0x25B3(0x000D) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGameStateTDM");
		return pStaticClass;
	}


	void UGCUpdateTeamScore(int TeamID, const struct FString& ScoreType, int Score);
	void OnRep_UGCUIModulePrefab();
	void OnRep_UGCProgramName();
	void OnRep_UGCPlayerNumWithAI();
	void OnRep_UGCPlayerNum();
	void OnRep_UGCMountId();
	void OnRep_SubUGCKey();
	void ClientOnSystemNotify(uint32_t PlayerKey, const struct FString& MsgTitle, const struct FString& msgContent);
};


// Class UGCGame.UGCGenericAIController
// 0x0000 (0x0BB0 - 0x0BB0)
class AUGCGenericAIController : public AGenericAIController
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGenericAIController");
		return pStaticClass;
	}

};


// Class UGCGame.UGCGenericCharacter
// 0x0090 (0x0F00 - 0x0E70)
class AUGCGenericCharacter : public AGenericCharacter
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0E70(0x0020) MISSED OFFSET
	bool                                               bHealthBarShowWhenOcclusionHide;                          // 0x0E90(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0E91(0x0003) MISSED OFFSET
	float                                              HealthBarMaxShowDistance;                                 // 0x0E94(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     HealthBarLocOffset;                                       // 0x0E98(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	bool                                               bHealthBarUseSocket;                                      // 0x0EA4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0EA5(0x0003) MISSED OFFSET
	struct FName                                       HealthBarSocketName;                                      // 0x0EA8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenTakeDamage;                             // 0x0EB0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenLockPlayer;                             // 0x0EB1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHealthBarShowWhenBeAimAt;                                // 0x0EB2(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x1];                                       // 0x0EB3(0x0001) MISSED OFFSET
	float                                              HealthBarConditionShowDistance;                           // 0x0EB4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HealthBarShowDuration;                                    // 0x0EB8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x0EBC(0x0004) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnCreateHealthWidget;                                     // 0x0EC0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData05[0x18];                                      // 0x0ED0(0x0018) MISSED OFFSET
	int                                                HealthBarCampFilter;                                      // 0x0EE8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EShowHPBarDamageType                               HealthBarDamageFilter;                                    // 0x0EEC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x0EED(0x0003) MISSED OFFSET
	int                                                HealthBarMaxShowNum;                                      // 0x0EF0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xC];                                       // 0x0EF4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGenericCharacter");
		return pStaticClass;
	}


	float TakeDamage(float Damage, const struct FDamageEvent& DamageEvent, class AController* EventInstigator, class AActor* DamageCauser);
	void SetForceHatredTarget(class AActor* NewTarget);
	void RemoveForceHatredTarget();
	void OnUGCMGeneralConfigInitFinished();
	void OnTargetChange_BP(class AActor* NewTarget, class AActor* OldTarget);
	void OnLeaveTagState_BP(const struct FGameplayTag& DynamicState);
	void OnLeaveTagState(const TScriptInterface<class UStateAbilityInterface>& StateAbility, const struct FGameplayTag& DynamicState);
	void OnInterruptTagState_BP(const struct FGameplayTag& DynamicState);
	void OnInterruptTagState(const TScriptInterface<class UStateAbilityInterface>& StateAbility, const struct FGameplayTag& DynamicState);
	void OnEnterTagState_BP(const struct FGameplayTag& DynamicState);
	void OnEnterTagState(const TScriptInterface<class UStateAbilityInterface>& StateAbility, const struct FGameplayTag& DynamicState);
	void OnBehaviorNotify_BP(const struct FString& NotifyMsg);
	void OnBehaviorNotify(const struct FString& NotifyMsg);
	void OnArriveWaypoint_BP(int WaypointIndex);
	void OnArriveWaypoint(int WaypointIndex);
	class UBlackboardComponent* GetBlackboardComponent();
	void AddTargetHatredValue(class AActor* Target, float HatredValue);
};


// Class UGCGame.UGCGenericCharacterPositionWidget
// 0x00A0 (0x0A90 - 0x09F0)
class UUGCGenericCharacterPositionWidget : public UObjectPositionWidget
{
public:
	class ACharacter*                                  OwnerCharacter;                                           // 0x09F0(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               BBindHPChange;                                            // 0x09F8(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bBindNameChange;                                          // 0x09F9(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x09FA(0x0002) MISSED OFFSET
	struct FVector                                     LocOffset;                                                // 0x09FC(0x000C) (Edit, DisableEditOnInstance, IsPlainOldData)
	bool                                               BDeadHide;                                                // 0x0A08(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0A09(0x0003) MISSED OFFSET
	struct FVector                                     DeadLocOffset;                                            // 0x0A0C(0x000C) (Edit, DisableEditOnInstance, IsPlainOldData)
	bool                                               BUseHelmetSocket;                                         // 0x0A18(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0A19(0x0007) MISSED OFFSET
	struct FName                                       HelmetSocketName;                                         // 0x0A20(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     HelmetSocketOffset;                                       // 0x0A28(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0A34(0x0004) MISSED OFFSET
	struct FScriptDelegate                             OnHPChangeDelegate;                                       // 0x0A38(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData04[0x8];                                       // 0x0A48(0x0008) MISSED OFFSET
	bool                                               bShowWhenOcclusionHide;                                   // 0x0A50(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0A51(0x0003) MISSED OFFSET
	float                                              MaxAlwaysShowDistance;                                    // 0x0A54(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ShowDuration;                                             // 0x0A58(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bShowWhenTakeDamage;                                      // 0x0A5C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bShowWhenLockPlayer;                                      // 0x0A5D(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bShowWhenBeAimAt;                                         // 0x0A5E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x0A5F(0x0001) MISSED OFFSET
	float                                              BeAimAtMaxShowDistanceOffect;                             // 0x0A60(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MaxShowDistance;                                          // 0x0A64(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CampFilter;                                               // 0x0A68(0x0004) (ZeroConstructor, IsPlainOldData)
	EShowHPBarDamageType                               DamageFilter;                                             // 0x0A6C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bPassDamageFilter;                                        // 0x0A6D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0xA];                                       // 0x0A6E(0x000A) MISSED OFFSET
	class UMeshComponent*                              MeshComponent;                                            // 0x0A78(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData08[0x10];                                      // 0x0A80(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGenericCharacterPositionWidget");
		return pStaticClass;
	}


	void OnTakeDamageLogicInClient(class AActor* DamageInstigatorPawn);
	void OnCharacterNameChange(const struct FName& Name);
	void OnCharacterHPChange(const struct FName& AttrName, float InHPCurrent);
	void BP_InitPreview();
	void BP_CharacterNameChange(const struct FName& Name);
	void BP_CharacterHPChange(float InHPCurrent, float InHPMax);
};


// Class UGCGame.UGCGenericNPCCharacter
// 0x0000 (0x0F00 - 0x0F00)
class AUGCGenericNPCCharacter : public AUGCGenericCharacter
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGenericNPCCharacter");
		return pStaticClass;
	}


	class UPlotControlComponent* GetPlotControlComponent();
};


// Class UGCGame.UGCGMCheatFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCGMCheatFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCGMCheatFunctionLibrary");
		return pStaticClass;
	}


	static TArray<struct FString> GetMobCharacterClassesPathByPath(const struct FName& Path);
	static TArray<class UClass*> GetMobCharacterClassesByPath(const struct FName& Path);
	static void GetMobBTDebugInfo(class ACharacter* Mob, struct FUGCMobBTDebugInfo* OutTreeInfo, TArray<struct FUGCMobBTBlackBoardInfo>* BlackBoardInfo);
};


// Class UGCGame.UGCInstanceConfig
// 0x0000 (0x0030 - 0x0030)
class UUGCInstanceConfig : public UPVECommonInstanceConfig
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCInstanceConfig");
		return pStaticClass;
	}

};


// Class UGCGame.UGCItemTransferInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCItemTransferInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemTransferInterface");
		return pStaticClass;
	}


	void ExecuteTransfer(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
	struct FUGCItemTransferResult CheckCanTransfer(const TScriptInterface<class UUGCItemTransferInterface>& OtherTransfer, TArray<struct FUGCTransferItemData> InItemList, TArray<struct FUGCTransferItemData> OutItemList);
};


// Class UGCGame.UGCItemContainerInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCItemContainerInterface : public UUGCItemTransferInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemContainerInterface");
		return pStaticClass;
	}


	int RemoveItemByDefineIDV2(const struct FItemDefineID& ItemDefineID, int Count);
	struct FScriptMulticastDelegate GetItemUpdateDelegateV2();
	struct FScriptMulticastDelegate GetItemRemoveDelegateV2();
	int GetItemCountV2(int ItemID);
	int GetItemCountByDefineIDV2(const struct FItemDefineID& ItemDefineID);
	struct FScriptMulticastDelegate GetItemChangeDelegateV2();
	struct FScriptMulticastDelegate GetItemAddDelegateV2();
	TArray<struct FItemDefineID> GetAllItemDefineIDsV2();
	int AddItemV2(int ItemID, int Count, bool AllowMerge, TArray<struct FItemDefineID>* NewItemDefineIDs);
};


// Class UGCGame.UGCItemDataInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCItemDataInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemDataInterface");
		return pStaticClass;
	}


	int UGC_TemplateSaveItemID();
	struct FSoftObjectPath UGC_GetWhiteIconTexture();
	int UGC_GetWeightforOrder();
	struct FString UGC_GetUnEquipSound();
	struct FString UGC_GetUnEquipBank();
	TArray<struct FGameplayTag> UGC_GetTags();
	bool UGC_GetShouldPersist();
	struct FTransform UGC_GetPickupWrapperTransformOffset();
	struct FString UGC_GetPickupWrapperMeshPath();
	struct FString UGC_GetPickUpSound();
	struct FString UGC_GetPickupDetail();
	struct FString UGC_GetPickUpBank();
	int UGC_GetMaxNumberOfStacks();
	float UGC_GetItemUnitWeight();
	int UGC_GetItemType();
	int UGC_GetItemSubType();
	int UGC_GetItemQuality();
	struct FString UGC_GetItemName();
	int UGC_GetItemLevel();
	int UGC_GetItemID();
	int UGC_GetItemDurability();
	struct FString UGC_GetItemDetail();
	struct FSoftObjectPath UGC_GetIconTexture();
	struct FString UGC_GetEquipSound();
	struct FString UGC_GetEquipBank();
	struct FString UGC_GetDropSound();
	struct FString UGC_GetDropBank();
	struct FString UGC_GetCustomizedType();
	TMap<struct FName, int> UGC_GetClassesTags();
	bool UGC_GetCanUse();
	bool UGC_GetCanRemove();
	bool UGC_GetCanEquip();
	bool UGC_GetCanDrop();
	bool UGC_GetCanConsum();
	struct FSoftObjectPath UGC_GetBigIconTexture();
	struct FString UGC_GetBackpackSimple();
	bool UGC_GetAutoEquipAndDrop();
};


// Class UGCGame.UGCItemEquipTargetInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCItemEquipTargetInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemEquipTargetInterface");
		return pStaticClass;
	}


	void OnDetachBySlot(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
	void OnAttachToSlot(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
	TArray<struct FUGCEquipmentItemSlot> GetSlotsConfig();
	bool GetExtraSlotEnable(const struct FName& SlotName);
	TArray<struct FName> GetEquipSlots();
	struct FItemDefineID GetEquippedItemBySlotName(const struct FName& SlotName);
	struct FName GetDisplayNameBySlotName(const struct FName& QuerySlot);
	TArray<struct FName> GetAllowSlots(int ChildItemID);
	bool CanAttachToSlot(const struct FName& SlotName, const struct FItemDefineID& ItemDefineID);
};


// Class UGCGame.UGCItemEquipmentInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCItemEquipmentInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemEquipmentInterface");
		return pStaticClass;
	}


	void OnUnEquip();
	void OnSwapEquipSlot(const struct FName& OldSlotName, const struct FName& NewSlotName);
	void OnSlotChange(const TScriptInterface<class UUGCItemEquipTargetInterface>& EquipTarget, const struct FName& OldSlot, const struct FName& NewSlot);
	void OnEquip();
	void OnDetach(const struct FItemDefineID& ParentDefineID, const struct FName& SlotName);
	void OnAttach(const struct FItemDefineID& ParentDefineID, const struct FName& SlotName);
	bool IsAutoTryEquip();
	bool CanSwapEquipSlot(const struct FName& OldSlotName, const struct FName& NewSlotName);
	bool CanEquip();
	bool CanChangeSlot(const TScriptInterface<class UUGCItemEquipTargetInterface>& EquipTarget, const struct FName& OldSlot, const struct FName& NewSlot);
	bool CanAttach(const struct FItemDefineID& ParentDefineID, const struct FName& SlotName);
};


// Class UGCGame.UGCItemSpawner
// 0x0090 (0x0660 - 0x05D0)
class AUGCItemSpawner : public AActor
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x05D0(0x0060) MISSED OFFSET
	bool                                               bNeedSpawnerManager;                                      // 0x0630(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bLoopSpawn;                                               // 0x0631(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0632(0x0002) MISSED OFFSET
	float                                              SpawnCD;                                                  // 0x0634(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTraceGround;                                             // 0x0638(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bRandomRotator;                                           // 0x0639(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x063A(0x0002) MISSED OFFSET
	int                                                startRadius;                                              // 0x063C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                EndRadius;                                                // 0x0640(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xC];                                       // 0x0644(0x000C) MISSED OFFSET
	TArray<class AActor*>                              SpawnedItems;                                             // 0x0650(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemSpawner");
		return pStaticClass;
	}


	TArray<class AActor*> StartSpawn(const struct FUGCItemSpawnerItemConfig& ItemConfig);
	TArray<class AActor*> SpawnItemsByDropID(int DropID);
	TArray<class AActor*> SpawnItemsByDropGroupID(int DropID);
	class AActor* SpawnItem(int ItemID, int ItemCount);
	void SetItemConfig(const struct FUGCItemSpawnerItemConfig& InItemConfig);
	void OnItemsSpawn(TArray<class AActor*> Items);
	void OnItemDestroy();
	void OnAllItemsArePick();
	class UClass* GetItemClass(int ItemID);
	bool GetIsObjEditorItemV2(int ItemID);
	TArray<class AActor*> CustomSpawnItem(TMap<struct FString, struct FString> CustomParam);
	void CleanItems();
};


// Class UGCGame.UGCItemSpawnerManager
// 0x00B0 (0x0680 - 0x05D0)
class AUGCItemSpawnerManager : public AActor
{
public:
	struct FString                                     EventName;                                                // 0x05D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<struct FUGCItemSpawnerInfo>                 ItemSpawners;                                             // 0x05E0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              MaxWaveInternalTime;                                      // 0x05F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinWaveInternalTime;                                      // 0x05F4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSpawnerNumPerWave;                                     // 0x05F8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MinSpawnerNumPerWave;                                     // 0x05FC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                TotalSpawnWaveCount;                                      // 0x0600(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOverrideItemConfig;                                      // 0x0604(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0605(0x0003) MISSED OFFSET
	struct FUGCItemSpawnerItemConfig                   ItemConfig;                                               // 0x0608(0x0068) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0670(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemSpawnerManager");
		return pStaticClass;
	}


	void UnRegisterEvent();
	void StartSpawnerManager();
	void SetItemConfigOverrideForSpawner(const struct FUGCItemSpawnerItemConfig& InItemConfig, int SpawnerIndex);
	void SetItemConfigOverride(const struct FUGCItemSpawnerItemConfig& InItemConfig);
	void ResumeSpawnerManager();
	void ResetSpawnerManager();
	void RegisterEvent();
	void PauseSpawnerManager();
	void OnItemsSpawn(TArray<class AActor*> Items);
	void OnEventTrigger();
	void CleanAllItemConfigOverride();
	void CleanAllItem();
};


// Class UGCGame.UGCItemTask
// 0x0000 (0x0040 - 0x0040)
class UUGCItemTask : public UUGCTaskBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemTask");
		return pStaticClass;
	}

};


// Class UGCGame.UGCItemTaskType
// 0x0008 (0x0030 - 0x0028)
class UUGCItemTaskType : public UUGCTaskTypeBase
{
public:
	class UUGCItemTask*                                TaskNode;                                                 // 0x0028(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemTaskType");
		return pStaticClass;
	}


	class UUGCTaskBase* GetTaskNode();
};


// Class UGCGame.UGCItemTransferFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCItemTransferFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCItemTransferFunctionLibrary");
		return pStaticClass;
	}


	static struct FName GetWarehouseItemMustPersistErrorMsg();
	static struct FName GetTransferBIsNullErrorMsg();
	static struct FName GetTransferAIsNullErrorMsg();
	static struct FName GetItemUnEquipFailedErrorMsg();
	static struct FName GetItemNoV2ErrorMsg();
	static struct FName GetItemNotFindErrorMsg();
	static struct FName GetItemNotAttachRootErrorMsg();
	static struct FName GetExceededCapacityErrorMsg();
	static struct FName GetCountNotEnoughErrorMsg();
	static struct FName GetBackpackCannotRemoveThisItemErrorMsg();
	static struct FName GetBackpackCannotAddThisItemErrorMsg();
	static struct FUGCItemTransferResult ExchangeItems(const TScriptInterface<class UUGCItemTransferInterface>& TransferA, TArray<struct FUGCTransferItemData> ChipsA, const TScriptInterface<class UUGCItemTransferInterface>& TransferB, TArray<struct FUGCTransferItemData> ChipsB);
};


// Class UGCGame.UGCLevelActor
// 0x0000 (0x08A0 - 0x08A0)
class AUGCLevelActor : public APVECommonGameModeActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLevelActor");
		return pStaticClass;
	}


	void SetCurrentStage(int Stage);
	void OnRep_CurrentStage();
};


// Class UGCGame.UGCLevelActorMgr
// 0x0000 (0x0300 - 0x0300)
class UUGCLevelActorMgr : public UPVECommonGameModeActorMgr
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLevelActorMgr");
		return pStaticClass;
	}

};


// Class UGCGame.UGCLevelBaseCondition
// 0x0000 (0x0030 - 0x0030)
class UUGCLevelBaseCondition : public UPVEBaseCondition
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLevelBaseCondition");
		return pStaticClass;
	}

};


// Class UGCGame.UGCLevelReward
// 0x0000 (0x0048 - 0x0048)
class UUGCLevelReward : public UPVELevelReward
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLevelReward");
		return pStaticClass;
	}

};


// Class UGCGame.UGCLevelSwitchRules
// 0x0000 (0x0030 - 0x0030)
class UUGCLevelSwitchRules : public UPVEBaseLevelSwitchRules
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLevelSwitchRules");
		return pStaticClass;
	}

};


// Class UGCGame.UGCLiteStatsManager
// 0x0000 (0x05D0 - 0x05D0)
class AUGCLiteStatsManager : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLiteStatsManager");
		return pStaticClass;
	}


	void ToggleServer();
	void ToggleClient();
	void RefreshConsole();
};


// Class UGCGame.UGCLuaConsoleMsgHandlerComponent
// 0x0028 (0x0150 - 0x0128)
class UUGCLuaConsoleMsgHandlerComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0128(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCLuaConsoleMsgHandlerComponent");
		return pStaticClass;
	}


	void PassMessageToServer(const struct FString& Message);
	void PassMessageToClient(const struct FString& Message);
};


// Class UGCGame.UGCMAIGCSerializer
// 0x0000 (0x0028 - 0x0028)
class UUGCMAIGCSerializer : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMAIGCSerializer");
		return pStaticClass;
	}


	bool GenerateAIGCJson(class AActor* CombinationActor, struct FString* AIGCOutput);
	bool GenerateAIGCActorsForPreview(class UWorld* InWorld, const struct FVector& Location, const struct FString& AIGCInput, class UClass* CombinationActorClass, class AActor** OutActor);
	bool GenerateAIGCActors(class UWorld* InWorld, const struct FVector& Location, const struct FString& AIGCInput, class UClass* CombinationActorClass, class AActor** OutActor);
};


// Class UGCGame.UGCMCameraModifier_TakePhoto
// 0x0268 (0x02B0 - 0x0048)
class UUGCMCameraModifier_TakePhoto : public UCameraModifier
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x0048(0x0004) MISSED OFFSET
	struct FVector2D                                   LimitRotationRoll;                                        // 0x004C(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	struct FVector                                     CustomViewRate;                                           // 0x0054(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0060(0x0004) MISSED OFFSET
	struct FUGCMCustomCameraInfo                       CustomCameraInfo;                                         // 0x0064(0x001C) (BlueprintVisible)
	struct FCameraModifyData                           CameraModifyData;                                         // 0x0080(0x0170) (BlueprintVisible)
	unsigned char                                      UnknownData02[0xC0];                                      // 0x01F0(0x00C0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMCameraModifier_TakePhoto");
		return pStaticClass;
	}


	void UseCameraRotation(bool InAble);
	void UpdatePlayerCameraPossessor();
	void UpdateCustomCameraArmLength();
	void UpdateCameraModifyData();
	void UnbindPlayerControllerTouchEvent();
	void SyncCustomCameraModifyData();
	void SyncCameraModifyData();
	bool ShouldHidePawn(class ASTExtraBaseCharacter* Character);
	void SetPawnHidden(bool InHideSelf, bool InHideTeammate, bool InHideEnemy);
	void SetCameraTargetLengthInVehicle(float AddedLength, bool Able);
	void SetCameraTargetLength(float AddedLength);
	void SetCameraRoll(float InRoll);
	void ResetCameraRotationModifyData();
	void RemoveActorIgnoreHide(class AActor* InActor);
	void OpenCustomCamera();
	void OnViewTargetChanged();
	void OnUpdateCameraModifyData();
	void OnResetCameraRotationModifyData();
	void OnRemovedFromCamera(class APlayerCameraManager* Camera);
	void OnModifyCamera();
	void OnAddedToCamera(class APlayerCameraManager* Camera);
	bool MoveUp(float Rate);
	bool MoveRight(float Rate);
	bool MoveForward(float Rate);
	bool IsSameTeamOrCamp(class ASTExtraPlayerController* PC, class ASTExtraBaseCharacter* Character);
	void HidePawns();
	void HideAttachedActors(class AActor* Target, bool bNewHidden);
	bool HandlePlayerTouchMove(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location);
	bool HandlePlayerTouchEnd(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location);
	bool HandlePlayerTouchBegin(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location);
	void HandlePlayerPreViewTargetChange(class AActor* NewTarget, class AActor* PrevTarget);
	void HandlePlayerMouseMoveEnd();
	bool HandlePlayerMouseMove(const struct FRotator& InputVec);
	class APlayerController* GetPlayerController();
	void CloseCustomCamera();
	void BindPlayerControllerTouchEvent();
	void AddActorIgnoreHide(class AActor* InActor);
};


// Class UGCGame.GCMCombinationItemSerializer
// 0x0008 (0x0030 - 0x0028)
class UGCMCombinationItemSerializer : public UObject
{
public:
	int                                                version;                                                  // 0x0028(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	int                                                SharedID;                                                 // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.GCMCombinationItemSerializer");
		return pStaticClass;
	}


	bool SerializeToJson(class AActor* CombinationActor, struct FString* JsonOutput);
	TArray<int> ExtractActorTypes(const struct FString& JsonInput);
	bool DeserializeFromJson(class UWorld* InWorld, const struct FString& JsonInput, class AActor** OutActor);
	bool CreateFromJsonForPreview(class UWorld* InWorld, const struct FVector& Location, const struct FString& JsonInput, class AActor** OutActor);
	bool CreateFromJson(class UWorld* InWorld, const struct FVector& Location, const struct FString& JsonInput, class AActor** OutActor);
};


// Class UGCGame.UGCMConstraintCheckerComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCMConstraintCheckerComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMConstraintCheckerComponent");
		return pStaticClass;
	}


	bool LuaCheckMapConstraints(EUGCMobileCheckMapConstraintReason Reason);
};


// Class UGCGame.FakeTagObject
// 0x0010 (0x0038 - 0x0028)
class UFakeTagObject : public UObject
{
public:
	TArray<struct FFakePropertyTagForCook>             TempArray;                                                // 0x0028(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.FakeTagObject");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMDropItemMonitorComponent
// 0x0058 (0x0180 - 0x0128)
class UUGCMDropItemMonitorComponent : public UActorComponent
{
public:
	int                                                CellLength;                                               // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxNumPerCell;                                            // 0x012C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<struct FUGCMRangeKey, struct FUGCMActorList>  DropItemDatas;                                            // 0x0130(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMDropItemMonitorComponent");
		return pStaticClass;
	}


	void UnregisterDropItemEvents();
	void RemoveItem(class AActor* InItem);
	void RegisterDropItemEvents();
	void OnDropItemSpawned(class AActor* InItem);
	void OnDropItemPreDestroy(class AActor* InItem);
};


// Class UGCGame.UGCMEditorErrorCheck
// 0x0078 (0x00A0 - 0x0028)
class UUGCMEditorErrorCheck : public UObject
{
public:
	TArray<struct FUGCMItemCheckInf>                   CachedCheckRstWithObj;                                    // 0x0028(0x0010) (ZeroConstructor)
	TMap<struct FName, struct FUGCMCheckUnitInf>       CachedCheckRstWithoutObj;                                 // 0x0038(0x0050) (ZeroConstructor)
	TArray<struct FUGCMCheckUnitInf>                   LCachedCheckRst;                                          // 0x0088(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0098(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMEditorErrorCheck");
		return pStaticClass;
	}


	void RemoveRecord(const struct FName& InCheckName);
	void RemoveObjCheckRst(class UObject* InObj);
	void RemoveLog(struct FUGCMCheckUnitInf* Inf);
	bool HasWarnings();
	struct FString GetErrorCodeContent(int ErrorCode);
	void FlushCache();
	void ClearLogs();
	bool CheckObject(class UObject* InObj, const struct FString& CheckTitle, bool FlushImmediately);
	void AddToCache(const struct FUGCMCheckUnitInf& InError);
	void AddRecord(struct FUGCMCheckUnitInf* InLogInf);
	void AddLogWithTemplate(struct FUGCMCheckUnitInf* Inf);
	void AddLog(struct FUGCMCheckUnitInf* Inf);
};


// Class UGCGame.UGCMeshToAnimListDataAsset
// 0x0050 (0x0080 - 0x0030)
class UUGCMeshToAnimListDataAsset : public UDataAsset
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0030(0x0050) UNKNOWN PROPERTY: MapProperty UGCGame.UGCMeshToAnimListDataAsset.MeshToAnimDataList

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMeshToAnimListDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMetaDataAssetLoader
// 0x0000 (0x0130 - 0x0130)
class UUGCMetaDataAssetLoader : public UUGCMobileMetaDataAssetLoader
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMetaDataAssetLoader");
		return pStaticClass;
	}

};


// Class UGCGame.UGCPropertyCacheFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCPropertyCacheFunctionLibrary : public UUGCMobilePropertyCacheFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPropertyCacheFunctionLibrary");
		return pStaticClass;
	}


	static struct FUGCMobileBPPropertyCache CreateUGCMetaDataBasedPropertyCache(const struct FName& MetaDataKeyWord);
};


// Class UGCGame.UGCMGeneralConfigComponent
// 0x0058 (0x0180 - 0x0128)
class UUGCMGeneralConfigComponent : public UActorComponent
{
public:
	struct FUGCMHealthBarConfig                        PlayerHealthBarConfig;                                    // 0x0128(0x0020) (Edit, BlueprintVisible, DisableEditOnInstance)
	struct FUGCMHealthBarConfig                        GenericCharacterHealthBarConfig;                          // 0x0148(0x0020) (Edit, BlueprintVisible, DisableEditOnInstance)
	bool                                               bIsInitialized;                                           // 0x0168(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0169(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnUGCMGeneralConfigInitFinishedEvent;                     // 0x0170(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMGeneralConfigComponent");
		return pStaticClass;
	}


	bool IsInitialized();
	void GeneralConfigInitFinished();
};


// Class UGCGame.UGCMinimapGamePartConfig
// 0x0070 (0x00D8 - 0x0068)
class UUGCMinimapGamePartConfig : public UUGCGamePartConfig
{
public:
	int                                                DefaultMapID;                                             // 0x0068(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MarkVisibleMaxCount;                                      // 0x006C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              MarkVisibleRadius;                                        // 0x0070(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	TArray<struct FUGCMinimapConfigInfo>               MinimapConfigInfos;                                       // 0x0078(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0088(0x0050) UNKNOWN PROPERTY: MapProperty UGCGame.UGCMinimapGamePartConfig.MapMarkConfigInfos

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMinimapGamePartConfig");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMinimapManager
// 0x00D0 (0x06A0 - 0x05D0)
class AUGCMinimapManager : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnUGCMapMarkVisibilityChangedEvent;                       // 0x05D8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUGCMapMarkDetailsShowEvent;                             // 0x05E8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUGCMapMarkShortcutButtonClickedEvent;                   // 0x05F8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUGCMapMarkAddedEvent;                                   // 0x0608(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUGCMapMarkRemovedEvent;                                 // 0x0618(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData01[0x78];                                      // 0x0628(0x0078) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMinimapManager");
		return pStaticClass;
	}


	void ShowMapMarkDetails(int resID, int MarkInstanceID);
	void SetUGCMapMarkVisibility(int MarkResID, bool InVisibility);
	void InitUGCMinimapMarkConfig(class ASTExtraPlayerController* InPlayerController);
	struct FString GetLuaModule();
	void ExecuteMapMarkShortcutAction(int MarkInstanceID);
	void ChangeMapByMapID(int InMapId);
};


// Class UGCGame.UGCMinimapGamePartComponent
// 0x00B0 (0x01D8 - 0x0128)
class UUGCMinimapGamePartComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0xB0];                                      // 0x0128(0x00B0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMinimapGamePartComponent");
		return pStaticClass;
	}


	void MapMarkShortcutButtonClicked(int resID, const struct FString& Msg);
};


// Class UGCGame.UGCMItemDecoratorComponent
// 0x00A8 (0x01D0 - 0x0128)
class UUGCMItemDecoratorComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0128(0x0010) MISSED OFFSET
	struct FScriptMulticastDelegate                    DecoratorActiveDelegate;                                  // 0x0138(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    DecoratorDeactiveDelegate;                                // 0x0148(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                MaxDecoratorID;                                           // 0x0158(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	TArray<struct FUGCMItemDecoratorNormalConfig>      DecoratorConfigs;                                         // 0x0160(0x0010) (Edit, ZeroConstructor)
	TArray<class UUGCMItemDecoratorWorker*>            CurrentWorkers;                                           // 0x0170(0x0010) (ZeroConstructor, Transient)
	TMap<EUGCMItemDecoratorType, int>                  CurrentActiveDecorators;                                  // 0x0180(0x0050) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorComponent");
		return pStaticClass;
	}


	void SyncDecoratorActive(EUGCMItemDecoratorType DecoratorType, int DecoratorID, int64_t PlayerKey);
	void StopParticle(int DecoratorID, class AActor* ParticleActor, class UParticleSystem* ParticleSystem);
	void StopAudio(int DecoratorID, class AActor* AudioActor, int AkID);
	bool RemoveWorker(EUGCMItemDecoratorWorkerType InWorkerType);
	void RemoveAllWorkers();
	void RefreshAllConfigActions();
	bool PlayParticle(int DecoratorID, class AActor* ParticleActor, class UParticleSystem* ParticleSystem);
	int PlayAudio(int DecoratorID, class AActor* AudioActor, class UAkAudioEvent* AudioEvent);
	void OnRefreshDatas();
	void OnRefreshChangedDecorator(int InIndex);
	void OnDecoratorActived(EUGCMItemDecoratorType DecoratorType, int PreDecoratorID, int PostDecoratorID);
	bool IsItemDecoratorValid(EUGCMItemDecoratorType DecoratorType, int DecoratorID);
	class UUGCMItemDecoratorWorker* GetWorker(EUGCMItemDecoratorWorkerType InWorkerType);
	struct FString GetParticlePathByParticleID(int InParticleID);
	class UUGCMItemDecoratorWorker* GetOrAddWorker(EUGCMItemDecoratorWorkerType InWorkerType);
	class UUGCMItemDecoratorWorker* GetOrAddTaskWorker();
	class UUGCMItemDecoratorWorker* GetOrAddRunWorker();
	class UUGCMItemDecoratorWorker* GetOrAddEditWorker();
	struct FName GetNewName(const struct FName& OldName);
	int GetDecoratorNum();
	struct FString GetAudioPathByAudioID(int InAudioID);
	TArray<int> GetAllDecoratorIDs();
	struct FString GetActionTriggerFunctionName();
	struct FName GetActionTriggerDisplayName(int Idx);
	struct FString GetActionStopFunctionName();
	struct FName GetActionStopDisplayName(int Idx);
	EUGCMItemDecoratorType FindDecoratorTypeByIndex(int Index);
	EUGCMItemDecoratorType FindDecoratorTypeByID(int DecoratorID);
	int FindDecoratorIndexByID(int DecoratorID);
	int FindDecoratorIDByIndex(int Index);
	void ClientOnChangeDecoratorActive(EUGCMItemDecoratorType DecoratorType, int DecoratorID);
	int ClientGetDecoratorActive(EUGCMItemDecoratorType DecoratorType);
	bool CheckDecoratorConfigDefaultPlay(const struct FUGCMItemDecoratorNormalConfig& InConfig);
};


// Class UGCGame.UGCMItemDecoratorTask
// 0x0020 (0x0048 - 0x0028)
class UUGCMItemDecoratorTask : public UObject
{
public:
	class UUGCMItemDecoratorWorkerTask*                WorkerOwner;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	EUGCMItemDecoratorType                             DecoratorType;                                            // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0031(0x0003) MISSED OFFSET
	int                                                CurDecoratorID;                                           // 0x0034(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bIsValid : 1;                                             // 0x0038(0x0001)
	unsigned char                                      bIsRunning : 1;                                           // 0x0038(0x0001)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	int                                                RunTimes;                                                 // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FTimerHandle                                StopTimerHandle;                                          // 0x0040(0x0008) (Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorTask");
		return pStaticClass;
	}


	void SyncLoadAsset(const struct FString& AssetPath);
	void ReleaseDecorator();
	void OnStopTimerRun();
	void OnFinishRun();
	bool OnBeginRun();
	void LoadAssetFinish(class UObject* InAsset);
	void InitDecorator();
	class UWorld* GetOwnerWorld();
	void FinishRun();
	void DestroyStopTimer();
	bool CreateStopTimer(float InTime);
	bool BeginRun();
	void AsyncLoadAsset(const struct FString& AssetPath);
};


// Class UGCGame.UGCMItemDecoratorTaskVisual
// 0x0090 (0x00D8 - 0x0048)
class UUGCMItemDecoratorTaskVisual : public UUGCMItemDecoratorTask
{
public:
	float                                              TimerInterval;                                            // 0x0048(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CurMaterialID;                                            // 0x004C(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	struct FTimerHandle                                LocalTimerHandle;                                         // 0x0050(0x0008) (Transient)
	float                                              CurTimeRun;                                               // 0x0058(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	struct FUGCMItemDecoratorVisualMaterial            BeginItemVisual;                                          // 0x0060(0x0078) (Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorTaskVisual");
		return pStaticClass;
	}


	void SetOriginalMaterialParam();
	bool SetMaterialParamWithRate(int DstDecoratorID, float InRate);
	void SetMaterialParamReal(const struct FUGCMobileCustomMaterialParam& InMaterialParam, const struct FUGCMMaterialGeometryParams& InGeometryParams, const struct FUGCMMaterialParamConfigData& InDynamicInsParam);
	void SetMaterialParam(int DecoratorID);
	void ReleaseDecorator_Implementation();
	void OnFinishRun_Implementation();
	bool OnBeginRun_Implementation();
	void InitDecorator_Implementation();
	int GetOriginalMaterialID();
	int GetMaterialID(int DecoratorID);
};


// Class UGCGame.UGCMItemDecoratorTaskParticle
// 0x0098 (0x00E0 - 0x0048)
class UUGCMItemDecoratorTaskParticle : public UUGCMItemDecoratorTask
{
public:
	class AActor*                                      ParticleActor;                                            // 0x0048(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UParticleSystem*                             ParticleSystem;                                           // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      bLockMoveLocation : 1;                                    // 0x0058(0x0001)
	unsigned char                                      bLockMoveRotation : 1;                                    // 0x0058(0x0001)
	unsigned char                                      bLockMoveScale : 1;                                       // 0x0058(0x0001)
	unsigned char                                      bIsParticleActive : 1;                                    // 0x0058(0x0001)
	unsigned char                                      UnknownData00[0x27];                                      // 0x0059(0x0027) MISSED OFFSET
	struct FTransform                                  OriginParticleTramsform;                                  // 0x0080(0x0030) (Transient, IsPlainOldData)
	struct FTransform                                  OffsetParticleTramsform;                                  // 0x00B0(0x0030) (Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorTaskParticle");
		return pStaticClass;
	}


	void StopParticle();
	void ReleaseParticleSystem();
	void ReleaseDecorator_Implementation();
	void PlayParticle();
	void OnStopTimerRun_Implementation();
	void OnParticleCompnentRegister(class UParticleSystemComponent* ParticleComp);
	void OnParticleCompleted(class UParticleSystemComponent* PSystem);
	void OnParticleActiveChanged(bool bActive);
	void OnOwnerActorHidden(bool bNewHidden, TEnumAsByte<EActorHiddenMask> HiddenMask);
	void OnNextTickParticleActive();
	void OnFinishRun_Implementation();
	bool OnBeginRun_Implementation();
	void LoadParticleAssetByID(int ParticleID);
	void LoadAssetFinish_Implementation(class UObject* InAsset);
	void InitParticleSystem(int DecoratorID);
	void InitDecorator_Implementation();
	void DestroyParticleComponent();
	void CreateParticleComponent(int DecoratorID, const struct FVector& InLocation, const struct FRotator& InRotation, const struct FVector& InScale);
};


// Class UGCGame.UGCMItemDecoratorTaskAudio
// 0x0018 (0x0060 - 0x0048)
class UUGCMItemDecoratorTaskAudio : public UUGCMItemDecoratorTask
{
public:
	class AActor*                                      AudioActor;                                               // 0x0048(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UAkAudioEvent*                               AudioEvent;                                               // 0x0050(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                AkID;                                                     // 0x0058(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x005C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorTaskAudio");
		return pStaticClass;
	}


	void StopAudio();
	void ReleaseDecorator_Implementation();
	void ReleaseAkInfo();
	void PlayAudio();
	void OnStopTimerRun_Implementation();
	void OnFinishRun_Implementation();
	bool OnBeginRun_Implementation();
	void LoadAudioAssetByID(int audioID);
	void LoadAssetFinish_Implementation(class UObject* InAsset);
	void InitDecorator_Implementation();
	void InitAkInfo(int DecoratorID);
	void DestroyAudioComponent();
	void CreateAudioComponent(int DecoratorID, const struct FVector& InLocation, const struct FRotator& InRotation, const struct FUGCMItemDecoratorAudioConfig& InConfig);
};


// Class UGCGame.UGCMItemDecoratorDSTask
// 0x0040 (0x0068 - 0x0028)
class UUGCMItemDecoratorDSTask : public UObject
{
public:
	class UUGCMItemDecoratorWorkerRun*                 WorkerOwner;                                              // 0x0028(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CurDecoratorID;                                           // 0x0030(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0034(0x0004) MISSED OFFSET
	int64_t                                            PlayerKey;                                                // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      bIsRunning : 1;                                           // 0x0040(0x0001)
	unsigned char                                      bIsActive : 1;                                            // 0x0040(0x0001)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0041(0x0003) MISSED OFFSET
	int                                                RunTimes;                                                 // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FTimerHandle                                PlayTimerHandle;                                          // 0x0048(0x0008)
	struct FTimerHandle                                StopTimerHandle;                                          // 0x0050(0x0008)
	struct FTimerHandle                                CDTimerHandle;                                            // 0x0058(0x0008)
	float                                              LastPlayTime;                                             // 0x0060(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0064(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorDSTask");
		return pStaticClass;
	}


	void ToSetStopTimer();
	void StopRun();
	void SetActive(bool bActive);
	void ResetRun();
	void OnStopTimerRun();
	void OnPlayTimerRun();
	void OnFinishRun();
	void OnCDTimerRun();
	bool OnBeginRun();
	void OnActiveChanged(bool bActive);
	bool IsCoolTime();
	bool IsActive();
	class UWorld* GetOwnerWorld();
	float GetCurrentTime();
	void FinishRun();
	void ExcuteDSTask();
	void DestroyStopTimer();
	void DestroyPlayTimer();
	void DestroyCDTimer();
	void Deactivate();
	bool CreateStopTimer(float InTime);
	bool CreatePlayTimer(float InTime, bool InLoop);
	bool CreateCDTimer(float InTime);
	bool CheckStopNeedDestroy();
	bool BeginRun();
	void Activate();
};


// Class UGCGame.UGCMItemDecoratorWorker
// 0x0010 (0x0038 - 0x0028)
class UUGCMItemDecoratorWorker : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	class UUGCMItemDecoratorComponent*                 DecoratorOwner;                                           // 0x0030(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorWorker");
		return pStaticClass;
	}


	void ReleaseWorker();
	void InitWorker();
	EUGCMItemDecoratorWorkerType GetWorkerType();
	struct FString GetParticlePathByParticleID(int InParticleID);
	class UUGCMItemDecoratorComponent* GetOwnerComponent();
	class AActor* GetOwnerActor();
	struct FString GetAudioPathByAudioID(int InAudioID);
	int FindDecoratorIndexByID(int InDecoratorID);
};


// Class UGCGame.UGCMItemDecoratorWorkerEdit
// 0x0000 (0x0038 - 0x0038)
class UUGCMItemDecoratorWorkerEdit : public UUGCMItemDecoratorWorker
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorWorkerEdit");
		return pStaticClass;
	}


	void UpdateConfigDataByIndex(int Index);
	void RemoveDecorator(int DecoratorID);
	void ReleaseWorker_Implementation();
	void OnRefreshDatas();
	void OnRefreshChangedDecorator(int Index, const struct FName& OldName, struct FUGCMItemDecoratorNormalConfig* InConfig);
	void InitWorker_Implementation();
	TArray<struct FUGCMItemDecoratorNormalConfig> GetAllDecorators();
	int DuplicateDecorator(int DecoratorID);
	bool CopyToDecorator(int SrcDecoratorID, int DstDecoratorID);
	bool AddOneDecoratorByIndex(int Index);
	bool AddOneDecorator(const struct FUGCMItemDecoratorNormalConfig& InConfig);
	int AddNewDecorator();
	bool AddMultiDecorators(TArray<struct FUGCMItemDecoratorNormalConfig> InConfigs);
};


// Class UGCGame.UGCMItemDecoratorWorkerRun
// 0x0060 (0x0098 - 0x0038)
class UUGCMItemDecoratorWorkerRun : public UUGCMItemDecoratorWorker
{
public:
	TMap<int64_t, struct FUGCMItemDecoratorActiveData> CurrentRunningDecorators;                                 // 0x0038(0x0050) (ZeroConstructor, Transient)
	int                                                CurPriority;                                              // 0x0088(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x008C(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorWorkerRun");
		return pStaticClass;
	}


	void UpdateDecoratorPriority(int DecoratorID, int64_t PlayerKey);
	void TriggerMultiDecoratorsWithPlayerKey(TArray<int> DecoratorIDs, int64_t PlayerKey);
	void TriggerMultiDecoratorsByIndexWithPlayerKey(TArray<int> Index, int64_t PlayerKey);
	void TriggerMultiDecoratorsByIndex(TArray<int> Index);
	void TriggerMultiDecorators(TArray<int> DecoratorIDs);
	void TriggerDecoratorWithPlayerKey(int DecoratorID, int64_t PlayerKey);
	void TriggerDecoratorByIndexWithPlayerKey(int Index, int64_t PlayerKey);
	void TriggerDecoratorByIndex(int Index);
	void TriggerDecorator(int DecoratorID);
	void TriggerAllDecorators();
	void StopDecoratorWithPlayerKey(int DecoratorID, int64_t PlayerKey);
	void StopDecorator(int DecoratorID);
	void StopAllDecorator();
	bool SetDecoratorActiveWithType(int DecoratorID, EUGCMItemDecoratorType InType, bool bActive, int64_t PlayerKey);
	bool SetDecoratorActive(int DecoratorID, bool bActive, int64_t PlayerKey);
	void RemoveDSTask(class UUGCMItemDecoratorDSTask* DSTask);
	void ReleaseWorker_Implementation();
	void ReleaseAllDecorator();
	void OnDecoratorActiveChangedRealPlayerKey(EUGCMItemDecoratorType InType, int64_t PlayerKey);
	void OnDecoratorActiveChanged(EUGCMItemDecoratorType InType, int64_t PlayerKey);
	void InitWorker_Implementation();
	void InitAllDecorator();
	int GetActiveDecoratorIndexByType(EUGCMItemDecoratorType InType, int64_t PlayerKey);
	int GetActiveDecoratorIDByType(EUGCMItemDecoratorType InType, int64_t PlayerKey);
	void ClearAllActiveDecorator();
	bool CheckDecoratorIDIsActive(int DecoratorID, int64_t PlayerKey);
	class UUGCMItemDecoratorDSTask* AddDSTask(int DecoratorID, int64_t PlayerKey);
};


// Class UGCGame.UGCMItemDecoratorWorkerTask
// 0x0088 (0x00C0 - 0x0038)
class UUGCMItemDecoratorWorkerTask : public UUGCMItemDecoratorWorker
{
public:
	TArray<struct FUGCMItemDecoratorTaskInfo>          CurrentRunningTasks;                                      // 0x0038(0x0010) (ZeroConstructor, Transient)
	struct FUGCMItemDecoratorVisualMaterial            OriginalMaterialInfo;                                     // 0x0048(0x0078) (Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemDecoratorWorkerTask");
		return pStaticClass;
	}


	void StopParticle(int DecoratorID, class AActor* ParticleActor, class UParticleSystem* ParticleSystem);
	void StopAudio(int DecoratorID, class AActor* AudioActor, int AkID);
	void RemoveTask(EUGCMItemDecoratorType InDecoratorType, bool WithEnd);
	void RemoveAllTasks(bool WithEnd);
	void ReleaseWorker_Implementation();
	void RefreshActiveDecorator(EUGCMItemDecoratorType InDecoratorType, int PreDecoratorID, int PostDecoratorID);
	bool PlayParticle(int DecoratorID, class AActor* ParticleActor, class UParticleSystem* ParticleSystem);
	int PlayAudio(int DecoratorID, class AActor* AudioActor, class UAkAudioEvent* AudioEvent);
	void InitWorker_Implementation();
	void InitOriginalMaterialInfo();
	struct FUGCMItemDecoratorVisualMaterial GetOriginalMaterialInfo();
	class UUGCMItemDecoratorTask* GetCurrentTask(EUGCMItemDecoratorType InDecoratorType);
	struct FUGCMItemDecoratorVisualMaterial GetCurrentMaterialInfo();
	void EndTask(EUGCMItemDecoratorType InDecoratorType);
	class UUGCMItemDecoratorTask* AddNewTask(EUGCMItemDecoratorType InDecoratorType, int InDecoratorID);
};


// Class UGCGame.UGCMItemSerializeHelper
// 0x0000 (0x0028 - 0x0028)
class UUGCMItemSerializeHelper : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemSerializeHelper");
		return pStaticClass;
	}


	void UnRegistGuid(class UObject* InObj);
	void UncompressBufferData(TArray<unsigned char>* Buffer);
	class AActor* SpawnActorByClassPath(class UWorld* InWorld, const struct FTransform& InTrans, class ULevel* InOverrideLevel, struct FString* InActorClassPath, struct FString* InGivenName);
	bool ShouldSpawn(class AActor* ActorToSerialize, ESceneSubPayload EType);
	bool ShouldSerialize(class UObject* Obj);
	bool ShouldNewObject(class UObject* Obj);
	class AActor* ShouldAttach(class AActor* ActorToSerialize);
	bool IsStablyNamed(class UObject* Obj);
	bool IsSingletonObj(class UObject* Obj);
	bool GetUniqueActorSpawnName(struct FString* ClassPath, struct FString* OutName);
	class AActor* GetMapActorFromID(class AActor* InContext, int InMapActorID);
	int GetIDFromMapActor(class AActor* InMapActor);
	class USceneComponent* GetAttachParentComponent(class AActor* InActor);
	class AActor* GetAttachParentActor(class AActor* InActor);
	bool GetActorSpawnName(int Guid, ESceneSubPayload EType, int Epoch, struct FString* OutName);
	class AActor* FindExsitActor(class UWorld* InWorld, class ULevel* InOverrideLevel, int InGuid, ESceneSubPayload InType, struct FString* ClassPath);
	void CompressBufferData(TArray<unsigned char>* Buffer);
	bool AllocateSubPayloadGUID(ESceneSubPayload InSubPayload, class UWorld* InWorld, const struct FVector& WorldOffset, int* OutGUID);
};


// Class UGCGame.UGCMItemsSerializeMgr
// 0x00E8 (0x0110 - 0x0028)
class UUGCMItemsSerializeMgr : public UObject
{
public:
	TMap<struct FName, int>                            ClassPathToIdMap;                                         // 0x0028(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FName>                            IdToClassPathMap;                                         // 0x0078(0x0050) (BlueprintVisible, ZeroConstructor)
	bool                                               bHasInit;                                                 // 0x00C8(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x37];                                      // 0x00C9(0x0037) MISSED OFFSET
	class UUGCMAIGCSerializer*                         AIGCSerializer;                                           // 0x0100(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UGCMCombinationItemSerializer*               CombinationItemSerializer;                                // 0x0108(0x0008) (ZeroConstructor, Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMItemsSerializeMgr");
		return pStaticClass;
	}


	void UpdatePendingObjectRefs();
	void SetPropSerializeFlag(class UProperty* InProp, bool NeedSerialize);
	void SetComponentSerializeFlag(class UActorComponent* OwnerCmp, bool NeedSerialize);
	bool RestoreTransitionRecord(class UWorld* InWorld, struct FUGCMItemsSerializeParameters* Parameters, struct FTransactionObjLookup* LookUp, TArray<unsigned char>* InRecordData, TArray<class AActor*>* OutActors);
	static class UUGCMItemsSerializeMgr* GetInstance();
	class UGCMCombinationItemSerializer* GetCombinationItemSerializer();
	class UUGCMAIGCSerializer* GetAIGCSerializer();
	void ForceSetSetMapStatus(int InStatus);
	void DuplicateActors(class UWorld* InWorld, TArray<class AActor*>* InTemplates, TArray<class AActor*>* OutActors);
	class AActor* DuplicateActor(class AActor* InTemplate);
	bool CheckPayloadDataValid(TArray<unsigned char> InMapData, class UWorld* InWorld);
	bool BackupTransitionRecord(class UWorld* InWorld, struct FUGCMItemsSerializeParameters* Parameters, struct FTransactionObjLookup* LookUp, TArray<unsigned char>* OutRecordsData);
};


// Class UGCGame.UGCMLogConsole
// 0x0048 (0x0070 - 0x0028)
class UUGCMLogConsole : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	class UWorld*                                      World;                                                    // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FString>                             PropFilterNameTable;                                      // 0x0060(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMLogConsole");
		return pStaticClass;
	}


	bool RemoveLog(const struct FString& LogId);
	bool IsPropNameInTable(const struct FString& PropName);
	struct FString AddLogWithObject(ELogTypes Type, ELogCategory Category, const struct FString& LogTitle, const struct FString& LogDes, const struct FLogConsoleParamStryct& Params);
	struct FString AddLog(ELogTypes Type, ELogCategory Category, const struct FString& LogTitle, const struct FString& LogDes);
};


// Class UGCGame.UGCMMapSerializerInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMMapSerializerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMMapSerializerInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMMapSerializerV1
// 0x0260 (0x0288 - 0x0028)
class UUGCMMapSerializerV1 : public UObject
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x0028(0x0060) MISSED OFFSET
	uint32_t                                           SerializeBufferSizeForMap;                                // 0x0088(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           BitsForByteSizeForMap;                                    // 0x008C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           SerializeBufferSizeForCosData;                            // 0x0090(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           BitsForByteSizeForCosData;                                // 0x0094(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x88];                                      // 0x0098(0x0088) MISSED OFFSET
	TMap<int, class AActor*>                           UUIDToActorMap;                                           // 0x0120(0x0050) (ZeroConstructor)
	TMap<int, class AActor*>                           ActorArchetypeMap;                                        // 0x0170(0x0050) (ZeroConstructor)
	TMap<int, int>                                     LoadedItemVersionMap;                                     // 0x01C0(0x0050) (ZeroConstructor)
	struct FUGCMItemArchetypeManager                   ItemArchetypeManager;                                     // 0x0210(0x0068)
	int                                                SpawnActorPerFrame;                                       // 0x0278(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData02[0xC];                                       // 0x027C(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMMapSerializerV1");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMNewSerializeFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCMNewSerializeFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMNewSerializeFunctionLibrary");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobAIController
// 0x0010 (0x06D0 - 0x06C0)
class AUGCMobAIController : public AAIController
{
public:
	class UBlackboardComponent*                        BlackboardComp;                                           // 0x06C0(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	float                                              BehaviorTreeTickInterval;                                 // 0x06C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x06CC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobAIController");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobCharacter
// 0x0400 (0x0EC0 - 0x0AC0)
class AUGCMobCharacter : public ACharacter
{
public:
	unsigned char                                      UnknownData00[0xC8];                                      // 0x0AC0(0x00C8) MISSED OFFSET
	class UAttrModifyComponent*                        AttrModifyComp;                                           // 0x0B88(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	float                                              Health;                                                   // 0x0B90(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	float                                              HealthAddScale;                                           // 0x0B94(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	float                                              HealthMax;                                                // 0x0B98(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	int                                                bInvincible;                                              // 0x0B9C(0x0004) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	struct FGameAttributeProperty                      SkillCDRecoverRate;                                       // 0x0BA0(0x0004) (BlueprintVisible, Net)
	bool                                               IsShowDamageNum;                                          // 0x0BA4(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenHitFeedback;                                         // 0x0BA5(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0BA6(0x0002) MISSED OFFSET
	class UUGCCharacterPositionWidget*                 HealthBarWidget;                                          // 0x0BA8(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bIsShowHealthBar;                                         // 0x0BB0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bIsShowKillInfo;                                          // 0x0BB1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x6];                                       // 0x0BB2(0x0006) MISSED OFFSET
	struct FName                                       ShowName;                                                 // 0x0BB8(0x0008) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnMobCharacterNameChangeDelegate;                         // 0x0BC0(0x0010) (ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData03[0x28];                                      // 0x0BD0(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMobCharacter.DefaultHitEffect
	float                                              PlayBeHitedAnimTimeInterval;                              // 0x0BF8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0xC];                                       // 0x0BFC(0x000C) MISSED OFFSET
	class UUGCPartHitComponent*                        PartHitComponent;                                         // 0x0C08(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	bool                                               bEnableImpluse;                                           // 0x0C10(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0C11(0x0003) MISSED OFFSET
	float                                              RadialDamageImpluseScale;                                 // 0x0C14(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnDeath;                                                  // 0x0C18(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData06[0x10];                                      // 0x0C28(0x0010) MISSED OFFSET
	bool                                               bNeedDestroyOnDeath;                                      // 0x0C38(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x0C39(0x0003) MISSED OFFSET
	float                                              DisappearOnDeathLifeSpan;                                 // 0x0C3C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DelayRemoveDeadBody;                                      // 0x0C40(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               EnableRagdoll;                                            // 0x0C44(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData08[0x3];                                       // 0x0C45(0x0003) MISSED OFFSET
	float                                              MaxRagdollActiveDuration;                                 // 0x0C48(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	EUGCMobState                                       mMobState;                                                // 0x0C4C(0x0001) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x0C4D(0x0003) MISSED OFFSET
	float                                              BornTime;                                                 // 0x0C50(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData10[0x4];                                       // 0x0C54(0x0004) MISSED OFFSET
	unsigned char                                      bDead : 1;                                                // 0x0C58(0x0001) (BlueprintVisible, BlueprintReadOnly)
	unsigned char                                      UnknownData11[0x3];                                       // 0x0C59(0x0003) MISSED OFFSET
	float                                              StunDuration;                                             // 0x0C5C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DelayOpenCollisionTime;                                   // 0x0C60(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x8];                                       // 0x0C64(0x0008) MISSED OFFSET
	float                                              UGCGeneralMoveSpeedScale;                                 // 0x0C6C(0x0004) (BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	float                                              SpeedValue;                                               // 0x0C70(0x0004) (BlueprintVisible, BlueprintReadOnly, Net, ZeroConstructor, IsPlainOldData)
	int                                                MaxDeltaLocationForTurningAnimation;                      // 0x0C74(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MinDeltaAngleForTurningAnimation;                         // 0x0C78(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseCrowdMove;                                            // 0x0C7C(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x0C7D(0x0003) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnMoveBlockDelegate;                                      // 0x0C80(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	float                                              MaxIdleSpeed;                                             // 0x0C90(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxWalkSpeed;                                             // 0x0C94(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxRunSpeed;                                              // 0x0C98(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxSprintSpeed;                                           // 0x0C9C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UUGCCrowdAgentComponent*                     CrowdAgent;                                               // 0x0CA0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USimulateSyncSmoothComponent*                SimulateSyncSmooth;                                       // 0x0CA8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UUGCCharacterPhysicsComponent*               CharacterPhysics;                                         // 0x0CB0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UUGCCommonProduceDropItemComponent*          CommonProduceDropItemComp;                                // 0x0CB8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	EMobNetRelevantType                                NetRelevantType;                                          // 0x0CC0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData14[0x3];                                       // 0x0CC1(0x0003) MISSED OFFSET
	int                                                SleepNetParam;                                            // 0x0CC4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                ActiveNetParam;                                           // 0x0CC8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData15[0x4];                                       // 0x0CCC(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData16[0x10];                                      // 0x0CCC(0x0010) UNKNOWN PROPERTY: ArrayProperty UGCGame.UGCMobCharacter.SleepCompClass
	unsigned char                                      UnknownData17[0x10];                                      // 0x0CE0(0x0010) UNKNOWN PROPERTY: ArrayProperty UGCGame.UGCMobCharacter.ControllerSleepCompClass
	class UPersistBaseComponent*                       PersistBaseComponent;                                     // 0x0CF0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class UUGCMobChooseEnemyComponent*                 ChooseEnemyComponent;                                     // 0x0CF8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	struct FUGCMobBehaviorInitConfig                   BehaviorInitConfig;                                       // 0x0D00(0x0008) (Edit, DisableEditOnInstance)
	struct FBehaviorTreeReflectSetting                 BehaviorTreeSetting;                                      // 0x0D08(0x0168) (Edit, DisableEditOnInstance)
	float                                              AttackMeActorRemainTime;                                  // 0x0E70(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SpawnLoc;                                                 // 0x0E74(0x000C) (IsPlainOldData)
	bool                                               bOutOfActivityRange;                                      // 0x0E80(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData18[0x27];                                      // 0x0E81(0x0027) MISSED OFFSET
	class AActor*                                      AttackMeActor;                                            // 0x0EA8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCCharacterAnimIstance*                    MobAnimInstance;                                          // 0x0EB0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData19[0x8];                                       // 0x0EB8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobCharacter");
		return pStaticClass;
	}


	void UpdateMoveTypeAnim();
	void SyncAttrToBlackboard();
	void StopBehaviorTree(const struct FString& Reason);
	void StateChangeEvent(EUGCMobState OldState, EUGCMobState NewState);
	void StartTurning(const struct FRotator& OldRotator, const struct FRotator& NewRotator, const struct FVector& OldLocation, const struct FVector& NewLocation);
	void Sleep(bool bSleep);
	void ShowDamageEffect(float Damage, class AController* EventInstigator, class APawn* DamageInstigatorPawn, bool IsHeadShotDamage, TArray<struct FName> DamageTags, int DamageTypeID);
	bool ShouldHideBulletHitEffect(class UObject* BulletOwner);
	void SetNetRelevantType(EMobNetRelevantType InType);
	void SetDropItemConfigbyItemID(TArray<struct FUGCGenerateDropItemInfo> ConfigItem, EUGCGenerateItemEntityType EntityType);
	void SetDropItemConfigbyDropIDAndDropGroupID(int InProduceID, int ProduceGroupID, EUGCGenerateItemEntityType EntityType);
	void SetAttackMeActor(class AActor* Actor);
	void ResumeBehaviorTree(const struct FString& Reason);
	void RestartBehaviorTree();
	void PreTakeDamageEvent(class AActor* DamageCauser, class AController* EventInstigator, float Damage, const struct FGameMagnitudeContext& DamageContext);
	float PreOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit);
	void PostTakeDamageEvent(class AActor* DamageCauser, class AController* EventInstigator, float Damage, const struct FGameMagnitudeContext& DamageContext);
	float PostOverrideDamageValue(float Damage, int DamageType, class AController* EventInstigator, class AActor* DamageCauser, const struct FHitResult& Hit);
	void PlayTempAnimation(const struct FName& AnimGameplayTag, bool bUpBody);
	void PlayBeHitAnimImpl(bool bIsStun, const struct FHitResult& HitRes);
	void PlayBaseAnimation(const struct FName& AnimGameplayTag);
	void PauseBehaviorTree(const struct FString& Reason);
	void OpenDeadBodyRagDoll_Client();
	void OnRep_UGCGeneralMoveSpeedScale(float Prev);
	void OnRep_SkillCDRecoverRate(const struct FGameAttributeProperty& PrevSkillCDRecoverRate);
	void OnRep_ShowName(const struct FName& OldName);
	void OnRep_ReplicatedMovement();
	void OnRep_MobState(EUGCMobState OldState);
	void OnRep_HealthMax(float PrevHealthMax);
	void OnRep_Health(float PrevHealth);
	void OnRep_bInvincible(int PrevbInvincible);
	void OnReceiveMessages(const struct FString& Msg);
	void OnPersistCompDynamicStateInterrupted(class UPersistBaseComponent* PersistComp, const struct FGameplayTag& Tag);
	void OnNetRecvNewSanpshot(const struct FRepSnapshot& OldState, const struct FRepSnapshot& NewState);
	void NotifyBehaviorTreeMsg(const struct FString& BTMsg);
	void MobPawnDeadEvent(class AController* Killer, class AActor* DamageCauser, TEnumAsByte<EDamageType> KillingHitDamageType);
	bool LeaveDynamicState(const struct FGameplayTag& MobDynamicState);
	int IsInvincible();
	bool IsInState(EUGCMobState mState);
	bool IsAlive();
	void InitBehaviorBBK();
	bool HasDynamicState(const struct FGameplayTag& MobDynamicState);
	void HandleStunEnd();
	void HandleHitByBullet(class AActor* Causer, bool bIsHeadshot);
	void HandleBeHitEffect(const struct FHitResult& HitRes);
	struct FVector GetVelocity();
	EUGCMobState GetState();
	class UPersistBaseComponent* GetPersistBaseComponent();
	struct FGameplayTagContainer GetMobDynamicState();
	class UUGCCommonProduceDropItemComponent* GetDropItemComponent();
	float GetCurrentSpeed();
	class UUGCMobChooseEnemyComponent* GetChooseEnemyComponent();
	class UHitEffectDataAsset* GetBulletHitEffectDataAssetWithCaster(class UPrimitiveComponent* HitComp, class UObject* Caster, class AActor* CasterOwner);
	struct FString GetBulletHitEffectDataAssetTag(class UPrimitiveComponent* Comp);
	class UHitEffectDataAsset* GetBulletHitEffectDataAsset(class UPrimitiveComponent* HitComp);
	class AActor* GetAttackMeActor();
	void ForceDie();
	void EnterState(EUGCMobState mState);
	bool EnterDynamicState(const struct FGameplayTag& MobDynamicState);
	void DropItem(class AController* Killer);
	void ClearOnDeath(class AController* EventInstigator, int DamageType);
	void CheckRangeOfActivity();
	bool CanEnterDynamicState(const struct FGameplayTag& MobDynamicState);
	void BroadcastCompactClientsSimulateDamage(float Damage, int DamageTypeID, class APawn* DamageInstigatorPawn, const struct FHitResult& HitRes, bool IsHeadShotDamage, bool bIsStun);
	void BroadcastClientsDeath(float Damage, const struct FDamageEvent& DamageEvent, class AActor* DamageCauser, class AController* killController, bool IsHeadShotDamage, int TypeID);
	void BPNotifyStartDying(class AController* Killer, class AActor* DamageCauser, const struct FHitResult& KillingHitInfo, const struct FVector& KillingHitImpulseDir, class UClass* KillingHitDamageType);
	void BPNotifyDeathEnd(class AController* Killer, class AActor* DamageCauser, const struct FHitResult& KillingHitInfo, const struct FVector& KillingHitImpulseDir, class UClass* KillingHitDamageType);
	void BPDie(float KillingDamage, class AController* EventInstigator, class AActor* DamageCauser, const struct FDamageEvent& DamageEvent, int DamageTypeID);
	bool AllowState(EUGCMobState mState);
};


// Class UGCGame.UGCMobChooseEnemyComponent
// 0x0080 (0x01A8 - 0x0128)
class UUGCMobChooseEnemyComponent : public UActorComponent
{
public:
	float                                              SenseHatredDecreaseFactor_Distance;                       // 0x0128(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SenseHatredDecreaseGranularity_Distance;                  // 0x012C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinSenseHatredFactor_Distance;                            // 0x0130(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SenseHatredElapsedTime;                                   // 0x0134(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              BaseSenseHatredValue;                                     // 0x0138(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageHatredDecreaseFactor_Distance;                      // 0x013C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageHatredDecreaseGranularity_Distance;                 // 0x0140(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinDamageHatredFactor_Distance;                           // 0x0144(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageHatredIncreaseFactor_Time;                          // 0x0148(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageHatredIncreaseGranularity_Time;                     // 0x014C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              DamageHatredElapsedTime;                                  // 0x0150(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MinTargetEnemyLockTime;                                   // 0x0154(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxTargetEnemyLockTime;                                   // 0x0158(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	TArray<struct FGameplayTag>                        TargetEnemyLockedTags;                                    // 0x0160(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	float                                              TargetEnemyChangeProbability;                             // 0x0170(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x34];                                      // 0x0174(0x0034) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobChooseEnemyComponent");
		return pStaticClass;
	}


	void SetTargetAsHeightHatredEnemy(class AActor* Enemy);
	void SetStaticEnemy(class AActor* Enemy, float HatredValueOffset);
	void SetHatredValueOffset(class AActor* Enemy, float HatredValueOffset);
	void SetForceHatredTarget(class AActor* Enemy);
	void RemoveStaticEnemy(class AActor* Enemy);
	void RemoveHatredItem(class AActor* InEnemy, TEnumAsByte<EUGCHatredType> HatredType);
	void RemoveEnemyItem(class AActor* InEnemy);
	void OnOutHatred(class AActor* Actor);
	void OnInHatred(class AActor* Actor);
	class AActor* GetTargetEnemy();
	float GetHatredValue(class AActor* Enemy);
	TMap<class AActor*, float> GetEnemyHatredList();
	class AActor* FindNewTargetEnemy();
	bool CheckIsTargetEnemyLocked(float DeltaSeconds);
	void AddSenseHatred(class AActor* InEnemy);
	void AddHatredValue(class AActor* Enemy, float HatredValue);
	void AddDamageHatred(class AActor* InEnemy, float Damage);
};


// Class UGCGame.UGCMobGroupDataTable
// 0x0000 (0x0380 - 0x0380)
class UUGCMobGroupDataTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobGroupDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobilePersistentDataAsset
// 0x0018 (0x0048 - 0x0030)
class UUGCMobilePersistentDataAsset : public UDataAsset
{
public:
	EUGCMobileEnvType                                  EnvType;                                                  // 0x0030(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	EUGCMobileModeType                                 ModeType;                                                 // 0x0031(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0032(0x0002) MISSED OFFSET
	int                                                MapId;                                                    // 0x0034(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              UGCData;                                                  // 0x0038(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobilePersistentDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileStorageStrategyInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileStorageStrategyInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileStorageStrategyInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileObjectInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileObjectInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileObjectInterface");
		return pStaticClass;
	}


	void UpdateBindParent(class AActor* InParent);
	bool SupportsObjectPool();
	bool ShouldStartInMotionPreview();
	bool ShouldRegisterCrowdAgent();
	void SetScale(const struct FVector& NewScale);
	void ResetScale();
	void ReceivePreRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void ReceivePreDestroy();
	void ReceivePostRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void ReceivePostRebuildMap(const struct FUGCMobileRebuildMapContext& RebuildContext);
	void ReceivePostDragToSpawnActor();
	void ReceivePostAddToRuntimeEditorMap();
	void ReceivePostAddToGameMap();
	void ReceiveEndPlayMap(EUGCMobileEnvType EnvType);
	void ReceiveBeginPlayMap(EUGCMobileEnvType EnvType);
	void PreRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void PreDestroy();
	void PostRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void PostRebuildMap(const struct FUGCMobileRebuildMapContext& RebuildContext);
	void PostDragToSpawnActor();
	void PostAddToRuntimeEditorMap();
	void PostAddToGameMap();
	void OnReused();
	void OnRecycled();
	bool OnPropertyMiss(class UObject* TempContainer, class UProperty* TempProp, const struct FName& PropName, const struct FName& PropId, const struct FString& OwnerItemVersion, struct FString* OutExtraErrMsg);
	bool OnPropertyMismatchType(class UObject* TempContainer, class UProperty* TempProp, const struct FName& PropName, const struct FName& OldPropId, const struct FName& NewPropId, const struct FString& OwnerItemVersion, struct FString* OutExtraErrMsg);
	void OnPreUnbindFromParent(class AActor* InParent);
	void OnPostBindToParent(class AActor* InParent);
	void OnMotionComponentRegistered();
	void OnActorSelectMaterialChange(ERTEActorSelectMaterialType materialType);
	bool NeedLoadOnServer();
	bool NeedLoadOnClient();
	bool IsScaleValid();
	bool IsDefaultScale();
	bool IsAutoInitMotion();
	bool IsActorMoveValid();
	bool HasRelatedMotionComponents();
	struct FVector GetValidScale(const struct FVector& NewScale);
	struct FRotator GetValidRotation(const struct FRotator& NewRotation);
	struct FVector GetValidPosition(const struct FVector& NewPosition);
	TArray<class UActorComponent*> GetRelatedMotionComponents();
	void FlipOnAxis(TEnumAsByte<EAxis> Axis);
	void ExecActorPlayMap(EUGCMobileEnvType EnvType);
	void EndPlayMap(EUGCMobileEnvType EnvType);
	void EditorTimeEndMove();
	bool EditorTimeCanMove();
	bool EditorCheckErr(const struct FString& LogTitle, TArray<struct FUGCMCheckUnitInf>* OutErrors);
	void ClampTransform();
	void ClampScale();
	void ClampRotation();
	bool CanFlipOnAxis(TEnumAsByte<EAxis> Axis);
	bool CanBeBindParent();
	EUGCMBindErrorCode CanBeBindChild();
	void BeginPlayMap(EUGCMobileEnvType EnvType);
};


// Class UGCGame.UGCMobilePreviewObjectInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobilePreviewObjectInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobilePreviewObjectInterface");
		return pStaticClass;
	}


	void OnPreviewObjectSpawned();
};


// Class UGCGame.UGCMobileActorPhysicsInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileActorPhysicsInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileActorPhysicsInterface");
		return pStaticClass;
	}


	bool IsBoxDiffInRuntime();
	struct FBox GetRuntimeBox();
	struct FBox GetActorBox();
};


// Class UGCGame.UGCMobile3DUIBatcher
// 0x0070 (0x0640 - 0x05D0)
class AUGCMobile3DUIBatcher : public AActor
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x05D0(0x0058) MISSED OFFSET
	class UUGCMobileMaterialManager*                   UGCMobileMaterialManager;                                 // 0x0628(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bItemMaterialLoadComplete;                                // 0x0630(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xF];                                       // 0x0631(0x000F) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile3DUIBatcher");
		return pStaticClass;
	}


	void SetUGCMobileMaterialManager(class UUGCMobileMaterialManager* InManager);
	void ReceiveUGCActorMaterialLoadCompleted();
	void ForceUpdate3DUI();
};


// Class UGCGame.UGCMobileActorCombiner
// 0x00A8 (0x00D0 - 0x0028)
class UUGCMobileActorCombiner : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TMap<int, struct FActorCombineResult>              MergeResultMap;                                           // 0x0030(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0080(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileActorCombiner");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileActorManager
// 0x0138 (0x0160 - 0x0028)
class UUGCMobileActorManager : public UObject
{
public:
	struct FScriptMulticastDelegate                    RTEActorAddedDelegate;                                    // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    RTEActorRemovedDelegate;                                  // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ActorRemovedDelegate;                                     // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    RTEActorRefreshEvtAndActionsDelegate;                     // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<EUGCMobileActorCategory, struct FUGCMobileActorContainer> ActorContainerMap;                                        // 0x0068(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMobileTmpMergeCombinationInfos> RTEMergedActors;                                          // 0x00B8(0x0050) (ZeroConstructor)
	int                                                UUIDCounter;                                              // 0x0108(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x54];                                      // 0x010C(0x0054) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileActorManager");
		return pStaticClass;
	}


	void TryRemoveMergedInfo(class AActor* InActor);
	struct FString SuggestEditableName(EUGCMobileActorCategory Category, const struct FString& DefaultName);
	bool RemoveMergeCombinationActors(class AActor* InCombinationActor, TArray<class AActor*>* OutBackActors);
	bool RemoveActor(EUGCMobileActorCategory Category, class AActor* InActor);
	bool IsEditableNameAcceptable(EUGCMobileActorCategory Category, const struct FString& NewName);
	TArray<class AActor*> GetMergedChildActors(class AActor* InCombinationActor);
	class AActor* GetMergedActorInCombinationActor(class AActor* InChildActor);
	bool GetEnableBatchActors(EUGCMobileActorCategory Category, bool bApplyTypeFilter, TArray<class AActor*>* OutActors);
	class AActor* GetActorWithUUID(EUGCMobileActorCategory Category, int UUID);
	bool GetActorsOfClass(EUGCMobileActorCategory Category, class UClass* InClass, TArray<class AActor*>* OutActors);
	bool GetActors(EUGCMobileActorCategory Category, TArray<class AActor*>* OutActors);
	void AddMergeCombinationActors(class AActor* InCombinationActor, TArray<class AActor*> InMergedChildActors);
	bool AddActor(EUGCMobileActorCategory Category, class AActor* InActor);
};


// Class UGCGame.UGCMobileArchiveManager
// 0x01C8 (0x01F0 - 0x0028)
class UUGCMobileArchiveManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	class UUGCMobilePersistentDataAsset*               UGCDataAssetOverride;                                     // 0x0030(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FUGCMobileUGCDataOperationParams            LastSaveOperateionParams;                                 // 0x0038(0x0048)
	unsigned char                                      UnknownData01[0x58];                                      // 0x0080(0x0058) MISSED OFFSET
	TMap<EUGCMobileArchiveCategory, int>               CategoryToMaxNumLocalArchives;                            // 0x00D8(0x0050) (Edit, ZeroConstructor)
	TMap<EUGCMobileArchiveCategory, int>               CategoryToMaxNumCloudArchives;                            // 0x0128(0x0050) (Edit, ZeroConstructor)
	struct FUGCMobileDataBlocks                        CachedUGCDataBlocks;                                      // 0x0178(0x0010) (Transient)
	struct FUGCMobileUGCDataOperationParams            CachedDataOperationParams;                                // 0x0188(0x0048) (Transient)
	class UUGCMobileCoreDriver*                        OwningDriver;                                             // 0x01D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FString                                     BaseDirectory;                                            // 0x01D8(0x0010) (ZeroConstructor)
	bool                                               bHasFinalizeUGCDataBlocks;                                // 0x01E8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x01E9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileArchiveManager");
		return pStaticClass;
	}


	bool ValidateUGCData(TArray<unsigned char> InUGCData);
	void SaveUGCDataToGameServer(const struct FUGCMobileUGCDataOperationParams& Params);
	EUGCMobileArchiveReturnCode SaveToLocal(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	EUGCMobileArchiveReturnCode SaveToDataAsset(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	void SaveCloudArchiveTimestamp();
	EUGCMobileArchiveReturnCode SaveArchiveTotal(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	EUGCMobileArchiveReturnCode SaveArchive(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	void RequestCloudArchiveDescriptorsFromGameServer(EUGCMobileArchiveCategory InArchiveCategory);
	void RequestCloudArchiveDescriptors(EUGCMobileArchiveCategory InArchiveCategory);
	void ReceiveUGCDataBlock(const struct FUGCMobileDataBlock& UGCDataBlock, int BlockId);
	void ReceiveUGCData(TArray<unsigned char> InUGCData, const struct FUGCMobileUGCDataOperationParams& Params);
	void ReceivedOpenBunch(const struct FUGCMobileOpenBunch& OpenBunch);
	void ReceivedDriver(class UUGCMobileCoreDriver* InDriver);
	EUGCMobileArchiveReturnCode PushUGCData(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	EUGCMobileArchiveReturnCode PullUGCData(const struct FUGCMobileUGCDataOperationParams& Params);
	bool ParseLocalFileName(const struct FString& InFileName, struct FString* OutArchiveName, int64_t* OutArchiveID);
	void NotifySaveArchiveRes(int64_t res, const struct FUGCMobileUGCDataOperationParams& Params);
	void NotifyLoadArchiveRes(int64_t res, const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	void NotifyLoadArchiveAsStringRes(int64_t res, const struct FUGCMobileUGCDataOperationParams& Params, const struct FString& InUGCDataString);
	void NotifyCloudArchiveDescriptorsRes(int64_t res, EUGCMobileArchiveCategory InArchiveCategory, TArray<struct FUGCMobileArchiveDescriptor> ArchiveDescriptors);
	void LuaSaveUGCDataToGameServer(int64_t UID, const struct FString& InUGCData);
	void LuaRequestCloudArchiveDescriptorsFromGameServer(EUGCMobileArchiveCategory InArchiveCategory);
	void LuaNotifySaveArchiveRes(int64_t res, const struct FUGCMobileUGCDataOperationParams& Params);
	void LuaNotifyLoadArchiveRes(int64_t res, const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	void LuaNotifyCloudArchiveDescriptorsRes(int64_t res, EUGCMobileArchiveCategory InArchiveCategory, TArray<struct FUGCMobileArchiveDescriptor> ArchiveDescriptors);
	void LuaLoadUGCDataFromGameServer();
	TArray<int> LuaGetExtraItemIDs();
	void LuaClientAfterUploadCosData();
	bool LuaCheckHasInitBlockData();
	void LoadUGCDataFromGameServer(const struct FUGCMobileUGCDataOperationParams& Params);
	EUGCMobileArchiveReturnCode LoadFromLocal(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char>* OutUGCData);
	EUGCMobileArchiveReturnCode LoadFromDataAsset(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char>* OutUGCData);
	int64_t LoadCloudArchiveTimestamp();
	EUGCMobileArchiveReturnCode LoadArchive(const struct FUGCMobileUGCDataOperationParams& Params);
	EUGCMobileArchiveReturnCode HandlePushRequest(const struct FUGCMobileUGCDataOperationParams& Params, TArray<unsigned char> InUGCData);
	struct FString GetSavedDirectory(EUGCMobileArchiveCategory ArchiveCategory);
	class UUGCMobileNetBridgeComponent* GetNetBridge();
	TArray<int> GetMapItems();
	struct FString GetLuaModule();
	TArray<struct FUGCMobileArchiveDescriptor> GetLocalArchiveDescriptors(EUGCMobileArchiveCategory InArchiveCategory);
	int GetCurrentVersion();
	struct FString GetArchiveDefaultName();
	struct FString GenerateArchiveName(EUGCMobileArchiveCategory ArchiveCategory);
	int64_t GenerateArchiveID(EUGCMobileArchiveCategory ArchiveCategory);
	void FinalizeUGCDataBlocks(const struct FUGCMobileUGCDataSummary& UGCDataSummary);
	struct FString ConcatLocalFileName(const struct FString& OutArchiveName, int64_t OutArchiveID);
	void ClientAfterUploadCosData();
	void CheckCrashRecovery();
	void ChangeEdDriverTmpCosInfo(const struct FUGCMobileCosServerInfo& TmpClientCos, const struct FUGCMobileCosServerInfo& TmpDSCos, uint32_t TmpCosSize);
};


// Class UGCGame.UGCMobileBaseActor
// 0x0300 (0x08D0 - 0x05D0)
class AUGCMobileBaseActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x05D0(0x0058) MISSED OFFSET
	bool                                               bUseCustomAvoidanceShape;                                 // 0x0628(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0629(0x0003) MISSED OFFSET
	float                                              CustomAvoidanceHalfHeight;                                // 0x062C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CustomAvoidanceRadius;                                    // 0x0630(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AvoidanceHalfHeight;                                      // 0x0634(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              AvoidanceRadius;                                          // 0x0638(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     Velocity;                                                 // 0x063C(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              MaxSpeed;                                                 // 0x0648(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FNavAvoidanceMask                           AvoidanceGroup;                                           // 0x064C(0x0004) (Edit, BlueprintVisible, IsPlainOldData)
	struct FNavAvoidanceMask                           GroupsToAvoid;                                            // 0x0650(0x0004) (Edit, BlueprintVisible, IsPlainOldData)
	struct FNavAvoidanceMask                           GroupsToIgnore;                                           // 0x0654(0x0004) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x0658(0x0010) MISSED OFFSET
	struct FVector                                     CachedUnitSize;                                           // 0x0668(0x000C) (Edit, EditConst, IsPlainOldData)
	int                                                ActorUUID;                                                // 0x0674(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	struct FString                                     ActorEditableName;                                        // 0x0678(0x0010) (Edit, ZeroConstructor, EditConst)
	int                                                ActorEditableName_CompressedID;                           // 0x0688(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                CurOccupancy;                                             // 0x068C(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                SingleActorOccupancy;                                     // 0x0690(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                CurMotionOccupancy;                                       // 0x0694(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<TEnumAsByte<ECollisionChannel>>             CollisionChannelList;                                     // 0x0698(0x0010) (Edit, ZeroConstructor)
	TArray<TEnumAsByte<ECollisionChannel>>             NewCollisionChannelList;                                  // 0x06A8(0x0010) (Edit, ZeroConstructor)
	TArray<struct FUGCMobileChildActorConfig>          ChildActorConfigList;                                     // 0x06B8(0x0010) (Edit, ZeroConstructor)
	TArray<TEnumAsByte<ECollisionResponse>>            NonCollisionChannelList;                                  // 0x06C8(0x0010) (Edit, ZeroConstructor)
	TArray<TEnumAsByte<ECollisionResponse>>            RawCollisionChannelList;                                  // 0x06D8(0x0010) (ZeroConstructor, Transient)
	bool                                               bInitRawCollision;                                        // 0x06E8(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x06E9(0x0007) MISSED OFFSET
	struct FString                                     ChildActorGroupTitle;                                     // 0x06F0(0x0010) (Edit, ZeroConstructor)
	bool                                               bActorCastShadow;                                         // 0x0700(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bActorReceiveShadow;                                      // 0x0701(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bEnableShowShadowSettings;                                // 0x0702(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x0703(0x0001) MISSED OFFSET
	int                                                CachedItemID;                                             // 0x0704(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                CachedTipID;                                              // 0x0708(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x070C(0x0004) MISSED OFFSET
	struct FUGCMobileActorPropertyChangedProxy         PropertyChangedProxy;                                     // 0x0710(0x0058) (Transient)
	EUGCMobileActorCategory                            ActorCategory;                                            // 0x0768(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bVisibilityCollision;                                     // 0x0769(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	ECollisionType                                     CollisionType;                                            // 0x076A(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bEnableShowCollisionSettings;                             // 0x076B(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bShowTransformSettings;                                   // 0x076C(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bChildActor;                                              // 0x076D(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bHaveChildActor;                                          // 0x076E(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData06[0x1];                                       // 0x076F(0x0001) MISSED OFFSET
	int                                                ParentActorUID;                                           // 0x0770(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                ParentActorImageIndex;                                    // 0x0774(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	int                                                CopySourceActorUID;                                       // 0x0778(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x4];                                       // 0x077C(0x0004) MISSED OFFSET
	class UPhysicalMaterial*                           PhysicalMaterial;                                         // 0x0780(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               TempLockState;                                            // 0x0788(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData08[0x7];                                       // 0x0789(0x0007) MISSED OFFSET
	struct FTransform                                  InitTransform;                                            // 0x0790(0x0030) (Edit, IsPlainOldData)
	TMap<EUGCMobileTransformModule, struct FTransform> ModuleTransforms;                                         // 0x07C0(0x0050) (Edit, ZeroConstructor)
	bool                                               bShouldCalcDynamicBounds;                                 // 0x0810(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x3];                                       // 0x0811(0x0003) MISSED OFFSET
	int                                                SingleMotionOccupancy;                                    // 0x0814(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class USceneComponent*>                     UpdateOverlapComponents;                                  // 0x0818(0x0010) (Edit, BlueprintVisible, ExportObject, ZeroConstructor)
	class UUGCMobileBindComponent*                     MyBindComponent;                                          // 0x0828(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobileSplinePointComponent*              MySplinePointComponent;                                   // 0x0830(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMItemDecoratorComponent*                 MyItemDecoratorComponent;                                 // 0x0838(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bBindTransformChanged;                                    // 0x0840(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x0841(0x0003) MISSED OFFSET
	int                                                ActorStateType_Transient;                                 // 0x0844(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ActorStateType_Persist;                                   // 0x0848(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x1];                                       // 0x084C(0x0001) MISSED OFFSET
	bool                                               bHiddenManually;                                          // 0x084D(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHiddenByBlocky;                                          // 0x084E(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDisableBatch;                                            // 0x084F(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<int>                                        ChildActorUIDMap;                                         // 0x0850(0x0010) (Edit, ZeroConstructor, EditConst)
	int                                                BindParentUUID;                                           // 0x0860(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	struct FVector                                     EditPivot;                                                // 0x0864(0x000C) (Edit, EditConst, IsPlainOldData)
	EUGCMobileActorPoolingPolicy                       ActorPoolingPolicy;                                       // 0x0870(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x3];                                       // 0x0871(0x0003) MISSED OFFSET
	struct FVector                                     ScaleUpperBound;                                          // 0x0874(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FVector                                     ScaleLowerBound;                                          // 0x0880(0x000C) (BlueprintVisible, IsPlainOldData)
	float                                              ScaleMinValidValue;                                       // 0x088C(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      RotationLimit;                                            // 0x0890(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData13[0x3];                                       // 0x0891(0x0003) MISSED OFFSET
	struct FRotator                                    OriRotation;                                              // 0x0894(0x000C) (BlueprintVisible, IsPlainOldData)
	bool                                               bGeneratedByAIGC;                                         // 0x08A0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData14[0x7];                                       // 0x08A1(0x0007) MISSED OFFSET
	TArray<class UActorComponent*>                     CustomComponentsCache;                                    // 0x08A8(0x0010) (ExportObject, ZeroConstructor)
	struct FScriptMulticastDelegate                    ActorHiddenDelegate;                                      // 0x08B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bNeedToCosServer;                                         // 0x08C8(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData15[0x7];                                       // 0x08C9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileBaseActor");
		return pStaticClass;
	}


	int UpdateItemOccupancy();
	void UpdateChildActorSplineMap();
	void UpdateChildActorSpline(int Index, const struct FVector& StartPoint, const struct FVector& EndPoint);
	void UpdateAllChildActorSplines();
	void UGCM_SetActorTransform(const struct FTransform& NewTransform, bool bSweep, bool bTeleport, struct FHitResult* SweepHitResult);
	void UGCM_SetActorScale3D(const struct FVector& NewScale);
	void UGCM_SetActorRelativeTransform(const struct FTransform& NewTransform, bool bSweep, bool bTeleport, struct FHitResult* SweepHitResult);
	void UGCM_SetActorRelativeScale3D(const struct FVector& NewRelativeScale);
	struct FVector UGCM_ClampToValidScale(const struct FVector& NewScale);
	struct FRotator UGCM_ClampToValidRotation(const struct FRotator& NewRotation);
	void TryUnregisterCrowdAgent();
	void TryRegisterCrowdAgent();
	void TryDecompressEditableNameInPlace();
	void TryCompressEditableNameInPlace();
	void SpawnTheLatestChildActor();
	void SetSingleActorOccupancy(int Occupancy);
	void SetReflexTransformWithModule(EUGCMobileTransformModule InModule, const struct FTransform& InTransform, bool InMoveTarget);
	void SetPhysicsSimulationEnable(bool InEnable);
	void SetParentActorUID(int UID);
	void SetParentActorImageIndex(int Index);
	void SetOriginPhysicalMaterial(class UPhysicalMaterial* PhyMaterial);
	void SetIsHaveChildActor(bool flag);
	void SetIsChildActor(bool flag);
	void SetHiddenManuallyOnly(bool bNewHidden);
	void SetHiddenManually(bool bNewHidden);
	void SetGeneratedByAIGC();
	void SetCurMotionOccupancy(int Occupancy);
	void SetCurItemOccupancy(int Occupancy);
	void SetCopySourceActorUID(int InActorUID);
	void SetCollisionType(ECollisionType InCollisionType, bool IsGameState);
	void SetCollisionResp(bool flag);
	void SetCollisionEnabled(bool InEnable);
	void SetChildActorSplineHide(int Index, bool bHide);
	void SetbVisibilityCollision(bool InFlag);
	void SetBPActorReceiveShadow(bool flag);
	void SetBPActorCastShadow(bool flag);
	void SetbEnableShowCollisionSettings(bool flag);
	void SetAsMapNative(bool bIsMapNative);
	void SetAllChildActorSplineHide(bool bHide);
	void SetActorUUID(int InUUID);
	void SetActorStateType(int InStateType);
	void SetActorReceiveShadow(bool flag);
	void SetActorHiddenInGameMaskWithoutMod(bool bNewHidden, TEnumAsByte<EActorHiddenMask> HiddenMask);
	bool SetActorEditableName(const struct FString& InActorEditableName);
	void SetActorCategory(EUGCMobileActorCategory InActorCategory);
	void SetActorCastShadow(bool flag);
	void ResetInstanceInfos();
	void ResetActorUUID();
	void RemoveTargetChildActor(int Index);
	void RemoveChildActor(int ChildActorUUID);
	void RemoveAllDynamicAddedComponent();
	void RemoveAllActionBinds();
	void RefreshHiddenManually();
	void RefreshEvtAndActions();
	void ReceiveOnTransformChange();
	void ReaddAllActionBinds();
	void PostSpawnActorAndDragFinish();
	void PostSetActorUID();
	void PostOnReused();
	void PostOnRecycled();
	void PostLoadAndSpawnChildActor();
	void PostCustomizedSerialize_Lua(const struct FString& Msg);
	void OnTransformChangedPre();
	void OnTransformChangedPost();
	void OnPostPropertyChainDeserialize_Lua(const struct FUGCMPropertyChain& PropertyChain);
	void OnPostMotionComponentRegistered();
	void OnItemPropertyChanged();
	void OnItemDecoratorComponentAdd();
	void OnInitByDriverSpawn();
	void OnCopyFinish();
	void OnActorSelectStageChanged(bool IsSelected);
	void OnActorHiddenInGame(bool InHidden, TEnumAsByte<EActorHiddenMask> InHiddenMask);
	void OnActorBindStateChanged(bool BindStateAble);
	void MeasureCost();
	void LoadAndSpawnChildActor();
	bool IsHiddenManually();
	bool IsGlobalCollisionDisplay();
	bool IsGeneratedByAIGC();
	bool IsEditCheckOk();
	bool IsCollisionEnabledDuringPlay();
	bool IsChildActor();
	void InitRuntimeCollision();
	void InitEnableShowShadowSettings();
	void InitEnableShowCollisionSettings();
	void InitCollisionType();
	void InitChildActorSplineMap();
	void ImportVersionStruct();
	struct FVector GetUnitSize();
	class UUGCMobileSplinePointComponent* GetSplinePointComponent(bool DefaultAdd);
	int GetSingleMotionOccupancy();
	int GetSingleActorOccupancy();
	bool GetShouldCalcDynamicBounds();
	int GetParentActorUID();
	bool GetParentActorIsVaild();
	int GetParentActorImageIndex();
	class AActor* GetParentActor();
	class UPhysicalMaterial* GetOriginPhysicalMaterial();
	class UUGCMItemDecoratorComponent* GetOrAddItemDecoratorComponent();
	class UUGCMobileBindComponent* GetOrAddBindComponent();
	int GetMotionCompCount();
	TArray<class UMeshComponent*> GetMeshComponents();
	struct FString GetItemDecoratorComponentClassPath();
	class UUGCMItemDecoratorComponent* GetItemDecoratorComponent();
	bool GetIsHaveChildActor();
	bool GetIsChildActor();
	bool GetHiddenManually();
	bool GetEnableRuntimeCollision();
	struct FTransform GetEditPivotTransform();
	struct FVector GetEditPivotLocation();
	unsigned char GetDefaultCollisionResp();
	struct FVector GetCustomGizmoTransformScale();
	int GetCurMotionOccupancy();
	int GetCurItemOccupancy();
	int GetCopySourceActorUID();
	class AActor* GetCopySourceActor();
	ECollisionType GetCollisionType();
	class AActor* GetChildActorWithUID(int UID, bool IsRTEActor);
	class AActor* GetChildActorWithIndex(int Index, bool IsRTEActor);
	TArray<int> GetChildActorUIDMap();
	struct FString GetChildActorGroupTitle();
	TArray<struct FUGCMobileChildActorConfig> GetChildActorConfigList();
	bool GetbVisibilityCollision();
	class UUGCMobileBindComponent* GetBindComponent();
	int GetActorUUID();
	int GetActorStateType();
	bool GetActorReceiveShadow();
	int GetActorEditableName_CompressedID();
	struct FString GetActorEditableName();
	void GetActorCollisionRawData();
	EUGCMobileActorCategory GetActorCategory();
	bool GetActorCastShadow();
	void ExportVersionStruct();
	void ExportToJson();
	void ExecActorPlayMap(EUGCMobileEnvType EnvType);
	bool CustomGizmoTransformScale();
	class UUGCMobile_RTECommand* CreateCustomPreSpawnActorCommand();
	class UUGCMobile_RTECommand* CreateCustomPreDeleteActorCommand();
	class UUGCMobile_RTECommand* CreateCustomPostSpawnActorCommand();
	class UUGCMobile_RTECommand* CreateCustomPostDeleteActorCommand();
	void ClearChildActorUIDMap();
	void ClearChildActorSplineMap();
	void ClearChildActorConfigList();
	void ClearChildActor();
	void CheckAndResetChildActor();
	void CallPropertyEditChangeTransformFunctions();
	void CallPropertyEditChangeHandleFunctions();
	void CacheScaleLimit();
	void CacheRotationLimit();
	void CacheInitTransform();
	void CacheCrowdAgentCollisions();
	void BPGetCurrentMaterialColor(int ColorNum, TArray<struct FLinearColor>* Colors);
	void AddToCustomComponentsCache(class UActorComponent* Component);
	void AddNewChildActorConfig(int InChildActorItemID, const struct FVector& RelativePosition, const struct FRotator& AbsoluteRotation, const struct FVector& AbsoluteScale, bool ShowInGame);
	void AddChildActor(int ChildActorUUID);
	bool ActorSupportNegScale();
	bool ActorCanFlipScale();
};


// Class UGCGame.UGCMobileBindComponent
// 0x0088 (0x01B0 - 0x0128)
class UUGCMobileBindComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    BindItemDelegate;                                         // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UnbindItemDelegate;                                       // 0x0138(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	int                                                MaxDepth;                                                 // 0x0148(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               IgnorePropagateFromParent;                                // 0x014C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x014D(0x0003) MISSED OFFSET
	TWeakObjectPtr<class UUGCMobileBindComponent>      BindParent;                                               // 0x0150(0x0008) (Edit, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	TArray<TWeakObjectPtr<class UUGCMobileBindComponent>> BindChildren;                                             // 0x0158(0x0010) (Edit, ExportObject, ZeroConstructor, EditConst)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0168(0x0008) MISSED OFFSET
	struct FTransform                                  TransForOffsetParent;                                     // 0x0170(0x0030) (IsPlainOldData)
	unsigned char                                      UnknownData02[0x10];                                      // 0x01A0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileBindComponent");
		return pStaticClass;
	}


	void UpdateBindParentForChildren();
	void UpdateBindParent();
	bool UnbindFromParent();
	bool UnbindAllChildren(bool Recursion);
	void SetUseMoveTarget(bool bAble);
	void SetNeedUpdateTransformNextTick();
	void SetForbidUpdateTransform(bool InAble);
	void SetForbidUpdateRelativeTransform(bool InAble);
	void OnUpdateTransformNextTick();
	void OnUpdateTransformByParent(const struct FTransform& ParentTransform);
	void OnUpdateChildrenBindState(bool InState);
	void OnUpdateActorBindState(bool InState, bool InForce);
	void OnUnregisterTransformChanged();
	void OnRegisterTransformChanged();
	void OnRefreshChildrenTransform();
	void OnPreUnbindFromParent(class UUGCMobileBindComponent* InParent);
	void OnPreBindToParent(class UUGCMobileBindComponent* InParent);
	void OnPostUnbindFromParent(class UUGCMobileBindComponent* InParent);
	void OnPostBindToParent(class UUGCMobileBindComponent* InParent);
	void OnCalcTransformForOffesetParent();
	bool IsSelfBindChild(class UUGCMobileBindComponent* InChild, bool Recursion);
	bool IsPlaying();
	bool IsForbidUpdateRelativeTransform();
	bool HasBindParent();
	bool HasAnyBindData();
	bool HasAnyBindChild();
	int GetUpperBindDepthWithoutSelf();
	struct FTransform GetRelativeTransform();
	int GetLowerBindDepthWithoutSelf();
	class UUGCMobileBindComponent* GetBindParent();
	int GetBindDepth();
	int GetBindChildrenNum();
	class UUGCMobileBindComponent* GetBindChildAt(int Idx);
	class UUGCMobileBindComponent* GetBindAncestor();
	void DetachFromParent();
	bool BindTo(class UUGCMobileBindComponent* InParentComp, bool needCheck);
	bool BindOrUnbind(class UUGCMobileBindComponent* InParentComp);
	void AttachToParent();
};


// Class UGCGame.UGCMobileBlockyGraphAsset
// 0x0028 (0x0050 - 0x0028)
class UUGCMobileBlockyGraphAsset : public UObject
{
public:
	uint32_t                                           ProgramBinUncompressedSize;                               // 0x0028(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	uint32_t                                           GlobalVarBinUncompressedSize;                             // 0x002C(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	TArray<unsigned char>                              GlobalVarBin;                                             // 0x0030(0x0010) (Edit, ZeroConstructor, EditConst)
	TArray<unsigned char>                              ProgramBin;                                               // 0x0040(0x0010) (Edit, ZeroConstructor, EditConst)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileBlockyGraphAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileBlockyItem
// 0x0050 (0x0920 - 0x08D0)
class AUGCMobileBlockyItem : public AUGCMobileBaseActor
{
public:
	class UBlockyGraphData*                            ServerCachedGraphData;                                    // 0x08D0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	uint32_t                                           ProgramBinUncompressedSize;                               // 0x08D8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	uint32_t                                           GlobalVarBinUncompressedSize;                             // 0x08DC(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<unsigned char>                              ProgramBin;                                               // 0x08E0(0x0010) (Edit, ZeroConstructor)
	TArray<unsigned char>                              GlobalVarBin;                                             // 0x08F0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FString>                             CompiledLuaStrs;                                          // 0x0900(0x0010) (Edit, ZeroConstructor)
	bool                                               bHasSceneObjectBlock;                                     // 0x0910(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bGenerateTestCodes;                                       // 0x0911(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xE];                                       // 0x0912(0x000E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileBlockyItem");
		return pStaticClass;
	}


	void SaveAsTemplate(const struct FString& Path);
	void ReceiveObjectFromCustomSelection(class AUGCMobileBaseActor* Item);
	void OnAddDynamicPreset(class UObjectDesc* Preset);
	void LoadTemplate(const struct FString& Path);
	void LoadGraphAndGenerateCodes();
	TArray<struct FString> GetGeneratedCodeStrs();
	class UBlockyGraphData* GetEditorGraphData();
	class UPresetDesc* GetDescFromSelectedItem(class AUGCMobileBaseActor* InUGCMBaseActor);
	class UBlockyLuaConfig* GetBlockyLuaConfig();
	void GenerateCodes();
};


// Class UGCGame.UGCMobileCameraShake
// 0x0000 (0x01E0 - 0x01E0)
class UUGCMobileCameraShake : public UCameraShake
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCameraShake");
		return pStaticClass;
	}


	void BPPrePlayShake(class APlayerCameraManager* Camera, float Scale, TEnumAsByte<ECameraAnimPlaySpace> InPlaySpace, const struct FRotator& UserPlaySpaceRot);
	void BPPostPlayShake(class APlayerCameraManager* Camera, float Scale, TEnumAsByte<ECameraAnimPlaySpace> InPlaySpace, const struct FRotator& UserPlaySpaceRot);
};


// Class UGCGame.UGCMobileChildActorSplineManagerActor
// 0x0000 (0x08D0 - 0x08D0)
class AUGCMobileChildActorSplineManagerActor : public AUGCMobileBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileChildActorSplineManagerActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileCombinationActor
// 0x00F0 (0x09C0 - 0x08D0)
class AUGCMobileCombinationActor : public AUGCMobileBaseActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x08D0(0x0008) MISSED OFFSET
	TArray<class AActor*>                              SaveInternalActors;                                       // 0x08D8(0x0010) (ZeroConstructor)
	TArray<class UPrimitiveComponent*>                 RTEMergedComponent;                                       // 0x08E8(0x0010) (ExportObject, ZeroConstructor)
	int                                                RTEMergeState;                                            // 0x08F8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x08FC(0x0004) MISSED OFFSET
	struct FVector                                     MergedCompRelativeLocation;                               // 0x0900(0x000C) (BlueprintVisible, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x090C(0x0004) MISSED OFFSET
	class UUGCMobileCombinationPersistentDataAsset*    TargetAsset;                                              // 0x0910(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CombinationActorRawOccupancy;                             // 0x0918(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bSharedCombination;                                       // 0x091C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x091D(0x0003) MISSED OFFSET
	struct FCombinationSharedInfo                      SharedInfo;                                               // 0x0920(0x0018)
	bool                                               bCanMergeInPlayMap;                                       // 0x0938(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bForceHide;                                               // 0x0939(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bForceShow;                                               // 0x093A(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsFreeChild;                                              // 0x093B(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsInit;                                                   // 0x093C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsHandrelife;                                             // 0x093D(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               HasBindChildStateFlag;                                    // 0x093E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x093F(0x0001) MISSED OFFSET
	struct FName                                       CombineName;                                              // 0x0940(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              CombinActorList;                                          // 0x0948(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              TempCombinActorList;                                      // 0x0958(0x0010) (ZeroConstructor)
	TArray<int>                                        CombinInstanceList;                                       // 0x0968(0x0010) (ZeroConstructor)
	struct FVector                                     BoundExtern;                                              // 0x0978(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     BoundOriginScale;                                         // 0x0984(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     BoundDynamicScale;                                        // 0x0990(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x099C(0x0004) MISSED OFFSET
	class UPrimitiveComponent*                         BoundComponent;                                           // 0x09A0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UMaterialInstanceDynamic*                    MaterialInstance;                                         // 0x09A8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              RuntimeChildren;                                          // 0x09B0(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCombinationActor");
		return pStaticClass;
	}


	void UpdateConbinChildrenMaterialInstance(TArray<class AActor*> ChildrenActors, bool UseMIPool);
	bool UpdateCombinationLocation(bool UpdateLocation, bool UpdateBoundMat);
	void UpdateBoundVisible();
	void UpdateBoundScale(bool InUpdateComScale);
	void UnInitCombinationActor(class UUGCMobile_RTEManager* InRTEManager);
	void SetMergedCompLocation(const struct FVector& NewLocation);
	void SetCombineActorState(bool IsSetState);
	void SetCombineActors(const struct FName& InCombineName, TArray<class AActor*> InActors, class UUGCMobile_RTEActorCache* InRTEActorCache);
	bool SetCombinationTransformPure(const struct FTransform& InTransform);
	void SetBoundVisible(bool InVisible);
	void SetBoundForceShow(bool InForceShow);
	void SetBoundForceHide(bool InForceHide);
	void SetBoundDynamicScale(const struct FVector& InScale, const struct FVector& InPosition);
	void SetBoundColor(const struct FLinearColor& InColor);
	void SaveCombinationToJson();
	void SaveCombinationToAsset();
	void SaveCombinationToAIGCJson();
	void RTEMergeResult(TArray<class AActor*> InHasMergedActor, TArray<class UPrimitiveComponent*> InResultComponent, int InBatchIndex);
	void RevertMergeChildActorInRTEMap(bool bIsSave);
	void RestoreMergedCompLocation();
	void ResetCombineName(const struct FName& InCombineName);
	void OnHandRemoveActor(class AActor* InActor, int InstanceID);
	void OnHandCreateActor(class AActor* InActor, bool IsRelife, int InstanceID);
	void OnCombinationChildSelected();
	void OnCombinationActorUnSelected();
	void OnCombinationActorSelected();
	void OnChildActorSelected(class AActor* Self, bool bIsSelected);
	void OnAllMaterialLoadedInRTEMap();
	void OnAllMaterialLoaded();
	void OnActorBindStateChanged(bool BindStateAble);
	void MergeResult(TArray<class AActor*> InHasMergedActor, TArray<class UPrimitiveComponent*> InResultComponent, int InBatchIndex);
	void MergeChildActorInRTEMap(bool bIsSave);
	void MergeChildActorInPlayMap(class UUGCMobileMaterialManager* MaterialMgr);
	void LoadCombinationFromJson();
	void LoadCombinationFromAIGCJson();
	void LinkCombineActors();
	void InitCombinationActor(class UUGCMobile_RTEManager* InRTEManager);
	void InitBoundComponent(class UPrimitiveComponent* InBoundComponent, int InMaterialIndex);
	bool HasLink(class UUGCMobile_RTEActorCache* InRTEActorCache);
	void HandLoadRelife(class UUGCMobile_RTEActorCache* InRTEActorCache);
	void HandLoadFromLevel(class UUGCMobile_RTEActorCache* InRTEActorCache);
	int GetMergeState();
	struct FVector GetMergedCompLocation();
	struct FName GetCombineName();
	void GetCombineActors(class UUGCMobile_RTEActorCache* InRTEActorCache, bool InCludeChildCombinationActor, bool InCludeCombineActor, TArray<class AActor*>* OutActors);
	TArray<class AActor*> GetCombinActorList();
	TArray<class AUGCMobileBaseActor*> GetChildUGCMobileBaseActorList();
	TArray<class AActor*> GetChildActorList();
	bool GetBoundForceShow();
	bool GetBoundForceHide();
	TArray<class AActor*> GetAllAttachedChildActor();
	void FreeCombineActors();
	void Event_EndPlayMap(EUGCMobileEnvType EnvType);
	void Event_BeginPlayMap(EUGCMobileEnvType EnvType);
	void CopyMergedCompFromTemplate(class AUGCMobileCombinationActor* TemplateActor);
	void CalcCombinationBound(bool UpdateLocation);
	void CacheMergedCompLocation();
	void BreakUpCombineActors();
	void BPPreRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void BPPrePropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void BPPostRedoOrUndo(EObjectImageType ImageType, bool IsUndo);
	void BPPostPropertyChanged(const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void AddChildActorToList(TArray<class AActor*>* OutChildActorList);
};


// Class UGCGame.UGCMobileCombinationWarehouseTools
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileCombinationWarehouseTools : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCombinationWarehouseTools");
		return pStaticClass;
	}


	static void MakeAndSaveCombinationPersistentData(class UUGCMobileCombinationPersistentDataAsset* DestinationAsset, class AUGCMobileCombinationActor* InActor);
	static void LoadAndApplyCombinationPersistentData(class UObject* WorldContext, class UUGCMobileCombinationPersistentDataAsset* SourceAsset);
	static TArray<class UUGCMobileCombinationPersistentDataAsset*> GetCombinationAssetCatalog();
};


// Class UGCGame.UGCMobileConfigCenter
// 0x0348 (0x0370 - 0x0028)
class UUGCMobileConfigCenter : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FUGCMobileProgramBaseInfo                   BaseInfo;                                                 // 0x0030(0x0160)
	TMap<struct FString, struct FString>               ConsoleVariableToValueMap;                                // 0x0190(0x0050) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData01[0xA0];                                      // 0x01E0(0x00A0) MISSED OFFSET
	TArray<struct FString>                             ColorRecommendHistory;                                    // 0x0280(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bLockGrid;                                                // 0x0290(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x0291(0x0003) MISSED OFFSET
	struct FVector                                     LockGridLocation;                                         // 0x0294(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FRotator                                    LockGridRotation;                                         // 0x02A0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x02AC(0x0004) MISSED OFFSET
	struct FString                                     CosURL;                                                   // 0x02B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                CosURLType;                                               // 0x02C0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x02C4(0x0004) MISSED OFFSET
	struct FString                                     CosURLHeader;                                             // 0x02C8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     DSCosURL;                                                 // 0x02D8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                DSCosURLType;                                             // 0x02E8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x02EC(0x0004) MISSED OFFSET
	struct FString                                     DSCosURLHeader;                                           // 0x02F0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	struct FString                                     CosURLMD5;                                                // 0x0300(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	TArray<int>                                        NavmeshDirtyAreas;                                        // 0x0310(0x0010) (BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData06[0x50];                                      // 0x0320(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileConfigCenter");
		return pStaticClass;
	}


	struct FString GetLuaModule();
	void DumpAllProperties();
};


// Class UGCGame.UGCMConfigOverrider
// 0x00A0 (0x00C8 - 0x0028)
class UUGCMConfigOverrider : public UObject
{
public:
	TArray<struct FUGCMConfigSetting>                  EditConfigSettings;                                       // 0x0028(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMConfigSetting>                  PreviewConfigSettings;                                    // 0x0038(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMConfigSetting>                  CaptureConfigSettings;                                    // 0x0048(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMConfigSettingByValue>           EditConfigSettingsByValue;                                // 0x0058(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMConfigSettingByValue>           PreviewConfigSettingsByValue;                             // 0x0068(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMConfigSettingByValue>           CaptureConfigSettingsByValue;                             // 0x0078(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMCacheInfo>                      EditCacheInfo;                                            // 0x0088(0x0010) (ZeroConstructor)
	TArray<struct FUGCMCacheInfo>                      PreviewCacheInfo;                                         // 0x0098(0x0010) (ZeroConstructor)
	TArray<struct FUGCMCacheInfo>                      CaptureCacheInfo;                                         // 0x00A8(0x0010) (ZeroConstructor)
	EUGCMobileConfigOverrideStatus                     CurrentType;                                              // 0x00B8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00B9(0x0003) MISSED OFFSET
	TWeakObjectPtr<class USTExtraGameInstance>         STEGameInstance;                                          // 0x00BC(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00C4(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMConfigOverrider");
		return pStaticClass;
	}


	void UnListenMessages();
	void SetConfig(TArray<struct FUGCMCacheInfo>* CacheCVars);
	void ResetConfigInCurrentType(const struct FString& CVarString);
	void RecoverConfigs();
	void RecoverConfigInCurrentType(const struct FString& CVarString);
	void RecoverConfig(TArray<struct FUGCMCacheInfo>* CacheCVars);
	void OnSceneTypeChange(EUGCMobileConfigOverrideStatus SceneType);
	void OnEndCoverCapture();
	void OnEditorStatusSet(EUGCMobileEditorStatus Status);
	void OnBeginCoverCapture();
	void InitConfigs();
	void InitConfigByValue(TArray<struct FUGCMConfigSettingByValue>* Settings, TArray<struct FUGCMCacheInfo>* CacheCVars);
	void InitConfig(TArray<struct FUGCMConfigSetting>* Settings, TArray<struct FUGCMCacheInfo>* CacheCVars);
	static class UUGCMConfigOverrider* Init(class UObject* WorldContextObject);
};


// Class UGCGame.UGCMobileCoreDriver
// 0x0530 (0x0658 - 0x0128)
class UUGCMobileCoreDriver : public UActorComponent
{
public:
	struct FString                                     MapLevelPackage;                                          // 0x0128(0x0010) (Edit, ZeroConstructor)
	TArray<class UClass*>                              AlwaysExistingActorClasses;                               // 0x0138(0x0010) (Edit, ZeroConstructor)
	TArray<class UClass*>                              DefaultSpawnActorClasses;                                 // 0x0148(0x0010) (Edit, ZeroConstructor)
	TArray<class UClass*>                              ConditionalSpawnActorClasses;                             // 0x0158(0x0010) (Edit, ZeroConstructor)
	TArray<class UClass*>                              NativeActorClasses;                                       // 0x0168(0x0010) (Edit, ZeroConstructor)
	bool                                               bBuildRuntimeNavmesh;                                     // 0x0178(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0179(0x0007) MISSED OFFSET
	class UUGCMobileConfigCenter*                      ConfigCenter;                                             // 0x0180(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UClass*                                      ConfigCenterClass;                                        // 0x0188(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UUGCMobileActorManager*                      ActorManager;                                             // 0x0190(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobileArchiveManager*                    ArchiveManager;                                           // 0x0198(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobileObjectPool*                        ObjectPool;                                               // 0x01A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x60];                                      // 0x01A8(0x0060) MISSED OFFSET
	class UUGCMobileMaterialManager*                   MaterialManager;                                          // 0x0208(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UUGCMPreviewSceneManager*                    PreviewSceneManager;                                      // 0x0210(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class UUGCMobileManagerBase*>               AllBaseManagers;                                          // 0x0218(0x0010) (ZeroConstructor, Transient)
	class UUGCMobileMotionManager*                     MotionManager;                                            // 0x0228(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<class UUGCMobileManagerBase*>               AllEnableTickBaseManagers;                                // 0x0230(0x0010) (ZeroConstructor, Transient)
	class UUGCMobileEventActionManager*                RTEEventActionManager;                                    // 0x0240(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	class UUGCMobileEventActionManager*                GameEventActionManager;                                   // 0x0248(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	struct FUGCMobileOpenBunch                         OpenBunch;                                                // 0x0250(0x0170) (Net)
	bool                                               bHasReceivedOpenBunch;                                    // 0x03C0(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x03C1(0x0007) MISSED OFFSET
	TArray<struct FUGCMobileNetSpawnedActorInfo>       NetSpawnedActorInfoArray;                                 // 0x03C8(0x0010) (Net, ZeroConstructor)
	TArray<unsigned char>                              MapActorDestroyedFlags;                                   // 0x03D8(0x0010) (Net, ZeroConstructor)
	bool                                               bHasInitialized;                                          // 0x03E8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bIsPlayingMap;                                            // 0x03E9(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x03EA(0x0006) MISSED OFFSET
	class ULevel*                                      MapLevel;                                                 // 0x03F0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ULevelStreaming*                             MapLevelStreaming;                                        // 0x03F8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	EUGCMobileEnvType                                  EnvType;                                                  // 0x0400(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bHasDispatchedBeginPlayMap;                               // 0x0401(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x0402(0x0002) MISSED OFFSET
	int                                                PreviewEpoch;                                             // 0x0404(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	int                                                DynamicIndex;                                             // 0x0408(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x040C(0x0004) MISSED OFFSET
	class AUGCMobileISMBatcher*                        ISMBatcher;                                               // 0x0410(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class AActor*>                              NetLoadOnClientChildActor;                                // 0x0418(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0428(0x0008) MISSED OFFSET
	class UUGCMobileRSHBatcher*                        RSHBatcher;                                               // 0x0430(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobileActorCombiner*                     ActorCombiner;                                            // 0x0438(0x0008) (ZeroConstructor, IsPlainOldData)
	class AUGCMobile3DUIBatcher*                       Widget3DUIBatcher;                                        // 0x0440(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobileTerrainAssetManager*               TerrainTextureManager;                                    // 0x0448(0x0008) (ZeroConstructor, IsPlainOldData)
	TMap<int, class UClass*>                           CachedBaseActorClassMap;                                  // 0x0450(0x0050) (ZeroConstructor)
	bool                                               bNavmeshReady;                                            // 0x04A0(0x0001) (Net, ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData07[0x3];                                       // 0x04A1(0x0003) MISSED OFFSET
	int                                                NavmeshSpaceFactor;                                       // 0x04A4(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      bNavmeshBuildComplete : 1;                                // 0x04A8(0x0001) (Net)
	unsigned char                                      bNavmeshBuildCancel : 1;                                  // 0x04A8(0x0001) (Transient)
	unsigned char                                      UnknownData08[0xFF];                                      // 0x04A9(0x00FF) MISSED OFFSET
	bool                                               bDisableStaticBatch;                                      // 0x05A8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData09[0x7];                                       // 0x05A9(0x0007) MISSED OFFSET
	TArray<EUGCMLoadingUIState>                        AllLoadingUIStates;                                       // 0x05B0(0x0010) (ZeroConstructor)
	TArray<EUGCMDSWaitingExtraState>                   AllHasExtraData;                                          // 0x05C0(0x0010) (ZeroConstructor)
	TArray<EUGCMDSWaitingExtraState>                   AllNeedExtraData;                                         // 0x05D0(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              CosData;                                                  // 0x05E0(0x0010) (ZeroConstructor)
	TArray<unsigned char>                              NavMeshData;                                              // 0x05F0(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              TmpRestorActors;                                          // 0x0600(0x0010) (ZeroConstructor)
	struct FUGCMSaveCosParameters                      TmpCosParams;                                             // 0x0610(0x0030)
	struct FScriptMulticastDelegate                    OnDSAllExtraDataLoadedDelegate;                           // 0x0640(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      DefenseTowerManagerClass;                                 // 0x0650(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCoreDriver");
		return pStaticClass;
	}


	int UploadExtraCosData();
	bool UpdateMap();
	EUGCMobileDataIOResult UGCDataToString(TArray<unsigned char> InUGCData, struct FString* OutString);
	EUGCMobileDataIOResult StringToUGCData(const struct FString& inString, TArray<unsigned char>* OutUGCData);
	void StartInitializeEventAction();
	void StartInitialize();
	void ShutdownRSHBatcher();
	void SetWorldKillZ(int KillZ);
	void SetMapLevelVisible(bool bVisible);
	void SetMapLevelInReplay(const struct FLevelInstanceInfo& InLevelInfo);
	void SetDisableStaticBatch(bool InDisable);
	bool SaveMap();
	void RemoveRTEActor(class AActor* Actor, bool bForceDestroy);
	void ReceivePostRebuildMap();
	void ReceivePostInitialize();
	bool ReceivePlayMap();
	void ReceiveLogout(class APlayerController* PC);
	void ReceiveLogin(class APlayerController* PC);
	bool ReceiveEndPlayMap();
	void ReceivedOpenBunch();
	bool RebuildMap(EUGCMobileRebuildMapReason Reason, TEnumAsByte<ERebuildMapFlags> Flags, bool bMultipleFrames);
	void RebuildCosActors();
	void PrepareNavmesh(bool bForce);
	void PreInitialize();
	void PostLoadMap(EUGCMobileRebuildMapReason Reason, TEnumAsByte<ERebuildMapFlags> Flags, TArray<class AActor*>* RestoredActors);
	void PostInitialize();
	void PlayMap();
	void OnRep_NetSpawnedActorInfoArray();
	void OnRep_NavmeshReady();
	void OnRep_NavmeshBuildComplete();
	void OnRep_MapActorDestroyedFlags();
	void OnNavmeshReady(class ANavigationData* NavData);
	void OnGameOver();
	bool OnClientReceivedOpenBunch();
	void OnBuildMapMultipleFramesFinished(bool bResult, TArray<class AActor*>* RestoredActors);
	void OnBuildMapFinishedInternal(bool bResult, TArray<class AActor*>* RestoredActors);
	void OnBuildMapFinished(bool bResult, TArray<class AActor*>* RestoredActors);
	void OnAllMaterialLoaded();
	EUGCMobileDataIOResult MergeUGCData(TArray<unsigned char> InDelta);
	struct FString MD5HashByteArray(TArray<unsigned char> InBits);
	void MarkNavDataDirtyArea(class ARecastNavMesh* NavMesh);
	void MarkMapActorDestroyedFlag(class AActor* InActor);
	void MakeNetSpawnedActorInfoArray();
	struct FString MakeMapLevelName();
	void LuaUploadNavmesh();
	bool LuaCheckHasReceivedOpenBunch();
	void Logout(class APlayerController* PC);
	void Login(class APlayerController* PC);
	void LoadTemplateLevels();
	bool LoadNavmeshBuffer(TArray<unsigned char> InBuffer);
	void LoadingUIFinish(EUGCMLoadingUIState InUIState);
	void InitMapFinished();
	void InitMapFailed();
	bool InitMap();
	void InitDynamicActor(class AActor* InActor);
	void InitDS(const struct FUGCMobileCoreDriverInitDSParams& Params);
	void InitClient(const struct FUGCMobileCoreDriverInitClientParams& Params);
	EUGCMobileDataIOResult ImportUGCDataAsString(const struct FString& inString);
	EUGCMobileDataIOResult ImportUGCData(TArray<unsigned char> InUGCData);
	bool HasInitialized();
	int GetWorldKillZ();
	class UUGCMobileTerrainAssetManager* GetTerrainAssetManager();
	int64_t GetServerTimeStamp();
	class UUGCMobileRSHBatcher* GetRSHBatcher();
	class UUGCMPreviewSceneManager* GetPreviewSceneManager();
	TArray<class AActor*> GetPlayMapActors();
	class UUGCMobileObjectPool* GetObjectPool();
	TArray<struct FVector2D> GetNavmeshSeedLocationImpl();
	TArray<struct FVector2D> GetNavmeshSeedLocation();
	class UUGCMobileMaterialManager* GetMaterialManager();
	class ULevel* GetMapLevel();
	bool GetIsPlayingMap();
	class AUGCMobileISMBatcher* GetISMBatcher();
	class UUGCMobileEventActionManager* GetEventActionManager(EUGCMobileEventScopeType EventScopeType);
	EUGCMobileEnvType GetEnvType();
	bool GetDisableStaticBatch();
	EUGCMMapStatus GetCurrentArchiveStatus();
	class UUGCMobileConfigCenter* GetConfigCenter();
	class UUGCMobileArchiveManager* GetArchiveManager();
	class UUGCMobileActorManager* GetActorManager();
	class UUGCMobileActorCombiner* GetActorCombiner();
	class AUGCMobile3DUIBatcher* Get3DUIBatcher();
	class UClass* FindCachedActorClassByItemID(int ItemID);
	void FinalizeInitializeEventAction();
	void FinalizeInitialize();
	EUGCMobileDataIOResult ExportUGCDataAsString(struct FString* OutString);
	EUGCMobileDataIOResult ExportUGCData(TArray<unsigned char>* OutUGCData);
	void ExportNavmeshBuffer(bool bForce, TArray<unsigned char>* OutBuffer);
	void EndPlayMap();
	bool DownCosDataByType(int InType);
	void DispatchPostRebuildMap(const struct FUGCMobileRebuildMapContext& Context, TArray<class AActor*>* Actors);
	void DispatchEndPlayMap();
	void DispatchBeginPlayMap();
	EUGCMobileDataIOResult DiffUGCData(TArray<unsigned char> InUGCData1, TArray<unsigned char> InUGCData2, TArray<unsigned char>* OutDelta);
	void DelayInitClientInReplay();
	class AActor* CreateRTEActor(const struct FUGCMobileSpawnParameters& SpawnParameters);
	class AActor* CreateRebuildActors(class UClass* ActorClass, class UWorld* World);
	class AActor* CreateDynamicActorWithItemID(int ItemID, class UWorld* World);
	class AActor* CreateDynamicActor(class UClass* ActorClass, class UWorld* World);
	TArray<class AActor*> CreateDefaultActors();
	TArray<class AActor*> CreateConditionalSpawnActors(TArray<class AActor*> ExistingActors);
	TArray<class AActor*> CreateAlwaysExistingActors(TArray<class AActor*> ExistingActors);
	void CleanRTEMap();
	void CleanNetSpawnedActorInfoArray();
	void CleanMap();
	void CleanDynamicActor(class AActor* InActor);
	bool CheckHasDownAllExtraData();
	bool CheckConditionalSpawnValid(const struct FString& ClassPath, TArray<class AActor*> FoundActors);
	bool CheckCanLoadCos();
	bool CanBuildNavmesh();
	void CalcNavmeshBuildFactor();
	void CacheActorClassByItemID(int ItemID, class UClass* BaseActorClass);
	void BuildMapLevel();
	void BroadcastInitialized();
	void AfterBuildMapDownCosData();
	void AddRTEActor(class AActor* Actor);
	void AddNeedDownExtraData(EUGCMDSWaitingExtraState InState);
	void AddFinishedDownExtraData(EUGCMDSWaitingExtraState InState);
};


// Class UGCGame.UGCMobileCustomMaterialInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileCustomMaterialInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCustomMaterialInterface");
		return pStaticClass;
	}


	bool UseDynamicMIPool();
	void UpdateHandleCustomMaterialParam();
	void UpdateCustomMaterialParamColor(const struct FUGCMaterialGeometryDefaultParam& DefaultParam, bool Reset);
	void UpdateActorMaterial(int MaterialID, class UObject* MaterialObject);
	void UpdateActorDefautlColors(bool NoNeedReset);
	void SetUseDynamicMIPool(bool bAble);
	void SetPhysicalMaterial(class UObject* LoadedPhyMaterial);
	void SetOriginPhysicalMaterial(class UPhysicalMaterial* PhyMaterial);
	void SetMaterialGeometryParams(const struct FUGCMMaterialGeometryParams& InGeometryPrams);
	void SetDynamicInstanceParam(const struct FUGCMMaterialParamConfigData& InParam);
	bool SetCustomMaterialParamDirect(int MaterialID);
	void SetCustomMaterialParam(const struct FUGCMobileCustomMaterialParam& Param);
	void SetCustomMaterial(class UObject* LoadedObject);
	void SetCustomColor_DynamicMaterialInstance(class UStaticMeshComponent* InMeshComp);
	void SetCustomColor_DynamicInstancingParameter_ByNewColors(class UStaticMeshComponent* InMeshComp, TArray<struct FLinearColor> Colors);
	void SetCustomColor_DynamicInstancingParameter(class UStaticMeshComponent* InMeshComp);
	void SetAllDynamicInstancingParameter(class UStaticMeshComponent* InMeshComp);
	void OnMaterialLoaded();
	void LoadPhysicsMaterial(int MaterialID, const struct FString& PhyMaterialPath);
	bool HasMaterialGeometryParams();
	void HandleCustomMaterialParamChanged();
	class UPhysicalMaterial* GetOriginPhysicalMaterial();
	struct FUGCMMaterialParamConfigData GetDynamicInstanceParam();
	struct FUGCMobileCustomMaterialParam GetCustomMaterialParam();
	void GetCurrentMaterialColor(int ColorNum, TArray<struct FLinearColor>* Colors);
	class UMaterialInterface* GetCurrentEnableMaterialInstance();
	int GetBluePrintMaterialID();
	TArray<struct FLinearColor> GetBluePrintColorList();
	struct FUGCMMaterialGeometryParams FillMaterialGeometryParams();
	bool CheckUseDynamicMIPool();
	bool CheckHasMaterialAbility(EMaterialHasParamType ParamType);
};


// Class UGCGame.UGCMobileEdDriver
// 0x0218 (0x0870 - 0x0658)
class UUGCMobileEdDriver : public UUGCMobileCoreDriver
{
public:
	TMap<int, struct FVector>                          ActorUUID2Origin;                                         // 0x0658(0x0050) (ZeroConstructor)
	TMap<int, struct FVector>                          ActorUUID2BoxExtend;                                      // 0x06A8(0x0050) (ZeroConstructor)
	bool                                               bIsUseRTECommand;                                         // 0x06F8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnabelDSCheckPerformance;                                // 0x06F9(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x06FA(0x0002) MISSED OFFSET
	float                                              DSPerformanceInternal;                                    // 0x06FC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                MaxBuffNum;                                               // 0x0700(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxObjectNum;                                             // 0x0704(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                PawnDeathLimit;                                           // 0x0708(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                VehicleDeathLimit;                                        // 0x070C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              MaxTickInternal;                                          // 0x0710(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0714(0x0004) MISSED OFFSET
	class UClass*                                      TmpBuffClass;                                             // 0x0718(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class UClass*                                      TmpSkillClass;                                            // 0x0720(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                PerfMotionCompCountThreshold;                             // 0x0728(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	float                                              DSPerformanceInternalTimes;                               // 0x072C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              DSLastCheckTimes;                                         // 0x0730(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                InitObjectNums;                                           // 0x0734(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                DSPerformanceHasReportType;                               // 0x0738(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x073C(0x0004) MISSED OFFSET
	class ASTExtraPlayerController*                    EditorOperator;                                           // 0x0740(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	class UUGCMobileNetBridgeComponent*                NetBridge;                                                // 0x0748(0x0008) (ExportObject, Net, ZeroConstructor, InstancedReference, IsPlainOldData)
	EUGCMobileEditorStatus                             EditorStatus;                                             // 0x0750(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0xF];                                       // 0x0751(0x000F) MISSED OFFSET
	struct FUGCMobilePreviewParams                     CachedPreviewParams;                                      // 0x0760(0x0050) (Transient)
	struct FUGCMobileEndPreviewParams                  CachedEndPreviewParams;                                   // 0x07B0(0x0001) (Transient)
	unsigned char                                      UnknownData04[0x7];                                       // 0x07B1(0x0007) MISSED OFFSET
	class UUGCMConfigOverrider*                        UGCMConfigOverrider;                                      // 0x07B8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bShouldCloseDS;                                           // 0x07C0(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x07C1(0x0003) MISSED OFFSET
	float                                              CloseDSTimer;                                             // 0x07C4(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	class AActor*                                      EditorDataMgr;                                            // 0x07C8(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   MapCenter;                                                // 0x07D0(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance, IsPlainOldData)
	int                                                MapHalfSize;                                              // 0x07D8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                NavmeshTileAreaSize;                                      // 0x07DC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<int>                                        NavmeshDirtyAreas;                                        // 0x07E0(0x0010) (ZeroConstructor, Transient)
	struct FUGCMobileCosServerInfo                     TmpClientCosInfo;                                         // 0x07F0(0x0038)
	struct FUGCMobileCosServerInfo                     TmpDSCosInfo;                                             // 0x0828(0x0038)
	uint32_t                                           TmpCosSize;                                               // 0x0860(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bWaitCosURL;                                              // 0x0864(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0xB];                                       // 0x0865(0x000B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEdDriver");
		return pStaticClass;
	}


	void StopPreview();
	void StartPreview();
	void SetNavmeshDirtyArea(TArray<int> DirtyAreas);
	void SetEditorStatus(EUGCMobileEditorStatus NewEditorStatus);
	void SetEditorDataMgr(class AActor* InEditorDataMgr);
	void ServerReceiveCosURL(const struct FString& InCosURL, const struct FString& InHeader);
	void SendNavmeshDirtyAreaForPreview();
	void SendCosDataToURL();
	void RequestUserChallenge();
	void RequestPreview(const struct FUGCMobilePreviewParams& Params);
	void RequestEndPreview(const struct FUGCMobileEndPreviewParams& Params);
	void ReceviveCreateImageInfo(TArray<class AActor*> InActorList);
	void PreparePreviewExt();
	void PreparePreview();
	void OnRep_DSPerformanceHasReportType();
	void OnPlayerControllerPossess(class APawn* PossessedPawn);
	void OnActorModified(class AActor* Actor);
	void NotifyRequestPreviewResult(EUGCMobileRequestPreviewResult Result);
	void NotifyRequestEndPreviewResult(EUGCMobileRequestEndPreviewResult Result);
	bool NeedUserChallenge();
	void MarkNavDirtyArea(const struct FVector& Origin, const struct FVector& Extent);
	bool LuaCheckNeedUpLoadExtraCos();
	void LuaCheckDSPerformance();
	void LuaCheckClientPerformance();
	void LuaBindObjectImageCreateForNav(bool bIsBind);
	void HandleShutdownWarning();
	void GiveUpPreview();
	bool GetNavmeshDirtyAreaBox(int AreaIndex, struct FBox* OutBox);
	class AActor* GetEditorDataMgr();
	TArray<int> GetCurDirtyAreas();
	TArray<struct FBox> GenerateDirtyAreaBoxes();
	void ClientInitNavMeshDelegate();
	void ClientDelNavMeshDelegate();
	void ClientAfterReceiveCosURLToPreview();
	void CleanCosURLInSerialize();
	void CheckDSPerformance();
	void CheckClientPerformance();
	bool CheckCanLoadCos();
	void CancelCookNavMesh();
	void BroadcastShutdownWarning();
	void BroadcastNavmeshReady();
	void BeforePreviewReportNavMeshInfo();
	void BeforePrepareNavmeshData();
};


// Class UGCGame.UGCMobileEditableUIManagerActor
// 0x0000 (0x08D0 - 0x08D0)
class AUGCMobileEditableUIManagerActor : public AUGCMobileBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEditableUIManagerActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileEditingBoundsActor
// 0x0010 (0x05E0 - 0x05D0)
class AUGCMobileEditingBoundsActor : public AActor
{
public:
	class UBoxComponent*                               BoxComponent;                                             // 0x05D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEditingBoundsActor");
		return pStaticClass;
	}


	struct FBox GetBounds();
};


// Class UGCGame.UGCMobileEditorDataMgr
// 0x0010 (0x05E0 - 0x05D0)
class AUGCMobileEditorDataMgr : public AActor
{
public:
	TArray<int>                                        AssetDepotList;                                           // 0x05D0(0x0010) (Net, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEditorDataMgr");
		return pStaticClass;
	}


	void OnRep_AssetDepotList();
	struct FString GetLuaModule();
	TArray<int> GetAllAssetList();
};


// Class UGCGame.UGCMobileVectorIndicatorActor
// 0x0010 (0x05E0 - 0x05D0)
class AUGCMobileVectorIndicatorActor : public AActor
{
public:
	class UClass*                                      TranslationGizmoClass;                                    // 0x05D0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AMotionCenterTranslationGizmo*               TranslationGizmo;                                         // 0x05D8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileVectorIndicatorActor");
		return pStaticClass;
	}


	void UpdateIndicatorLocation();
	bool TargetIsValid();
	void StoreDataToVector(const struct FVector& InVector);
	void StoreDataToTarget(const struct FVector& InVector, class AActor* Target);
	void SetVisibility(bool bVisible, bool PropagateToChildren);
	void SetTarget(class AActor* InTargetActor);
	void SetIndicatorLocation(const struct FVector& InLocation, bool bSnap);
	void OnGizmoVisibilityChange(bool bVisibility);
	struct FVector LoadDataFromVector();
	struct FVector LoadDataFromTarget(class AActor* Target);
	class AMotionCenterTranslationGizmo* GetTranslationGizmo();
	class AActor* GetTarget();
	static struct FVector GetIndicatorOffset(class AActor* InTargetActor, const struct FVector& InData, float InSnapValue);
	struct FVector GetIndicatorLocation(float InSnapValue);
	void ClearTarget();
};


// Class UGCGame.UGCMobileEditPivotActor
// 0x0000 (0x05E0 - 0x05E0)
class AUGCMobileEditPivotActor : public AUGCMobileVectorIndicatorActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEditPivotActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileEventActionManager
// 0x0158 (0x0180 - 0x0028)
class UUGCMobileEventActionManager : public UObject
{
public:
	TMap<uint32_t, class UUGCMobileEventWrapper*>      EventMap;                                                 // 0x0028(0x0050) (ZeroConstructor, Transient)
	TMap<uint32_t, class UUGCMobileActionWrapper*>     ActionMap;                                                // 0x0078(0x0050) (ZeroConstructor, Transient)
	TMap<uint32_t, struct FUGCMobileEventActionRelations> Relations;                                                // 0x00C8(0x0050) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0118(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileEventActionManager.NewAssignedUUID
	uint32_t                                           UUIDUpperBound;                                           // 0x0168(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bRunning;                                                 // 0x016C(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bInitializingMap;                                         // 0x016D(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x12];                                      // 0x016E(0x0012) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEventActionManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileClusterBase
// 0x0018 (0x0040 - 0x0028)
class UUGCMobileClusterBase : public UObject
{
public:
	struct FName                                       ConditionArrayName;                                       // 0x0028(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       EventArrayName;                                           // 0x0030(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       EventDefaultNamePrefix;                                   // 0x0038(0x0008) (Edit, ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileClusterBase");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileEventCluster
// 0x0000 (0x0040 - 0x0040)
class UUGCMobileEventCluster : public UUGCMobileClusterBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEventCluster");
		return pStaticClass;
	}


	bool RenameAt(int Index, const struct FName& NewName);
	void RemoveAt(int Index);
	class UObject* GetOuterObject();
	int GetNum();
	struct FName GetNameAt(int Index);
	struct FName FindValidDefaultName();
	void Emplace();
};


// Class UGCGame.UGCMobileActionCluster
// 0x0000 (0x0040 - 0x0040)
class UUGCMobileActionCluster : public UUGCMobileClusterBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileActionCluster");
		return pStaticClass;
	}


	bool RenameAt(int Index, const struct FName& NewName);
	void RemoveAt(int Index);
	class UObject* GetOuterObject();
	int GetNum();
	struct FName GetNameAt(int Index);
	struct FName FindValidDefaultName();
	void Emplace();
};


// Class UGCGame.UGCMobileEventActionHelper
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileEventActionHelper : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEventActionHelper");
		return pStaticClass;
	}


	static void UnbindEventAction(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	static bool IsActionBoundToEvent(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	static class UUGCMobileEventWrapper* GetNamedEventOfObject(class UObject* InObject, const struct FString& EventName);
	static TArray<class UUGCMobileEventWrapper*> GetEventsRelatedToAction(class UUGCMobileActionWrapper* InAction);
	static TArray<class UUGCMobileEventWrapper*> GetEventsOfPropertyHandle(const struct FUGCMobileBPPropertyHandle& InBPPropertyHandle);
	static TArray<class UUGCMobileEventWrapper*> GetEventsOfObject(class UObject* InObject);
	static TArray<class UUGCMobileEventWrapper*> GetEvents(class UObject* InObject);
	static struct FUGCMobileBPPropertyHandle GetEventPropertyHandle(class UUGCMobileEventWrapper* InEvent);
	static class AActor* GetEventOwnerActor(class UUGCMobileEventWrapper* InEvent);
	static void GetEventInfosFromObject(class UObject* InObject, TArray<struct FString>* OutPropertyNames, TArray<class UUGCMobileEventWrapper*>* OutWrappers);
	static class UUGCMobileEventWrapper* GetEventFromCluster(class UUGCMobileEventCluster* InEventCluster, int Index);
	static class UUGCMobileEventWrapper* GetEventFromBPPropertyHandle(const struct FUGCMobileBPPropertyHandle& InBPPropertyHandle);
	static class UUGCMobileEventCluster* GetEventClusterOfObject(class UObject* InObject);
	static class UUGCMobileEventActionManager* GetEventActionManager(class UObject* WorldContextObject);
	static struct FName GetClusterNameFromBPPropertyHandle(const struct FUGCMobileBPPropertyHandle& InBPPropertyHandle);
	static TArray<class UUGCMobileEventWrapper*> GetBindableEventsOfAction(class UUGCMobileActionWrapper* InAction);
	static TArray<class UUGCMobileActionWrapper*> GetBindableActionsOfEvent(class UUGCMobileEventWrapper* InEvent);
	static TArray<class UUGCMobileActionWrapper*> GetActionsRelatedToEvent(class UUGCMobileEventWrapper* InEvent);
	static TArray<class UUGCMobileActionWrapper*> GetActionsOfPropertyHandle(const struct FUGCMobileBPPropertyHandle& InBPPropertyHandle);
	static TArray<class UUGCMobileActionWrapper*> GetActionsOfObject(class UObject* InObject);
	static TArray<class UUGCMobileActionWrapper*> GetActions(class UObject* InObject);
	static struct FUGCMobileBPPropertyHandle GetActionPropertyHandle(class UUGCMobileActionWrapper* InAction);
	static class AActor* GetActionOwnerActor(class UUGCMobileActionWrapper* InAction);
	static void GetActionInfosFromObject(class UObject* InObject, TArray<struct FString>* OutPropertyNames, TArray<class UUGCMobileActionWrapper*>* OutWrappers);
	static class UUGCMobileActionWrapper* GetActionFromBPPropertyHandle(const struct FUGCMobileBPPropertyHandle& InBPPropertyHandle);
	static void ClearAllEventBindingsForObject(class UObject* InObject);
	static void BindEventAction(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
};


// Class UGCGame.UGCMobileEventActionProxy
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileEventActionProxy : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEventActionProxy");
		return pStaticClass;
	}


	static void UpdateDuplicateActorEvents(TMap<class AActor*, class AActor*> InActorLink);
	static void UnregisterInnerEventsAndActions(class UObject* InObject);
	static void RemoveAllActionBinds(class UObject* InObject);
	static void RegisterInnerEventsAndActions(class UObject* InObject);
	static void RefreshInnerEventsAndActions(class UObject* InObject);
	static void ReaddAllActionBinds(class UObject* InObject);
};


// Class UGCGame.UGCMobileEventWrapper
// 0x0020 (0x0048 - 0x0028)
class UUGCMobileEventWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileEventWrapper");
		return pStaticClass;
	}


	void SetEnable(bool Able);
	bool IsMotionEvent();
	bool IsGlobalEvent();
	bool IsEnable();
	uint32_t GetUUID();
	class UObject* GetOuterObject();
	struct FName GetEventSubCategory();
	struct FName GetEventCategory();
	struct FName GetDisplayName();
	void DispatchEvent();
};


// Class UGCGame.UGCMobileObjectEventWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileObjectEventWrapper : public UUGCMobileEventWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileObjectEventWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileMotionEventWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileMotionEventWrapper : public UUGCMobileEventWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionEventWrapper");
		return pStaticClass;
	}


	int GetMotionEventIndex();
};


// Class UGCGame.UGCMobileSplineMotionEventWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileSplineMotionEventWrapper : public UUGCMobileMotionEventWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSplineMotionEventWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileSecondaryEventWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileSecondaryEventWrapper : public UUGCMobileEventWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSecondaryEventWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileActionWrapper
// 0x0020 (0x0048 - 0x0028)
class UUGCMobileActionWrapper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileActionWrapper");
		return pStaticClass;
	}


	void UnbindEventWrapper(class UUGCMobileEventWrapper* InEventWrapper);
	void SetEnable(bool Able);
	void ReceivedEvent();
	bool IsMotionAction();
	bool IsHiddenInGame();
	bool IsGlobalAction();
	bool IsEnable();
	bool IsBoundToEvent(class UUGCMobileEventWrapper* InEventWrapper);
	uint32_t GetUUID();
	TArray<uint32_t> GetRelatedUUIDs();
	class UObject* GetOuterObject();
	struct FName GetDisplayName();
	struct FName GetActionSubCategory();
	struct FName GetActionCategory();
	bool CanBindMultiEvent();
	void BindEventWrapper(class UUGCMobileEventWrapper* InEventWrapper);
};


// Class UGCGame.UGCMobileObjectActionWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileObjectActionWrapper : public UUGCMobileActionWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileObjectActionWrapper");
		return pStaticClass;
	}


	struct FString GetFunctionName();
};


// Class UGCGame.UGCMobileMotionActionWrapper
// 0x0018 (0x0060 - 0x0048)
class UUGCMobileMotionActionWrapper : public UUGCMobileActionWrapper
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0048(0x0018) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionActionWrapper");
		return pStaticClass;
	}


	int GetMotionActionIndex();
	void BroadcastDelegate();
};


// Class UGCGame.UGCMobileSplineMotionActionWrapper
// 0x0000 (0x0060 - 0x0060)
class UUGCMobileSplineMotionActionWrapper : public UUGCMobileMotionActionWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSplineMotionActionWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileSecondaryActionWrapper
// 0x0000 (0x0048 - 0x0048)
class UUGCMobileSecondaryActionWrapper : public UUGCMobileActionWrapper
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSecondaryActionWrapper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileFakeOpponentComponent
// 0x0010 (0x0160 - 0x0150)
class UUGCMobileFakeOpponentComponent : public UGameModeBaseComponent
{
public:
	TArray<class AFakePlayerAIController*>             SpawnedFakeOpponents;                                     // 0x0150(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFakeOpponentComponent");
		return pStaticClass;
	}


	void SpawnOneFakeOpponent();
	void SpawnFakeOpponents(int NumToSpawn);
	class AFakePlayerAIController* SpawnFakeOpponent(int TeamID);
	void RemoveOneFakeOpponent();
	void CleanFakeOpponents();
};


// Class UGCGame.UGCMobileFeatureManager
// 0x00E8 (0x0110 - 0x0028)
class UUGCMobileFeatureManager : public UFeatureSetWorldSubsystemImpl
{
public:
	TArray<struct FUGCMobileConfigurableFeature>       GameModeConfigurableFeatures;                             // 0x0028(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMobileConfigurableFeature>       GameStateConfigurableFeatures;                            // 0x0038(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMobileConfigurableFeature>       PlayerControllerConfigurableFeatures;                     // 0x0048(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMobileConfigurableFeature>       PlayerPawnConfigurableFeatures;                           // 0x0058(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMobileRuntimeFeature>            GameModeRuntimeFeatures;                                  // 0x0068(0x0010) (ZeroConstructor, Transient)
	TArray<struct FUGCMobileRuntimeFeature>            GameStateRuntimeFeatures;                                 // 0x0078(0x0010) (ZeroConstructor, Transient)
	TArray<struct FUGCMobileRuntimeFeature>            PlayerControllerRuntimeFeatures;                          // 0x0088(0x0010) (ZeroConstructor, Transient)
	TArray<struct FUGCMobileRuntimeFeature>            PlayerPawnRuntimeFeatures;                                // 0x0098(0x0010) (ZeroConstructor, Transient)
	EUGCMobileFeatureScope                             FeatureScope;                                             // 0x00A8(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x00A9(0x0007) MISSED OFFSET
	TArray<class AActor*>                              GameModes;                                                // 0x00B0(0x0010) (ZeroConstructor, Transient)
	TArray<class AActor*>                              GameStates;                                               // 0x00C0(0x0010) (ZeroConstructor, Transient)
	TArray<class AActor*>                              PlayerControllers;                                        // 0x00D0(0x0010) (ZeroConstructor, Transient)
	TArray<class AActor*>                              PlayerPawns;                                              // 0x00E0(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0x20];                                      // 0x00F0(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFeatureManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileFoliage
// 0x0030 (0x0900 - 0x08D0)
class AUGCMobileFoliage : public AUGCMobileBaseActor
{
public:
	struct FUGCFoliageType                             FoliageType;                                              // 0x08D0(0x0018)
	class UStaticMeshComponent*                        StaticMeshComponent;                                      // 0x08E8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x08F0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFoliage");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileFoliageInstanceCollection
// 0x00C0 (0x0990 - 0x08D0)
class AUGCMobileFoliageInstanceCollection : public AUGCMobileBaseActor
{
public:
	class UHierarchicalInstancedStaticMeshComponent*   HISMComponent;                                            // 0x08D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UInstancedStaticMeshComponent*               ISMComponent;                                             // 0x08D8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x48];                                      // 0x08E0(0x0048) MISSED OFFSET
	TArray<class AUGCMobileFoliage*>                   CachedFoliageActors;                                      // 0x0928(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0938(0x0018) MISSED OFFSET
	float                                              SerializedExtentRadius;                                   // 0x0950(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                SerializedFoliageMeshIndex;                               // 0x0954(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bSerializedAlignToTerrainNormal;                          // 0x0958(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0959(0x0007) MISSED OFFSET
	TArray<struct FUGCFoliageTransform>                SerializedFoliageInstances;                               // 0x0960(0x0010) (ZeroConstructor)
	struct FUGCMobileTerrainFoliageSerializeData       SerializeData;                                            // 0x0970(0x0010)
	class AUGCMobileTerrain*                           CurrentTerrain;                                           // 0x0980(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                CurrentTerrainUUID;                                       // 0x0988(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x098C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFoliageInstanceCollection");
		return pStaticClass;
	}


	void ReloadSerializedData(bool bInEditMode);
	bool GenerateSerializedData();
};


// Class UGCGame.UGCMobileFoliageManager
// 0x00A8 (0x00D0 - 0x0028)
class UUGCMobileFoliageManager : public UObject
{
public:
	TMap<int, struct FUGCFoliageType>                  FoliageTypes;                                             // 0x0028(0x0050) (ZeroConstructor)
	TMap<int, class AUGCMobileFoliageInstanceCollection*> FoliageInstances;                                         // 0x0078(0x0050) (ZeroConstructor)
	class AUGCMobileTerrain*                           CurrentTerrain;                                           // 0x00C8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFoliageManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileForceOverrideAsFunctionInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileForceOverrideAsFunctionInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileForceOverrideAsFunctionInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileFreeCameraComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCMobileFreeCameraComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileFreeCameraComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileGameBGMComponent
// 0x0010 (0x0138 - 0x0128)
class UUGCMobileGameBGMComponent : public UActorComponent
{
public:
	struct FScriptMulticastDelegate                    OnReplayEndPlayDelegate;                                  // 0x0128(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileGameBGMComponent");
		return pStaticClass;
	}


	int64_t GetReplaySeconds();
};


// Class UGCGame.UGCMobileGameDriver
// 0x0028 (0x0680 - 0x0658)
class UUGCMobileGameDriver : public UUGCMobileCoreDriver
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0658(0x0008) MISSED OFFSET
	float                                              UGCMGCCheckTimes;                                         // 0x0660(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                UGCMGCMaxCheckCounts;                                     // 0x0664(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                UGCMGCInternalCheckCount;                                 // 0x0668(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UGCMGCInternalCheckTimes;                                 // 0x066C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              SyncPhaseEstimatedTime;                                   // 0x0670(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LoadingPhaseTimeout;                                      // 0x0674(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              LoadingPhaseTimer;                                        // 0x0678(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	EUGCMobileGamePhase                                GamePhase;                                                // 0x067C(0x0001) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x067D(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileGameDriver");
		return pStaticClass;
	}


	void StopUGCReplay();
	void StartGame();
	void SpawnNotCreatedPlayers();
	void SetGamePhase(EUGCMobileGamePhase NewGamePhase);
	void OnRep_GamePhase();
	void GameDriverTryGC();
	void ForceSendMapFakeStatus(int InMapStatus);
	void ExitDS();
	void CheckNeedDynamicGC(float dt);
	bool CheckFullyConnected();
	bool CanAcceptNewPlayer();
};


// Class UGCGame.UGCMobileGameplayStatics
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileGameplayStatics : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileGameplayStatics");
		return pStaticClass;
	}


	static void UnBindCheckStringValidFunction();
	static void TryRemovePropGUIDFromName(struct FName* Tag);
	static void TryFlushRenderingCommends();
	static bool TryDestroyUGCMobileActor(class AActor* InActor);
	static void StartUp(class UObject* WorldContextObject, int EnvType, int ModeType, int MapId);
	static void SortActorsByHierarchy(TArray<class AActor*>* InOutActors);
	static void SetShouldBackupTerrainActorData(bool bShould);
	static void SetCollisionToCharacterEnabled(class AActor* InActor, bool bEnabled);
	static bool SerurityCosDownloadTest(class UObject* WorldContext, const struct FString& InFilePath, const struct FString& InUrl, const struct FString& InHeaderHost);
	static int SaveBlockyGraph_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	static bool SaveArrayToFile(TArray<unsigned char> InSaveArray, const struct FString& FileNameWithSuffix, const struct FString& DirName);
	static void RequestUserChallenge(class UObject* WorldContextObject);
	static void RequestPreview(class UObject* WorldContextObject, const struct FUGCMobilePreviewParams& Params);
	static void RequestEndPreview(class UObject* WorldContextObject, const struct FUGCMobileEndPreviewParams& Params);
	static void RemoveRTEActor(class AActor* InActor);
	static void RemoveActionBinding(class ASTExtraPlayerController* InController, const struct FName& ActionName);
	static void ReleaseMouseCaptureWithIndex(class UObject* WorldContextObject, int InIndex);
	static void ReleaseMouseCaptureAll(class UObject* WorldContextObject);
	static void RegisterComponent(class UActorComponent* InComponent);
	static bool RefreshShadowCache(class UObject* WorldContextObject);
	static void RefreshObjectActionRelations(class UUGCMobileActionWrapper* InActionWrapper);
	static void PreAnsyLoadWidgets(class UWorld* InWorld);
	static void PreAnsyLoadBrushTexture(class UWorld* InWorld);
	static struct FVector2D PointViewportToScreen(class UObject* WorldContextObject, const struct FVector2D& InPoint);
	static bool ParseUGCMobileDefaultColorList(const struct FString& inString, TArray<struct FLinearColor>* OutColorList);
	static void MountBlockyLua(const struct FString& InMountPoint, const struct FString& InPath);
	static void ModiyPropertyValue(class UObject* InObject, const struct FString& PropertyName, float InValue);
	static struct FString MD5HashByteArray(TArray<unsigned char> InBits);
	static void MarkChildrenRenderStateDirty(class AActor* InActor);
	static void MakeReDoUndoLuaCommoand(class UBlockyGraphData* InGraphData, const struct FString& CommandBp, bool NeedRun, class UWorld* InWorld);
	static bool LoadFileToArray(const struct FString& FileNameWithSuffix, const struct FString& DirName, TArray<unsigned char>* Result);
	static int LoadBlockyGraph_LuaExtd(const struct FLuaState& InLuaState, int ParamIndex);
	static bool IsUGCMobilePreviewOrGame(class UObject* WorldContextObject);
	static bool IsUGCMobileEditor(class UObject* WorldContextObject);
	static bool IsPreview(class UObject* WorldContextObject);
	static bool IsPCRelevantToPC(class ASTExtraPlayerController* PCToCheck, class ASTExtraPlayerController* TarPC);
	static TArray<int> InspectGPUPerformance_Once(class UObject* WorldContextObject);
	static int InspectGPUPerformance_Interval(class UObject* WorldContextObject);
	static void InitBlockyLuaCore(class UWorld* InWorld, bool UseAsset);
	static void HandlePropertyPreChangeWithArg(class UObject* InObject, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	static void HandlePropertyPostChangeWithArg(class UObject* InObject, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	static void HandlePropertyChange(class UObject* InObject);
	static bool GetWrappedActionParamKeys(const struct FString& InKey, TArray<struct FString>* OutActionParamKeys);
	static struct FVector GetUGCMobileWorldOrigin();
	static struct FString GetUGCMobileProgramName(class UObject* WorldContextObject);
	static int GetUGCMobileItemIdByBlueprintPath(const struct FString& InClassPath);
	static int GetTextIndexInCurMapNameTable(const struct FString& InText, class UObject* WorldContextObject);
	static int GetTextIndexInCurCosDataTable(const struct FString& InText, class UObject* WorldContextObject);
	static struct FString GetTextInCurMapNameTable(int Idx, class UObject* WorldContextObject);
	static struct FString GetTextInCurCosDataTable(int Idx, class UObject* WorldContextObject);
	static float GetTerrianFoliageCost(class AActor* TerrianActor);
	static class UUGCMobileTerrainEditor* GetTerrainEditor(class UObject* WorldContextObject);
	static class UUGCMobile_RTEManager* GetRTEMgr(class UObject* WorldContextObject);
	static class UUGCM_RTEFunc_Map* GetRTEMapFunc(class UObject* WorldContextObject);
	static class UUGCMobile_RTEManager* GetRTEManager(class UObject* WorldContextObject);
	static class UUGCM_RTEFunc_Input* GetRTEInputFunc(class UObject* WorldContextObject);
	static class UUGCMobile_RTECommandBridge* GetRTECommandBridge(class UObject* WorldContextObject);
	static class UUGCM_RTEFunc_Actor* GetRTEActorFunc(class UObject* WorldContextObject);
	static struct FString GetProjectSavedDir();
	static void GetPresetTypeName(class UPresetDesc* Preset, struct FString* Out);
	static class AActor* GetPopTempObj(class UWorld* InWorld, const struct FName& PropType, const struct FName& PropName, const struct FName& StructName, const struct FName& EnumName, const struct FName& InnerType, const struct FName& ValueType, struct FName* OutPropName);
	static class UPlotDelegatesCenter* GetPlotDelegatesCenter();
	static int GetPlayerMechaPrefabID(class APlayerController* PlayerController);
	static int GetObjectUniqueID(class UObject* InObject);
	static class UUGCMobileObjectPool* GetObjectPool(class UObject* WorldContextObject);
	static void GetObjectEventNames(class UObject* InObject, class UObject* InWorld, TArray<struct FString>* Out);
	static void GetObjectActionNames(class UObject* InObject, class UObject* InWorld, TArray<struct FString>* Out);
	static void GetObjectActionName(class UObject* InObject, int ActionID, struct FString* Out);
	static EUGCMobileModeType GetModeType();
	static bool GetMechaPrefabDataByID(class UObject* WorldContextObject, int MechaPrefabID, struct FMechaPrefabData* OutMechaPrefabData);
	static class AActor* GetMechaManager(class UObject* WorldContextObject);
	static class UUGCMobileMaterialManager* GetMaterialManager(class UObject* WorldContextObject);
	static void GetEventNamesFromArray(class UObject* InObject, const struct FString& ArrayPrpertyName, int Index, TArray<struct FString>* OutNames, TArray<int>* OutUUIDs);
	static EUGCMobileEnvType GetEnvType();
	static class AActor* GetEditorDataMgr(class UObject* WorldContextObject);
	static bool GetDynamicParamToBlockyLuaTransPair(const struct FString& InKey, TArray<struct FString>* KyesInluaTable, TArray<struct FString>* BlockyluaTypes);
	static class AActor* GetDefenseTowerManager(class UObject* WorldContextObject);
	static bool GetCurrentMechaPrefabData(class APlayerController* PlayerController, struct FMechaPrefabData* OutMechaPrefabData);
	static EUGCMobileEditorStatus GetCurEditorStatus(class UObject* WorldContextObject);
	static class UUGCMobileCoreDriver* GetCoreDriver(class UObject* WorldContextObject);
	static class UUGCMobileConfigCenter* GetConfigCenter(class UObject* WorldContextObject);
	static TMap<int, struct FTransform> GetCombinationChildrenTransforms(class AUGCMobileCombinationActor* InCombinationActor);
	static class UBlockyLuaConfig* GetBlockyLuaConfig();
	static class UUGCMobileArchiveManager* GetArchiveManager(class UObject* WorldContextObject);
	static void GetActorSceneComponentByClass(class AActor* InActor, class UClass* ComponentClass, TArray<class UActorComponent*>* OutComponents);
	static int GetActorRawCost(class AActor* InActor);
	static class UUGCMobileActorManager* GetActorManager(class UObject* WorldContextObject);
	static void GetActorInfoJson(class UObject* WorldContextObject);
	static bool GetActorDataImage(class AActor* InActor, TArray<unsigned char>* OutImageData);
	static struct FBox GetActorBoxInLocalSpace(class AActor* InActor);
	static void GetActionNamesFromArray(class UObject* InObject, const struct FString& ArrayPrpertyName, int Index, TArray<struct FString>* OutNames, TArray<int>* OutUUIDs);
	static int FindUGCMobileItemIdByBlueprintPathFromCache(const struct FString& InClassPath);
	static void FinalizePropertyChangeCommands(class UObject* InObject);
	static bool FileExists(const struct FString& InPath);
	static class UPresetDesc* DynamicAddWrappedEventPreset(int OwnerUUID, int EventId, const struct FString& EventName);
	static class UPresetDesc* DynamicAddWrappedActionPreset(int OwnerUUID, int ActionID, const struct FString& ActionName);
	static void DynamicAddGameDeviceEventAndActionPreset(class AUGCMobileBaseActor* InObject);
	static class UPresetDesc* DynamicAddGameDeviceArchetypeEventPreset_Inner(int ItemID, const struct FString& ActionName);
	static void DynamicAddGameDeviceArchetypeEventPreset(int ItemID, class UObject* InWorld);
	static class UPresetDesc* DynamicAddGameDeviceArchetypeActionPreset_Inner(int ItemID, const struct FString& ActionName);
	static void DynamicAddGameDeviceArchetypeActionPreset(int ItemID, class UObject* InWorld);
	static class UPresetDesc* DynamicAddBlockyPreset(const struct FString& UniqueID, const struct FString& CodeName, const struct FString& InMenuName, const struct FString& InCategory, const struct FString& InName, const struct FString& TinyThumbnailPath, const struct FString& TypeName, bool NeedLoadBursh, class UObject* HostObject, const struct FString& CustomMenu, const struct FString& CustomCategory);
	static class UObject* DuplicateObject(class UObject* InObject, class UObject* InOuter, const struct FName& InName, bool bReplaceExisting, bool bTryCopyAttachChild);
	static void DuplicateActors(class UObject* WorldContextObject, TArray<class AActor*>* InTemplates, TArray<class AActor*>* OutActors);
	static class AActor* CreateRTEActor(class UObject* WorldContextObject, const struct FUGCMobileSpawnParameters& SpawnParameters);
	static struct FString ConvertChineseToPinyin(const struct FString& inString);
	static struct FString ConvertChineaseToSortKey(const struct FString& inString);
	static void CondMarkChildrenRenderStateDirty(class AActor* InActor, const struct FTransform& OldTransform, const struct FTransform& NewTransform);
	static void ClearBlockyLuaCore();
	static void ClearAllDynamicPreset();
	static bool CheckMapConstraints(class UObject* WorldContextObject, EUGCMobileCheckMapConstraintReason Reason);
	static bool CheckEnableShadowCache();
	static int CheckCPUPerformance(class UObject* WorldContextObject);
	static bool CanAcceptNewPlayer(class UObject* WorldContextObject);
	static bool BlockyLuaDoObjectActionByName(class AUGCMobileBaseActor* InObject, const struct FString& ActionDisplayName);
	static bool BlockyLuaDoObjectAction(class AUGCMobileBaseActor* InObject, int ActionUUID);
	static void BindCheckStringValidFunction(class UObject* InObject, const struct FName& InFunctionName);
	static void AutoBindUGCMobileItemBaseLuaModule(class AActor* InActor);
	static bool ApplyActorDataImage(class AActor* InActor, TArray<unsigned char> InImageData);
	static void AddRTEActor(class AActor* InActor);
};


// Class UGCGame.UGCMobileGlobalFuncManagerComponent
// 0x0020 (0x0148 - 0x0128)
class UUGCMobileGlobalFuncManagerComponent : public UActorComponent
{
public:
	TArray<struct FUGCMobileParticleLimitConfig>       ParticleLimitConfigList;                                  // 0x0128(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0138(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileGlobalFuncManagerComponent");
		return pStaticClass;
	}


	class UParticleSystemComponent* SpawnEmitterAttachedToActor(class UParticleSystem* EmitterTemplate, class USceneComponent* AttachToComponent, const struct FName& AttachPointName, const struct FVector& Location, const struct FRotator& Rotation, const struct FVector& Scale, TEnumAsByte<EAttachLocation> LocationType, bool bAutoDestroy);
	class UParticleSystemComponent* SpawnEmitterAtLocation(class UObject* WorldContextObject, class UParticleSystem* EmitterTemplate, const struct FVector& SpawnLocation, const struct FRotator& SpawnRotation, bool bAutoDestroy);
	void ShowGMPanel();
	bool SetVisibilityParticle(class UParticleSystemComponent* ParticleSystemComponent, bool IsVisibility);
	void SetOptFinalAllItemCost(int Occupy);
	void SetGlobalVisibility(bool flag);
	void SetGlobalCollisionDisplay(bool flag);
	void SetFinalAllItemCost(int Occupy);
	bool SetActiveParticle(class UParticleSystemComponent* ParticleSystemComponent, bool IsActive, bool bReset);
	void PostDragToSpawnActor(class AActor* Actor, bool IsDelayCollisionDisplay);
	void PostDragActorFinish(class AActor* Actor);
	void OnUserQualitySettingChanged(int renderlevel);
	int GetOptFinalAllItemCost();
	bool GetGlobalVisibility();
	bool GetGlobalCollisionDisplay();
	int GetFinalAllItemCost();
	void DestroyParticleComponent(class UParticleSystemComponent* ParticleSystemComponent);
};


// Class UGCGame.UGCMobileGroupedActor
// 0x0040 (0x0610 - 0x05D0)
class AUGCMobileGroupedActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x05D0(0x0004) MISSED OFFSET
	struct FVector                                     BoundOriginScale;                                         // 0x05D4(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     BoundDynamicScale;                                        // 0x05E0(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x05EC(0x0004) MISSED OFFSET
	class UPrimitiveComponent*                         BoundComponent;                                           // 0x05F0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UMaterialInstanceDynamic*                    MaterialInstance;                                         // 0x05F8(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                BoundShowChildrenCount;                                   // 0x0600(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0xC];                                       // 0x0604(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileGroupedActor");
		return pStaticClass;
	}


	void UpdateBoundMaterial();
	void UpdateBound();
	void SetChildActors(TArray<class AActor*> InActors);
	void SetBoundVisible(bool bVisible);
	void InitBoundComponent(class UPrimitiveComponent* InBoundComponent, int InMaterialIndex);
	bool GetBoundExtent(struct FVector* Loc, struct FVector* Extent);
};


// Class UGCGame.UGCMobileHotAreaActorComponent
// 0x00E8 (0x0210 - 0x0128)
class UUGCMobileHotAreaActorComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	int                                                GridSize;                                                 // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              UpdateInterval;                                           // 0x0134(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TimeSinceLastUpdate;                                      // 0x0138(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bStart;                                                   // 0x013C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x013D(0x0003) MISSED OFFSET
	struct FBox                                        BoundingBox;                                              // 0x0140(0x001C) (IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	TMap<int64_t, int>                                 GridCounter;                                              // 0x0160(0x0050) (ZeroConstructor)
	TArray<class APawn*>                               PawnsInGrid;                                              // 0x01B0(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x50];                                      // 0x01C0(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileHotAreaActorComponent");
		return pStaticClass;
	}


	void UpdateGrid();
	void StopStatistics();
	void StartStatistics();
	void StartFromLua();
	void Report();
	struct FString GetLuaModule();
	struct FBox CalculateBoundingBox();
};


// Class UGCGame.UGCMobileISMBatcher
// 0x0100 (0x06D0 - 0x05D0)
class AUGCMobileISMBatcher : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	int                                                PerISMInstanceCount;                                      // 0x05D8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x05DC(0x0004) MISSED OFFSET
	TMap<int, struct FHISMCompSet>                     BatchedHISMComponent;                                     // 0x05E0(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, struct FSMComponentGroup>                CachedToBatchedComponents;                                // 0x0630(0x0050) (BlueprintVisible, ZeroConstructor)
	TArray<class UStaticMeshComponent*>                BatchedComps;                                             // 0x0680(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UStaticMeshComponent*>                NoneBatchedComps;                                         // 0x0690(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<struct FISMSingleBatchInfo>                 BatchInfos;                                               // 0x06A0(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                MinBatchedCount;                                          // 0x06B0(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              ScaleSliceValue;                                          // 0x06B4(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USceneComponent*                             CustomRootComponent;                                      // 0x06B8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCMobileMaterialManager*                   UGCMobileMaterialManager;                                 // 0x06C0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bItemMaterialLoadComplete;                                // 0x06C8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x06C9(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileISMBatcher");
		return pStaticClass;
	}


	void SetUGCMobileMaterialManager(class UUGCMobileMaterialManager* InManager);
	void ReceiveUGCActorMaterialLoadCompleted();
	void PostUpdateHISMInstanceData(class UInstancedStaticMeshComponent* CurISM, struct FTransformsArray* InstanceTransforms);
	int GetISMCompIndex(class UStaticMeshComponent* CurrentComp);
	TArray<struct FVector4> GetCurrentCompDynamicInstancingParameter(class UStaticMeshComponent* CurrentComp, class UInstancedStaticMeshComponent* CurHISMComp);
	void DestroyAllISM();
	class UInstancedStaticMeshComponent* CreateISMComponent(class UStaticMeshComponent* StaticMeshComp, bool bHism, const struct FVector& AverageScale, const struct FTransform& ActorTransform);
	void CreateInstancedStaticMeshComponents(TArray<class UStaticMeshComponent*> ToBeBatchedComps, int ISMIndex, bool bHism);
	void ConvertToInstancedStaticMeshComponents(bool bHism);
	void CollectToBeBatchedComponents(bool bHism, TArray<class AActor*>* CollectedActors);
	void CheckAndReportMaterialDIP(class UStaticMeshComponent* CurrentComp);
	bool CanBeBatched(class UStaticMeshComponent* Component);
	void BatchActors2HISM();
};


// Class UGCGame.UGCMobileItemInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileItemInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileItemInterface");
		return pStaticClass;
	}


	bool IsItemAllowMerge();
	struct FVector GetScaleUpperBound();
	struct FVector GetScaleLowerBound();
	int GetItemTipID();
	struct FString GetItemThumbnailPath();
	int GetItemTableID();
	int GetItemSubCategoryID();
	int GetItemMaxCount();
	int GetItemIsShowInCamera();
	struct FString GetItemDefaultName();
	int GetItemCategoryID();
	bool GetItemCanCalForNav();
	int GetInitItemOccupancy();
};


// Class UGCGame.UGCMobileMotionPreviewer
// 0x0030 (0x0600 - 0x05D0)
class AUGCMobileMotionPreviewer : public AActor
{
public:
	class USceneComponent*                             RootScene;                                                // 0x05D0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	class USceneComponent*                             ScalingScene;                                             // 0x05D8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	float                                              CameraArcRadius;                                          // 0x05E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              GizmoSceneScaleFactor;                                    // 0x05E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AActor>                       PreviewingActor;                                          // 0x05E8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                PreviewingConfigIndex;                                    // 0x05F0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0xC];                                       // 0x05F4(0x000C) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionPreviewer");
		return pStaticClass;
	}


	void UpdatePreviewer_Implementation();
	void UpdatePreviewer();
	void ShowPreviewer_Implementation();
	void ShowPreviewer();
	void SetMotionConfig_Implementation(class AActor* InActor, int InMotionConfigIndex);
	void SetMotionConfig(class AActor* InActor, int InMotionConfigIndex);
	void ScaleGizmoScene_Implementation(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView);
	void ScaleGizmoScene(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView);
	void ResetMotionConfig_Implementation();
	void ResetMotionConfig();
	bool IsPreviewerValid_Implementation();
	bool IsPreviewerValid();
	void HidePreviewer_Implementation();
	void HidePreviewer();
	struct FUGCMobileMotionConfigData GetMotionConfig();
	struct FVector CalculateGizmoSceneScale_Implementation(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView);
	struct FVector CalculateGizmoSceneScale(const struct FVector& ReferenceLocation, const struct FVector& ReferenceLookDirection, float FieldOfView);
	void BPUpdatePreviewer(const struct FUGCMobileMotionConfigData& MotionConfig);
	bool BPIsPreviewerValid(const struct FUGCMobileMotionConfigData& MotionConfig);
};


// Class UGCGame.UGCMobileLinearMotionPreviewer
// 0x0000 (0x0600 - 0x0600)
class AUGCMobileLinearMotionPreviewer : public AUGCMobileMotionPreviewer
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileLinearMotionPreviewer");
		return pStaticClass;
	}


	struct FVector GetLinearVelocityOnBind(const struct FUGCMobileMotionConfigData& MotionConfig, class UUGCMobileBindComponent* BindComponent);
	struct FVector GetLinearVelocity(const struct FUGCMobileMotionConfigData& MotionConfig);
	struct FVector GetLinearStartLocOnBind(class UUGCMobileBindComponent* BindComponent, const struct FVector& StartLoc, const struct FUGCMobileMotionConfigData& MotionConfig);
	float GetLinearMoveTime(const struct FUGCMobileMotionConfigData& MotionConfig);
	struct FVector GetLinearMotionEndLocation();
	struct FVector GetLinearEndWorldLocOnBind(class UUGCMobileBindComponent* BindComponent, const struct FVector& EndLoc, const struct FUGCMobileMotionConfigData& MotionConfig);
};


// Class UGCGame.UGCMobileLogConsoleActorComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCMobileLogConsoleActorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileLogConsoleActorComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileManagerBase
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileManagerBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileManagerBase");
		return pStaticClass;
	}


	void OnTick(float DeltaTime);
	void OnPostMapInitialize();
	void OnPlayMap();
	void OnEndPlayMap();
	bool EnableTick();
	void DoRelease();
	void DoInit();
};


// Class UGCGame.UGCMobileMaterialManager
// 0x01D0 (0x01F8 - 0x0028)
class UUGCMobileMaterialManager : public UUGCMobileManagerBase
{
public:
	struct FScriptMulticastDelegate                    AllMaterialLoadedDelegate;                                // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UUGCMobileCoreDriver*                        MyCoreDriver;                                             // 0x0038(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x10];                                      // 0x0040(0x0010) MISSED OFFSET
	bool                                               IsMapLoaded;                                              // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsPlaying;                                                // 0x0051(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bNeedNotifyMaterialLoaded;                                // 0x0052(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x0053(0x0005) MISSED OFFSET
	TMap<class AActor*, int>                           MaterialLoadingItems;                                     // 0x0058(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMMaterialDatas>               LoadedMaterials;                                          // 0x00A8(0x0050) (ZeroConstructor)
	TArray<int>                                        NotifyLoadedMaterialNextTick;                             // 0x00F8(0x0010) (ZeroConstructor)
	TMap<int, struct FUGCMMaterialConfigInfo>          MaterialID2Info;                                          // 0x0108(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FUGCMMaterialParamConfigInfo> MaterialPath2ParamInfo;                                   // 0x0158(0x0050) (ZeroConstructor)
	TMap<int, bool>                                    ItemID2ShowMaterial;                                      // 0x01A8(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMaterialManager");
		return pStaticClass;
	}


	void ToLoadMaterialInstance(int MaterialID);
	void RemoveLoadingItem(class AActor* InActor, int InMaterialID);
	void OnUpdateMaterialLoadedNextTick();
	void OnNotifyMaterialLoadedForActor(int MaterialID);
	void OnMaterialAssetLoaded(int MaterialID, class UMaterialInstance* MI);
	void OnActorRemove(class AActor* InActor);
	void NotifyMaterialLoadedNextTick(int MaterialID);
	void NotifyMaterialLoaded();
	bool LoadMaterialInstanceSync(int MaterialID);
	void LoadMaterialInstance(int MaterialID);
	void LoadMaterialDefaultParams(int MaterialID, class UMaterialInstance* MI, struct FUGCMaterialGeometryDefaultParam* OutParam);
	bool IsLoadCompleted();
	bool InitTableMaterialParamConfigs();
	struct FString GetMaterialPathByMaterialID(int MaterialID);
	class UMaterialInstance* GetMaterialInstanceWithStateColorByActor(class AActor* InActor, const struct FLinearColor& InColor, float InAlpha);
	class UMaterialInstance* GetMaterialInstanceByActor(class AActor* InActor);
	class UMaterialInstance* GetMaterialInstance(int MaterialID);
	int GetMaterialIDByActor(class AActor* InActor);
	bool GetMaterialDefaultParamsForce(int MaterialID, struct FUGCMaterialGeometryDefaultParam* OutParam);
	bool GetMaterialDefaultParams(int MaterialID, struct FUGCMaterialGeometryDefaultParam* OutParam);
	bool GetDefaultMaterialShowByItemID(int ItemID);
	void GetDefaultMaterialParamConfigByMaterialID(int MaterialID, struct FUGCMaterialGeometryDefaultParam* OutParam);
	void GetDefaultMaterialGeometryByMaterial(class UMaterialInstance* MI, struct FUGCMaterialGeometryDefaultParam* OutParam);
	void GetDefaultMaterialColorByMaterial(class UMaterialInterface* MI, TArray<struct FLinearColor>* OutColorList, struct FUGCMobileMaterialDynamicInstanceParam* OutParam);
	int GetChangedColorNumByMaterialID(int MaterialID);
	bool FillMaterialDefaultParamsForce(int MaterialID, bool UseGeometryParam, struct FUGCMItemDecoratorVisualMaterial* OutVisualMaterial);
	bool FillMaterialDefaultParams(int MaterialID, bool UseGeometryParam, struct FUGCMItemDecoratorVisualMaterial* OutVisualMaterial);
	bool CheckMaterialIDIsValid(int MaterialID);
	bool CheckHasMaterialAbility(int MaterialID, EMaterialHasParamType ParamType);
	bool CalcItemMaterialDynamicColorNum(int InMaterialID, struct FUGCMMaterialConfigInfo* OutInfo);
	void AddLoadingItem(class AActor* InActor, int InMaterialID);
};


// Class UGCGame.UGCMobileMechaManagerInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobileMechaManagerInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMechaManagerInterface");
		return pStaticClass;
	}


	bool HasMechaPrefab(int MechaPrefabID);
	bool FindMechaPrefabData(int MechaPrefabID, struct FMechaPrefabData* OutMechaPrefabData);
};


// Class UGCGame.UGCMobileMonitor
// 0x0018 (0x0040 - 0x0028)
class UUGCMobileMonitor : public UBlueprintFunctionLibrary
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET
	int                                                MapDataReportMaxLimit;                                    // 0x0038(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x003C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMonitor");
		return pStaticClass;
	}


	static void UGCMobileTLogSend(int ID, const struct FString& Value1, const struct FString& Value2);
	static class UUGCMobileMonitor* GetInstance();
};


// Class UGCGame.UGCMobileMonitorComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCMobileMonitorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMonitorComponent");
		return pStaticClass;
	}


	void SendTLog_Server(int ID, const struct FString& Value1, const struct FString& Value2);
	void SendTLog(int ID, const struct FString& Value1, const struct FString& Value2);
	void SendApmPost(const struct FString& Category, const struct FString& ValueName, int Value);
	int GetTCHARSize();
	int GetMapMaxDataReportLimit();
	int GetEnableStatisticsItemNum();
	int GetChunkedRPCTakeTimeReportLimit();
};


// Class UGCGame.UGCMobileMotionCenterActor
// 0x0020 (0x0600 - 0x05E0)
class AUGCMobileMotionCenterActor : public AUGCMobileVectorIndicatorActor
{
public:
	struct FVector                                     MotionCenterUpperBound;                                   // 0x05E0(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     MotionCenterLowerBound;                                   // 0x05EC(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05F8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionCenterActor");
		return pStaticClass;
	}


	void ClampMotionCenterConfig(struct FVector* InMotionCenter);
};


// Class UGCGame.UGCMobileMotionComponent
// 0x00D0 (0x01F8 - 0x0128)
class UUGCMobileMotionComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0128(0x0020) MISSED OFFSET
	class UUGCMobileMotionDataCenterComponent*         CenterComponent;                                          // 0x0148(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FVector                                     MotionCenter;                                             // 0x0150(0x000C) (Edit, BlueprintVisible, BlueprintReadOnly, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x015C(0x0004) MISSED OFFSET
	TArray<struct FUGCMobileMotionConfigData>          ConfigDataList;                                           // 0x0160(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCMobileMotionConfigData>          CachedConfigDataList;                                     // 0x0170(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCMobileMotionConfigData>          DynamicDataList;                                          // 0x0180(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FUGCMobileMotionDataGroup>           RunningDataList;                                          // 0x0190(0x0010) (ZeroConstructor)
	TArray<class UUGCMobileMotionMachine*>             MotionMachineList;                                        // 0x01A0(0x0010) (ZeroConstructor)
	bool                                               SimpleEditorTest;                                         // 0x01B0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x01B1(0x0007) MISSED OFFSET
	struct FScriptMulticastDelegate                    MoveStateChange;                                          // 0x01B8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	bool                                               bIsMoving;                                                // 0x01C8(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bMotionAuthority;                                         // 0x01C9(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x01CA(0x0006) MISSED OFFSET
	TWeakObjectPtr<class UCustomAlignTimeComponent>    AlignTimeComp;                                            // 0x01D0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bInitRunData;                                             // 0x01D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x01D9(0x0007) MISSED OFFSET
	double                                             SyncDataVersionTime;                                      // 0x01E0(0x0008) (ZeroConstructor, IsPlainOldData)
	bool                                               bStarted;                                                 // 0x01E8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x7];                                       // 0x01E9(0x0007) MISSED OFFSET
	class UUGCMobileTransformer*                       Transformer;                                              // 0x01F0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionComponent");
		return pStaticClass;
	}


	void UpdateVelocityInRunningData();
	void UpdateAngularInRunningData();
	void UnregisterRunningActions();
	void UnregisterMotionActions();
	void UnregisterEvents();
	void TryStartMotion(EUGCMobileEnvType EnvType);
	void TickWorldTime(double WorldTime, float DeltaTime);
	void StartSingleMotion(int ConfigID);
	void StartPlayMotionMachine(bool bForceStart);
	void StartMotions(TArray<int> ConfigIDs);
	void StartMotion(int ConfigID);
	void SetMotionStatusOnActor(class AActor* Target);
	void SetMotionCenterOffset(class AActor* Target, const struct FVector& MotionCenterOffset);
	void SetEssentialData(int DataIndex, const struct FUGCMobileMotionEssentialData& EssentialData);
	void ResetUnusedDataForSerialize();
	void ResetMotionCenterOffset(class AActor* Target);
	void ResetMotion(int ConfigID);
	void RegisterRunningActions();
	void RegisterMotionActions();
	void RegisterEvents();
	void RefreshMotionActions();
	void ReceiveEventTest(int Event);
	void ReceiveEvent(uint32_t Event);
	void PauseMotion(int ConfigID);
	void OnSync();
	bool NeedSync();
	bool Movable();
	void LuaOnMotionPreSerialize();
	void LuaOnMotionPostSerialize();
	bool IsMoving();
	void InitRunningDataList();
	void InitRunData(double InitWorldTime);
	void InitMotion(EUGCMobileEnvType EnvType);
	void HandleEvent(uint32_t Event);
	int GetValidConfigDataNum();
	void GetSyncData_Net(struct FUGCMobileMotionSyncData_Net* SyncData);
	void GetSyncData(bool bContainAutoStart, struct FUGCMobileMotionSyncData* SyncData);
	bool GetStartStopFlowDataByIndexName(const struct FName& IndexName, struct FUGCMobileMotionStartStopFlowData* Result);
	struct FVector GetRunningMotionCenterOffset();
	struct FVector GetPointVelocity(const struct FVector& WorldPoint, class USceneComponent* TargetComponent);
	double GetMotionWorldTime();
	int GetMotionIndex(int ConfigID, bool IsDynamic);
	struct FString GetLuaModule();
	bool GetInstantaneousDeltaTransform(class USceneComponent* TargetComponent, double WorldTime, struct FTransform* OutInstantaneous, struct FTransform* OutNextInterval);
	void EndPlayMap(EUGCMobileEnvType EnvType);
	void Destroy();
	void ClientCheckMotionSyncData(const struct FUGCMobileMotionSyncData& SyncData);
	void ClientAutoStart(double StartTime);
	void ClearDynamicMotionData();
	void CallTickComponent(float DeltaTime);
	void CallLuaTickWorldTime(double WorldTime, float DeltaTime);
	void BeginPlayMap(EUGCMobileEnvType EnvType);
	void ApplySyncData_Net(const struct FUGCMobileMotionSyncData_Net& SyncData);
	void ApplySyncData(const struct FUGCMobileMotionSyncData& SyncData);
	void ApplyStartData(const struct FUGCMobileMotionStartData& SyncData);
	void ApplyMotionCenterOffset(class AActor* Target);
};


// Class UGCGame.UGCMobileMotionDataCenterComponent
// 0x0170 (0x0298 - 0x0128)
class UUGCMobileMotionDataCenterComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	TArray<class UUGCMobileMotionComponent*>           MotionComponents;                                         // 0x0130(0x0010) (ExportObject, ZeroConstructor)
	TMap<int, class UUGCMobileMotionComponent*>        IDToComponentMap;                                         // 0x0140(0x0050) (ExportObject, ZeroConstructor)
	TMap<class UUGCMobileMotionComponent*, int>        ComponentToIDMap;                                         // 0x0190(0x0050) (ZeroConstructor)
	double                                             LastSyncWorldTime;                                        // 0x01E0(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                LastSyncIndex;                                            // 0x01E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01EC(0x0004) MISSED OFFSET
	TMap<int, int>                                     SyncDataIndexMap;                                         // 0x01F0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData02[0x50];                                      // 0x0240(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileMotionDataCenterComponent.BatchedStartDataSet
	double                                             AutoStartTime;                                            // 0x0290(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionDataCenterComponent");
		return pStaticClass;
	}


	void SyncMotionToClient(class UUGCMobileMotionComponent* MotionComponent, bool bReliable);
	void SyncMotionStartToClient(class UUGCMobileMotionComponent* MotionComponent);
	void SyncBatchedStartData();
	bool ShouldAddNetDataToGameState(const struct FUGCMobileMotionSyncData_Net& SyncData);
	bool ShouldAddDataToGameState(const struct FUGCMobileMotionSyncData& SyncData);
	void RPC_Client_SyncData_Unreliable_Net(const struct FUGCMobileMotionSyncData_Net& SyncData);
	void RPC_Client_SyncData_Unreliable(const struct FUGCMobileMotionSyncData& SyncData);
	void RPC_Client_SyncData_Reliable_Net(const struct FUGCMobileMotionSyncData_Net& SyncData);
	void RPC_Client_SyncData_Reliable(const struct FUGCMobileMotionSyncData& SyncData);
	void RPC_Client_StartData(const struct FUGCMobileMotionStartData& StartData);
	void RPC_Client_BatchedStartData(const struct FUGCMobileBatchedMotionStartData& BatchedStartData);
	void RPC_Client_AutoStartEvent(double StartTime);
	void RemoveMotionComponent(class UUGCMobileMotionComponent* MotionComponent);
	void OnReceiveSyncData(const struct FUGCMobileMotionSyncData& SyncData);
	void OnReceiveStartData(const struct FUGCMobileMotionStartData& StartData);
	void OnReceiveBatchedStartData(const struct FUGCMobileBatchedMotionStartData& BatchedStartData);
	void OnReceiveAutoStartEvent(double StartTime);
	bool HasAuthority();
	struct FUGCMobileMotionSyncData_Net GetSyncDataRef_Net(int SyncID);
	struct FUGCMobileMotionSyncData GetSyncDataRef(int SyncID);
	TArray<class UUGCMobileMotionComponent*> GetMotionComponents();
	struct FString GetLuaModule();
	double ClientGetAutoStartTime();
	void CleanUp();
	void BatchStartData(const struct FUGCMobileMotionStartData& StartData);
	void AddMotionComponent(class UUGCMobileMotionComponent* MotionComponent);
};


// Class UGCGame.UGCMobileMotionEditSplineActor
// 0x0150 (0x0720 - 0x05D0)
class AUGCMobileMotionEditSplineActor : public AActor
{
public:
	TWeakObjectPtr<class UUGCMobileMotionComponent>    MotionComp;                                               // 0x05D0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	int                                                MotionIndex;                                              // 0x05D8(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x05DC(0x0004) MISSED OFFSET
	TArray<int>                                        SplineIndices;                                            // 0x05E0(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               bIsMultiSelect;                                           // 0x05F0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x05F1(0x0003) MISSED OFFSET
	TWeakObjectPtr<class AActor>                       TargetActor;                                              // 0x05F4(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x05FC(0x0004) MISSED OFFSET
	TArray<class AActor*>                              PreviewingActors;                                         // 0x0600(0x0010) (BlueprintVisible, ZeroConstructor)
	struct FVector                                     SplineOffset;                                             // 0x0610(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	int                                                SplinePointNum;                                           // 0x061C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    OnSplinePointSelected;                                    // 0x0620(0x0010) (BlueprintVisible, ZeroConstructor, InstancedReference)
	unsigned char                                      UnknownData03[0x28];                                      // 0x0630(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMobileMotionEditSplineActor.LinearParticleAsset
	unsigned char                                      UnknownData04[0x28];                                      // 0x0658(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMobileMotionEditSplineActor.CurvedParticleAsset
	unsigned char                                      UnknownData05[0x28];                                      // 0x0680(0x0028) UNKNOWN PROPERTY: SoftObjectProperty UGCGame.UGCMobileMotionEditSplineActor.DirectionParticleAsset
	float                                              InterpPointDist;                                          // 0x06A8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                InterpPointNum;                                           // 0x06AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<class UParticleSystemComponent*>            ActiveLinearSplines;                                      // 0x06B0(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            ActiveCurvedSplines;                                      // 0x06C0(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            LinearSplinePool;                                         // 0x06D0(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            CurvedSplinePool;                                         // 0x06E0(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            ActiveDirectionPSCs;                                      // 0x06F0(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	TArray<class UParticleSystemComponent*>            DirectionPSCPool;                                         // 0x0700(0x0010) (BlueprintVisible, ExportObject, ZeroConstructor)
	class AUGCMobilePreviewer*                         ActorPreviewer;                                           // 0x0710(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0718(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionEditSplineActor");
		return pStaticClass;
	}


	void UpdateSplinePointDisplay();
	void UpdateSplinePointData();
	void UpdatePreviewActorVisibility();
	void UpdatePreviewActorTransform(TArray<struct FUGCMobileMotionSplinePointData> SplinePointDatas, int Index);
	void UpdateDisplay();
	void ShowSplineLines();
	int ShowInterpPointsFromSplineIndex(TEnumAsByte<ESplinePointType> SplineType, int Index, int CurUsedPointNum);
	void Show();
	void SetTargetActorVisibility(bool bVisible);
	void SetSplineDatas(class UUGCMobileMotionComponent* InMotionComponent, int InIndex);
	void SetSelectedSpline(int Index);
	void SetPSCTemplate(class UParticleSystemComponent* PSC);
	void SetPreviewActorVisibility(class AActor* InActor, bool bVisible);
	void SetPreviewActorsVisibility(bool bVisible);
	void RemoveSplinePoint(int Index);
	void RemoveSplineDatas();
	void RecycleInterpPoints(TEnumAsByte<ESplinePointType> SplineType, int Index);
	void RecycleDirectionPSCs(int Index);
	void RecordSplinePoint(TArray<struct FUGCMobileMotionSplinePointData> SplinePointDatas, int Index);
	void OnSplinePointAdded(struct FUGCMobileMotionSplinePointData* SplinePointData);
	void OnPreviewActorSelected(class AActor* PreviewActor);
	void OnPreviewActorDeselected(class AActor* PreviewActor);
	void OnPreviewActorCopied(class AActor* PreviewActor);
	void Hide();
	int GetSelectedSplineIndex();
	class AActor* GetSelectedSpline();
	int GetPreviewActorIndex(class AActor* PreviewActor, bool bEnableHidden);
	class UParticleSystemComponent* GetInterpPoint(TEnumAsByte<ESplinePointType> SplineType, int Index);
	class UParticleSystemComponent* GetDirectionPSC(int Index);
	EUGCMobileEditSplinePointAddRes CopySplinePoint(int Index);
	void ClearSelectedSpline();
	void ClearPreviewActors();
	void ClearAllInterpPoints();
	EUGCMobileEditSplinePointAddRes CanAddSplinePoint(bool bCheckPosition);
	void AllocPreviewingActors(int Num);
	EUGCMobileEditSplinePointAddRes AddSplinePoint();
};


// Class UGCGame.UGCMobileMotionBase
// 0x0010 (0x0038 - 0x0028)
class UUGCMobileMotionBase : public UObject
{
public:
	unsigned char                                      MotionIndex;                                              // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionCompSpace                          MotionSpace;                                              // 0x0029(0x0001) (ZeroConstructor, IsPlainOldData)
	EUGCMobileMotionState                              State;                                                    // 0x002A(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x002B(0x0005) MISSED OFFSET
	double                                             StateTempTime;                                            // 0x0030(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionBase");
		return pStaticClass;
	}


	void TickMotion(float Time, struct FVector* OutMove, struct FVector* OutRotate, struct FVector* OutScale);
	void ResetMotion();
	void ReposMotion(struct FTransform* OutDeltaTransform);
	void InitMotion(float MotionTickInterval, const struct FUGCMobileMotionConfigData& MotionConfigData);
	static class UUGCMobileMotionBase* CreateMotion(class UObject* Outer, EUGCMobileMotionCompType MotionType, int MotionIndex, float MotionTickInterval, const struct FUGCMobileMotionConfigData& MotionConfigData);
};


// Class UGCGame.UGCMobileMotion_Pendulum
// 0x0018 (0x0050 - 0x0038)
class UUGCMobileMotion_Pendulum : public UUGCMobileMotionBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0038(0x0008) MISSED OFFSET
	float                                              MiddleValueCycle;                                         // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     MaxTickRotate;                                            // 0x0044(0x000C) (IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotion_Pendulum");
		return pStaticClass;
	}


	struct FString GetLuaModule();
};


// Class UGCGame.UGCMobileMotionKernel
// 0x01E8 (0x0210 - 0x0028)
class UUGCMobileMotionKernel : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TWeakObjectPtr<class USceneComponent>              Target;                                                   // 0x0030(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bEnableInterpolation;                                     // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0039(0x0003) MISSED OFFSET
	float                                              MotionTickInterval;                                       // 0x003C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              MotionTickInterval_Half;                                  // 0x0040(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0044(0x0004) MISSED OFFSET
	double                                             MotionWorldTime;                                          // 0x0048(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FTransform                                  RelativeTransform;                                        // 0x0050(0x0030) (IsPlainOldData)
	struct FTransform                                  NextRelativeTransform;                                    // 0x0080(0x0030) (IsPlainOldData)
	struct FVector                                     LocalMoveVelocity;                                        // 0x00B0(0x000C) (IsPlainOldData)
	struct FVector                                     ParentCoordinateMoveVelocity;                             // 0x00BC(0x000C) (IsPlainOldData)
	struct FVector                                     LocalRotateVelocity;                                      // 0x00C8(0x000C) (IsPlainOldData)
	struct FVector                                     ParentCoordinateRotateVelocity;                           // 0x00D4(0x000C) (IsPlainOldData)
	int                                                EnableLocalMoveCount;                                     // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnableParentCoordinateMoveCount;                          // 0x00E4(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnableLocalRotateCount;                                   // 0x00E8(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                EnableParentCoordinateRotateCount;                        // 0x00EC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     LocalMoveTickValue;                                       // 0x00F0(0x000C) (IsPlainOldData)
	struct FVector                                     ParentCoordinateMoveTickValue;                            // 0x00FC(0x000C) (IsPlainOldData)
	struct FVector                                     LocalRotateTickValue;                                     // 0x0108(0x000C) (IsPlainOldData)
	struct FVector                                     ParentCoordinateRotateTickValue;                          // 0x0114(0x000C) (IsPlainOldData)
	TArray<struct FUGCMobileMotionPendulumState>       PendulumArray;                                            // 0x0120(0x0010) (ZeroConstructor)
	int                                                EnablePendulumCount;                                      // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0134(0x0004) MISSED OFFSET
	TArray<class UUGCMobileMotionBase*>                VariableMotionArray;                                      // 0x0138(0x0010) (ZeroConstructor)
	int                                                EnableVariableCount;                                      // 0x0148(0x0004) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCTransformer>              Transformer;                                              // 0x014C(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0xC];                                       // 0x0154(0x000C) MISSED OFFSET
	struct FTransform                                  MotionCenter;                                             // 0x0160(0x0030) (IsPlainOldData)
	struct FVector                                     ScaleUpperThreshold;                                      // 0x0190(0x000C) (IsPlainOldData)
	struct FVector                                     ScaleLowerThreshold;                                      // 0x019C(0x000C) (IsPlainOldData)
	bool                                               bInterpolating;                                           // 0x01A8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x01A9(0x0003) MISSED OFFSET
	float                                              InterpolationSchedule;                                    // 0x01AC(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FTransform                                  InterpolationDeltaTrans;                                  // 0x01B0(0x0030) (IsPlainOldData)
	struct FTransform                                  InitTransform;                                            // 0x01E0(0x0030) (IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionKernel");
		return pStaticClass;
	}


	void TickToNext(double WorldTime);
	void SetVariableMotionState(int MotionIndex, const struct FUGCMobileMotionConfigData& MotionConfig, const struct FUGCMobileMotionStartStopFlowData& StartStopData, EUGCMobileMotionState State);
	void SetPendulumState(int MotionIndex, const struct FUGCMobileMotionConfigData& MotionConfig, const struct FUGCMobileMotionStartStopFlowData& StartStopData, EUGCMobileMotionState State);
	void SetMotionState(const struct FUGCMobileMotionConfigData& MotionConfig, bool Forward, bool Start, bool NeedCalculateTickValue);
	void SetKernalFlowData(double WorldTime, const struct FUGCMobileMotionKernelFlowData& FlowData);
	void ResetMotionState(TArray<struct FUGCMobileMotionConfigData> ConfigList, TArray<EUGCMobileMotionState> MotionStateList, TArray<struct FUGCMobileMotionStartStopFlowData> StartStopDataList);
	void ResetMotion(int MotionIndex);
	void ReposMotion(int MotionIndex);
	bool IsMoving();
	void InitMotionKernelData(TArray<struct FUGCMobileMotionConfigData> ConfigDataList, bool EnableInterpolation, float TickInterval, class UUGCMobileTransformer* InTransformer);
	void InitMotionKernel(class USceneComponent* ControlTarget, TArray<struct FUGCMobileMotionConfigData> ConfigDataList, bool EnableInterpolation, float TickInterval, double InitWorldTime, class UUGCMobileTransformer* InTransformer, const struct FUGCMobileMotionAuxiliaryData& InAuxiliaryData);
	void GetTransformOnSchedule(float Schedule, struct FTransform* OutTransform);
	class USceneComponent* GetTarget();
	struct FVector GetScaleUpperThreshold();
	struct FVector GetScaleLowerThreshold();
	struct FTransform GetMotionCenter();
	struct FString GetLuaModule();
	void GetLocationAndRotationOnSchedule(float Schedule, struct FVector* Location, struct FQuat* Rotation);
	struct FUGCMobileMotionKernelFlowData GetKernalFlowData();
	void GetInstantaneousDeltaTransform(float Schedule, struct FTransform* OutInstantaneous, struct FTransform* OutNextInterval);
	void CacheInitTransform();
	void BeginInterpolation();
	void ApplyToDisplay(float Schedule, float DeltaTime);
};


// Class UGCGame.UGCMobileMotionMachine
// 0x0110 (0x0138 - 0x0028)
class UUGCMobileMotionMachine : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	EFUGCMobileMotionSyncState                         SyncState;                                                // 0x0030(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
	double                                             MotionTickInterval;                                       // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	double                                             MotionWorldTime;                                          // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<uint32_t>                                   WaitHandleEvent;                                          // 0x0048(0x0010) (ZeroConstructor)
	int                                                EventSequence;                                            // 0x0058(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x005C(0x0004) MISSED OFFSET
	class UUGCMobileMotionStartStop*                   MotionStartStop;                                          // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobileMotionKernel*                      MotionKernal;                                             // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCMobileMotionConfigData>          DataList;                                                 // 0x0070(0x0010) (ZeroConstructor)
	TMap<unsigned char, uint32_t>                      IDEventMap;                                               // 0x0080(0x0050) (ZeroConstructor)
	TMap<uint32_t, unsigned char>                      EventIDMap;                                               // 0x00D0(0x0050) (ZeroConstructor)
	TArray<struct FUGCMobileMotionDynamicStatus>       MotionDynamicStatusList;                                  // 0x0120(0x0010) (ZeroConstructor)
	int                                                CurMotionDynamicStatusIndex;                              // 0x0130(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0134(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionMachine");
		return pStaticClass;
	}


	void TickWorldTime(double WorldTime, float DeltaTime);
	void SetTimeAndWaitHandleEvent(double InTime, TArray<unsigned char> InWaitHandleEvent);
	void SetEssentialData(const struct FUGCMobileMotionEssentialData& EssentialData);
	void RecordMotionDynamicStatus(float InMotionWorldTime, const struct FTransform& InMotionTransform);
	bool ReceiveEvent(uint32_t Event);
	void PrintState(const struct FString& ActionName);
	bool NeedSync();
	bool IsMoving();
	void InitConfigDataList(TArray<struct FUGCMobileMotionConfigData> ConfigDataList);
	void Init(class USceneComponent* Target, TArray<struct FUGCMobileMotionConfigData> ConfigDataList, bool EnableInterpolation, float TickInterval, double InitWorldTime, class UUGCMobileTransformer* Transformer, const struct FUGCMobileMotionAuxiliaryData& AuxiliaryData);
	void HandleSplineReposEvent(uint32_t Event);
	void HandleResetTransformRequest(double WorldTime);
	void HandleAllEvent(double WorldTime);
	class USceneComponent* GetTarget();
	bool GetStartStopFlowDataByIndexName(const struct FName& IndexName, struct FUGCMobileMotionStartStopFlowData* Result);
	int GetMotionStatusIndexAtTime(float InMotionWorldTime);
	struct FString GetLuaModule();
	void GetInstantaneousDeltaTransform(double WorldTime, struct FTransform* OutInstantaneous, struct FTransform* OutNextInterval);
	EUGCMobileMotionEventActionType GetEventType(uint32_t Event);
	void GetEssentialData(bool bContainAutoStart, struct FUGCMobileMotionEssentialData* EssentialData);
	bool EventResetTransform(uint32_t Event);
	void ClientHandleAutoStart(double InTime);
	EUGCMobileMotionCheckResult CheckTransformAtTime(float WorldTime, const struct FVector& Pos, const struct FQuat& Rot, float PosTolerance, float RotTolerance);
	EUGCMobileMotionCheckResult CheckRotAtTime(float WorldTime, const struct FQuat& Rot, float Tolerance);
	EUGCMobileMotionCheckResult CheckPosAtTime(float WorldTime, const struct FVector& Pos, float Tolerance);
	void ApplyToEssentialState(double WorldTime);
	void ApplyStateChangeList(TArray<struct FUGCMobileMotionStateChange> StateChangeList);
	void ApplyStateChange(const struct FUGCMobileMotionStateChange& StateChange);
};


// Class UGCGame.UGCMobileMotionManager
// 0x0020 (0x0048 - 0x0028)
class UUGCMobileMotionManager : public UUGCMobileManagerBase
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	bool                                               IsChecking;                                               // 0x0030(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0031(0x0007) MISSED OFFSET
	TArray<struct FUGCMobileMotionInfo>                MotionInfos;                                              // 0x0038(0x0010) (BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionManager");
		return pStaticClass;
	}


	void StopCheck();
	void StartCheck();
	void RemoveInvalidMotionActors();
	struct FVector GetVelocity(class AActor* InActor);
	struct FString GetLuaModule();
	void DoCheck(float DeltaTime);
};


// Class UGCGame.UGCMobileMotionStartStop
// 0x00D8 (0x0100 - 0x0028)
class UUGCMobileMotionStartStop : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TArray<struct FUGCMobileMotionStartStopFlowData>   FlowDataList;                                             // 0x0030(0x0010) (ZeroConstructor)
	TArray<struct FUGCMobileMotionStartStopFixedData>  FixedDataList;                                            // 0x0040(0x0010) (ZeroConstructor)
	TMap<struct FName, int>                            IndexMap;                                                 // 0x0050(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x00A0(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileMotionStartStop.CareEventSet
	TArray<struct FUGCMobileMotionStartStop_StateChangeInfo> StateChangeInfoArray;                                     // 0x00F0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotionStartStop");
		return pStaticClass;
	}


	struct FUGCMobileMotionStateChange ToNextState();
	void SetFlowData(TArray<struct FUGCMobileMotionStartStopFlowData> InFlowDataList);
	void ResetMotion(int ConfigIndex, TArray<struct FUGCMobileMotionStateChange>* StateChangeList);
	bool ReciveEvent(double WorldTime, uint32_t Event, TArray<struct FUGCMobileMotionStateChange>* StateChangeList);
	void JumpNextState(const struct FUGCMobileMotionStartStopFixedData& FixedData, EFUGCMobileMotionStartStopState NextState, double NextStateTime, struct FUGCMobileMotionStartStopFlowData* FlowData);
	void Init(TArray<struct FUGCMobileMotionConfigData> ConfigDataList);
	double GetNextStateWorldTime();
	void GetNextStateTime(const struct FUGCMobileMotionStartStopFlowData& FlowData, const struct FUGCMobileMotionStartStopFixedData& FixedData, EFUGCMobileMotionStartStopState* NextState, double* NextStateTime);
	struct FString GetLuaModule();
	TArray<struct FUGCMobileMotionStartStopFlowData> GetFlowData();
	void GetCareEventSet();
	void DispatchMotionEvent(class UUGCMobileEventWrapper* EventWrapper);
	bool CareEvent(uint32_t Event);
	void CalculateStateChangeInfoArray();
};


// Class UGCGame.UGCMobileMotion_Nonuniform
// 0x0028 (0x0060 - 0x0038)
class UUGCMobileMotion_Nonuniform : public UUGCMobileMotionBase
{
public:
	EUGCMobileNonUniformMotionExerciseType             ExerciseType;                                             // 0x0038(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x27];                                      // 0x0039(0x0027) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotion_Nonuniform");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileMotion_Scale
// 0x0020 (0x0058 - 0x0038)
class UUGCMobileMotion_Scale : public UUGCMobileMotionBase
{
public:
	struct FVector                                     TickScale;                                                // 0x0038(0x000C) (IsPlainOldData)
	float                                              XThresholdTime;                                           // 0x0044(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              YThresholdTime;                                           // 0x0048(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              ZThresholdTime;                                           // 0x004C(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              TickInterval;                                             // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0054(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotion_Scale");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileMotion_Spline
// 0x00B8 (0x00F0 - 0x0038)
class UUGCMobileMotion_Spline : public UUGCMobileMotionBase
{
public:
	TArray<struct FUGCMobileMotionSplinePointData>     PointsData;                                               // 0x0038(0x0010) (ZeroConstructor)
	struct FSplineCurves                               SplineCurves;                                             // 0x0048(0x0060)
	unsigned char                                      UnknownData00[0x48];                                      // 0x00A8(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileMotion_Spline");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileNetBridgeComponent
// 0x0088 (0x01B0 - 0x0128)
class UUGCMobileNetBridgeComponent : public UActorComponent
{
public:
	class UUGCMobileCoreDriver*                        OwningCoreDriver;                                         // 0x0128(0x0008) (Edit, ExportObject, Net, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	struct FUGCMobileDataBlocks                        OutUGCDataBlocks;                                         // 0x0130(0x0010) (Transient)
	struct FUGCMobileUGCDataSummary                    OutUGCDataBlocksSummary;                                  // 0x0140(0x0050) (Transient)
	TArray<int>                                        QueuedUGCDataBlockIDs;                                    // 0x0190(0x0010) (ZeroConstructor, Transient)
	TArray<int>                                        FlyingUGCDataBlockIDs;                                    // 0x01A0(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileNetBridgeComponent");
		return pStaticClass;
	}


	void SetOwningCoreDriver(class UUGCMobileCoreDriver* InCoreDriver);
	void ServerSendNavmeshDirtyAreas(class UUGCMobileEdDriver* EdDriver, TArray<int> InDirtyAreas);
	void ServerSendDirtyAreasToReCook(TArray<int> InDirtyAreas);
	void ServerSendCosDataURL(class UUGCMobileEdDriver* EdDriver, const struct FString& InUrl, const struct FString& InHeader);
	void ServerRequestUserChallenge(class UUGCMobileEdDriver* EdDriver);
	void ServerRequestPreview(class UUGCMobileEdDriver* EdDriver, const struct FUGCMobilePreviewParams& Params);
	void ServerRequestEndPreview(class UUGCMobileEdDriver* EdDriver, const struct FUGCMobileEndPreviewParams& Params);
	void ServerRequestCloudArchiveDescriptors(class UUGCMobileArchiveManager* ArchiveManager, EUGCMobileArchiveCategory InArchiveCategory);
	void ServerReceiveUGCDataBlock(class UUGCMobileArchiveManager* ArchiveManager, const struct FUGCMobileDataBlock& UGCDataBlock, int BlockId);
	void ServerPullUGCData(class UUGCMobileCoreDriver* CoreDriver, const struct FUGCMobileUGCDataOperationParams& Params);
	void ServerFinalizeUGCDataBlocks(class UUGCMobileArchiveManager* ArchiveManager, const struct FUGCMobileUGCDataSummary& UGCDataBlocksSummary, const struct FUGCMobileCosServerInfo& TmpClientCos, const struct FUGCMobileCosServerInfo& TmpDSCos, uint32_t TmpCosSize);
	void ServerAcknowledgeUGCDataBlock(class UUGCMobileArchiveManager* ArchiveManager, int BlockId);
	void SendUGCData(class UUGCMobileArchiveManager* ArchiveManager, TArray<unsigned char> UGCData, const struct FUGCMobileUGCDataOperationParams& Params);
	void SendNextUGCDataBlock(class UUGCMobileArchiveManager* ArchiveManager, bool* OutNeedStop);
	void OnRep_OwningCoreDriver();
	void LuaServerSendDirtyAreasToReCook(TArray<int> InDirtyAreas);
	TArray<int> GetMapItems();
	void ClientReceiveUGCDataBlock(class UUGCMobileArchiveManager* ArchiveManager, const struct FUGCMobileDataBlock& UGCDataBlock, int BlockId);
	void ClientNotifyUserChallengeSuccess();
	void ClientNotifyUserChallengeSkipped();
	void ClientNotifyUserChallengeRequired();
	void ClientNotifyUserChallengeFailure();
	void ClientNotifySaveUGCDataRes(class UUGCMobileArchiveManager* ArchiveManager, int64_t res, const struct FUGCMobileUGCDataOperationParams& Params);
	void ClientNotifyRequestPreviewResult(class UUGCMobileEdDriver* EdDriver, EUGCMobileRequestPreviewResult Result);
	void ClientNotifyRequestEndPreviewResult(class UUGCMobileEdDriver* EdDriver, EUGCMobileRequestEndPreviewResult Result);
	void ClientNotifyCloudArchiveDescriptorsRes(class UUGCMobileArchiveManager* ArchiveManager, int64_t res, EUGCMobileArchiveCategory InArchiveCategory, TArray<struct FUGCMobileArchiveDescriptor> ArchiveDescriptors);
	void ClientFinalizeUGCDataBlocks(class UUGCMobileArchiveManager* ArchiveManager, const struct FUGCMobileUGCDataSummary& UGCDataBlocksSummary);
	void ClientAcknowledgeUGCDataBlock(class UUGCMobileArchiveManager* ArchiveManager, int BlockId);
	bool CheckMapItems();
};


// Class UGCGame.UGCMobileObjectPool
// 0x0050 (0x0078 - 0x0028)
class UUGCMobileObjectPool : public UObject
{
public:
	TMap<int, struct FUGCMobileObjectGroup>            ObjectGroupMap;                                           // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileObjectPool");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobilePreviewer
// 0x0030 (0x0600 - 0x05D0)
class AUGCMobilePreviewer : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	TArray<struct FUGCMobilePreviewMaterialReselectConfig_StaticSwitch> CondMaterialConfigs;                                      // 0x05D8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<class AActor*>                              PreviewingActors;                                         // 0x05E8(0x0010) (ZeroConstructor)
	TWeakObjectPtr<class AActor>                       PreviewingActor;                                          // 0x05F8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobilePreviewer");
		return pStaticClass;
	}


	TArray<class AActor*> SpawnPreviewActors(class AActor* InRTEActor, int InCount);
	void SetPreviewMatParam(class UMeshComponent* InPreviewMesh, class UMaterialInstanceDynamic* InPreviewMaterial, class UMaterialInterface* InOriMaterial);
	void SetPreviewMaterials(class AActor* InActor);
	void SetActorImageActors(class AActor* InPreviewActor, TArray<class AActor*>* OutActorImageActors);
	void ResetMaterialsByTemplate(class AActor* InActor, class AActor* InTemplate);
	class UMaterialInterface* ReselectPreviewMatOnStaticSwitch(const struct FUGCMobilePreviewMaterialReselectConfig_StaticSwitch& InCondConfig, class UMaterialInterface* InOriMaterial);
	class UMaterialInterface* ReselectMatOnGetPreviewMat(class UMaterialInterface* InPreviewMaterial, class UMaterialInterface* InOriMaterial);
	void RemoveUnusedComponentsOnPreviewActor(class AActor* PreviewActor);
	void RemovePreviewActors(TArray<class AActor*> InPreviewActors);
	void RemovePreviewActor(class AActor* InPreviewActor);
	void PreTemplateSpawnPreview(TArray<class AActor*>* ToCopyTemplates);
	void PostTemplateSpawnPreview(TArray<class AActor*>* ToCopyTemplates);
	void OnPreviewActorSpawned(class AActor* PreviewActor);
	void LuaSetPreviewMatParam(class UMeshComponent* InPreviewMesh, class UMaterialInstanceDynamic* InPreviewMaterial, class UMaterialInterface* InOriMaterial);
	void LuaReselectPreviewMat(class UMaterialInterface* InOriMaterial, class UMaterialInterface** InPreviewMaterial);
	bool IsPreviewMat(class UMaterialInterface* InMaterial);
	bool IsPreviewActor(class AActor* InActor);
	class AActor* GetRTEActorOfPreview(class AActor* InPreviewActor);
	class UMaterialInterface* GetRootMat(class UMaterialInterface* InMaterial);
	TArray<class AActor*> GetRelatedPreviewActors(class AActor* InActor, bool bConsiderSelf);
	TArray<class AActor*> GetPreviewsOfRTEActor(class AActor* InActor);
	void GetPreviewRelatedMeshComponents(class AActor* InActor, bool bConsiderPreview, TArray<class UMeshComponent*>* MeshComponents);
	class UMaterialInterface* GetPreviewMat(class UMaterialInterface* InMaterial);
	EObjectImageType GetActorImageType(class AActor* InPreviewActor);
	void ClearPreviewActorsOfRTEActor(class AActor* InRTEActor);
	void ChangeMatToPreview(class UMeshComponent* InMesh, int InIndex, class UMaterialInterface* InOriMat);
	void CallPreviewActorSpawnMethod(class AActor* PreviewActor);
	void BPOnPreviewActorSpawned(class AActor* PreviewActor);
	bool ActorEnableChangeMat(class AActor* InActor);
};


// Class UGCGame.UGCMobileRSHBatcher
// 0x0030 (0x0070 - 0x0040)
class UUGCMobileRSHBatcher : public URSHManager
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0040(0x0018) MISSED OFFSET
	class UUGCMobileMaterialManager*                   UGCMobileMaterialManager;                                 // 0x0058(0x0008) (ZeroConstructor, IsPlainOldData)
	class AUGCMobileISMBatcher*                        ISMBatcher;                                               // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	class UMaterialFilter*                             MaterialFliter;                                           // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileRSHBatcher");
		return pStaticClass;
	}


	void ReceiveUGCActorMaterialLoadCompleted();
};


// Class UGCGame.UGCMTransformerComponent
// 0x04F8 (0x0620 - 0x0128)
class UUGCMTransformerComponent : public UActorComponent
{
public:
	TWeakObjectPtr<class ASTExtraPlayerController>     OwnerPC;                                                  // 0x0128(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEManager>        RTEManager;                                               // 0x0130(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TWeakObjectPtr<class UUGCM_RTEFunc_Input>          CachedInput;                                              // 0x0138(0x0008) (ZeroConstructor, IsPlainOldData)
	ESpaceType                                         CurrentSpaceType;                                         // 0x0140(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0141(0x0003) MISSED OFFSET
	float                                              TranslationGizmoPrecision;                                // 0x0144(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              UnitSizePrecision;                                        // 0x0148(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              ScaleBoxMin;                                              // 0x014C(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              ValidScaleMax;                                            // 0x0150(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xC];                                       // 0x0154(0x000C) MISSED OFFSET
	struct FTransform                                  AccumulatedDeltaTransform;                                // 0x0160(0x0030) (IsPlainOldData)
	class UClass*                                      TranslationGizmoClass;                                    // 0x0190(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UClass*                                      RotationGizmoClass;                                       // 0x0198(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UClass*                                      ScaleGizmoClass;                                          // 0x01A0(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	class UClass*                                      MirrorGizmoClass;                                         // 0x01A8(0x0008) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class ABaseGizmo>                   Gizmo;                                                    // 0x01B0(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class ATranslationGizmo>            TranslationGizmo;                                         // 0x01B8(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class ARotationGizmo>               RotationGizmo;                                            // 0x01C0(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AScaleGizmo>                  ScaleGizmo;                                               // 0x01C8(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AMirrorGizmo>                 MirrorGizmo;                                              // 0x01D0(0x0008) (ZeroConstructor, IsPlainOldData)
	ETransformationDomain                              CurrentDomain;                                            // 0x01D8(0x0001) (ZeroConstructor, IsPlainOldData)
	ETransformationDomain                              FixedDomain;                                              // 0x01D9(0x0001) (ZeroConstructor, IsPlainOldData)
	ETransformationDomain                              SelectedDomain;                                           // 0x01DA(0x0001) (ZeroConstructor, IsPlainOldData)
	ETransformationDomain                              LastSelectedDomain;                                       // 0x01DB(0x0001) (ZeroConstructor, IsPlainOldData)
	EGizmoPlacement                                    GizmoPlacement;                                           // 0x01DC(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	ETransformationType                                CurrentTransformation;                                    // 0x01DD(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x01DE(0x0002) MISSED OFFSET
	TArray<class AActor*>                              SelectedActors;                                           // 0x01E0(0x0010) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<class AActor*, struct FVector>                ScaleLowerBounds;                                         // 0x01F0(0x0050) (ZeroConstructor)
	TMap<class AActor*, struct FVector>                ScaleUpperBounds;                                         // 0x0240(0x0050) (ZeroConstructor)
	TMap<class AActor*, unsigned char>                 ControlLimits;                                            // 0x0290(0x0050) (ZeroConstructor)
	TMap<ETransformationType, float>                   SnappingValues;                                           // 0x02E0(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TMap<ETransformationType, bool>                    SnappingEnabled;                                          // 0x0330(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	bool                                               bSnapToGird;                                              // 0x0380(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bRotateOnLocalAxis;                                       // 0x0381(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bTransformInProgress;                                     // 0x0382(0x0001) (ZeroConstructor, IsPlainOldData)
	TEnumAsByte<ETouchIndex>                           TouchFinger;                                              // 0x0383(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHadTransform;                                            // 0x0384(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xB];                                       // 0x0385(0x000B) MISSED OFFSET
	struct FTransform                                  CurrentDeltaTransform;                                    // 0x0390(0x0030) (IsPlainOldData)
	TMap<class AActor*, struct FQuat>                  StartRotations;                                           // 0x03C0(0x0050) (ZeroConstructor)
	float                                              RotationAngle;                                            // 0x0410(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FVector                                     RotationAxis;                                             // 0x0414(0x000C) (IsPlainOldData)
	bool                                               bStartRotate;                                             // 0x0420(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x0421(0x0003) MISSED OFFSET
	struct FVector                                     WorldOffset;                                              // 0x0424(0x000C) (IsPlainOldData)
	bool                                               bPrecisionMode;                                           // 0x0430(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0431(0x0003) MISSED OFFSET
	struct FVector2D                                   LastGizmoScreenPos;                                       // 0x0434(0x0008) (IsPlainOldData)
	unsigned char                                      GizmoForceHideBitMask;                                    // 0x043C(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x3];                                       // 0x043D(0x0003) MISSED OFFSET
	TMap<TWeakObjectPtr<class AActor>, bool>           GizmoForceHideActorMap;                                   // 0x0440(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData07[0x20];                                      // 0x0490(0x0020) MISSED OFFSET
	TMap<TWeakObjectPtr<class AActor>, struct FVector> ActorGizmoInitDiffMap;                                    // 0x04B0(0x0050) (ZeroConstructor)
	struct FScriptMulticastDelegate                    SpaceTypeDelegate;                                        // 0x0500(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ApplyTransformedDelegate;                                 // 0x0510(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnSelectedActorUpdate;                                    // 0x0520(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGizmoScreenPositionUpdateDelegate;                      // 0x0530(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnGizmoVisibilityStateChange;                             // 0x0540(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CustomCacheDeltaTransformDelegate;                        // 0x0550(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CustomCacheStartTransformDelegate;                        // 0x0560(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnReapplyStartTransformDelegate;                          // 0x0570(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	TMap<class AActor*, struct FTransform>             InitTransforms;                                           // 0x0580(0x0050) (ZeroConstructor)
	TMap<class AActor*, struct FVector>                InitMeshLocations;                                        // 0x05D0(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTransformerComponent");
		return pStaticClass;
	}


	bool UpdateTransform(const struct FVector& LookingVector, const struct FVector& RayOrigin, const struct FVector& RayDirection, struct FTransform* DeltaTransform);
	void UpdateStateBySelectedActors();
	void UpdateSelectedActors();
	void UpdateGizmoPlacement();
	void UpdateAABB();
	void TickProcess();
	void StartEditing();
	bool ShouldCustomCacheTransform(class AActor* InActor);
	void SetTransformationType(ETransformationType TransformationType);
	void SetTransform(class AActor* Actor, const struct FTransform& Transform, bool bNotifyRTEM, bool bCanCopy, bool bBroadcastTransform);
	void SetSpecGizmoForceHide(ETransformationType GizmoType, bool bForceHide);
	void SetSpaceType(ESpaceType Type);
	void SetSnapToGrid(bool bSnap);
	void SetSnappingValue(ETransformationType TransformationType, float SnappingValue);
	void SetSnappingEnabled(ETransformationType TransformationType, bool bSnappingEnabled);
	void SetShowAxisBitMask(int ShowAxis);
	void SetShowAxis(const struct FString& ShowAxis);
	void SetRotateOnLocalAxis(bool bRotateLocalAxis);
	void SetPrecisionMode(bool B);
	void SetGizmoVisibility(bool bVisibility);
	void SetGizmoForceHideOnActor(class AActor* Actor, bool bForceHide);
	void SetGizmoForceHide(bool bForceHide);
	void SetGizmo();
	void SetFixedDomain(ETransformationDomain Domain);
	void SetDomainSelectedInPrecisionMode(ETransformationDomain Domain);
	void SetDomainInner(ETransformationDomain Domain);
	bool SetActorScale(const struct FVector& Scale);
	bool SetActorRotation(float Angle);
	bool SetActorRelativeLocation(const struct FVector& Location);
	void ResetStartRotation();
	void ResetRotateAngle();
	void ResetDeltaTransform();
	void ReapplyStartTransform();
	void OnTransformApplied();
	void OnTouchReleased(TEnumAsByte<ETouchIndex> touchIndex, const struct FVector& Location, float Force);
	void OnPreviewActorSelected(class AActor* InActor, bool bIsSelected);
	void OnGizmoStateChanged(ETransformationType GizmoType, bool bInTransformInProgress, ETransformationDomain Domain);
	void OnGizmoSelected(class AActor* HitActor, class UPrimitiveComponent* HitComponent, TEnumAsByte<ETouchIndex> FingerIndex);
	void OnActorSelected(class AActor* InActor, bool bIsSelected);
	bool IsTransformInProgress();
	bool IsSpecGizmoForceHide(ETransformationType GizmoType);
	bool IsSnappingEnabled(ETransformationType TransformationType);
	bool IsSingleAxisDomain();
	bool IsGizmoForceHideOnActor(class AActor* Actor);
	bool IsGizmoForceHide();
	bool IsGizmoExist();
	bool IsDragActorEnabled();
	struct FVector GetWorldOffset();
	struct FVector GetTargetScale(class AActor* SelectedActor, const struct FTransform& DeltaTransform);
	ESpaceType GetSpaceType();
	float GetSnappingValue(ETransformationType TransformationType);
	ETransformationDomain GetSelectedDomain();
	struct FVector GetSelectedActorRelativeLocation();
	bool GetIsSnapToGrid();
	class AActor* GetGizmoAttachActor();
	class ABaseGizmo* GetGizmoActor();
	ETransformationDomain GetDomainByFixedDomain(ETransformationDomain InputDomain);
	ETransformationType GetCurrentTransformationType();
	ETransformationDomain GetCurrentDomain();
	float GetCurrentDeltaTransform();
	float GetClickRotDelta();
	struct FTransform GetCachedEditStartTransform(class AActor* InActor);
	void FinishEditing(bool bForceStop);
	void EmptyInitDiffs();
	void DestroyGizmoActor();
	void DeselectAll();
	void ClearDomain();
	void ClampScale(class AActor* Actor, struct FVector* Scale);
	bool CheckActorCanScale(class AActor* Actor, const struct FVector& DestScale, bool bContainSelf, bool bContainChild, bool bCheckNeg);
	void CalcFinalTransform(class AActor* SelectedActor, bool bGizmoScaled, struct FTransform* TargetTransform);
	void CacheInitDiffs();
	void CacheEditStartTransform_Implementation();
	void CacheEditStartTransform();
	void CacheEditDeltaTransform_Implementation();
	void CacheEditDeltaTransform();
	void CacheControlLimits(class AActor* Actor);
	void CacheActorEditStartTransform(class AActor* InActor);
	void CacheActorEditDeltaTransform(class AActor* InActor);
	bool ApplyDeltaTransform(const struct FTransform& DeltaTransform);
};


// Class UGCGame.UGCMobileSenWordDetComponent
// 0x0038 (0x0160 - 0x0128)
class UUGCMobileSenWordDetComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x38];                                      // 0x0128(0x0038) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSenWordDetComponent");
		return pStaticClass;
	}


	struct FString GetRawStrWithNameTableIndex(int Index);
	bool GetIsAltered();
	struct FString EncryptString(const struct FString& Content);
	struct FString DecryptString(const struct FString& Content);
	TArray<struct FSensitiveStrStruct> CollectAndGetSenStrTable();
};


// Class UGCGame.UGCMobileSkyboxManagerActor
// 0x0000 (0x08D0 - 0x08D0)
class AUGCMobileSkyboxManagerActor : public AUGCMobileBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSkyboxManagerActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileSplineGroupActor
// 0x0200 (0x07D0 - 0x05D0)
class AUGCMobileSplineGroupActor : public AActor
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D0(0x0008) MISSED OFFSET
	struct FTimerHandle                                TimerHandle;                                              // 0x05D8(0x0008)
	TMap<int, struct FUGCMobileSplineStyleParam>       StylePool;                                                // 0x05E0(0x0050) (Edit, ZeroConstructor)
	TMap<int, struct FUGCMobileSplineConfigInfo>       SplineCfgs;                                               // 0x0630(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMArraySplineComponents>       SplineDirtyPool;                                          // 0x0680(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMArraySplineMeshComponents>   SplineMeshDirtyPool;                                      // 0x06D0(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMUArrayParticleComponents>    ParticleLineDirtyPool;                                    // 0x0720(0x0050) (ZeroConstructor)
	TMap<int, struct FUGCMUArrayParticleComponents>    ParticlePointDirtyPool;                                   // 0x0770(0x0050) (ZeroConstructor)
	TArray<int>                                        NextTickRefreshList;                                      // 0x07C0(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSplineGroupActor");
		return pStaticClass;
	}


	void UpdateStyleParam(int InStyleKey, const struct FUGCMobileSplineStyleParam& InStyleParam);
	bool SetSplineStyle(int InKey, int InStyleKey);
	void SetSplineMeshMaterial(class USplineMeshComponent* InComp, int InStyleKey, class UMaterialInterface* MI);
	bool RemoveSpline(int InKey);
	bool RemovePointToSplines(int InKey, TArray<class UUGCMobileSplinePointComponent*> InSplinePointComps);
	bool RemovePointToSpline(int InKey, class UUGCMobileSplinePointComponent* InSplinePointComp);
	void RefreshSpline(int InKey);
	void PushToPool_SplineMesh(int InKey, class USplineMeshComponent* SplineComp);
	void PushToPool_Spline(int InKey, class USplineComponent* SplineComp);
	void PushToPool_ParticlePoint(int InKey, class UParticleSystemComponent* SplineComp);
	void PushToPool_ParticleLine(int InKey, class UParticleSystemComponent* SplineComp);
	class USplineMeshComponent* PopFromPool_SplineMesh(int InKey);
	class USplineComponent* PopFromPool_Spline(int InKey);
	class UParticleSystemComponent* PopFromPool_ParticlePoint(int InKey);
	class UParticleSystemComponent* PopFromPool_ParticleLine(int InKey);
	void OnSplinePointUnlinked(class UUGCMobileSplinePointComponent* InTail, class UUGCMobileSplinePointComponent* InHead);
	void OnSplinePointLinked(class UUGCMobileSplinePointComponent* InTail, class UUGCMobileSplinePointComponent* InHead, int StyleKey);
	void OnRefreshSplineInfo(int InKey, const struct FUGCMobileSplineStyleParam& InStyleParam, struct FUGCMobileSplineConfigInfo* Info);
	void OnNextTick();
	void MakeSplineMeshComponent(int InKey, const struct FUGCMobileSplineStyleParam& InStyleParam, const struct FVector& BegPos, const struct FVector& BegTan, const struct FVector& EndPos, const struct FVector& EndTan, struct FUGCMobileSplineConfigInfo* Info);
	void MakePointParticleComponent(int InKey, const struct FVector& BegPos, const struct FUGCMobileSplineStyleParam& InStyleParam, bool IsHead, struct FUGCMobileSplineConfigInfo* Info);
	void MakeParticleComponent(int InKey, const struct FUGCMobileSplineStyleParam& InStyleParam, const struct FVector& BegPos, const struct FVector& BegTan, const struct FVector& EndPos, const struct FVector& EndTan, struct FUGCMobileSplineConfigInfo* Info);
	class UParticleSystemComponent* MakeBaseParticleComponent(class UParticleSystem* InParticle);
	int GetSplineStyleKey(int InKey);
	int FindSplineSameKeyByKeys(TArray<int> InLeft, TArray<int> InRight);
	int FindSplineSameKey(class UUGCMobileSplinePointComponent* InLeft, class UUGCMobileSplinePointComponent* InRight);
	int AddSpline(TArray<class UUGCMobileSplinePointComponent*> InSplinePointComps, int InStyleKey);
	bool AddPointToSplines(int InKey, TArray<class UUGCMobileSplinePointComponent*> InSplinePointComps, bool InsertFront);
	bool AddPointToSpline(int InKey, class UUGCMobileSplinePointComponent* InSplinePointComp, bool InsertFront);
	int AddNewStyleParam(const struct FUGCMobileSplineStyleParam& InStyleParam);
};


// Class UGCGame.UGCMobileSplinePointComponent
// 0x0048 (0x0170 - 0x0128)
class UUGCMobileSplinePointComponent : public UActorComponent
{
public:
	class UUGCMobileSplinePointComponent*              LinkHead;                                                 // 0x0128(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	TArray<class UUGCMobileSplinePointComponent*>      LinkTails;                                                // 0x0130(0x0010) (ExportObject, ZeroConstructor)
	EUGCMobileSplinePointPositionType                  LinkPositionType;                                         // 0x0140(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0141(0x0007) MISSED OFFSET
	TArray<int>                                        SplineKeys;                                               // 0x0148(0x0010) (ZeroConstructor)
	int                                                SplineStyleKey;                                           // 0x0158(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x14];                                      // 0x015C(0x0014) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileSplinePointComponent");
		return pStaticClass;
	}


	void UpdatePosition();
	bool UnlinkFromHead();
	bool UnlinkAllTail();
	void SetPointType(EUGCMobileSplinePointPositionType InType);
	void RemoveSplineKey(int InKey);
	void OnUnregisterTransformChanged();
	void OnTransformChanged();
	void OnRegisterTransformChanged();
	bool LinkTo(class UUGCMobileSplinePointComponent* InPointComp, int StyleKey);
	bool IsLineTailActive();
	bool IsLineHeadActive();
	bool IsLineActive();
	TArray<class UUGCMobileSplinePointComponent*> GetTails();
	int GetSplineStyleKey();
	TArray<int> GetSplineKeys();
	EUGCMobileSplinePointPositionType GetPointType();
	struct FVector GetLocation();
	int GetLinkedTails(bool bRecursion, TArray<class UUGCMobileSplinePointComponent*>* OutList);
	int GetLinkedHeads(bool bRecursion, TArray<class UUGCMobileSplinePointComponent*>* OutList);
	class UUGCMobileSplinePointComponent* GetHead();
	int GetAllLinkedComps(TArray<class UUGCMobileSplinePointComponent*>* OutList);
	void ClearAllLink();
	void AddSplineKey(int InKey);
};


// Class UGCGame.UGCMobileStorageStrategy_Null
// 0x0008 (0x0030 - 0x0028)
class UUGCMobileStorageStrategy_Null : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileStorageStrategy_Null");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileStorageStrategy_Default
// 0x0008 (0x0030 - 0x0028)
class UUGCMobileStorageStrategy_Default : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileStorageStrategy_Default");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileTerrain
// 0x0190 (0x0A60 - 0x08D0)
class AUGCMobileTerrain : public AUGCMobileBaseActor
{
public:
	struct FScriptMulticastDelegate                    OnTerrainTransformChangeDelegate;                         // 0x08D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UUGCMobileTerrainComponent*                  TerrainComponent;                                         // 0x08E0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UGCMobileTerrainCollisionComponent*          TerrainCollisionComponent;                                // 0x08E8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FColor                                      FixedColor;                                               // 0x08F0(0x0004) (Edit, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x84];                                      // 0x08F4(0x0084) MISSED OFFSET
	TArray<class UMaterialInstanceDynamic*>            TerrainMaterialInstances;                                 // 0x0978(0x0010) (ZeroConstructor)
	class UMaterialInterface*                          BaseMaterialInterface;                                    // 0x0988(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UTexture2D*>                          Textures;                                                 // 0x0990(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x1C];                                      // 0x09A0(0x001C) MISSED OFFSET
	struct FIntPoint                                   TerrainSize;                                              // 0x09BC(0x0008) (Edit, BlueprintVisible, DisableEditOnInstance, IsPlainOldData)
	int                                                Precision;                                                // 0x09C4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	TArray<uint16_t>                                   HeightMap;                                                // 0x09C8(0x0010) (ZeroConstructor)
	TArray<struct FColor>                              WeightMap;                                                // 0x09D8(0x0010) (ZeroConstructor)
	int                                                SerializedMaterialID;                                     // 0x09E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x09EC(0x0004) MISSED OFFSET
	TArray<int>                                        SerializedTextureID;                                      // 0x09F0(0x0010) (ZeroConstructor)
	TArray<struct FTextureUVTransform>                 TexturesUVTransforms;                                     // 0x0A00(0x0010) (ZeroConstructor)
	struct FUGCMobileTerrainSerializeData              SerializeData;                                            // 0x0A10(0x0020)
	unsigned char                                      UnknownData03[0x20];                                      // 0x0A30(0x0020) MISSED OFFSET
	class UUGCMobileFoliageManager*                    FoliageManager;                                           // 0x0A50(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                DefaultMaterialID;                                        // 0x0A58(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bLoadedFromMap;                                           // 0x0A5C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bInitializeMesh;                                          // 0x0A5D(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bReceiveTransformUpdateEvent;                             // 0x0A5E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x0A5F(0x0001) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTerrain");
		return pStaticClass;
	}


	void UpdateTerrainCollision();
	void UpdateSizeWithChooseData(const struct FIntPoint& NewSize, const struct FIntPoint& InSize, TArray<uint16_t> InHeightMap, TArray<struct FColor> InWeightMap, bool bReverseX, bool bReverseY);
	void UpdateSize(const struct FIntPoint& InSize, bool Force, bool bReverseX, bool bReverseY, bool bUseCacheData);
	void UpdatePrecision(int NewPrecision);
	void UpdateMesh();
	void UpdateMaterial();
	void TerrainMoveCallback(const struct FTransform& OldTransform, const struct FTransform& NewTransform);
	bool SimplifyMesh();
	bool SetTextureVScale(int Channel, float Value);
	bool SetTextureVOffset(int Channel, float Value);
	bool SetTextureUVRotation(int Channel, float Value);
	bool SetTextureUScale(int Channel, float Value);
	bool SetTextureUOffset(int Channel, float Value);
	bool SetTexture(int Channel, int TextureId);
	void SetTerrainSize(const struct FIntPoint& InSize, bool Force, bool bReverseX, bool bReverseY, bool bUseCacheData);
	void SetFixedRegionColor(const struct FColor& FixedColor);
	void SetAllTextureScale(float Uvalue, float Vvalue);
	void SetAllTextureOffset(float Uvalue, float Vvalue);
	void RemoveFoliageOutofRangeEx(const struct FBox2D& Bound);
	void ReloadTexture();
	void RecreateMesh(bool bEditorMode);
	void PostSetTransform(const struct FTransform& OldTransform, const struct FTransform& NewTransform);
	void OnTerrainTransformChange(const struct FTransform& OldTransform, const struct FTransform& NewTransform);
	void OnCacheEditStartTransform(const struct FTransform& StartTransform);
	class UUGCMobile_RTECommand* OnCacheEditDeltaTransform(const struct FTransform& OldTransform, const struct FTransform& NewTransform);
	void InitializeWithParam(const struct FIntPoint& InTerrainSize, int InPrecision, int TerrainMaterialID, bool bEdit);
	void Initialize(int TerrainMaterialID, bool bEdit);
	void HideFoliageOutofRange(const struct FBox2D& Bound);
	TArray<struct FColor> GetWeightMap();
	struct FVector2D GetVertexSpacePositionFromWorld(const struct FVector2D& WorldPosition);
	struct FIntPoint GetValidSize(const struct FIntPoint& InSize);
	float GetTextureVScale(int Channel);
	float GetTextureVOffset(int Channel);
	float GetTextureUVRotation(int Channel);
	float GetTextureUScale(int Channel);
	float GetTextureUOffset(int Channel);
	int GetTextureID(int Channel);
	class UTexture2D* GetTexture(int Channel);
	struct FIntPoint GetTerrainSize();
	class UUGCMobileTerrainComponent* GetTerrainComponent();
	int GetPrecision();
	class UMaterialInstanceDynamic* GetMaterial();
	int GetIndex(int X, int Y);
	TArray<uint16_t> GetHeightMap();
	struct FBox GetGlobalBound();
	TArray<class AUGCMobileFoliage*> GetFoliageActors();
	int GetChannelCount();
	TArray<class AUGCMobileFoliageInstanceCollection*> GetAllValidFoliageInstanceCollection();
	void CreateMesh();
	void CreateMaterial(int MaterialID);
	void ClearTexture(int TextureId);
	int AddTexture(int TextureId);
	void AddFoliageMeshType(int StaticMeshID, bool bAlignToTerrainNormal);
};


// Class UGCGame.UGCMobileTerrainAssetManager
// 0x00C0 (0x00E8 - 0x0028)
class UUGCMobileTerrainAssetManager : public UObject
{
public:
	TArray<struct FLoadedMeshInfo>                     LoadedMeshes;                                             // 0x0028(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0038(0x0050) MISSED OFFSET
	TArray<struct FLoadedTextureInfo>                  LoadedTextures;                                           // 0x0088(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x50];                                      // 0x0098(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTerrainAssetManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileTerrainBrush
// 0x0030 (0x0058 - 0x0028)
class UUGCMobileTerrainBrush : public UObject
{
public:
	class UUGCMobileTerrainEditor*                     TerrainEditor;                                            // 0x0028(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0030(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTerrainBrush");
		return pStaticClass;
	}


	void SetStrength(float InStrength);
	void SetFalloff(float InFalloff);
	void SetBrushRadius(float InBrushSize);
	float GetStrength();
	float GetFalloff();
	EUGCMBrushType GetBrushType();
	float GetBrushRadius();
};


// Class UGCGame.UGCMTerrainHeightBrush
// 0x0000 (0x0058 - 0x0058)
class UUGCMTerrainHeightBrush : public UUGCMobileTerrainBrush
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainHeightBrush");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMTerrainSmoothBrush
// 0x0000 (0x0058 - 0x0058)
class UUGCMTerrainSmoothBrush : public UUGCMobileTerrainBrush
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainSmoothBrush");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMTerrainFlattenBrush
// 0x0000 (0x0058 - 0x0058)
class UUGCMTerrainFlattenBrush : public UUGCMobileTerrainBrush
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainFlattenBrush");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMTerrainErosionBrush
// 0x0008 (0x0060 - 0x0058)
class UUGCMTerrainErosionBrush : public UUGCMobileTerrainBrush
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainErosionBrush");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMTerrainFixedBrush
// 0x0000 (0x0058 - 0x0058)
class UUGCMTerrainFixedBrush : public UUGCMobileTerrainBrush
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainFixedBrush");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMTerrainTextureBrush
// 0x0008 (0x0060 - 0x0058)
class UUGCMTerrainTextureBrush : public UUGCMobileTerrainBrush
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0058(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainTextureBrush");
		return pStaticClass;
	}


	void SetSelectedChannel(int Idx);
	int GetSelectedChannel();
};


// Class UGCGame.GCMobileTerrainCollisionComponent
// 0x00C0 (0x0870 - 0x07B0)
class UGCMobileTerrainCollisionComponent : public UPrimitiveComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x07B0(0x0008) MISSED OFFSET
	int                                                SimpleCollisionSizeQuads;                                 // 0x07B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x64];                                      // 0x07BC(0x0064) MISSED OFFSET
	struct FBox                                        CachedLocalBox;                                           // 0x0820(0x001C) (IsPlainOldData)
	unsigned char                                      UnknownData02[0x34];                                      // 0x083C(0x0034) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.GCMobileTerrainCollisionComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileTerrainComponent
// 0x0000 (0x0900 - 0x0900)
class UUGCMobileTerrainComponent : public URuntimeMeshComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTerrainComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileTerrainEditor
// 0x00F0 (0x0218 - 0x0128)
class UUGCMobileTerrainEditor : public UActorComponent
{
public:
	TArray<uint16_t>                                   CacheHeightMap;                                           // 0x0128(0x0010) (ZeroConstructor)
	TArray<struct FColor>                              CacheWeightMap;                                           // 0x0138(0x0010) (ZeroConstructor)
	struct FIntPoint                                   CacheSize;                                                // 0x0148(0x0008) (IsPlainOldData)
	int                                                FoliageCollectionItemID;                                  // 0x0150(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0154(0x0004) MISSED OFFSET
	unsigned char                                      UnknownData01[0x50];                                      // 0x0154(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobileTerrainEditor.TerrainActors
	class UUGCMobileTerrainBrush*                      CurrentBrush;                                             // 0x01A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class AUGCMobileTerrain*                           CurrentTerrain;                                           // 0x01B0(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                TerrainMaterialID;                                        // 0x01B8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x01BC(0x0004) MISSED OFFSET
	TMap<EUGCMBrushType, class UUGCMobileTerrainBrush*> BrushSet;                                                 // 0x01C0(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0210(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTerrainEditor");
		return pStaticClass;
	}


	void UpdateBrushShownRadius();
	bool SetTexture(int Channel, int TextureId);
	void SetTerrainSize(class AUGCMobileTerrain* TerrainActor, const struct FIntPoint& TerrainSize);
	void SetTerrainPrecision(class AUGCMobileTerrain* TerrainActor, int TerrainPrecision);
	void SetTerrainMaterialID(int MaterialID);
	void SetFoliageMode(EUGCFoliageMode Mode);
	void SetEnableShowBrushRadius(bool bShow);
	void SetCurrentTerrainTextureVScale(float Value, int Channel);
	void SetCurrentTerrainTextureVOffset(float Value, int Channel);
	void SetCurrentTerrainTextureUVRotation(float Value, int Channel);
	void SetCurrentTerrainTextureUScale(float Value, int Channel);
	void SetCurrentTerrainTextureUOffset(float Value, int Channel);
	void SetCurrentTerrain(class AUGCMobileTerrain* Terrain);
	void SetCurrentBrushChannel(int Channel);
	void SetBrush(EUGCMBrushType BrushType);
	bool SelectNearestFoliage(const struct FVector& Position, int* FoliageType, int* FoliageInstanceIndex);
	void RemoveSelectedFolaigeMeshType(int FoliageType);
	void RecordFixedRegion(class AUGCMobileTerrain* CurrentTerrain);
	void OnMouseUp(class UUGCMobile_RTECommand* Command);
	void OnMouseMove(const struct FVector& WorldPosition, class UUGCMobile_RTECommand* Command);
	void OnMouseDown(const struct FVector& WorldPosition, class UUGCMobile_RTECommand* Command);
	class UTexture2D* LoadTexture(int TextureId);
	class UStaticMesh* LoadMesh(int MeshID);
	void Initialize();
	int GetTextureID(class UTexture2D* Texture);
	int GetTextureBrushSelectedChannel();
	class UTexture2D* GetTexture(int Channel);
	float GetTerrainCollisionUpdateInterval();
	int GetMeshID(class UStaticMesh* Mesh);
	class UUGCMobileFoliageManager* GetFoliageManager(class AUGCMobileTerrain* TerrainActor);
	bool GetEnableShowBrushRadius();
	float GetCurrentTerrainTextureVScale(int Channel);
	float GetCurrentTerrainTextureVOffset(int Channel);
	float GetCurrentTerrainTextureUVRotation(int Channel);
	float GetCurrentTerrainTextureUScale(int Channel);
	float GetCurrentTerrainTextureUOffset(int Channel);
	class AUGCMobileTerrain* GetCurrentTerrain();
	class UUGCMobileTerrainBrush* GetCurrentBrush();
	class UUGCMobileTerrainBrush* GetBrush(EUGCMBrushType BrushType);
	void GetAllTerrainActors();
	void GenerateFoliageSerializedData();
	void DestroyTerrainActor(class AUGCMobileTerrain* TerrainActor);
	class AUGCMobileTerrain* CreateTerrainActor(const struct FIntPoint& TerrainSize, int Precision);
	void ClearTerrainCacheData();
	void ClearFixedRegion();
	void CacheTerrainData();
	int AddTerrainTexture(int TextureId);
	void AddSelectedFoliageMeshType(int FoliageType);
	void AddFoliageMeshType(int StaticMeshID, bool bAlignToTerrainNormal);
};


// Class UGCGame.UGCMTerrainFoliageBrush
// 0x0020 (0x0078 - 0x0058)
class UUGCMTerrainFoliageBrush : public UUGCMobileTerrainBrush
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0058(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMTerrainFoliageBrush");
		return pStaticClass;
	}


	void SetMode(EUGCFoliageMode Mode);
	void SetGlobalEraseDensity(float Density);
	void SetGlobalDensity(float Density);
	void SetFoliageScale(float Scale, int FoliageTypeIndex);
	void SetDistribution(EUGCFoliageDistribution Distribution, int FoliageTypeIndex);
	void SetDensity(float Density, int FoliageTypeIndex);
	void RemoveSelectedMeshType(int Type);
	TArray<int> GetSelectedFoliageType();
	EUGCFoliageMode GetMode();
	float GetGlobalEraseDensity();
	float GetGlobalDensity();
	float GetFoliageScale(int FoliageType);
	EUGCFoliageDistribution GetDistribution(int FoliageTypeIndex);
	float GetDensity(int FoliageTypeIndex);
	void AddSelectedMeshType(int Type);
};


// Class UGCGame.UGCMobileUIEditActorComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCMobileUIEditActorComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileUIEditActorComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileUIManagerActor
// 0x0000 (0x08D0 - 0x08D0)
class AUGCMobileUIManagerActor : public AUGCMobileBaseActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileUIManagerActor");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobileWaterPhysicsVolume
// 0x0040 (0x0660 - 0x0620)
class AUGCMobileWaterPhysicsVolume : public APhysicsVolume
{
public:
	bool                                               bWaterOxygenConsumption;                                  // 0x0620(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0621(0x0007) MISSED OFFSET
	class UUnderWaterEffectDataAsset*                  UnderWaterEffectData;                                     // 0x0628(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0630(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    OnUGCMWaterEnterDelegate;                                 // 0x0638(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    OnUGCMWaterLeaveDelegate;                                 // 0x0648(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0658(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileWaterPhysicsVolume");
		return pStaticClass;
	}


	void SetWaterVolume(int WaterPriority, bool IsWater, float InnerSpeed, bool bBreathConsumption);
	void SetWaterSize(float ScaleX, float ScaleY, float ScaleZ);
	void SetWaterPriority(int WaterPriority);
	void SetWaterOxygenConsumption(bool bBreathConsumption);
	void SetWaterMoveSpeed(float InnerSpeed);
	void SetUnderWaterFogEffect(class UUnderWaterEffectDataAsset* FogEffect);
	void SetIsWaterVolume(bool IsWater);
	void SetCharacterSwimSpeed(class AActor* InActor, bool IsInWater);
	void SetCharacterOxygenConsumption(class AActor* InActor);
	void RemoveCameraUnderWaterEffect(class AActor* InActor);
	int GetWaterPriority();
	bool GetWaterOxygenConsumption();
	float GetWaterMoveSpeed();
	class UUnderWaterEffectDataAsset* GetUnderWaterFogEffect();
	bool GetIsWaterVolume();
	void AddCameraUnderWaterEffect(class AActor* InActor);
};


// Class UGCGame.UGCMobileWorldCleanerSettings
// 0x0010 (0x0038 - 0x0028)
class UUGCMobileWorldCleanerSettings : public UObject
{
public:
	TArray<struct FWorldCleanerObjectHandlingPolicy>   ObjectHandlingPolicies;                                   // 0x0028(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileWorldCleanerSettings");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTECommand
// 0x0020 (0x0048 - 0x0028)
class UUGCMobile_RTECommand : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommand");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEActorBindingCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTEActorBindingCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0048(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorBindingCommand");
		return pStaticClass;
	}


	void InitializeUnbind(class AActor* InBindChild);
	void InitializeBind(class AActor* InBindChild, class AActor* InBindParent);
	bool ExcuteUnbind();
	bool ExcuteBind();
};


// Class UGCGame.UGCMobile_RTEObject
// 0x0020 (0x0048 - 0x0028)
class UUGCMobile_RTEObject : public UObject
{
public:
	bool                                               bIsRuntimeEditor;                                         // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0029(0x0007) MISSED OFFSET
	class UUGCMobile_RTEManager*                       OwnerRTEManager;                                          // 0x0030(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class ASTExtraPlayerController*                    OwnerController;                                          // 0x0038(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCM_RTEFunc_Actor>          CachedActorFunc;                                          // 0x0040(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEObject");
		return pStaticClass;
	}


	void UninitRTEObject();
	void TickRTEObject(float InDeltaTime);
	void LeaveRuntimeEditor();
	void InitRTEObject(class UUGCMobile_RTEManager* InRTEManager, class ASTExtraPlayerController* InController);
	void HandleInitializeScene(class AActor* InCenterActor);
	class UUGCMobile_RTEManager* GetOwnerRTEManager();
	void EnterRuntimeEditor();
	void BPTickRTEObject(float InDeltaTime);
	void BP_UninitRTEObject();
	void BP_LeaveRuntimeEditor();
	void BP_InitRTEObject();
	void BP_EnterRuntimeEditor();
};


// Class UGCGame.UGCMobile_RTEActorCache
// 0x0170 (0x01B8 - 0x0048)
class UUGCMobile_RTEActorCache : public UUGCMobile_RTEObject
{
public:
	bool                                               bDelayCollectLevelActor;                                  // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	int                                                MaxActorCount;                                            // 0x004C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0050(0x0008) MISSED OFFSET
	class UUAEDataTable*                               ItemTable;                                                // 0x0058(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UUAEDataTable*                               ItemOperateModeTable;                                     // 0x0060(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                EditorCombineActorItemID;                                 // 0x0068(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	class UClass*                                      EditorCombineActorClass;                                  // 0x0070(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       LevelActorTagName;                                        // 0x0078(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bParentActorCanUnBind;                                    // 0x0080(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xAF];                                      // 0x0081(0x00AF) MISSED OFFSET
	TMap<int, struct FRTEActorReferenceList>           ActorReferenceMap;                                        // 0x0130(0x0050) (ZeroConstructor)
	TArray<class AActor*>                              PersistentActors;                                         // 0x0180(0x0010) (ZeroConstructor)
	bool                                               bBreakOldCombineIfNew;                                    // 0x0190(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x7];                                       // 0x0191(0x0007) MISSED OFFSET
	TArray<class AUGCMobileCombinationActor*>          OldCombinationActorList;                                  // 0x0198(0x0010) (ZeroConstructor)
	int                                                MinCombineChildActorCount;                                // 0x01A8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxCombineCount;                                          // 0x01AC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCM_RTEFunc_Actor>          CachedFuncActor;                                          // 0x01B0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorCache");
		return pStaticClass;
	}


	void UpdateActorStateEffect(class AActor* InActor);
	bool UpdateActorEnable(class AActor* InActor, bool InEnable);
	void SpawnTargetActorFail(int InItemID);
	class AActor* SpawnTargetActor(int InItemID, class UClass* ActorClass, bool InNeedCreateImage);
	void SetMaxActorExpand(int Count);
	void SetActorState(class AActor* InActor, ERTEActorStateType InStateType, bool InUpdateEffect);
	bool RemoveTargetActor(class AActor* InActor, bool forceDel, bool onlyRemoveCache);
	void RemoveActorState(class AActor* InActor, ERTEActorStateType InStateType, bool InUpdateEffect);
	void RemoveActorReference(class AActor* InKey, class AActor* InValue);
	bool RelifeActor(int InInstanceID, int InItemID, class AActor* InActor, bool InActorEnable);
	void OnLoadActorWithID(int InItemID, const struct FSoftObjectPath& ActorPath, bool InNeedCreateImage);
	bool MoveOutActorFromCombination(class AActor* InActor, bool MoveOutChild);
	void LuaPostBindActorCombination(const struct FName& InCombinationName, class AActor* InActor, ERTEBindActorResultType InResult);
	void LuaOnActorStateChanged(ERTEActorStateType InStateType, bool IsAdd);
	class AActor* LoadActorWithID(int InItemID, bool IsLoadSync, bool InNeedCreateImage);
	bool IsValidInstance(int InInstanceID);
	bool IsSelfCreatedActor(class AActor* InActor, bool InCheckEnable);
	bool IsItemEnabledScale(int ItemID);
	bool IsItemEnabledRot(int ItemID);
	bool IsItemEnabledLoc(int ItemID);
	bool GetSpawnTransform(struct FVector* OutLocation, struct FRotator* OutRotation, struct FVector* OutScale);
	void GetRootCombinationOrSelf(class AActor* InActor, class AActor** OutRootActor);
	TArray<class AActor*> GetPersistentActors();
	int GetMinCombineChildActorCount();
	int GetMaxActorExpand();
	int GetMaxActorCount();
	void GetLinkAllActors(class AActor* InTargetActor, bool InCludeLinkActor, TArray<class AActor*>* OutActorList);
	int GetItemVolume(int InItemID);
	bool GetItemCanMultipleChoices(int InItemID);
	bool GetItemCanMove(int InItemID);
	bool GetItemCanLink(int InItemID);
	bool GetItemCanCopy(int InItemID);
	bool GetItemCanCombine(int InItemID);
	int GetCurItemVolume(bool InCludeDisable);
	int GetCurItemActorCount(bool InCludeDisable);
	int GetCurActorCount();
	int GetCombinationChildrenMaxCount();
	void GetClassItemMap(TMap<struct FString, int>* OutMap);
	int GetCanSpawnActor();
	void GetBindRelationAllActors(class AActor* InTargetActor, bool InCludeLinkActor, TArray<class AActor*>* OutActorList);
	class AUGCMobileCombinationActor* GetAttachedCombination(class AActor* InActor);
	void GetAllActorList(int InNotDoMask, bool InIncludeEnable, TArray<class AActor*>* OutActorList);
	TArray<struct FRTEActorCacheInfo> GetAllActorCache(int InNotDoMask, bool InIncludeEnable);
	int GetActorVolume(class AActor* InActor);
	void GetActorReferenceList(class AActor* InKey, TArray<class AActor*>* OutRefList);
	int GetActorNotDoFlag(class AActor* InActor);
	int GetActorItemID(class AActor* InActor);
	int GetActorInstanceID(class AActor* InActor);
	bool GetActorInfo(class AActor* InActor, struct FRTECreatedActorInfo* OutActorInfo);
	bool GetActorEnable(class AActor* InActor);
	int GetActorCapacity();
	bool GetActorCanMultiChoices(class AActor* InActor);
	bool GetActorCanLink(class AActor* InActor);
	bool GetActorCanCopy(class AActor* InActor);
	bool GetActorCanCombine(class AActor* InActor);
	TEnumAsByte<ERTEActorBindRelationType> GetActorBindRelation(class AActor* InTargetActor);
	class AActor* FindActorWithInstanceID(int InInstanceID);
	bool DuplicateActors(TArray<class AActor*>* InTemplateActors, TArray<class AActor*>* OutActors);
	class AActor* DuplicateActor(class AActor* InTemplateActor);
	class AActor* CreateActorSync(int InItemID, bool InNeedCreateImage);
	void CreateActorAsync(int InItemID, const struct FScriptDelegate& InCreateCallback, bool InNeedCreateImage);
	bool CopyTargetActorList(bool InNeedCreateImage, TArray<class AActor*>* InTemplateActors, TArray<class AActor*>* OutActors);
	class AActor* CopyTargetActor(class AActor* InTemplateActor, bool InNeedCreateImage);
	void CollectLevelActor();
	bool CheckIsActorCanAddToRTE(class AActor* InActor);
	bool BreakUpLink(class AActor* SourceActor);
	bool BreakUpCombination(class AUGCMobileCombinationActor* InCombinationActor);
	ERTEBindActorResultType BindActorLink(TArray<class AActor*> SourceActorList, class AActor* BindTarget);
	ERTEBindActorResultType BindActorCombination(const struct FName& InCombineName, TArray<class AActor*> InActorList);
	void AddActorToRTEActors(class AActor* InActor);
	int AddActorToRTEActorMap(class AActor* InActor, int InItemID, bool InNeedCreateImage);
	bool AddActorsToScene(TArray<class AActor*> InActorList);
	ERTEBindActorResultType AddActorsToCombination(class AUGCMobileCombinationActor* InCombinationActor, TArray<class AActor*> InActorList, bool bCreateActorImage);
	void AddActorState(class AActor* InActor, ERTEActorStateType InStateType, bool InUpdateEffect);
	void AddActorReference(class AActor* InKey, class AActor* InValue);
	bool ActorHasState(class AActor* InActor, ERTEActorStateType InStateType);
	bool ActorHasNotDoFlag(class AActor* InActor, int InNotDoMask);
	bool ActorCanMove(class AActor* InActor);
};


// Class UGCGame.UGCMobile_RTEActorChildCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTEActorChildCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0048(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorChildCommand");
		return pStaticClass;
	}


	void InitializeRemoveChild(class AActor* ParentActor, class AActor* ChildActor);
	void InitializeAddChild(class AActor* ParentActor, class AActor* ChildActor);
	bool ExcuteRemoveChild();
	bool ExcuteAddChild();
};


// Class UGCGame.UGCMobile_RTEBlueprintCommand
// 0x0000 (0x0048 - 0x0048)
class UUGCMobile_RTEBlueprintCommand : public UUGCMobile_RTECommand
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEBlueprintCommand");
		return pStaticClass;
	}


	bool UndoCommand();
	bool RedoCommand();
	void PreUndoCommand();
	void PreRedoCommand();
	void PreExecuteCommand();
	void PostUndoCommand();
	void PostRedoCommand();
	void PostExecuteCommand();
	void GetCommandChangedActors(TArray<class AActor*>* OutChangedActor);
	bool ExecuteCommand();
	struct FString CommandToString();
	bool CanExecuteCommand();
};


// Class UGCGame.UGCMobile_RTEActorCombinationCommand
// 0x0040 (0x0088 - 0x0048)
class UUGCMobile_RTEActorCombinationCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
	EUGCMobile_RTEActorCombinationCmdType              CmdType;                                                  // 0x0050(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0051(0x0007) MISSED OFFSET
	TArray<int>                                        ChildActorUUIDList;                                       // 0x0058(0x0010) (BlueprintVisible, ZeroConstructor)
	int                                                CombinationActorUUID;                                     // 0x0068(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x006C(0x0004) MISSED OFFSET
	struct FName                                       CombineName;                                              // 0x0070(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActorInfoInstanceID;                                      // 0x0078(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bHasMerged;                                               // 0x007C(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0xB];                                       // 0x007D(0x000B) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorCombinationCommand");
		return pStaticClass;
	}


	void RecordBind_Implementation(class AActor* InCombinationActor);
	void RecordBind(class AActor* InCombinationActor);
	void PostMoveOutChildActor_Implementation(class AActor* ChildActor);
	void PostMoveOutChildActor(class AActor* ChildActor);
	void InitializeUnbind_Implementation(class AActor* InCombinationActor);
	void InitializeUnbind(class AActor* InCombinationActor);
	void InitializeMoveOut_Implementation(class AActor* InCombinationActor, TArray<class AActor*> InActorList);
	void InitializeMoveOut(class AActor* InCombinationActor, TArray<class AActor*> InActorList);
	void InitializeMoveIn_Implementation(class AActor* InCombinationActor, TArray<class AActor*> InActorList);
	void InitializeMoveIn(class AActor* InCombinationActor, TArray<class AActor*> InActorList);
	void InitializeBind_Implementation(int InDependencyCommandID, const struct FName& InCombineName, TArray<class AActor*> InActorList);
	void InitializeBind(int InDependencyCommandID, const struct FName& InCombineName, TArray<class AActor*> InActorList);
	bool ExecuteUnbind_Implementation();
	bool ExecuteUnbind();
	bool ExecuteMoveOut_Implementation();
	bool ExecuteMoveOut();
	bool ExecuteMoveIn_Implementation();
	bool ExecuteMoveIn();
	bool ExecuteBind_Implementation();
	bool ExecuteBind();
};


// Class UGCGame.UGCMobileCombinationPersistentDataAsset
// 0x0010 (0x0040 - 0x0030)
class UUGCMobileCombinationPersistentDataAsset : public UDataAsset
{
public:
	TArray<struct FRTEOperateImage>                    OperateImageList;                                         // 0x0030(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileCombinationPersistentDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEActorImage
// 0x0020 (0x0068 - 0x0048)
class UUGCMobile_RTEActorImage : public UUGCMobile_RTEObject
{
public:
	bool                                               bIsApplyImage;                                            // 0x0048(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0049(0x0003) MISSED OFFSET
	int                                                MaxObjectImageCount;                                      // 0x004C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CurrentPosition;                                          // 0x0050(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsUIActorImage;                                          // 0x0054(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0055(0x0003) MISSED OFFSET
	TArray<struct FRTEOperateImageList>                ObjectImageList;                                          // 0x0058(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorImage");
		return pStaticClass;
	}


	void SetIsUIActorImage(bool IsUI);
	bool RemoveObjectImageByPosition(int InPosition);
	bool RemoveObjectImage(const struct FRTEOperateResult& InOperateResult);
	bool IsActorImageActive();
	bool GetImageDataRecordTransform();
	int GetImageCount();
	int GetCurrentPosition();
	int FindImageTypeItem(unsigned char ImageTypeFlag, int InInstanceID, int InStartPos, bool ToForward);
	void EmptyToCurrentPosition();
	void EmptyObjectImage(int InIndex);
	void EmptyAllObjectImage();
	bool CreateObjectImage(TArray<class AActor*> InActorList, class UUGCMobile_RTEActorCache* InActorCache, EObjectImageType ImageType, struct FRTEOperateImage* OutObjectImage);
	bool CreateActorImage(class AActor* InActor, class UUGCMobile_RTEActorCache* InActorCache, EObjectImageType ImageType, struct FRTEOperateImage* OutObjectImage);
	void ApplyPositionSub();
	void ApplyPositionCurrent(bool IsNewData);
	void ApplyPositionAdd();
	void ApplyObjectImageDoubleData(int InIndex, bool IsAdd);
	struct FRTEOperateResult AddObjectImage(const struct FRTEOperateImage& InImage, int InAppendToIndex);
};


// Class UGCGame.UGCMobile_RTEActorMemento
// 0x0030 (0x0058 - 0x0028)
class UUGCMobile_RTEActorMemento : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	uint32_t                                           DefaultBufferSize;                                        // 0x0048(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           ReportBufferThreshold;                                    // 0x004C(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           DefaultBitsForByteSize;                                   // 0x0050(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0054(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorMemento");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEActorStateCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTEActorStateCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0048(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEActorStateCommand");
		return pStaticClass;
	}


	void InitializeRemoveState(class AActor* Actor, ERTEActorStateType InActorStateType);
	void InitializeAddState(class AActor* Actor, ERTEActorStateType InActorStateType);
	bool ExcuteRemoveState();
	bool ExcuteAddState();
};


// Class UGCGame.UGCMobile_RTEBindEventCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTEBindEventCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0048(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEBindEventCommand");
		return pStaticClass;
	}


	void InitializeUnbind(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	void InitializeBind(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	bool ExcuteUnbind();
	bool ExcuteBind();
};


// Class UGCGame.UGCMobile_RTECameraCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTECameraCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	int                                                ActorUUID;                                                // 0x0048(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobile_RTECameraCommandType                    CmdType;                                                  // 0x004C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x004D(0x0003) MISSED OFFSET
	int                                                Index;                                                    // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0054(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECameraCommand");
		return pStaticClass;
	}


	void Initialize(class AActor* CameraManager, EUGCMobile_RTECameraCommandType Type, int Index);
	struct FString GetLuaModule();
	bool DeleteCameraShake();
	bool DeleteCameraConfig();
	bool CreateCameraShake();
	bool CreateCameraConfig();
};


// Class UGCGame.UGCMobile_RTECommandBridge
// 0x0000 (0x0048 - 0x0048)
class UUGCMobile_RTECommandBridge : public UUGCMobile_RTEObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandBridge");
		return pStaticClass;
	}


	void UndoCommand(class UUGCMobile_RTECommand* Command);
	void Undo(bool bDisableRedo);
	void RemoveSelectedActors(TArray<class AActor*> ActorList);
	void Redo();
	void RecordSpawnSharedCombinationActors(TArray<class AActor*> ActorList);
	void RecordSpawnAIGCActors(TArray<class AActor*> ActorList);
	void RecordSpawnActors(TArray<class AActor*> ActorList);
	void RecordDuplicateActors(TArray<class AActor*> ActorList);
	void MoveOutActorFromCombination(class AActor* InActor);
	bool IsEnableCommandOperationOpt();
	void HandlePropertyPreChangeWithArg(class AActor* InActor, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void HandlePropertyPostChangeWithArg(class AActor* InActor, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void FinalizePropertyChangeCommands();
	bool CanUndo();
	bool CanRedo();
	void BreakUpCombination(class AActor* InActor);
	bool BindCombination(const struct FName& Name, int CombinationItemID, TArray<class AActor*> ActorList);
	bool AddActorsToCombination(class AActor* InActor, TArray<class AActor*> ActorList);
};


// Class UGCGame.UGCMobile_RTECommandFactory
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTECommandFactory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandFactory");
		return pStaticClass;
	}


	static class UUGCMobile_RTEMacroCommand* MergeCommand(TArray<class UUGCMobile_RTECommand*> Commands);
	static class UUGCMobile_RTEPropertyChangeCommand* CreateRTEPropertyChangeCommand(class AActor* InActor, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	static class UUGCMobile_RTECommand* CreateRTECommand(EUGCMobile_RTECommandType CmdType);
	static class UUGCMobile_RTECommand* CreateRTEBlueprintCommand(const struct FName& cmdName);
	static class UUGCMobile_RTECommand* BuildRTEUnbindEventCommand(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	static class UUGCMobile_RTECommand* BuildRTEUnbindActorCommand(TArray<class AActor*> ActorList);
	static class UUGCMobile_RTECommand* BuildRTEUnbindActorCombinationCommand(class AActor* InActor);
	static class UUGCMobile_RTECommand* BuildRTERecordSpawnActorsCommand(TArray<class AActor*> InActorList, bool bInCreateSnapshot);
	static class UUGCMobile_RTECommand* BuildRTEMoveOutActorCombinationCommand(class AActor* InActor, TArray<class AActor*> ActorList);
	static class UUGCMobile_RTECommand* BuildRTEMoveInActorCombinationCommand(class AActor* InActor, TArray<class AActor*> ActorList);
	static class UUGCMobile_RTECommand* BuildRTEDuplicateActorsCommand(TArray<class AActor*> InActorList);
	static class UUGCMobile_RTECommand* BuildRTEDeleteActorsCommand(TArray<class AActor*> InActorList);
	static class UUGCMobile_RTECommand* BuildRTEBindEventCommand(class UUGCMobileEventWrapper* InEvent, class UUGCMobileActionWrapper* InAction);
	static class UUGCMobile_RTECommand* BuildRTEBindActorCommand(class AActor* InActor, TArray<class AActor*> ActorList);
	static class UUGCMobile_RTECommand* BuildRTEBindActorCombinationCommand(const struct FName& Name, int CombinationItemID, TArray<class AActor*> ActorList);
};


// Class UGCGame.UGCMobile_RTECommandHistory
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTECommandHistory : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandHistory");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTECommandInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTECommandInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandInterface");
		return pStaticClass;
	}


	bool Undo();
	struct FString ToString();
	bool Redo();
	void PreUndo();
	void PreRedo();
	void PreExecute();
	void PostUndo();
	void PostRedo();
	void PostExecute();
	void GetChangedActor(TArray<class AActor*>* OutChangedActor);
	bool Execute();
	bool CanExecute();
};


// Class UGCGame.UGCMobile_RTECommandManager
// 0x0128 (0x0170 - 0x0048)
class UUGCMobile_RTECommandManager : public UUGCMobile_RTEObject
{
public:
	unsigned char                                      UnknownData00[0x90];                                      // 0x0048(0x0090) MISSED OFFSET
	struct FName                                       DefaultUndoStackName;                                     // 0x00D8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       PhotoUIUndoStackName;                                     // 0x00E0(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	struct FName                                       IdleUndoStackName;                                        // 0x00E8(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	TMap<struct FName, class UUGCMobile_RTECommandStack*> UndoStacks;                                               // 0x00F0(0x0050) (ZeroConstructor)
	class UUGCMobile_RTECommandStack*                  CurrentUndoStack;                                         // 0x0140(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UUGCMobile_RTECommand*>               CommandCache;                                             // 0x0148(0x0010) (ZeroConstructor)
	class UUGCMobile_RTECommandHistory*                CommandHistory;                                           // 0x0158(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<struct FName>                               CommandModeOnlyStackNames;                                // 0x0160(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandManager");
		return pStaticClass;
	}


	void UndoAndDiscard();
	void Undo();
	void SetDefaultUndoStack();
	void SetCurrentUndoStack(const struct FName& Name);
	void Redo();
	void PushCommand(class UUGCMobile_RTECommand* Command);
	void OnUndoRedoActorDataChanged(class UUGCMobile_RTECommandStack* UndoStack, TArray<class AActor*>* Actors);
	void OnStackCursorChanged(class UUGCMobile_RTECommandStack* UndoStack, int Cursor);
	class UUGCMobile_RTECommand* MergeAndCleaStack();
	class UUGCMobile_RTECommand* MergeAndClearCommandCache();
	void InitializeUndoStackWithStackSize(const struct FName& Name, int StackSize);
	void InitializeUndoStack(const struct FName& Name);
	void InitializeDefaultUndoStack();
	void InitializeCommandHistory();
	int GetCurrentStackCursor();
	int GetCurrentStackCommandNum();
	bool ExecuteCommand(class UUGCMobile_RTECommand* Command);
	void CleaStack();
	void ClearCommandCache();
	bool CanUndo();
	bool CanRedo();
	void AddToCommandCache(class UUGCMobile_RTECommand* Command);
	void AddPropertyChangeAssociatedCommand(class UUGCMobile_RTECommand* AssociatedCommand);
};


// Class UGCGame.UGCMobile_RTECommandStack
// 0x00B0 (0x00D8 - 0x0028)
class UUGCMobile_RTECommandStack : public UObject
{
public:
	unsigned char                                      UnknownData00[0x60];                                      // 0x0028(0x0060) MISSED OFFSET
	struct FName                                       StackName;                                                // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	int                                                MaxStackSize;                                             // 0x0090(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                Cursor;                                                   // 0x0094(0x0004) (ZeroConstructor, IsPlainOldData)
	TArray<class UUGCMobile_RTECommand*>               UndoStack;                                                // 0x0098(0x0010) (ZeroConstructor)
	TArray<class UUGCMobile_RTEPropertyChangeCommand*> PendingPropertyChangeCommandCache;                        // 0x00A8(0x0010) (ZeroConstructor)
	TArray<class UUGCMobile_RTEPropertyChangeCommand*> ProcessedPropertyChangeCommandCache;                      // 0x00B8(0x0010) (ZeroConstructor)
	TArray<class UUGCMobile_RTECommand*>               PropertyChangeAssociatedCommandCache;                     // 0x00C8(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandStack");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTECommandUtils
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTECommandUtils : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECommandUtils");
		return pStaticClass;
	}


	static void SetWorldContext(class UObject* InWorldContext);
	static void SetActorUUID(class AActor* InActor, int InActorUUID);
	static void SetActorName(class AActor* InActor, const struct FString& InName);
	static class UObject* GetWorldContext();
	static class UUGCMobile_RTEManager* GetRTEManager();
	static class UUGCM_RTEFunc_Input* GetRTEFuncInput();
	static class UUGCM_RTEFunc_Actor* GetRTEFuncActor();
	static class UUGCMobile_RTECommandManager* GetRTECommandManager();
	static class UUGCMobile_RTEActorImage* GetRTEActorImage();
	static class UUGCMobile_RTEActorCache* GetRTEActorCache();
	static class UUGCMobileEventWrapper* GetEventWrapperByUUID(int InEventUUID);
	static int GetEventUUIDByWrapper(class UUGCMobileEventWrapper* InEvent);
	static TArray<int> GetActorUUIDList(TArray<class AActor*> InActorList);
	static int GetActorUUID(class AActor* InActor);
	static struct FString GetActorName(class AActor* InActor);
	static class UUGCMobileActorManager* GetActorManager();
	static TArray<class AActor*> GetActorListByUUID(TArray<int> InActorUUIDList);
	static class UClass* GetActorClassByItemID(int InItemID);
	static class AActor* GetActorByUUID(int InActorUUID);
	static class UUGCMobileActionWrapper* GetActionWrapperByUUID(int InActionUUID);
	static int GetActionUUIDByWrapper(class UUGCMobileActionWrapper* InAction);
};


// Class UGCGame.UGCMobile_RTECompositeCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTECompositeCommand : public UUGCMobile_RTECommand
{
public:
	TArray<class UUGCMobile_RTECommand*>               ChildCommands;                                            // 0x0048(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTECompositeCommand");
		return pStaticClass;
	}


	TArray<class UUGCMobile_RTECommand*> GetChildCommands();
	void AddChildCommand(class UUGCMobile_RTECommand* Command);
};


// Class UGCGame.UGCMobile_RTEDeleteActorCommand
// 0x0058 (0x00A0 - 0x0048)
class UUGCMobile_RTEDeleteActorCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x44];                                      // 0x0048(0x0044) MISSED OFFSET
	TWeakObjectPtr<class AUGCMobileCombinationActor>   ParentCombinationActor;                                   // 0x008C(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0094(0x0004) MISSED OFFSET
	class UUGCMobile_RTEActorMemento*                  ActorMemento;                                             // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEDeleteActorCommand");
		return pStaticClass;
	}


	void Initialize(class AActor* Actor);
	int GetActorUUID();
};


// Class UGCGame.UGCMobile_RTEDependentCommandInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTEDependentCommandInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEDependentCommandInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEEditableUICommand
// 0x00C0 (0x0108 - 0x0048)
class UUGCMobile_RTEEditableUICommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	unsigned char                                      UnknownData00[0xC0];                                      // 0x0048(0x00C0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEEditableUICommand");
		return pStaticClass;
	}


	void ModifyEditablUIWidget(class AUGCMobileBaseActor* InActor, int InUUID, const struct FUGCMobileEditableUICommandInfo& WidgetInfo);
	void InitializeCommand(class AUGCMobileBaseActor* InActor, EUGCMobile_RTEEditableUICmdType InCommandType, int InWidgetUUID, const struct FUGCMobileEditableUICommandInfo& InBeforeWidgetInfo, const struct FUGCMobileEditableUICommandInfo& InAfterWidgetInfo);
	bool ExcuteModify(bool IsNewData);
	bool ExcuteDelete();
	bool ExcuteCreate();
	void DeleteEditablUIWidget(class AUGCMobileBaseActor* InActor, int InUUID);
	void CreateEditablUIWidget(class AUGCMobileBaseActor* InActor, int InUUID, const struct FUGCMobileEditableUICommandInfo& WidgetInfo);
};


// Class UGCGame.UGCMobile_RTEFingerObject
// 0x0648 (0x0690 - 0x0048)
class UUGCMobile_RTEFingerObject : public UUGCMobile_RTEObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0048(0x0008) MISSED OFFSET
	bool                                               bIsBindInputCom;                                          // 0x0050(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsInitSceneBounds;                                       // 0x0051(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableSelectActor;                                       // 0x0052(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableSelectActorState;                                  // 0x0053(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsOutBoundSelectedActor;                                 // 0x0054(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsEnableDragActor;                                       // 0x0055(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bSelectNumOverNotice;                                     // 0x0056(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bEnableChangeViewTargetByFingers;                         // 0x0057(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bDebugTwoFingers;                                         // 0x0058(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugTwoFingersSyncMove;                                 // 0x0059(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPrintPos;                                                // 0x005A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bDebugDrawRay;                                            // 0x005B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bPersistentLines;                                         // 0x005C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x005D(0x0003) MISSED OFFSET
	float                                              DebugDrawRayTime;                                         // 0x0060(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bGuidMoveCenter;                                          // 0x0064(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bAppWillDeactivateCleanFinger;                            // 0x0065(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCheckFingerStateValid;                                   // 0x0066(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bActorMoveUseCustomZ;                                     // 0x0067(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bFingerBeginFillToRepeatList;                             // 0x0068(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bMoveGateDIPBeStart;                                      // 0x0069(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseCustomJoystick;                                       // 0x006A(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bIsMultiSelect;                                           // 0x006B(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bTranslateDPIScale;                                       // 0x006C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x006D(0x0003) MISSED OFFSET
	float                                              fTransitionRotatorTimeSpeed;                              // 0x0070(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                MaxFingerCount;                                           // 0x0074(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                AlawyUpdateSelectOffsetFingerCount;                       // 0x0078(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector2D                                   ScreenMoveGateDIP;                                        // 0x007C(0x0008) (Edit, IsPlainOldData)
	TEnumAsByte<EActorHiddenMask>                      HiddenPawnMask;                                           // 0x0084(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bViewTargetUsePawn;                                       // 0x0085(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseViewTargetBound;                                      // 0x0086(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bProjectUseCameraCom;                                     // 0x0087(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	ERTEMViewTargetMoveType                            ViewTargetMoveType;                                       // 0x0088(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0089(0x0007) MISSED OFFSET
	class USpringArmComponent*                         ViewTargetSpringArm;                                      // 0x0090(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UCameraComponent*                            CameraViewComponent;                                      // 0x0098(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class AActor*                                      pViewTargetActor;                                         // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	class AActor*                                      pCustomViewTargetActor;                                   // 0x00A8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UClass*                                      CustomViewTargetActorClass;                               // 0x00B0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               UseCameraMgrPitchLimit;                                   // 0x00B8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x3];                                       // 0x00B9(0x0003) MISSED OFFSET
	struct FVector2D                                   ViewTargetRotatorPitchLimit;                              // 0x00BC(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetRotatorPitchLimitMode1;                         // 0x00C4(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetDistanceLimit;                                  // 0x00CC(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetDistanceLimitMode1;                             // 0x00D4(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetOrthoWidthLimit;                                // 0x00DC(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetOrthoWidthLimitMode1;                           // 0x00E4(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetRotatorRate;                                    // 0x00EC(0x0008) (Edit, IsPlainOldData)
	struct FVector2D                                   ViewTargetRotatorRateNormal;                              // 0x00F4(0x0008) (Edit, IsPlainOldData)
	struct FVector                                     ViewTargetLocationRate;                                   // 0x00FC(0x000C) (Edit, IsPlainOldData)
	struct FVector                                     ViewTargetLocationRateNormal;                             // 0x0108(0x000C) (Edit, IsPlainOldData)
	float                                              DestinViewTargetDistanceRate;                             // 0x0114(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DestinViewTargetMinDelta;                                 // 0x0118(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FreeViewDiatanceFaultTolerant;                            // 0x011C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              FreeViewAngleFaultTolerant;                               // 0x0120(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ViewTargetDistanceMode0;                                  // 0x0124(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ViewTargetDistanceMode1;                                  // 0x0128(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     ViewTargetBoundOffset;                                    // 0x012C(0x000C) (Edit, IsPlainOldData)
	float                                              ScreenParallelZ;                                          // 0x0138(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                VTCurrentSensitivityIndex;                                // 0x013C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                VTDefaultSensitivityIndex;                                // 0x0140(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x0144(0x0004) MISSED OFFSET
	TArray<struct FRTEViewTargetSensitivityInfo>       ViewTargetSensitivityInfoList;                            // 0x0148(0x0010) (Edit, ZeroConstructor)
	TArray<TEnumAsByte<ECollisionChannel>>             CollisionChannels;                                        // 0x0158(0x0010) (Edit, ZeroConstructor)
	float                                              MaxDisToCamera;                                           // 0x0168(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              fTraceDistance;                                           // 0x016C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FBox                                        SceneBounds;                                              // 0x0170(0x001C) (BlueprintVisible, IsPlainOldData)
	struct FBox                                        ViewTargetBounds;                                         // 0x018C(0x001C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData06[0x50];                                      // 0x01A8(0x0050) MISSED OFFSET
	struct FRTEViewTargetRotatorInfo                   ViewTargetRotatorInfo;                                    // 0x01F8(0x0040) (Edit)
	struct FRTEViewTargetLocationInfo                  ViewTargetLocationInfo;                                   // 0x0238(0x0040) (Edit)
	TMap<TEnumAsByte<ETouchIndex>, struct FVector>     CurrTouchMap;                                             // 0x0278(0x0050) (ZeroConstructor)
	TMap<TEnumAsByte<ETouchIndex>, struct FRTEFingerInfo> LastTouchMap;                                             // 0x02C8(0x0050) (ZeroConstructor)
	TMap<TEnumAsByte<ETouchIndex>, struct FRTEFingerInfo> TempTouchMap;                                             // 0x0318(0x0050) (ZeroConstructor)
	TArray<TEnumAsByte<ETouchIndex>>                   RepeatTouchList;                                          // 0x0368(0x0010) (ZeroConstructor)
	TArray<TEnumAsByte<ETouchIndex>>                   AddTouchList;                                             // 0x0378(0x0010) (ZeroConstructor)
	TArray<TEnumAsByte<ETouchIndex>>                   RemoveTouchList;                                          // 0x0388(0x0010) (ZeroConstructor)
	TMap<TEnumAsByte<ETouchIndex>, struct FVector>     FrameRemoveTouchMap;                                      // 0x0398(0x0050) (ZeroConstructor)
	TArray<TEnumAsByte<ETouchIndex>>                   TempTouchList;                                            // 0x03E8(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData07[0x20];                                      // 0x03F8(0x0020) MISSED OFFSET
	TMap<TEnumAsByte<ETouchIndex>, TEnumAsByte<ETouchIndex>> SimulateFingerMap;                                        // 0x0418(0x0050) (ZeroConstructor)
	TArray<int>                                        SelectList;                                               // 0x0468(0x0010) (ZeroConstructor)
	TMap<int, struct FRTESelectActorInfo>              SelectInfos;                                              // 0x0478(0x0050) (ZeroConstructor)
	float                                              CacheCustomZ;                                             // 0x04C8(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bUseCacheCustomZ;                                         // 0x04CC(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bResetUseCacheCustomZ;                                    // 0x04CD(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnableTapSelectInMultiSelect;                            // 0x04CE(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x1];                                       // 0x04CF(0x0001) MISSED OFFSET
	unsigned char                                      UnknownData09[0x50];                                      // 0x04CF(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobile_RTEFingerObject.SelectLockPool
	bool                                               bUseSelectedMax;                                          // 0x0520(0x0001) (ZeroConstructor, IsPlainOldData)
	ERTERangeSelect                                    RangeSelectType;                                          // 0x0521(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bGetDataResult;                                           // 0x0522(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               IsLastSetCamera;                                          // 0x0523(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bIsEditorLocked;                                          // 0x0524(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData10[0x3];                                       // 0x0525(0x0003) MISSED OFFSET
	float                                              ActiveRangeSelectDistance;                                // 0x0528(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData11[0x4];                                       // 0x052C(0x0004) MISSED OFFSET
	TArray<class AActor*>                              RangeSelectList;                                          // 0x0530(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              CurrentActiveRangeSelectList;                             // 0x0540(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              CurrentRootActiveRangeSelectList;                         // 0x0550(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              CurrentRangeRemoveList;                                   // 0x0560(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              InScreenRangeActorList;                                   // 0x0570(0x0010) (ZeroConstructor)
	int                                                LastFrame;                                                // 0x0580(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData12[0x9C];                                      // 0x0584(0x009C) MISSED OFFSET
	struct FVector2D                                   LeftBottomPoint;                                          // 0x0620(0x0008) (IsPlainOldData)
	struct FVector2D                                   RightTopPoint;                                            // 0x0628(0x0008) (IsPlainOldData)
	unsigned char                                      UnknownData13[0x8];                                       // 0x0630(0x0008) MISSED OFFSET
	struct FVector                                     SceneActorLocation;                                       // 0x0638(0x000C) (IsPlainOldData)
	int                                                MaxSelectCount;                                           // 0x0644(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                CurSelectCountWithChild;                                  // 0x0648(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                SelectCountOverTips;                                      // 0x064C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                SelectDisallowMultiSelectActorTips;                       // 0x0650(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	int                                                SelectDisallowCopyActorTips;                              // 0x0654(0x0004) (Edit, BlueprintVisible, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData14[0x28];                                      // 0x0658(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCGame.UGCMobile_RTEFingerObject.WidgetClass
	TArray<struct FString>                             TouchBlockWidgetNames;                                    // 0x0680(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEFingerObject");
		return pStaticClass;
	}


	void UpdateViewtargetFingers(TArray<TEnumAsByte<ETouchIndex>>* InMoveFingers);
	void UpdateSelectedActorOffset(const struct FVector& InWorldPos);
	void UpdateSelectedActorLocation(const struct FVector& InWorldPos);
	void UpdateSelectedActorBoundState();
	void UpdateSelectActorFingers(TArray<TEnumAsByte<ETouchIndex>>* InMoveFingers);
	void UpdateSelectActorFingerIndex(int InSelectIndex, TEnumAsByte<ETouchIndex> InFingerIndex);
	void UpdateRangeSelectList();
	void UpdateMoveViewTarget(float DeltaTime, bool NeedForceUpdate);
	void UpdateLastLastTouchMotion(TEnumAsByte<ETouchIndex> InFingerIndex, ERTEFingerMotionType InMotionType);
	void UpdateInScreenRangeActorList();
	void UpdateCurrentRangeSelectListRemove();
	void UpdateCurrentRangeSelectListAdd();
	bool UpdateActorBoundState(class AActor* InActor, bool InCheckChild, bool InChangeChildState);
	void TranslateDPIScalePoint(bool ForceScale, struct FVector* InPoint);
	void ToChangeOutlineVisible(bool ToShow, int SelectNum);
	void SwitchViewTarget(bool InViewTargetUsePawn, bool InForce);
	void StopSelectedActorMove();
	void SimulateFingerMove(TEnumAsByte<ETouchIndex> SourFingerIndex, TEnumAsByte<ETouchIndex> SimuFingerIndex);
	void ShowTips(int TipsID);
	void SetVTSensitivityFloat(float InSensitivity, bool InNeedSave);
	void SetVTSensitivity(int InSensitivity, bool InNeedSave);
	void SetViewTargetMoveType(ERTEMViewTargetMoveType InMoveType);
	void SetViewTargetDirectToRotator(const struct FRotator& InRotator);
	void SetViewTargetDirectToLocation(const struct FVector& InLocation);
	void SetViewTargetDestinRotator(const struct FRotator& InRotator);
	void SetViewTargetDestinLocation(const struct FVector& InLocation);
	void SetViewTargetDestinDir(const struct FVector& InXAxis, const struct FVector& InZAxis);
	void SetUseCacheCustomZ(bool InUseCustomZ);
	void SetShowSelectedOutline(bool bShow);
	void SetRangeSelect(ERTERangeSelect InSelectType);
	void SetMultiSelect(bool multiSelect);
	void SetEnableTapSelectInMultiSelect(bool InSelect);
	void SetEnableSelectActorState(bool InEnableSelectState);
	void SetEnableSelectActor(bool InEnableSelect);
	void SetEnableDragActor(bool InEnable);
	void SetEnableChangeViewTargetByFingers(bool InEnable);
	void SetEditorLocked(bool InLocked);
	void SetCameraProjectionMode(TEnumAsByte<ECameraProjectionMode> ProjectionMode);
	void SetActiveRangeSelectFinger(TEnumAsByte<ETouchIndex> InFingerIndex);
	bool ReplaceSelectActorToPreview(class AActor* InPreviewActor);
	void ReplaceSelectActorListInfo(TArray<class AActor*> InActorList, TEnumAsByte<ETouchIndex> InFingerIndex);
	bool ReplacePreviewToSelectActor(class AActor* InPreviewActor);
	bool ReplaceAllPreviewToActor();
	void RemoveSelectActorMulti(TArray<class AActor*> InSelectedList);
	void RemoveSelectActorChildrenByActor(class AActor* InActor);
	bool RemoveSelectActorByActor(class AActor* InSelected);
	void RemoveSelectActor(int InSelectIndex);
	void RemoveFromRangeSelectedRemoveList(class AActor* Actor);
	void RemoveFinger_Implementation(TArray<TEnumAsByte<ETouchIndex>>* InRemoveFingers);
	void RemoveFinger(TArray<TEnumAsByte<ETouchIndex>>* InRemoveFingers);
	void RefreshSelectActorCountByActor(class AActor* InSelected);
	void RefreshSelectActorCount(int Mode, struct FRTESelectActorInfo* SelectInfo);
	void ProcessTouchUpdate();
	void OnTouchInterfaceChanged();
	void OnSelectActor(class AActor* InSelectedActor, bool InSelect);
	void OnRepCharacter(class ASTExtraBaseCharacter* InRepCharacter);
	void OnRemoveFinger();
	void OnAddFinger();
	void NotifySelectCountOver();
	void MoveRight(float Rate);
	void MoveForward(float Rate);
	void MoveFingers(TArray<TEnumAsByte<ETouchIndex>>* InMoveFingers);
	void LuaPreSelectActor(class AActor* InSelected);
	void LuaPostSelectActor(class AActor* InSelected);
	bool IsTouchBlockedByWidget(const struct FVector2D& ScreenPoint);
	bool IsSelectedOutlineShow();
	bool IsRunningDestinRotator();
	bool IsRunningDestinLocation();
	bool IsPointInWidgetCollision(const struct FVector2D& ScreenPoint, class UWidget* Widget);
	bool IsFreeMove();
	bool IsActorSelected(class AActor* InActor);
	void InverseTranslateDPIScalePoint(bool bForceScale, struct FVector* InPoint);
	void InputTouchRepeat(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location, float Force);
	void InputTouchEnd(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location, float Force);
	void InputTouchBegin(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& Location, float Force);
	void InitSceneBox(const struct FBox& InBox);
	void InitRuntimeEditor(const struct FTransform& NormalTrans, const struct FTransform& LockRotatorTrans);
	void InitFromConfig();
	void HandlePlayerCharacterHidden(bool bHidden);
	void HandleAppWillDeactivate();
	bool GetWorldPosOnViewPlane(const struct FVector& ScreenPos, const struct FVector& PlaneOriPoint, struct FVector* OutPoint);
	int GetVTSensitivity();
	int GetVTMaxSensitivity();
	bool GetViewTargetUsePawn();
	struct FRotator GetViewTargetRotatorLoclRotator();
	struct FRotator GetViewTargetRotator();
	ERTEMViewTargetMoveType GetViewTargetMoveType();
	struct FVector GetViewTargetLocationLoclRotator();
	struct FVector GetViewTargetLocation();
	class AActor* GetViewTargetActor();
	bool GetViewPosToVirtualPlanePos(const struct FVector& ScreenPos, class AActor* CurSelectedActor, bool useViewTargetZ, bool useCustomZ, float CustomZ, unsigned char InRotateState, TArray<class AActor*> IgnoreActorList, bool ignoreSelectedActors, float LockMaxDistance, struct FVector* OutPoint);
	bool GetTranslateDPIScale();
	class AActor* GetSelectActorWithFingerIndex(TEnumAsByte<ETouchIndex> InFingerIndex);
	void GetSelectActorListInner(TArray<class AActor*>* OutList);
	TArray<class AActor*> GetSelectActorList();
	class AActor* GetSelectActorLast();
	bool GetSelectActorInfoLast(struct FRTESelectActorInfo* OutActorInfo);
	int GetSelectActorCountWithChild();
	int GetSelectActorCount();
	class AActor* GetSelectActor();
	bool GetScreenPoint(TEnumAsByte<ETouchIndex> InFingerIndex, struct FVector* OutPoint);
	struct FBox GetSceneBounds();
	class AActor* GetRootSelectActor(class AActor* InActor);
	ERTERangeSelect GetRangeSelectType();
	bool GetRangeSelectIsActive();
	void GetLinkRootChildList(class AActor* InRootActor, TArray<class AActor*> InSelectList, TArray<class AActor*>* OutRootChildList);
	bool GetIsOutBoundSelectedActor();
	bool GetIsMultiSelectOrRangeSelect();
	bool GetIsMultiSelect();
	bool GetIsCopying();
	bool GetGroundPointWithScreenPos(const struct FVector& ScreenPos, bool useViewTargetZ, bool useCustomZ, float CustomZ, unsigned char InRotateState, TArray<class AActor*> IgnoreActorList, bool ignoreSelectedActors, float LockMaxDistance, struct FVector* OutPoint);
	bool GetGroundPoint(const struct FVector& Location, const struct FVector& InNormalDir, bool useViewTargetZ, bool useCustomZ, float CustomZ, unsigned char InRotateState, TArray<class AActor*> IgnoreActorList, bool ignoreSelectedActors, float LockMaxDistance, struct FVector* OutPoint);
	void GetGridPlaneNormal(int InRotateState, bool InForword, struct FVector* InOutNoemal);
	bool GetEnableTapSelectInMultiSelect();
	bool GetEnableSelectActorState();
	bool GetEnableSelectActor();
	bool GetEnableDragActor();
	bool GetEnableChangeViewTargetByFingers();
	class UCameraComponent* GetCameraViewComponent();
	TEnumAsByte<ETouchIndex> GetActiveRangeSelectFinger();
	int FindSelectedIndex(class AActor* InSelected);
	void Event_UpdateSelectActorLocation();
	void Event_RangeSelectUpdatePoint(const struct FVector2D& InLeftBotton, const struct FVector2D& InRightTop);
	void Event_RangeSelectActive(bool IsActive);
	bool DeprojectScreenToWorld(const struct FTransform& CameraTrans, const struct FVector2D& ScreenPosition, struct FVector* WorldPosition, struct FVector* WorldDirection);
	void ClearFingers();
	void ClearAllSelectActorWithIgnore(TArray<class AActor*> InIgnoreList);
	void ClearAllSelectActor();
	void ClearAllInValidSelectActor();
	void CleanSelectActorCount();
	bool ClampLocToCamera(struct FVector* Loc);
	bool CheckSelectCountFull();
	bool CheckIsEditorLocked();
	void CheckFingerValid();
	int CalcSelectActorCount(class AActor* InSelectedActor);
	void BPUninitFinger();
	void BPOnLeaveViewport();
	void BPInitFinger();
	void AddViewTargetRotation(const struct FRotator& AddDelta);
	void AddViewTargetNormalRateZ(float AddDelta);
	void AddViewTargetLocation(const struct FVector& AddDelta);
	bool AddSelectActorMulti(TArray<class AActor*> InSelectedList);
	void AddSelectActorAction(class AActor* InSelected);
	void AddSelectActor(class AActor* InSelected);
	void AddJoystickRate(const struct FVector2D& AddDelta);
	void AddFinger_Implementation(TArray<TEnumAsByte<ETouchIndex>>* InAddFingers);
	void AddFinger(TArray<TEnumAsByte<ETouchIndex>>* InAddFingers);
	void AddCameraDistance(float AddDelta, bool bForce);
	bool ActorIsSelected(class AActor* InActor, bool IncludeParent);
	bool ActorIsPreviewOfSelectActor(class AActor* InActor);
	bool ActorInScreenRangeWithChildren(class AActor* InActor, const struct FVector2D& ScreenLeftBottom, const struct FVector2D& ScreenRightTop);
	bool ActorInScreenRange(class AActor* InActor, const struct FVector2D& ScreenLeftBottom, const struct FVector2D& ScreenRightTop);
	bool ActorInBoundAtTransform(class AActor* InActor, const struct FTransform& InTransform);
	bool ActorInBound(class AActor* InActor);
};


// Class UGCGame.UGCMobile_RTEGizmosObject
// 0x00B8 (0x0100 - 0x0048)
class UUGCMobile_RTEGizmosObject : public UUGCMobile_RTEObject
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0048(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCGame.UGCMobile_RTEGizmosObject.GizmosActorTemplate
	struct FVector                                     GizmosActorRelativeLocation;                              // 0x0070(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              RenderTargetSize;                                         // 0x007C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              CameraTraceDist;                                          // 0x0080(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bClickSetCameraProjectMode;                               // 0x0084(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bProjectModeUseDynamic;                                   // 0x0085(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0086(0x0002) MISSED OFFSET
	struct FName                                       SkeComName;                                               // 0x0088(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       SkeInputIndexName;                                        // 0x0090(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AActor*                                      GizmosActor;                                              // 0x0098(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class USceneCaptureComponent2D*                    SceneCaptureComp;                                         // 0x00A0(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPanelWidget*                                GizmosWidget;                                             // 0x00A8(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData02[0x28];                                      // 0x00B0(0x0028) MISSED OFFSET
	bool                                               bIsSetCameraProjectMode;                                  // 0x00D8(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x00D9(0x0003) MISSED OFFSET
	int                                                CacheMaterialInputeIndex;                                 // 0x00DC(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              LastFogDensity;                                           // 0x00E0(0x0004) (ZeroConstructor, IsPlainOldData)
	struct FRotator                                    GizmoClickUpRotator;                                      // 0x00E4(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    GizmoClickDownRotator;                                    // 0x00F0(0x000C) (BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x00FC(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEGizmosObject");
		return pStaticClass;
	}


	int SetViewDirNGetGizmoMat(const struct FVector& HitNormal);
	void SetGizmosWidget(class UPanelWidget* InGizmosWidget);
	void SetGizmosEnable(bool bEnable);
	void SetCameraProjectionMode(TEnumAsByte<ECameraProjectionMode> ProjectionMode, int MaterialInputeIndex);
	void RefreshGizmosCameraLocationAndRotation(const struct FRotator& NewRotation, bool InIsRunningRotator);
	void OnSkyBoxStyleChange();
	void OnGizmosActorTemplateLoadFinish();
	bool OnFingerUpInGizmosWidget(const struct FVector2D& ViewRengeInWidget);
	bool OnFingerDownInGizmosWidget(const struct FVector2D& ViewRengeInWidget);
	bool HandleFingerUp(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& InScreenPos);
	bool HandleFingerDown(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& InScreenPos);
	class UPanelWidget* GetGizmosWidget();
	void CreateGizmosActor();
};


// Class UGCGame.UGCMobile_RTEGizTransCommand
// 0x0028 (0x0070 - 0x0048)
class UUGCMobile_RTEGizTransCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	int                                                ActorUUID;                                                // 0x0048(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AUGCMobileVectorIndicatorActor> Indicator;                                                // 0x004C(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     PrevLocation;                                             // 0x0054(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	struct FVector                                     FinalLocation;                                            // 0x0060(0x000C) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x006C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEGizTransCommand");
		return pStaticClass;
	}


	void Record(class AActor* InActor, class AUGCMobileVectorIndicatorActor* Indicator, const struct FVector& InOldLocation, const struct FVector& InNewLocation);
	bool ApplyLocation(const struct FVector& InLocation);
};


// Class UGCGame.UGCMobile_RTEGM
// 0x0028 (0x0150 - 0x0128)
class UUGCMobile_RTEGM : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0128(0x0008) MISSED OFFSET
	struct FString                                     LuaPath;                                                  // 0x0130(0x0010) (Edit, ZeroConstructor)
	struct FString                                     BpClassPath;                                              // 0x0140(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEGM");
		return pStaticClass;
	}


	class UUGCMobile_RTEManager* GetRTEMgr();
	struct FString GetLuaModule();
	static class UUGCMobile_RTEGM* Get();
	void DispatchGM(const struct FString& GMValue, const struct FString& InParam);
};


// Class UGCGame.UGCMobile_RTEGridObject
// 0x0140 (0x0188 - 0x0048)
class UUGCMobile_RTEGridObject : public UUGCMobile_RTEObject
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0048(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCGame.UGCMobile_RTEGridObject.GridPlaneActorTemplate
	int                                                GridPlaneSize;                                            // 0x0070(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FLinearColor                                HorizontalColor_Main;                                     // 0x0074(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                VerticalColor_Main;                                       // 0x0084(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                HorizontalColor_Secondary;                                // 0x0094(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	struct FLinearColor                                VerticalColor_Secondary;                                  // 0x00A4(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	float                                              MainColor_AlphaFactor;                                    // 0x00B4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AutoRotateAngleThreshold;                                 // 0x00B8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00BC(0x0004) MISSED OFFSET
	TArray<int>                                        GridIntervalList;                                         // 0x00C0(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	TArray<struct FIntervalParameterValueItem>         IntervalParameterValueSetting;                            // 0x00D0(0x0010) (Edit, ZeroConstructor)
	TArray<struct FAutoAdjustGridIntervalItem>         AutoAdjustGridIntervalSetting;                            // 0x00E0(0x0010) (Edit, ZeroConstructor)
	bool                                               bDrawAutoAdjustGridIntervalLine;                          // 0x00F0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x00F1(0x0003) MISSED OFFSET
	float                                              AutoAdjustGridIntervalTimeThreshold;                      // 0x00F4(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              ValidStaticMeshDistance;                                  // 0x00F8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VaildGuidMovePercent;                                     // 0x00FC(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	float                                              VaildGuidMoveSidePercent;                                 // 0x0100(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x0104(0x0004) MISSED OFFSET
	class UUGCMobileConfigCenter*                      ConfigCenter;                                             // 0x0108(0x0008) (ZeroConstructor, IsPlainOldData)
	class AStaticMeshActor*                            GridPlaneActor;                                           // 0x0110(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMeshComponent*                        PlaneMeshComp;                                            // 0x0118(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UMaterialInstanceDynamic*                    PlaneMID;                                                 // 0x0120(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AStaticMeshActor*                            StaticGridPlaneActor;                                     // 0x0128(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMeshComponent*                        StaticPlaneMeshComp;                                      // 0x0130(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UMaterialInstanceDynamic*                    StaticPlaneMID;                                           // 0x0138(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     GameModeActorLocation;                                    // 0x0140(0x000C) (BlueprintVisible, IsPlainOldData)
	bool                                               bCurHideGrid;                                             // 0x014C(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bCurAutoAdjustGridInterval;                               // 0x014D(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x1];                                       // 0x014E(0x0001) MISSED OFFSET
	bool                                               bOpenStaticGrid;                                          // 0x014F(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bGridHeightLock;                                          // 0x0150(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData05[0x3];                                       // 0x0151(0x0003) MISSED OFFSET
	int                                                GridHeight;                                               // 0x0154(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData06[0x8];                                       // 0x0158(0x0008) MISSED OFFSET
	int                                                CurSettingGridInterval;                                   // 0x0160(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                CurTrulyGridInterval;                                     // 0x0164(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData07[0x6];                                       // 0x0168(0x0006) MISSED OFFSET
	bool                                               bLockGrid;                                                // 0x016E(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData08[0x1];                                       // 0x016F(0x0001) MISSED OFFSET
	struct FVector                                     LockGridLocation;                                         // 0x0170(0x000C) (BlueprintVisible, IsPlainOldData)
	struct FRotator                                    LockGridRotation;                                         // 0x017C(0x000C) (BlueprintVisible, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEGridObject");
		return pStaticClass;
	}


	void UpdateGridPlaneColor();
	void TransformToGridLocation(const struct FVector& InOldLocation, bool InCenter, struct FVector* InLocation);
	bool TransformToGridLineLocation(const struct FVector& InDirect, bool InAutoFloor, bool InSidePercent, EGridRotateState InRotateState, bool InVectorMove, float* OutDiatance, struct FVector* InLocation);
	void SpawnStaticGridPlaneActor();
	bool SnapToGrid(const struct FVector& movedir, const struct FBox& ActorAABB, struct FVector* DesiredLocation);
	void SetLockGrid(bool InLock);
	void SetGridSnapEnable(bool Enable);
	void SetGridPlaneRotator(const struct FRotator& InRotator);
	void SetGridInterval(int InGridInterval, bool bForceSet);
	void SetGridAlpha(float Alpha);
	void SetGirdEnable(bool bEnable);
	void SetDynamicGridVisible(bool bVisible);
	void OnGridPlaneActorTemplateLoadFinish();
	void OnEndCoverCapture();
	void OnBeginCoverCapture();
	void OnActorSelected(class AActor* InActor, bool bIsSelected);
	bool IsGridSnapEnabled();
	void HandleGridPlaneAutoRotate(float InDeltaTime);
	void HandleAutoAdjustGridInterval(float InDeltaTime);
	bool GetOpenStaticGrid();
	bool GetLockGrid();
	struct FVector GetGridLocation();
	TArray<int> GetGridIntervalList();
	bool GetDynamicViaible();
	EGridRotateState GetDirectRotateState(const struct FVector& InDirect);
	EGridRotateState GetCurRotateState();
	void DestroyStaticGridPlaneActor();
	void CreateGridPlaneActor();
};


// Class UGCGame.UGCMobile_RTELockCommand
// 0x0008 (0x0050 - 0x0048)
class UUGCMobile_RTELockCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0048(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTELockCommand");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTELockManager
// 0x0050 (0x0078 - 0x0028)
class UUGCMobile_RTELockManager : public UObject
{
public:
	TMap<int, struct FUGCMobile_RTELockInfo>           ActiveLocks;                                              // 0x0028(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTELockManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEMacroCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTEMacroCommand : public UUGCMobile_RTECommand
{
public:
	TArray<class UUGCMobile_RTECommand*>               ChildCommands;                                            // 0x0048(0x0010) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEMacroCommand");
		return pStaticClass;
	}


	void RecordCommand(class UUGCMobile_RTECommand* Command);
	void Initialize(TArray<class UUGCMobile_RTECommand*> Commands);
	TArray<class UUGCMobile_RTECommand*> GetChildCommands();
};


// Class UGCGame.UGCMobile_RTEManager
// 0x03A0 (0x04C8 - 0x0128)
class UUGCMobile_RTEManager : public UActorComponent
{
public:
	TArray<class UClass*>                              FunctionsClassList;                                       // 0x0128(0x0010) (Edit, ZeroConstructor)
	TMap<struct FName, class UUGCM_RTEFunctionBase*>   Functions;                                                // 0x0138(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	struct FScriptMulticastDelegate                    MotionTestChangeDelegate;                                 // 0x0188(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    MotionTestMultiDelegate;                                  // 0x0198(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    MotionTestSingleDelegate;                                 // 0x01A8(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x8];                                       // 0x01B8(0x0008) MISSED OFFSET
	class ASTExtraPlayerController*                    OwnerController;                                          // 0x01C0(0x0008) (ZeroConstructor, IsPlainOldData)
	TArray<class UUGCMobile_RTEObject*>                RTEObjectList;                                            // 0x01C8(0x0010) (ZeroConstructor, Transient)
	TArray<class UClass*>                              RTEObjectClassList;                                       // 0x01D8(0x0010) (Edit, ZeroConstructor)
	class UUGCMobile_RTEGridObject*                    CachedGridObject;                                         // 0x01E8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEGizmosObject*                  CachedGizmosObject;                                       // 0x01F0(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEFingerObject*                  CacheRTEFingerObject;                                     // 0x01F8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEActorCache*                    CacheRTEActorCache;                                       // 0x0200(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEActorImage*                    CacheRTEActorImage;                                       // 0x0208(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEActorImage*                    CacheRTEUIActorImage;                                     // 0x0210(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEStackingAbsorbObject*          CacheRTEStackingAbsorb;                                   // 0x0218(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTECommandManager*                CacheRTECommandManager;                                   // 0x0220(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTECommandBridge*                 CacheRTECommandBridge;                                    // 0x0228(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FScriptMulticastDelegate                    EnterRTEDelegate;                                         // 0x0230(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SpawnActorDelegate;                                       // 0x0240(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    RemoveActorDelegate;                                      // 0x0250(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ActorStateChangedDelegate;                                // 0x0260(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    InputTouchBeginDelegate;                                  // 0x0270(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    InputTouchEndDelegate;                                    // 0x0280(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FLinearColor                                OutlineColor;                                             // 0x0290(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                OutlineColorYellow;                                       // 0x02A0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                OutlineColorGreen;                                        // 0x02B0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                SelectedColorRed;                                         // 0x02C0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                OcclusionColor;                                           // 0x02D0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                SelectedColor;                                            // 0x02E0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                SelectedGrey;                                             // 0x02F0(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                OutBoundColor;                                            // 0x0300(0x0010) (Edit, IsPlainOldData)
	struct FLinearColor                                VisibilityCollisionColor;                                 // 0x0310(0x0010) (Edit, IsPlainOldData)
	float                                              OutlineThickness;                                         // 0x0320(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BlendAlpha;                                               // 0x0324(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              BlendAlphaLock;                                           // 0x0328(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bShowSelectedOutline;                                     // 0x032C(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x032D(0x0003) MISSED OFFSET
	struct FScriptMulticastDelegate                    TraceGizmoActorDelegate;                                  // 0x0330(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SelectActorDelegate;                                      // 0x0340(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SelectChildActorDelegate;                                 // 0x0350(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ActorDataChangeDelegate;                                  // 0x0360(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ObjectImagePositionChangedDelegate;                       // 0x0370(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommadManagerStackCursorChangedDelegate;                  // 0x0380(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CommadManagerStackChangedDelegate;                        // 0x0390(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    TransitionRestoreDelegate;                                // 0x03A0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    ResetBeforeOperateNewDelegate;                            // 0x03B0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    GizmoDomainChanged;                                       // 0x03C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    TrySelectPreviewActorDelegate;                            // 0x03D0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SelectPreviewActorDelegate;                               // 0x03E0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    CombinationBoundChangeDelegate;                           // 0x03F0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    BindItemDelegate;                                         // 0x0400(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    UnbindItemDelegate;                                       // 0x0410(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SplinePointLinkedDelegate;                                // 0x0420(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SplinePointUnlinkedDelegate;                              // 0x0430(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SplineRefreshDelegate;                                    // 0x0440(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      ActorPreviewerClass;                                      // 0x0450(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class AUGCMobilePreviewer*                         ActorPreviewer;                                           // 0x0458(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      BindComponentClass;                                       // 0x0460(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TMap<int, struct FVector2D>                        ItemID2ScaleLimits;                                       // 0x0468(0x0050) (ZeroConstructor)
	TArray<class AActor*>                              MultiOperateActors;                                       // 0x04B8(0x0010) (ZeroConstructor, Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEManager");
		return pStaticClass;
	}


	void UpdateActorBoundState(class AActor* InActor, bool InCheckChild, bool InChangeChildState);
	void StopTestSingleMotion(int InMotionID, EUGCMobileTestMode TestMode);
	void StopTestMotion(EUGCMobileTestMode TestMode);
	void StartTestSingleMotion(int InMotionID, EUGCMobileTestMode TestMode);
	void StartTestMotion(EUGCMobileTestMode TestMode);
	void SetViewTargetDestinDir(const struct FVector& InXAxis, const struct FVector& InZAxis);
	void SetTestMultiMotionDatas(TArray<int> InMultiMotionIDs, EUGCMobileTestMode TestMode);
	void SetShowSelectedOutline(bool bShow);
	void SetPauseCreateImage(bool InPause);
	void SetOnlyClickActor(bool InOnlyClickActor);
	void SetGizmosWidget(class UPanelWidget* InGizmosWidget);
	bool RelifeActor(int InInstanceID, int InItemID, class AActor* InActor, bool InActorEnable);
	void RegistInterface(const struct FString& IFName, class UObject* weakPtr);
	void RefreshGizmosCameraLocationAndRotation(const struct FRotator& NewRotation, bool InIsRunningRotator);
	void OpenMultiOperate(TArray<class AActor*> InActors);
	void OnCommandManagerUndoRedoActorDataDelegate(const struct FName& UndoStackName, TArray<class AActor*> InActors);
	void OnCommandManagerStackCursorChangedDelegate(const struct FName& UndoStackName, int Cursor);
	void OnCommandManagerStackChangedDelegate(const struct FName& UndoStackName);
	void NotifyPropertyChange(TArray<class AActor*> InActorList, EObjectImageType ImageType, bool IsUndo);
	void NotifyPrePropertyChange(TArray<class AActor*> InActorList, EObjectImageType ImageType, bool IsUndo);
	void LeaveRuntimeEditor();
	class UUGCMobile_RTEObject* K2_GetRTEObject(class UClass* InClass);
	bool IsRunningInUndoRedo();
	void InitRedirect();
	void InitFunctions();
	void HandlePlayerCharacterHidden(bool bHidden, bool bToggleInvincible, bool bToggleMovement);
	void HandleInitializeScene(class AActor* InCenterActor);
	void HandleGameModeActorOperatorStatusChange();
	void GetVisibilityCollisionColor(struct FLinearColor* OutColor);
	bool GetViewTargetTransformWithClampEdit(struct FVector* OutLocation, struct FRotator* OutRotation);
	bool GetViewTargetTransform(struct FVector* OutLocation, struct FRotator* OutRotation);
	bool GetShowSelectedOutline();
	void GetSelectColorActive(ERTEActorSelectMaterialType InMaterialType, bool* OutOutlineActive, bool* OutOcclusionActive);
	void GetSelectColor(ERTEActorSelectMaterialType InMaterialType, struct FLinearColor* OutOutlineColor, struct FLinearColor* OutOcclusionColor, struct FLinearColor* OutSelectedColor, float* OutBlendAlpha);
	bool GetScreenPoint(TEnumAsByte<ETouchIndex> InFingerIndex, struct FVector* OutPoint);
	static class UUGCMobile_RTEGizmosObject* GetRTEGizmosObj(class UObject* InWorldContent);
	static class UUGCMobile_RTEFingerObject* GetRTEFingerObj(class UObject* InWorldContent);
	static class UUGCMobile_RTECommandManager* GetRTECommandManager(class UObject* InWorldContent);
	static class UUGCMobile_RTECommandBridge* GetRTECommandBridge(class UObject* InWorldContent);
	static class UUGCMobile_RTEActorImage* GetRTEActorImage(class UObject* InWorldContent);
	static class UUGCMobile_RTEActorCache* GetRTEActorCache(class UObject* InWorldContent);
	bool GetPauseCreateImage();
	float GetOutlineThickness();
	bool GetOnlyClickActor();
	bool GetMoveCopySelectActor();
	void GetLinkAllActors(class AActor* InTargetActor, bool InCludeLinkActor, TArray<class AActor*>* OutActorList);
	bool GetIsRuntimeEditor();
	bool GetGuidUseBoxSide();
	TArray<int> GetGridIntervalList();
	class UPanelWidget* GetGizmosWidget();
	static class UUGCM_RTEFunc_Map* GetFuncMap(class UObject* InWorldContent);
	static class UUGCM_RTEFunc_Input* GetFuncInput(class UObject* InWorldContent);
	static class UUGCM_RTEFunc_Actor* GetFuncActor(class UObject* InWorldContent);
	class UUGCM_RTEFunctionBase* GetCustomFuncByIns(class UClass* InClass);
	static class UUGCM_RTEFunctionBase* GetCustomFunc(class UClass* InClass, class UObject* InWorldContent);
	static class AUGCMobilePreviewer* GetActorPreviewer(class UObject* InWorldContent);
	struct FVector GetActorCenterLocation(TArray<class AActor*> InActorList);
	struct FVector GetActorBottomCenterLocation(TArray<class AActor*> InActorList);
	bool FixedActorToGridLocation(const struct FVector& InMoveDirect, const struct FVector& InSideDirect, bool InAbsorb, bool InCenter, class AActor* InActor, struct FVector* OutLocation, float* OutDistance);
	int FindSelectedIndex(class AActor* InActor);
	void Event_HandleInitializeScene(class AActor* InCenterActor);
	void EnterRuntimeEditor();
	class AActor* CopyTargetActor(class AActor* InTemplate);
	void CloseMultiOperate();
	void ClearTestMultiMotionDatas(EUGCMobileTestMode TestMode);
	bool ClampLocationByEditRange(struct FVector* OutLocation);
	void AddViewTargetLocation(const struct FVector& AddDelta);
	void AddJoystickRate(const struct FVector2D& AddDelta);
	void AddCameraDistance(float AddDelta);
	void ActorUpdateSelectNum(class AActor* InActor);
	bool ActorIsSelected(class AActor* InActor);
};


// Class UGCGame.UGCMobile_RTEMementoBufferInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTEMementoBufferInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEMementoBufferInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEMementoInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMobile_RTEMementoInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEMementoInterface");
		return pStaticClass;
	}


	void RestoreState();
	void CaptureState();
};


// Class UGCGame.UGCMobile_RTEModifyActorTransformCommand
// 0x0068 (0x00B0 - 0x0048)
class UUGCMobile_RTEModifyActorTransformCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	int                                                ActorUUID;                                                // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FTransform                                  NewTransform;                                             // 0x0050(0x0030) (BlueprintVisible, IsPlainOldData)
	struct FTransform                                  OldTransform;                                             // 0x0080(0x0030) (BlueprintVisible, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEModifyActorTransformCommand");
		return pStaticClass;
	}


	void Record(class AActor* Actor, const struct FTransform& InNewTransform, const struct FTransform& InOldTransform);
	void OnApplyTransform();
	void Initialize(class AActor* Actor, const struct FTransform& InTransform);
	int GetActorUUID();
	bool ApplyTransform(const struct FTransform& InTransform);
};


// Class UGCGame.UGCMobile_RTEModifyCombinationTransformCommand
// 0x0128 (0x0170 - 0x0048)
class UUGCMobile_RTEModifyCombinationTransformCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	int                                                ActorUUID;                                                // 0x0048(0x0004) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET
	struct FTransform                                  NewTransform;                                             // 0x0050(0x0030) (BlueprintVisible, IsPlainOldData)
	struct FTransform                                  OldTransform;                                             // 0x0080(0x0030) (BlueprintVisible, IsPlainOldData)
	TMap<int, struct FTransform>                       OldChildrenTransforms;                                    // 0x00B0(0x0050) (ZeroConstructor)
	TMap<int, struct FTransform>                       NewChildrenTransforms;                                    // 0x0100(0x0050) (ZeroConstructor)
	struct FVector                                     OldMergedCompLocation;                                    // 0x0150(0x000C) (IsPlainOldData)
	struct FVector                                     NewMergedCompLocation;                                    // 0x015C(0x000C) (IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0168(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEModifyCombinationTransformCommand");
		return pStaticClass;
	}


	void RestoreMergeCompLocation_Implementation(class AUGCMobileCombinationActor* CombinationActor, const struct FVector& TargetLocations);
	void RestoreMergeCompLocation(class AUGCMobileCombinationActor* CombinationActor, const struct FVector& TargetLocations);
	void RestoreChildrenTransforms_Implementation(class AUGCMobileCombinationActor* CombinationActor, TMap<int, struct FTransform> CombinationChildrenTransforms);
	void RestoreChildrenTransforms(class AUGCMobileCombinationActor* CombinationActor, TMap<int, struct FTransform> CombinationChildrenTransforms);
	void RecordOld(class AActor* Actor, const struct FTransform& InNewTransform, const struct FTransform& InOldTransform, TMap<int, struct FTransform> InOldChildrenTransforms, const struct FVector& InOldMergedCompLocation);
	void Record(class AActor* Actor, const struct FTransform& InNewTransform, const struct FTransform& InOldTransform, TMap<int, struct FTransform> InOldChildrenTransforms, const struct FVector& InOldMergedCompLocation, TMap<int, struct FTransform> InNewChildrenTransforms, const struct FVector& InNewMergedCompLocation);
	void OnInitialize_Implementation(class AUGCMobileCombinationActor* CombinationActor);
	void OnInitialize(class AUGCMobileCombinationActor* CombinationActor);
	void Initialize(class AActor* Actor, const struct FTransform& InTransform);
	int GetActorUUID();
	bool CombinationApplyTransform_Implementation(const struct FTransform& InTransform);
	bool CombinationApplyTransform(const struct FTransform& InTransform);
};


// Class UGCGame.UGCMobile_RTEPropertyChangeCommand
// 0x0038 (0x0080 - 0x0048)
class UUGCMobile_RTEPropertyChangeCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0048(0x0018) MISSED OFFSET
	class UUGCMobile_RTEPropertyMemento*               PropertyMementoPreExecute;                                // 0x0060(0x0008) (ZeroConstructor, IsPlainOldData)
	class UUGCMobile_RTEPropertyMemento*               PropertyMementoPostExecute;                               // 0x0068(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0070(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEPropertyChangeCommand");
		return pStaticClass;
	}


	bool HasPropertyChanged();
	struct FName GetChangedPropertyName();
	int GetActorUUID();
};


// Class UGCGame.UGCMobile_RTEArrayPropertyChangeCommand
// 0x0000 (0x0080 - 0x0080)
class UUGCMobile_RTEArrayPropertyChangeCommand : public UUGCMobile_RTEPropertyChangeCommand
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEArrayPropertyChangeCommand");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEMapPropertyChangeCommand
// 0x0000 (0x0080 - 0x0080)
class UUGCMobile_RTEMapPropertyChangeCommand : public UUGCMobile_RTEPropertyChangeCommand
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEMapPropertyChangeCommand");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTESetPropertyChangeCommand
// 0x0000 (0x0080 - 0x0080)
class UUGCMobile_RTESetPropertyChangeCommand : public UUGCMobile_RTEPropertyChangeCommand
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTESetPropertyChangeCommand");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTEPropertyMemento
// 0x0038 (0x0060 - 0x0028)
class UUGCMobile_RTEPropertyMemento : public UObject
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0028(0x0030) MISSED OFFSET
	uint32_t                                           DefaultBufferSize;                                        // 0x0058(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	uint32_t                                           ReportBufferThreshold;                                    // 0x005C(0x0004) (ZeroConstructor, Config, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEPropertyMemento");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMobile_RTESkyboxCommand
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTESkyboxCommand : public UUGCMobile_RTEBlueprintCommand
{
public:
	int                                                ActorUUID;                                                // 0x0048(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCMobile_RTESkyboxCmdType                        CmdType;                                                  // 0x004C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x004D(0x0003) MISSED OFFSET
	int                                                Index;                                                    // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               SkyboxIsOfficial;                                         // 0x0054(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0055(0x0003) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTESkyboxCommand");
		return pStaticClass;
	}


	void InitializeCommand(class AActor* SkyboxManager, EUGCMobile_RTESkyboxCmdType Type, bool InIsOfficial, int Index);
};


// Class UGCGame.UGCMobile_RTESpawnActorCommand
// 0x0068 (0x00B0 - 0x0048)
class UUGCMobile_RTESpawnActorCommand : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0048(0x0058) MISSED OFFSET
	class UUGCMobile_RTEActorMemento*                  ActorMemento;                                             // 0x00A0(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x00A8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTESpawnActorCommand");
		return pStaticClass;
	}


	void Record(class AActor* Actor, bool bCreateSnapshot);
	void Initialize(int InItemID, const struct FTransform& InTransform);
	int GetActorUUID();
};


// Class UGCGame.UGCMobile_RTEStackingAbsorbObject
// 0x0068 (0x00B0 - 0x0048)
class UUGCMobile_RTEStackingAbsorbObject : public UUGCMobile_RTEObject
{
public:
	bool                                               bDrawBox;                                                 // 0x0048(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bPersistentLines;                                         // 0x0049(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x004A(0x0002) MISSED OFFSET
	float                                              LifeTime;                                                 // 0x004C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                DepthPriority;                                            // 0x0050(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Thickness;                                                // 0x0054(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenStackingAbsorb;                                      // 0x0058(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0059(0x0003) MISSED OFFSET
	float                                              TraceOffsetUp;                                            // 0x005C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              TraceOffsetDown;                                          // 0x0060(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x0064(0x0004) MISSED OFFSET
	TArray<class AActor*>                              TempCacheAllActor;                                        // 0x0068(0x0010) (ZeroConstructor)
	TArray<class AActor*>                              TempSelectActorList;                                      // 0x0078(0x0010) (ZeroConstructor)
	TArray<ERTEActorNotDoFlag>                         NotDoFlagMaskList;                                        // 0x0088(0x0010) (Edit, ZeroConstructor)
	int                                                NotDoFlagMask;                                            // 0x0098(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x009C(0x0004) MISSED OFFSET
	TArray<struct FName>                               DontAbsorbTags;                                           // 0x00A0(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTEStackingAbsorbObject");
		return pStaticClass;
	}


	bool TransformToAbsorbPoint(struct FVector* InOutLocation);
	bool TransformActorToAbsorbPoint(class AActor* InActor, TArray<class AActor*> IgnoreList, struct FVector* InOutLocation);
	void SetStackingAbsorb(bool InAbsorb, bool InNeedSave);
	bool NeedIgnoreTheActorAbsorb(class AActor* InActor);
	bool GetIsStackingAbsorb();
};


// Class UGCGame.UGCMobile_RTETerrainCommand_AddFoliage
// 0x0028 (0x0070 - 0x0048)
class UUGCMobile_RTETerrainCommand_AddFoliage : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0048(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_AddFoliage");
		return pStaticClass;
	}


	void Record(class UUGCMobileTerrainEditor* Editor, class UUGCMTerrainFoliageBrush* Brush);
	bool IsValid();
	void Initialize(class AUGCMobileTerrain* Terrain);
};


// Class UGCGame.UGCMobile_RTETerrainCommand_ChangeShape
// 0x00D0 (0x0118 - 0x0048)
class UUGCMobile_RTETerrainCommand_ChangeShape : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x18];                                      // 0x0048(0x0018) MISSED OFFSET
	TArray<uint16_t>                                   OldHeights;                                               // 0x0060(0x0010) (ZeroConstructor)
	TArray<uint16_t>                                   NewHeights;                                               // 0x0070(0x0010) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x98];                                      // 0x0080(0x0098) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_ChangeShape");
		return pStaticClass;
	}


	void RecordForClearFixedRegion(class AUGCMobileTerrain* Terrain);
	bool IsValid();
	void Initialize(class AUGCMobileTerrain* Terrain);
};


// Class UGCGame.UGCMobile_RTETerrainCommand_ChangeSize
// 0x0048 (0x0090 - 0x0048)
class UUGCMobile_RTETerrainCommand_ChangeSize : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0048(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_ChangeSize");
		return pStaticClass;
	}


	void Initialize(class AUGCMobileTerrain* Terrain, const struct FVector& InStartLocation, const struct FIntPoint& OldSize, const struct FIntPoint& NewSize, bool bReverseX, bool bReverseY);
};


// Class UGCGame.UGCMobile_RTETerrainCommand_ChangeTexture
// 0x0010 (0x0058 - 0x0048)
class UUGCMobile_RTETerrainCommand_ChangeTexture : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0xC];                                       // 0x0048(0x000C) MISSED OFFSET
	int                                                ActorUUID;                                                // 0x0054(0x0004) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_ChangeTexture");
		return pStaticClass;
	}


	void Record(class AUGCMobileTerrain* Terrain, int InOldTextureID, int InNewTextureID, int TextureChannel);
};


// Class UGCGame.UGCMobile_RTETerrainCommand_ChangeTransform
// 0x0068 (0x00B0 - 0x0048)
class UUGCMobile_RTETerrainCommand_ChangeTransform : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x68];                                      // 0x0048(0x0068) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_ChangeTransform");
		return pStaticClass;
	}


	bool IsValid();
	void Initialize(class AUGCMobileTerrain* Terrain, const struct FTransform& InOldTransform, const struct FTransform& InNewTransform);
};


// Class UGCGame.UGCMobile_RTETerrainCommand_EraseFoliage
// 0x0028 (0x0070 - 0x0048)
class UUGCMobile_RTETerrainCommand_EraseFoliage : public UUGCMobile_RTECommand
{
public:
	unsigned char                                      UnknownData00[0x28];                                      // 0x0048(0x0028) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobile_RTETerrainCommand_EraseFoliage");
		return pStaticClass;
	}


	void RecordDestroy(class AUGCMobileTerrain* TerrainActor);
	void Record(class UUGCMobileTerrainEditor* Editor, class UUGCMTerrainFoliageBrush* Brush);
	bool IsValid();
	void Initialize(class AUGCMobileTerrain* Terrain);
};


// Class UGCGame.UGCM_RTEUtility
// 0x0000 (0x0028 - 0x0028)
class UUGCM_RTEUtility : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCM_RTEUtility");
		return pStaticClass;
	}


	static struct FVector UnRotVector(const struct FRotator& Rot, const struct FVector& InVector);
	static void UnbindFromParent(class AActor* InChild);
	static void TransformToGridLocation(class UUGCMobile_RTEManager* RETMgr, const struct FVector& InOldLocation, bool InAbsorb, bool InCenter, struct FVector* InLocation);
	static bool TransformToGridLineLocation(class UUGCMobile_RTEManager* RTEMgr, const struct FVector& InDirect, bool InAutoFloor, bool InSidePercent, bool InAbsorb, bool InUseDirDetermineRotator, bool InVectorMove, float* OutDistance, struct FVector* InLocation);
	static bool TransformScreenPosToWorldGroundPos(class UUGCMobile_RTEFingerObject* FingerObject, class UUGCMobile_RTEGridObject* InGridObj, const struct FVector2D& InScreenPos, float LockMaxDistance, float CustomDepth, class AActor* InIgnoreActor, bool InUseCostomDepth, float* OutLocationY, float* OutLocationX, float* OutLocationZ);
	static bool TransformActorToGridLocation(class UUGCMobile_RTEManager* RTEMgr, const struct FVector& InDirect, bool InAbsorb, bool InCenter, class AActor* InActor, struct FVector* InLocation, float* OutDistance);
	static void SplineUnlinkFromHead(class AActor* InTail);
	static void SplineUnlinkAllTail(class AActor* InHead);
	static int SplineLinkTo(class AActor* InTail, class AActor* InHead, int InStyleKey, EUGCMobileSplinePointPositionType PointType);
	static bool SnapActorToStackingPoint(class UUGCMobile_RTEManager* RTEMgr, const struct FVector& movedir, class AActor* InActor, bool EnableDownward, struct FVector* DesiredLocation);
	static bool SnapActorToGrid(class UUGCMobile_RTEManager* RTEMgr, const struct FVector& movedir, class AActor* InActor, struct FVector* DesiredLocation);
	static bool SnapAABBToGrid(class UUGCMobile_RTEManager* RTEMgr, const struct FVector& movedir, const struct FBox& AABB, struct FVector* DesiredLocation);
	static void SetStackSnapEnable(class UUGCMobile_RTEManager* RTEMgr, bool Enable);
	static void SetCVarString(const struct FString& VariableName, const struct FString& Value);
	static void SetCVarInt(const struct FString& VariableName, int Value);
	static void SetCVarfloat(const struct FString& VariableName, float Value);
	static void SetCVarBool(const struct FString& VariableName, bool Value);
	static struct FVector RotVector(const struct FRotator& Rot, const struct FVector& InVector);
	static struct FRTEOperateResult MakeDefaultRTEOperateResult();
	static bool IsTwoActorClose(class AActor* InFirst, class AActor* InSecond, float InDistance, bool InCheckChild);
	static bool IsSelfCreatedActor(class AActor* InActor, bool InCheckEnable);
	static bool IsChangeDeriveFromTransformScaleProperty(struct FUGCMobilePropertyChangedEventArgs* EventArgs);
	static bool IsChangeDeriveFromTransformProperty(struct FUGCMobilePropertyChangedEventArgs* EventArgs);
	static bool IsActorCloseDistance(TArray<class AActor*> InActorList, float InDistance, bool InCheckChild);
	static bool HasBindParent(class AActor* InChild);
	static float GridsnapV(float InValue, float Grid);
	static bool GetStackSnapEnable(class UUGCMobile_RTEManager* RTEMgr);
	static class UUGCMobileSplinePointComponent* GetSplinePointComponent(class AActor* InActor);
	static class AActor* GetSelfCreateActor(class AActor* InActor);
	static struct FBox GetRuntimeTightAABB(class AActor* InActor);
	static class AActor* GetRootActorIncludeUGCMChild(class AActor* InActor, bool InCheckSelfCreate);
	static class AActor* GetRootActor(class AActor* InActor, bool InCheckSelfCreate);
	static int GetParentDepth(class AActor* InActor, bool InCheckSelfCreate);
	static class AActor* GetParentActor(class AActor* InActor, bool InCheckSelfCreate);
	static class UUGCMobileSplinePointComponent* GetOrAddSplinePointComponent(class AActor* InActor);
	static class UUGCMItemDecoratorComponent* GetOrAddItemDecoratorComponent(class AActor* InActor);
	static class UUGCMobileBindComponent* GetOrAddBindComponent(class AActor* InActor);
	static struct FVector2D GetItemScaleLimitByItemID(class UObject* InWorldContent, int ItemID);
	static struct FVector2D GetItemScaleLimit(class AActor* InActor);
	static class UUGCMItemDecoratorComponent* GetItemDecoratorComponent(class AActor* InActor);
	static bool GetGridSnapEnable(class UUGCMobile_RTEManager* RTEMgr);
	static class UUGCM_RTEFunc_Map* GetFuncMap(class UObject* InWorldContent);
	static class UUGCM_RTEFunc_Input* GetFuncInput(class UObject* InWorldContent);
	static class UUGCM_RTEFunc_Actor* GetFuncActor(class UObject* InWorldContent);
	static EGridRotateState GetCurRotateState(class UUGCMobile_RTEGridObject* InGridObj);
	static struct FString GetCombinationName(class AActor* InActor);
	static struct FBox GetCmpRuntimeTightAABB(class UStaticMeshComponent* InCmp);
	static int GetChildDepth(class AActor* InActor, bool InCheckSelfCreate);
	static void GetChildActorListWithBind(class AActor* InActor, bool InCheckSelfCreate, bool InRecursion, bool InInnoreEnable, TArray<class AActor*>* OutChildActorList);
	static void GetChildActorListIncludeUGCMChild(class AActor* InActor, bool InCheckSelfCreate, bool InRecursion, bool InInnoreEnable, TArray<class AActor*>* OutChildActorList);
	static void GetChildActorList(class AActor* InActor, bool InCheckSelfCreate, bool InRecursion, bool InInnoreEnable, TArray<class AActor*>* OutChildActorList);
	static class AActor* GetChildActor(class AActor* InActor, bool InCheckSelfCreate);
	static class AActor* GetCanFocuseActor(class AActor* InActor);
	static bool GetBindRelativeTransformForBindRootWithCombine(class AActor* InChild, class AActor** OutRoot, struct FTransform* OutRelativeTransform);
	static bool GetBindRelativeTransformForBindRoot(class AActor* InChild, class AActor** OutRoot, struct FTransform* OutRelativeTransform);
	static bool GetBindRelativeTransformForBindParent(class AActor* InChild, class AActor** OutParent, struct FTransform* OutRelativeTransform);
	static class AActor* GetBindParentActor(class AActor* InActor);
	static class UUGCMobileBindComponent* GetBindComponent(class AActor* InActor);
	static class AActor* GetBindAncestorActor(class AActor* InActor);
	static TArray<class AActor*> GetBindAllChildrenActorsGroup(TArray<class AActor*> InActors, bool Rcursion, TArray<class AActor*> IgnoreList);
	static TArray<class AActor*> GetBindAllChildrenActors(class AActor* InActor, bool Rcursion, TArray<class AActor*> IgnoreList);
	static void GetAttachActors(class AActor* InActor, TArray<class AActor*>* OutChildActorList);
	static TArray<class AActor*> GetAllMergedChildActors(TArray<class AActor*> InActors);
	static struct FBox GetActorListBox(TArray<class AActor*> InActorList, bool bWithBind);
	static int GetActorDepth(class AActor* InActor, bool InCheckSelfCreate, bool InFindChild);
	static bool GetActorBoxSideLocation(class UUGCMobile_RTEGridObject* InGridObj, const struct FVector& InDirect, class AActor* InActor, bool InUseDirDetermineRotator, struct FVector* InOutLocation, struct FVector* OutOffset);
	static bool GetActorBoxHalfExtent(class AActor* InActor, struct FVector* Origin, struct FVector* BoxExtent);
	static struct FBox GetActorBox(class AActor* InActor);
	static bool GetActorBound(class AActor* InActor, struct FVector* BoundMin, struct FVector* BoundMax);
	static bool FindCVarString(const struct FString& VariableName, struct FString* OutV);
	static bool FindCVarInt(const struct FString& VariableName, int* OutV);
	static bool FindCVarfloat(const struct FString& VariableName, float* OutV);
	static void DebugDrawBox(class UObject* InContext, const struct FBox& InBox, float Dur);
	static bool CopyTargetActorList(class UUGCMobile_RTEActorCache* InActorCache, TArray<class AActor*>* InTemplateList, TArray<class AActor*>* OutActorList);
	static int CompressImageTo(const struct FString& LoadPath, const struct FString& WritePath, int DstWidth);
	static int CheckCanBindTo(class AActor* InChild, class AActor* InParent);
	static bool BindToByUUID(class AActor* InChild, int ParentUUID, bool needCheck);
	static bool BindTo(class AActor* InChild, class AActor* InParent, bool needCheck);
};


// Class UGCGame.UGCMobSpawner
// 0x00A0 (0x0670 - 0x05D0)
class AUGCMobSpawner : public AActor
{
public:
	struct FUGCMobSpawnerMobConfig                     MobConfig;                                                // 0x05D0(0x0068) (Edit, BlueprintVisible)
	bool                                               bUseNavmesh;                                              // 0x0638(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0639(0x0003) MISSED OFFSET
	float                                              Range;                                                    // 0x063C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              Height;                                                   // 0x0640(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               RandomRotYaw;                                             // 0x0644(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0645(0x0003) MISSED OFFSET
	int                                                MinSpawnCount;                                            // 0x0648(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MaxSpawnCount;                                            // 0x064C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              SpawnCD;                                                  // 0x0650(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MobCountPerSpawn;                                         // 0x0654(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bTraceGround;                                             // 0x0658(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x17];                                      // 0x0659(0x0017) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobSpawner");
		return pStaticClass;
	}


	class AActor* SpawnMob(class UClass* MobClass);
	void SetMobConfig(const struct FUGCMobSpawnerMobConfig& InMobConfig);
	void OnMobSpawn(class AActor* Mob);
	class AActor* CustomSpawnMob(TMap<struct FString, struct FString> CustomParam);
};


// Class UGCGame.UGCMobSpawnerManager
// 0x0110 (0x06E0 - 0x05D0)
class AUGCMobSpawnerManager : public AActor
{
public:
	struct FString                                     EventName;                                                // 0x05D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	int                                                MaxSpawnPerFrame;                                         // 0x05E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              AliveMobsCheckDeltaTime;                                  // 0x05E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCSpawnWave>                       SpawnWaves;                                               // 0x05E8(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	unsigned char                                      UnknownData00[0x50];                                      // 0x05F8(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCMobSpawnerManager.AliveMobs
	unsigned char                                      UnknownData01[0x98];                                      // 0x0648(0x0098) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobSpawnerManager");
		return pStaticClass;
	}


	void UnRegisterEvent();
	void StartSpawnerManager();
	void SetMobConfigOverrideForWave(const struct FUGCMobSpawnerMobConfig& InMobConfig, int waveindex);
	void SetMobConfigOverrideForSpawner(const struct FUGCMobSpawnerMobConfig& InMobConfig, int waveindex, int SpawnerIndex);
	void SetMobConfigOverride(const struct FUGCMobSpawnerMobConfig& InMobConfig);
	void ResumeSpawnerManager();
	void ResetSpawnerManager(bool bDeleteAllMobs);
	void RegisterEvent();
	void PauseSpawnerManager();
	void OnWaveStart(int waveindex);
	void OnWaveEnd(int waveindex);
	void OnMobSpawn(class AActor* Mob);
	void OnEventTrigger();
	void OnAllWaveEnd();
	void OnAllMobDie();
	void JumpToWave(int waveindex);
	int GetWaveSpawnerNum(int waveindex);
	int GetWaveNum();
	class AUGCMobSpawner* GetSpawner(int waveindex, int SpawnerIndex);
	int GetCurrentWaveIndex();
	void CleanAllMobs(bool bDelete);
	void CleanAllMobConfigOverride();
};


// Class UGCGame.UGCMotionComponent
// 0x00C8 (0x01F0 - 0x0128)
class UUGCMotionComponent : public UActorComponent
{
public:
	TArray<struct FUGCMotionConfigData>                ConfigDataList;                                           // 0x0128(0x0010) (Edit, ZeroConstructor)
	TArray<struct FUGCMobileMotionDataGroup>           RunningDataList;                                          // 0x0138(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0x8];                                       // 0x0148(0x0008) MISSED OFFSET
	struct FUGCMobileMotionSyncData_Net                SyncData_Net;                                             // 0x0150(0x0070) (Net)
	TArray<class UUGCMobileMotionMachine*>             MotionMachineList;                                        // 0x01C0(0x0010) (ZeroConstructor, Transient)
	bool                                               SimpleEditorTest;                                         // 0x01D0(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bMotionAuthority;                                         // 0x01D1(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bInitRunData;                                             // 0x01D2(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x5];                                       // 0x01D3(0x0005) MISSED OFFSET
	double                                             SyncDataVersionTime;                                      // 0x01D8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bStarted;                                                 // 0x01E0(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x01E1(0x0003) MISSED OFFSET
	float                                              LastRepWorldTime;                                         // 0x01E4(0x0004) (ZeroConstructor, Transient, IsPlainOldData)
	class UUGCTransformer*                             Transformer;                                              // 0x01E8(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMotionComponent");
		return pStaticClass;
	}


	void TickWorldTime(double WorldTime, float DeltaTime);
	void StartPlayMotionMachine(bool bForceStart);
	void StartMotion(int ConfigID);
	void SetMotionStatusOnActor(class AActor* Target);
	void SetEssentialData(int DataIndex, const struct FUGCMobileMotionEssentialData& EssentialData);
	void ResetMotion(int ConfigID);
	void ReceiveEvent(uint32_t Event);
	void PauseMotion(int ConfigID);
	void OnSync();
	void OnRep_SyncData();
	bool NeedSync();
	bool Moveable();
	bool IsMoving();
	void InitRunData(double InitWorldTime);
	void HandleEvent(uint32_t Event);
	void GetSyncData_Net(struct FUGCMobileMotionSyncData_Net* SyncData);
	void GetSyncData(bool bContainAutoStart, struct FUGCMobileMotionSyncData* SyncData);
	double GetMotionWorldTime();
	bool GetInstantaneousDeltaTransform(class USceneComponent* TargetComponent, double WorldTime, struct FTransform* OutInstantaneous, struct FTransform* OutNextInterval);
	void ClientCheckMotionSyncData(const struct FUGCMobileMotionSyncData& SyncData);
	void ApplySyncData_Net(const struct FUGCMobileMotionSyncData_Net& SyncData);
	void ApplySyncData(const struct FUGCMobileMotionSyncData& SyncData);
	void ApplyStartData(const struct FUGCMobileMotionStartData& SyncData);
};


// Class UGCGame.UGCMotionDelegates
// 0x0030 (0x0058 - 0x0028)
class UUGCMotionDelegates : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnStartMotionDelegate;                                    // 0x0028(0x0010) (ZeroConstructor, Transient, InstancedReference)
	struct FScriptMulticastDelegate                    OnPauseMotionDelegate;                                    // 0x0038(0x0010) (ZeroConstructor, Transient, InstancedReference)
	struct FScriptMulticastDelegate                    OnResetMotionDelegate;                                    // 0x0048(0x0010) (ZeroConstructor, Transient, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMotionDelegates");
		return pStaticClass;
	}


	static class UUGCMotionDelegates* GetInstance();
};


// Class UGCGame.UGCMPreviewSceneBase
// 0x0048 (0x0070 - 0x0028)
class UUGCMPreviewSceneBase : public UObject
{
public:
	struct FScriptMulticastDelegate                    StageChangedDelegate;                                     // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SceneLoadedDelegate;                                      // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SceneUnloadedDelegate;                                    // 0x0048(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    SceneActiveChangedDelegate;                               // 0x0058(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0068(0x0002) MISSED OFFSET
	bool                                               SuccessLoaded;                                            // 0x006A(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	bool                                               bIsActive;                                                // 0x006B(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x006C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPreviewSceneBase");
		return pStaticClass;
	}


	void ToNextStage(bool Success);
	void SetTargetStage(EUGCMPreviewSceneStage InStage);
	void SetSceneActive(bool bActive);
	void OnUnloadPreviewScene();
	void OnPreviewSceneUnloaded();
	void OnPreviewSceneRelease();
	void OnPreviewSceneLoaded();
	void OnPreviewSceneInit();
	void OnPostPreviewSceneUnloaded();
	void OnPostPreviewSceneLoaded();
	void OnLoadPreviewScene();
	void OnActiveChanged(bool bActive);
	bool IsUnloading();
	bool IsUnloaded();
	bool IsLoading();
	bool IsLoadedSuccess();
	bool IsLoadedFailed();
	bool IsLoaded();
	bool IsIdle();
	bool IsActive();
	EUGCMPreviewSceneStage GetCurrentStage();
	void FinishUnloadPreviewScene();
	void FinishPreviewSceneRelease();
	void FinishPreviewSceneInit(bool Success);
	void FinishLoadPreviewScene(bool Success);
	bool DoUnloadScene();
	bool DoLoadScene();
	void Deactivate();
	void ChangeToStage(EUGCMPreviewSceneStage InStage);
	void Activate();
};


// Class UGCGame.UGCMPreviewScene
// 0x00F0 (0x0160 - 0x0070)
class UUGCMPreviewScene : public UUGCMPreviewSceneBase
{
public:
	struct FString                                     DynamicLevelAsset;                                        // 0x0070(0x0010) (Edit, ZeroConstructor)
	float                                              RateView2Yaw;                                             // 0x0080(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              RateView2Pitch;                                           // 0x0084(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVector                                     SceneOffestLocation;                                      // 0x0088(0x000C) (Transient, IsPlainOldData)
	struct FRotator                                    SceneOffsetRotator;                                       // 0x0094(0x000C) (Transient, IsPlainOldData)
	TArray<class AActor*>                              ActorList;                                                // 0x00A0(0x0010) (ZeroConstructor, Transient)
	class AActor*                                      ActiveCaptureActor;                                       // 0x00B0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	TArray<struct FUGCMPreviewSceneCaptureInfo>        CaptureActorList;                                         // 0x00B8(0x0010) (ZeroConstructor, Transient)
	TArray<class UTextureRenderTarget2D*>              RTList;                                                   // 0x00C8(0x0010) (ZeroConstructor, Transient)
	class UTextureRenderTarget2D*                      ActiveRT;                                                 // 0x00D8(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UTextureRenderTarget2D*                      BackRT;                                                   // 0x00E0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UImage*                                      BindImage;                                                // 0x00E8(0x0008) (ExportObject, ZeroConstructor, Transient, InstancedReference, IsPlainOldData)
	struct FUGCMPreviewSceneFocusInfo                  FocusInfo;                                                // 0x00F0(0x0030) (Transient)
	class ULevelStreaming*                             levelStream;                                              // 0x0120(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class ULevel*                                      LoadedLevel;                                              // 0x0128(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FTransform                                  LevelOffsetTransform;                                     // 0x0130(0x0030) (Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPreviewScene");
		return pStaticClass;
	}


	void UpdateCaptureShowList(class AActor* InCaptureActor, TArray<class AActor*> InNewList, EUGCMPreviewSceneUpdateMode InUpdateMode);
	void UpdateCaptureRenderTarget();
	void UpdateCaptureActorFocus();
	void UpdateCaptureActorCustomMove();
	bool UnloadPreviewSceneStaticLevel();
	bool UnloadPreviewSceneDynamicLevel();
	class AActor* SpawnActorForLevel(class UClass* InActorClass, const struct FVector& InLocation, const struct FRotator& InRotator, const struct FVector& InScale);
	class AActor* SpawnActor(class UClass* InActorClass, const struct FVector& InLocation, const struct FRotator& InRotator, const struct FVector& InScale);
	void SetupBasicSceneCapture(class USceneCaptureComponent2D* CaptureComp);
	void SetSkyFogVisibility(bool bShow);
	void SetRenderTargetSizeImmediate(class UTextureRenderTarget2D* InRt, int InWidth, int InHeight);
	void SetRenderTargetSize(int InWidth, int InHeight);
	void SetFocusPosition(const struct FVector& InFocusPosition, float InDistance, const struct FRotator& InRotator);
	void SetFocusActor(class AActor* InActor, float InDistance, const struct FRotator& InRotator);
	void SetCustomMove(const struct FVector& InPosition, const struct FRotator& InRotator);
	bool SetCaptureActorUseRT(class AActor* InCaptureActor, class UTextureRenderTarget2D* InRt, bool bRefresh);
	bool SetActiveCaptureActor(class AActor* InActor);
	void PostSpawnActor(class AActor* InActor);
	void PostActiveChanged(bool bActive);
	void OpenCapture(class AActor* InCaptureActor);
	void OnUpdateRTNextTick();
	void OnUnloadStaticLevelFinish();
	void OnLoadStaticLevelFinish(class ULevelStreaming* InLevelStream);
	void OnLoadDynamicLevelFinish();
	void MoveCaptureActor(const struct FVector& Direction);
	bool LoadPreviewSceneStaticLevel();
	bool LoadPreviewSceneDynamicLevel(const struct FString& LevelPath, const struct FVector& Location, const struct FRotator& Rotation);
	struct FTransform GetLevelOffsetTransform();
	TArray<class AActor*> GetDefaultShowActors();
	class USceneCaptureComponent2D* GetCaptureComponent(class AActor* InActor);
	TArray<class UTextureRenderTarget2D*> GetAllRT();
	TArray<class AActor*> GetAllCaptureActorList();
	TArray<struct FUGCMPreviewSceneCaptureInfo> GetAllCaptureActorInfoList();
	TArray<class AActor*> GetAllActors();
	class AActor* GetActiveCaptureActor();
	class USceneCaptureComponent2D* FindOrAddCaptureComponent(class AActor* InActor);
	bool DestroyCaptureActor(class AActor* InCaptureActor);
	void DestroyActorForLevel(class AActor* InActor);
	bool DestroyActor(class AActor* InActor);
	void DestoryRenderTargetInside(class UTextureRenderTarget2D* InRt);
	void DestoryRenderTarget(class UTextureRenderTarget2D* InRt);
	class UTextureRenderTarget2D* CreateRenderTargetInside(const struct FString& InRTAsset, int InWidth, int InHeight);
	class UTextureRenderTarget2D* CreateRenderTarget(const struct FString& InRTAsset, int InWidth, int InHeight);
	class AActor* CreateCaptureActor(class UClass* InCaptureClass, const struct FVector& InLocation, const struct FRotator& InRotator, const struct FString& Key);
	void CloseCapture(class AActor* InCaptureActor);
	void BindWidget(class UWidget* InWidget);
	void BindImageWidget(class UImage* InImage);
};


// Class UGCGame.UGCMPreviewSceneNormal
// 0x0080 (0x01E0 - 0x0160)
class UUGCMPreviewSceneNormal : public UUGCMPreviewScene
{
public:
	struct FString                                     CaptureClassAsset;                                        // 0x0160(0x0010) (Edit, ZeroConstructor)
	struct FVector                                     CaptureLocation;                                          // 0x0170(0x000C) (Edit, IsPlainOldData)
	struct FRotator                                    CaptureRotator;                                           // 0x017C(0x000C) (Edit, IsPlainOldData)
	struct FString                                     RTAsset;                                                  // 0x0188(0x0010) (Edit, ZeroConstructor)
	struct FVector2D                                   CaptureCompSize;                                          // 0x0198(0x0008) (Edit, IsPlainOldData)
	float                                              CaptureCompFOV;                                           // 0x01A0(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x01A4(0x0004) MISSED OFFSET
	struct FString                                     MaterialPath;                                             // 0x01A8(0x0010) (Edit, ZeroConstructor)
	struct FName                                       MaterialRTKey;                                            // 0x01B8(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       MaterialGammaKey;                                         // 0x01C0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              GammaCorrection;                                          // 0x01C8(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x01CC(0x0004) MISSED OFFSET
	class UMaterialInstanceDynamic*                    MaterialIns;                                              // 0x01D0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x01D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPreviewSceneNormal");
		return pStaticClass;
	}


	void ReleaseMaterialInstance();
	void LoadMaterialInstance();
	class UMaterialInstanceDynamic* GetMaterialInstance();
};


// Class UGCGame.UGCMPreviewSceneSample
// 0x0000 (0x01E0 - 0x01E0)
class UUGCMPreviewSceneSample : public UUGCMPreviewSceneNormal
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPreviewSceneSample");
		return pStaticClass;
	}


	struct FString GetLuaModule();
};


// Class UGCGame.UGCMPreviewSceneManager
// 0x0098 (0x00C0 - 0x0028)
class UUGCMPreviewSceneManager : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	struct FScriptMulticastDelegate                    LevelLoadedDelegate;                                      // 0x0030(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    LevelUnloadedDelegate;                                    // 0x0040(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class UClass*                                      CaptureComponentClass;                                    // 0x0050(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FName                                       DefaultLevelAsst;                                         // 0x0058(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	int                                                DefaultLevelUUID;                                         // 0x0060(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               DefaultShowLevel;                                         // 0x0064(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x0065(0x0003) MISSED OFFSET
	TArray<struct FUGCMPreviewSceneInfo>               CurrentPreviewScenes;                                     // 0x0068(0x0010) (ZeroConstructor, Transient)
	EUGCMPreviewSceneLoadState                         LevelLoadState;                                           // 0x0078(0x0001) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0079(0x0007) MISSED OFFSET
	class ULevel*                                      LoadedLevel;                                              // 0x0080(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData03[0x8];                                       // 0x0088(0x0008) MISSED OFFSET
	struct FTransform                                  LevelOffsetTransform;                                     // 0x0090(0x0030) (Transient, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPreviewSceneManager");
		return pStaticClass;
	}


	bool UnloadDefaultStreamLevel();
	void OnDefaultSteamLevelUnloadFinish(int Linkage);
	void OnDefaultSteamLevelLoadFinish(int Linkage);
	bool LoadDefaultStreamLevel();
	bool IsDefaultSteamLevelUnloading();
	bool IsDefaultSteamLevelUnloaded();
	bool IsDefaultSteamLevelLoading();
	bool IsDefaultSteamLevelLoaded();
	class AActor* GetSkyBoxInWorld();
	struct FString GetLuaModule();
	EUGCMPreviewSceneLoadState GetDefaultSteamLevelLoadState();
	class ULevelStreaming* GetDefaultSteamLevel();
	class ULevel* GetDefaultLoadedLevel();
	struct FTransform GetDefaultLevelOffsetTransform();
	static class UUGCMPreviewSceneManager* Get(class UObject* WorldContext);
	int FoundCacheIndexByScene(class UUGCMPreviewScene* InScene);
	int FoundCacheIndexByKey(const struct FString& InKey);
	class UUGCMPreviewScene* FindSceneByKey(const struct FString& InKey);
	void DestroyPreviewScene(class UUGCMPreviewScene* InScene);
	class UUGCMPreviewScene* CreatePreviewScene(class UClass* InPreviewSceneClass, const struct FString& Key, bool DefLoad);
};


// Class UGCGame.UGCPreviewSceneActor
// 0x0000 (0x05D0 - 0x05D0)
class AUGCPreviewSceneActor : public AActor
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPreviewSceneActor");
		return pStaticClass;
	}


	class UUGCMPreviewSceneManager* GetPreviewSceneMgr();
	void DestroyPreviewSceneMgr();
	class UUGCMPreviewSceneManager* CreatePreviewSceneMgr();
};


// Class UGCGame.UGCMPropertyScanCommandlet
// 0x0000 (0x0080 - 0x0080)
class UUGCMPropertyScanCommandlet : public UCommandlet
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMPropertyScanCommandlet");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMRuntimeCheckSettings
// 0x0028 (0x0050 - 0x0028)
class UUGCMRuntimeCheckSettings : public UObject
{
public:
	float                                              RoundTime;                                                // 0x0028(0x0004) (ZeroConstructor, Config, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x002C(0x0004) MISSED OFFSET
	TArray<struct FString>                             BaseMaterialFolders;                                      // 0x0030(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             IgnoreMaterialFolders;                                    // 0x0040(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMRuntimeCheckSettings");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializationVersionControl
// 0x0050 (0x0078 - 0x0028)
class UUGCMSerializationVersionControl : public UObject
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x0028(0x0050) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializationVersionControl");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeDebugger
// 0x0008 (0x0030 - 0x0028)
class UUGCMSerializeDebugger : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeDebugger");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeFuncLib
// 0x0000 (0x0028 - 0x0028)
class UUGCMSerializeFuncLib : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeFuncLib");
		return pStaticClass;
	}


	static void PasteValues(class UObject* Target);
	static bool PasteMotionItemAppend(const struct FString& ImportStr, class AActor* Target);
	static void PasteMotionItem(const struct FString& Imports, struct FUGCMobileMotionConfigData* OutData);
	static bool PastComponentData(class UActorComponent* InComponent);
	static bool InitReadAndWriteStaticLookup();
	static bool InitItemWriteStaticLookup();
	static bool InitItemReadStaticLookup();
	static bool ImportNestedProperty(const struct FString& InPath, class UObject* Outer, const struct FString& InValueText);
	static bool HasMotionCmp(class AActor* InActor);
	static bool HasDataInClipboard();
	static bool GetOperateInf(int OperateKey, struct FUGCMobileItemOperateTableData* Out);
	static class AActor* GetNearestActorOuter(class UObject* InObj);
	static TArray<struct FString> GetClipboardImports();
	static struct FString GetBaseItemEditableName(class AActor* InActor);
	static bool ExportNestedProperty(const struct FString& InPath, class UObject* Outer, struct FString* OutText);
	static void CopyValues(class UObject* InContainer, TArray<struct FString> InPathedProps);
	static void CopyMotionItems(TArray<struct FUGCMobileMotionConfigData>* InDatas);
	static void CopyComponentData(class UActorComponent* InComponent);
	static void ConditionalRefreshMotionCmp(class AActor* InActor);
	static void ConditionalDealwithMotionCmp(class AActor* InActor, bool NeedMotionCmp);
};


// Class UGCGame.UGCMSerializeHelper
// 0x0110 (0x0138 - 0x0028)
class UUGCMSerializeHelper : public UObject
{
public:
	TMap<struct FName, int>                            ItemClassPathToItemIdMap;                                 // 0x0028(0x0050) (ZeroConstructor, Transient)
	TMap<int, struct FName>                            ItemIdToItemClassPathMap;                                 // 0x0078(0x0050) (ZeroConstructor, Transient)
	TMap<int, int>                                     ItemIdToSerializationPriority;                            // 0x00C8(0x0050) (ZeroConstructor, Transient)
	struct FString                                     UGCItemTableName;                                         // 0x0118(0x0010) (ZeroConstructor, Transient)
	TArray<struct FUGCMSerializationPriorityConfig>    SerializationPriority;                                    // 0x0128(0x0010) (ZeroConstructor, Config)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeHelper");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeInterface
// 0x0000 (0x0028 - 0x0028)
class UUGCMSerializeInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeInterface");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeManager
// 0x01C0 (0x01E8 - 0x0028)
class UUGCMSerializeManager : public UObject
{
public:
	TArray<struct FUGCMSerializeVersionConfig>         DefaultVersions;                                          // 0x0028(0x0010) (ZeroConstructor, Config)
	TArray<struct FUGCMSerializeVersionConfig>         CurrentVersions;                                          // 0x0038(0x0010) (ZeroConstructor, Config)
	TMap<int, TScriptInterface<class UUGCMMapSerializerInterface>> VersionMapSerializers;                                    // 0x0048(0x0050) (ZeroConstructor, Transient)
	class UUGCMSerializationVersionControl*            VersionControl;                                           // 0x0098(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	class UUGCMSerializeHelper*                        SerializeHelper;                                          // 0x00A0(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	struct FUGCMMapData                                MapData;                                                  // 0x00A8(0x00A0) (Transient)
	struct FUGCMMapData                                CosData;                                                  // 0x0148(0x00A0) (Transient)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeManager");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeSystemRouter
// 0x0048 (0x0070 - 0x0028)
class UUGCMSerializeSystemRouter : public UObject
{
public:
	unsigned char                                      UnknownData00[0x48];                                      // 0x0028(0x0048) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeSystemRouter");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeTest
// 0x0000 (0x0028 - 0x0028)
class UUGCMSerializeTest : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeTest");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMSerializeToolCommandlet
// 0x0000 (0x0080 - 0x0080)
class UUGCMSerializeToolCommandlet : public UCommandlet
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMSerializeToolCommandlet");
		return pStaticClass;
	}

};


// Class UGCGame.UGCMVehicleHandle
// 0x0058 (0x0080 - 0x0028)
class UUGCMVehicleHandle : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TMap<class UClass*, class UUGCVehicleDamageToAliveProcess*> CacheProcess;                                             // 0x0030(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMVehicleHandle");
		return pStaticClass;
	}


	class UClass* FindDamageToAliveHandleClass(class AActor* OtherActor);
};


// Class UGCGame.UGCM_RTEFunctionBase
// 0x0048 (0x0070 - 0x0028)
class UUGCM_RTEFunctionBase : public UObject
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x0028(0x0004) MISSED OFFSET
	TWeakObjectPtr<class UUGCMobile_RTEFingerObject>   CachedFingerObj;                                          // 0x002C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEActorCache>     CachedActorCache;                                         // 0x0034(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEStackingAbsorbObject> CachedStackingAbsorb;                                     // 0x003C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEGridObject>     CachedGridObject;                                         // 0x0044(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEActorImage>     CacheActorImage;                                          // 0x004C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class ASTExtraPlayerController>     CachedPC;                                                 // 0x0054(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class AUGCMobilePreviewer>          CachedActorPreviewer;                                     // 0x005C(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTECommandManager> CacheCommandManager;                                      // 0x0064(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x006C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCM_RTEFunctionBase");
		return pStaticClass;
	}


	void RegistInterface();
	void HandleInitializeScene(class AActor* InCenterActor);
};


// Class UGCGame.UGCM_RTEFunc_Actor
// 0x0058 (0x00C8 - 0x0070)
class UUGCM_RTEFunc_Actor : public UUGCM_RTEFunctionBase
{
public:
	unsigned char                                      UnknownData00[0x4];                                       // 0x0070(0x0004) MISSED OFFSET
	bool                                               bIsInRemoveActorList;                                     // 0x0074(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bPauseCreateImage;                                        // 0x0075(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x2];                                       // 0x0076(0x0002) MISSED OFFSET
	struct FName                                       CurrentUndoStackName;                                     // 0x0078(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCM_RTEFunc_Input>          CachedInput;                                              // 0x0080(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCM_RTEFunc_Map>            CachedMapFunc;                                            // 0x0088(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class ASTExtraPlayerController>     OwnerPC;                                                  // 0x0090(0x0008) (ZeroConstructor, IsPlainOldData)
	TWeakObjectPtr<class UUGCMobile_RTEActorImage>     ChacedUIActorImage;                                       // 0x0098(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FString                                     LuaPath;                                                  // 0x00A0(0x0010) (Edit, ZeroConstructor)
	TArray<class AUGCMobileCombinationActor*>          TempCombineActorList;                                     // 0x00B0(0x0010) (BlueprintVisible, ZeroConstructor)
	bool                                               StartMultiPropertyModify;                                 // 0x00C0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x00C1(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCM_RTEFunc_Actor");
		return pStaticClass;
	}


	void RemoveActorState(class AActor* InActor, ERTEActorStateType InStateType, bool InUpdateEffect, bool InCheckChild);
	void RemoveActorList(bool checkLinkActor, TArray<class AActor*>* InActorList);
	bool RemoveActorImage(const struct FRTEOperateResult& InOperateResult);
	bool RemoveActor(class AActor* InActor, bool forceRemove, bool checkLinkActor);
	void PreRemoveActorList(TArray<class AActor*> InActorList, bool checkLinkActor);
	void PreRemoveActor(class AActor* InActor);
	void PreAddActorState(class AActor* InActor, ERTEActorStateType InStateType);
	void PostRemoveActorList(TArray<class AActor*> InActorList, bool checkLinkActor);
	void PostRemoveActor(class AActor* InActor);
	void PostAddActorState(class AActor* InActor, ERTEActorStateType InStateType);
	bool IsValidActorInstanceID(int InInstanceID);
	bool IsCombinationActor(class AActor* InActor);
	bool IsActorInCombination(class AActor* InActor);
	void HandleSpawnActor(class AActor* InActor);
	void HandleRemoveActor(class AActor* InActor);
	void HandlePropertyPreChangeWithArg(class AActor* InActor, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void HandlePropertyPostChangeWithArg(class AActor* InActor, const struct FUGCMobilePropertyChangedEventArgs& EventArgs);
	void HandlePropertyChange(class AActor* InActor);
	void GetParentActorList(class AActor* InActor, bool InCheckSelfCreate, TArray<class AActor*>* OutChildActorList);
	TArray<class AActor*> GetCombinationAllActor(class AActor* InActor, bool InCludeLinkActor, bool InCludeCombineActor);
	void GetBindRelationAllActors(class AActor* InTargetActor, bool InCludeLinkActor, TArray<class AActor*>* OutActorList);
	int GetActorItemID(class AActor* InActor);
	TEnumAsByte<ERTEActorBindRelationType> GetActorBindRelation(class AActor* InActor);
	class AActor* FindActorWithInstanceID(int InInstanceID);
	void DoFreeMove(class AActor* InTar, const struct FVector2D& InScreenPosition, bool IsDPIPoint, bool NeedCheckBoundBox);
	void CreateActorSyncEnd(bool bForceEnd);
	struct FRTEOperateResult CreateActorImage(TArray<class AActor*> InActorList, EObjectImageType ImageType, int InAppendToIndex);
	void ApplyCurrentActorImage(bool IsNewData);
	void AddActorState(class AActor* InActor, ERTEActorStateType InStateType, bool InUpdateEffect, bool InCheckChild);
	bool ActorHasState(class AActor* InActor, ERTEActorStateType InStateType);
	bool ActorHasNotDoFlag(class AActor* InActor, int InNotDoMask);
};


// Class UGCGame.UGCM_RTEFunc_Input
// 0x00F0 (0x0160 - 0x0070)
class UUGCM_RTEFunc_Input : public UUGCM_RTEFunctionBase
{
public:
	struct FActorGroup                                 ActorCopyTemplates;                                       // 0x0070(0x0040) (Edit, BlueprintVisible)
	TArray<struct FActorGroup>                         GroupedCopiedActors;                                      // 0x00B0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	ERTECopyMoveType                                   CopyMoveType;                                             // 0x00C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x00C1(0x0003) MISSED OFFSET
	float                                              SnappingValue;                                            // 0x00C4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                CopyMoveFinger;                                           // 0x00C8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x00CC(0x0004) MISSED OFFSET
	TArray<class AActor*>                              UnlistedCopiedActorRoots;                                 // 0x00D0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)
	bool                                               bOnlyClickActorOnHandleFingerRemove;                      // 0x00E0(0x0001) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bMoveCopySelectActor;                                     // 0x00E1(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x00E2(0x0002) MISSED OFFSET
	struct FRTEOperateResult                           FingerAddImageResult;                                     // 0x00E4(0x0008)
	TWeakObjectPtr<class UUGCM_RTEFunc_Actor>          CachedActorFunc;                                          // 0x00EC(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x00F4(0x0004) MISSED OFFSET
	class UClass*                                      GroupedActorClass;                                        // 0x00F8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AUGCMobileGroupedActor*                      GroupedActor;                                             // 0x0100(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ShouldUseStackingAbsorbOnCopy;                            // 0x0108(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                ActorNonCopyableTipsID;                                   // 0x010C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActorReachCountLimitTipsID;                               // 0x0110(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActorCopyReachCapacityLimitTipsID;                        // 0x0114(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                ActorReachCombinationChildrenCountTipsID;                 // 0x0118(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	int                                                MotionComponentsReachLimitTipsID;                         // 0x011C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      MotionCenterActorClass;                                   // 0x0120(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AUGCMobileMotionCenterActor*                 MotionCenter;                                             // 0x0128(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      EditPivotActorClass;                                      // 0x0130(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AUGCMobileEditPivotActor*                    EditPivot;                                                // 0x0138(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UClass*                                      MotionEditSplineActorClass;                               // 0x0140(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class AUGCMobileMotionEditSplineActor*             MotionEditSplineActor;                                    // 0x0148(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FString                                     LuaPath;                                                  // 0x0150(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCM_RTEFunc_Input");
		return pStaticClass;
	}


	void UpdateSelectedActorBoundState();
	void UpdateCombineSelectState(class AActor* InActor);
	bool UpdateActorBoundState(class AActor* InActor);
	bool TryRevertIllegalCopy(class UUGCMobile_RTEManager* RTEMgr, TArray<class AActor*> AllCopiedActorList);
	void TranslateCopiedActors(const struct FActorGroup& Template, const struct FActorGroup& FirstGroup, int Index, struct FActorGroup* TargetGroup);
	void ToSelectActorMulti(TArray<class AActor*> InActorList, bool InSelect);
	void ToSelectActor(class AActor* InClickActor, bool InSelect);
	void ToggleSelectActorWithFingerOpt(class AActor* InClickActor, bool IsSelect, bool IsRootSelect);
	void StopSelectedActorMove();
	void StopCopy();
	struct FVector SnapDeltaLocation(const struct FVector& DeltaLocation);
	void ShowSelectNonCopyableActorTips();
	void ShowMotionComponentsReachLimitsTips();
	void ShowChildActorReachCountLimitTips();
	void ShowActorNonCopyableTips();
	void ShowActorCopyReachCountLimitTips();
	void ShowActorCopyReachCapacityLimitTips();
	bool ShouldRecordMove(TEnumAsByte<ETouchIndex> FingerIndex, bool ForceStop);
	bool ShouldMoveCopiedActors();
	void SetToBindLinkActorState();
	void SetStackingAbsorb(bool InAbsorb, bool InNeedSave);
	void SetScalesOnEditPivot(const struct FVector& TargetScale, TArray<class USceneComponent*>* InComponents);
	void SetMoveCopySelectActor(bool InValue);
	void SetLockGrid(bool InLock);
	void SetCopyNum(int InNum);
	void RotateCopiedActors(const struct FActorGroup& Template, const struct FActorGroup& FirstGroup, int Index, struct FActorGroup* TargetGroup);
	bool RevertMove();
	void ResetCopyState();
	void ReplaceSelectActorListToCopiedActors(TArray<class AActor*> CopyActorList, TEnumAsByte<ETouchIndex> FingerIndex, EUGCM_ActorSelectType SelectType);
	void RemoveSelectedActors();
	void RecordCopyMoveType();
	void RecordCopyMoveCmd(class UUGCMobile_RTEManager* RTEMgr, TArray<class AActor*> AllCopiedActorList);
	class AActor* ReattachCopiedActorToTemplateRoot(class AActor* CopiedActor, class AActor* TemplateActor);
	void PostLinkActorState();
	void PostCombinationActorsStat();
	void PostCanBreakCombinationStat();
	void OnSetEnableSelectActorState(bool InEnableSelectState);
	void OnActorCopyMoveFinishedAfterResetCopyState();
	void OnActorCopyMoveFinished_Native();
	void OnActorCopyMoveFinished();
	void OnActorCopied(class AActor* InActor);
	void MoveGroupedCopiedActor(const struct FActorGroup& Template, const struct FActorGroup& FirstGroup, int Index, struct FActorGroup* TargetGroup);
	void MoveCopiedActors();
	void LuaSelectActorEnd(TEnumAsByte<ETouchIndex> FingerIndex);
	void LuaPreCopyActors(TArray<class AActor*> SelectActorList);
	void LuaOnPreviewingCopiedActors(TArray<class AActor*> SelectActorList);
	bool IsMoveValid();
	bool IsCopying();
	bool IsBindLinkActorState();
	bool IsAllActorsInBound(TArray<class AActor*> InActorList);
	bool IsAllActorEnableCopy(TArray<class AActor*> SelectActorList);
	bool IsActorSelected(class AActor* Actor);
	ERTECopyActorCheckResult IsActorCopyable(TMap<int, int> ActorCounts, class AActor* TemplateActor, class UUGCMobile_RTEActorCache* ActorCache, bool CheckCapacity, bool CheckCombinationChildrenCount, int* InitMotionCounts);
	void InitializeOnPreActorCopyRotate();
	void InitializeOnPreActorCopyMove();
	void HandleStopMoveActors_Native(TEnumAsByte<ETouchIndex> FingerIndex, bool ForceStop, bool* OutIsRestore);
	void HandleStopMoveActors(TEnumAsByte<ETouchIndex> FingerIndex, bool ForceStop, bool* OutIsRestore);
	void HandleSelectOrUnSelect(TEnumAsByte<ETouchIndex> FingerIndex, class AActor* InClickActor);
	void HandleSelectActorMulti(TArray<class AActor*> InActorList, bool InSelect);
	void HandleSelectActor(class AActor* InClickActor, bool InSelect);
	bool HandleOnlyClickActorOnHandleFingerRemove(class AActor* InOriginActor, class AActor* InSelfCreateActor);
	bool HandleMoveSelectActorsFirst_Native(TEnumAsByte<ETouchIndex> FingerIndex, bool IsNeedCopyOperation);
	bool HandleMoveSelectActorsFirst(TEnumAsByte<ETouchIndex> FingerIndex, bool IsNeedCopyOperation);
	void HandleMoveSelectActors_Native();
	void HandleMoveSelectActors();
	bool HandleFingerUp(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& InScreenPos);
	void HandleFingerRemove(TEnumAsByte<ETouchIndex> FingerIndex, const struct FHitResult& HitResult);
	bool HandleFingerDown(TEnumAsByte<ETouchIndex> FingerIndex, const struct FVector& InScreenPos);
	void HandleFingerAdd(TEnumAsByte<ETouchIndex> FingerIndex, const struct FHitResult& HitResult);
	void HandleClearSelectActors();
	class UUGCMTransformerComponent* GetTransformer();
	class AActor* GetSelectPreviewActor();
	TArray<class AActor*> GetSelectLeafActorList();
	TArray<class AActor*> GetSelectActorListWithPreview();
	TArray<class AActor*> GetSelectActorListWithLeaf(bool Preorder);
	TArray<class AActor*> GetSelectActorList();
	class AActor* GetSelectActorLast();
	int GetSelectActorCount();
	class AActor* GetSelectActor();
	bool GetMoveCopySelectActor();
	bool GetLockGrid();
	bool GetIsOutBoundSelectedActor();
	bool GetIsMultiSelect();
	ERTECopyMoveType GetCopyMoveType();
	TMap<int, int> GetActorCounts();
	void FreeMoveCopiedActors(const struct FActorGroup& Template, const struct FActorGroup& FirstGroup, int Index, struct FActorGroup* TargetGroup);
	void FixCopiedActorStatus(class UUGCMobile_RTEManager* RTEMgr, TArray<class AActor*> AllCopiedActorList);
	void DoStackingAbsorbOnce();
	void DoRecordMove();
	bool DoCopyActors(TArray<class AActor*> SelectActorList, TEnumAsByte<ETouchIndex> FingerIndex);
	ERTECopyActorResult DoCopyActorOnce(TArray<class AActor*> SelectActorList, class UUGCMobile_RTEActorCache* ActorCache, TMap<int, int>* ActorCounts, TArray<class AActor*>* OutActorList);
	void DisplayTipsOnCopyResult(ERTECopyActorResult Result);
	void CreateActorImageOnCopy(TArray<class AActor*> AllCopyActorList);
	void CleanBindLinkActorState();
	void CheckIsSelectAndClearSelected(class AActor* InActor, bool* OutSelfIsSelect, bool* OutRootIsSelect, bool* OutBrotherIsSelect);
	bool CanLinkActor();
	bool CanDuplicateMotionComp(class AActor* TemplateActor, int* InitMotionCounts);
	bool CanCombinationActors();
	void BreakActorLink(class AActor* InActor);
	void BPInitializeOnPreActorCopyRotate();
	void AddViewTargetNormalRateZ(float AddDelta);
	void AddToCopyActorTemplate(class UUGCMobile_RTEActorCache* ActorCache, class AActor* InActor, bool IncludeChild, TArray<class AActor*>* TemplateList);
	void AddToCopyActorCount(class UUGCMobile_RTEActorCache* ActorCache, class AActor* InActor, TMap<int, int>* ActorCounts);
	bool ActorInBoundAtTransform(class AActor* InActor, bool InCheckChild, const struct FTransform& InWorldTrans);
	bool ActorInBoundAtLocation(class AActor* InActor, bool InCheckChild, const struct FVector& InWorldPos);
	bool ActorInBound(class AActor* InActor, bool InCheckChild);
};


// Class UGCGame.UGCM_RTEFunc_Map
// 0x0018 (0x0088 - 0x0070)
class UUGCM_RTEFunc_Map : public UUGCM_RTEFunctionBase
{
public:
	int                                                MotionCompMaxCount;                                       // 0x0070(0x0004) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x0074(0x0004) MISSED OFFSET
	struct FString                                     LuaPath;                                                  // 0x0078(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCM_RTEFunc_Map");
		return pStaticClass;
	}


	void TriggerBackup();
	void SetGridVisible(bool bVisible);
	void SetGridInterval(int InInterval);
	void SetGridHeightLock(bool Block);
	void SetGridHeight(int Height);
	void SetGridAutoAdjust(bool bEnable);
	int GetMotionCompMaxCount();
	int GetMotionCompCount();
	int GetMaxSceneActorVolume();
	int GetCurItemVolume(bool InCludeDisable);
	void ClientTickAutoBackup(float DeltaSeconds);
};


// Class UGCGame.UGCObjectDataTable
// 0x0000 (0x0380 - 0x0380)
class UUGCObjectDataTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCObjectDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCObjectItemTableHandle
// 0x0000 (0x0028 - 0x0028)
class UUGCObjectItemTableHandle : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCObjectItemTableHandle");
		return pStaticClass;
	}

};


// Class UGCGame.UGCOutlineAndClickBoxComponent
// 0x0030 (0x07E0 - 0x07B0)
class UUGCOutlineAndClickBoxComponent : public UPrimitiveComponent
{
public:
	class UStaticMesh*                                 OutlineMesh;                                              // 0x07B0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UMaterialInterface*                          OutlineMeshMaterial;                                      // 0x07B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedOutlineMesh;                                         // 0x07C0(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bNeedClickBox;                                            // 0x07C1(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOutlineMeshVisibleInGame;                                // 0x07C2(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bClickBoxEnableInGame;                                    // 0x07C3(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x07C4(0x0004) MISSED OFFSET
	class UStaticMeshComponent*                        OutlineMeshComp;                                          // 0x07C8(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bHasSelectFlag;                                           // 0x07D0(0x0001) (ZeroConstructor, IsPlainOldData)
	bool                                               bHasBindChildStateFlag;                                   // 0x07D1(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0xE];                                       // 0x07D2(0x000E) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCOutlineAndClickBoxComponent");
		return pStaticClass;
	}


	void OnActorSelectStageChanged(bool IsSelected);
	void OnActorBindStateChanged(bool IsAble);
};


// Class UGCGame.UGCPartHitComponent
// 0x0118 (0x0280 - 0x0168)
class UUGCPartHitComponent : public UPartHitComponentBase
{
public:
	class ACharacter*                                  OwnerCharacter;                                           // 0x0168(0x0008) (ZeroConstructor, IsPlainOldData)
	float                                              UpdateHitBoxDeltaTime;                                    // 0x0170(0x0004) (ZeroConstructor, IsPlainOldData)
	bool                                               bActivePartHit;                                           // 0x0174(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0175(0x0003) MISSED OFFSET
	uint64_t                                           LastPartHitRefreshBoxCollisionFrameNum;                   // 0x0178(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	TMap<TEnumAsByte<ESTEPoseState>, struct FHitBoxData> HitBoxTagMapData;                                         // 0x0180(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FHitBoxData                                 UseLessHitBoxData;                                        // 0x01D0(0x0018) (BlueprintVisible, BlueprintReadOnly)
	TArray<class UPrimitiveComponent*>                 HitBoxList;                                               // 0x01E8(0x0010) (ExportObject, ZeroConstructor)
	unsigned char                                      UnknownData01[0x20];                                      // 0x01F8(0x0020) MISSED OFFSET
	TMap<struct FString, EAvatarDamagePosition>        NewHitBodyPosMap;                                         // 0x0218(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	float                                              PawnCollisionCountdown;                                   // 0x0268(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               IsRefreshPawnCollision;                                   // 0x026C(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	unsigned char                                      UnknownData02[0x3];                                       // 0x026D(0x0003) MISSED OFFSET
	float                                              BoxCollisionCountdown;                                    // 0x0270(0x0004) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               IsRefreshBoxCollision;                                    // 0x0274(0x0001) (Edit, ZeroConstructor, EditConst, IsPlainOldData)
	bool                                               bDebugDrawHitPos;                                         // 0x0275(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x6];                                       // 0x0276(0x0006) MISSED OFFSET
	TEnumAsByte<EHitPartJugementType>                  ClientHitPartJudgment;                                    // 0x027C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, Config, DisableEditOnInstance, IsPlainOldData)
	TEnumAsByte<EHitPartJugementType>                  DSHitPartJudgment;                                        // 0x027D(0x0001) (Edit, BlueprintVisible, ZeroConstructor, Config, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData04[0x2];                                       // 0x027E(0x0002) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPartHitComponent");
		return pStaticClass;
	}


	void UpdatePoseCollisionShapes(TEnumAsByte<ESTEPoseState> PoseState);
	void UpdateAllInstanceBodyTransform(int Type);
	void ResetData();
	void RefreshWorldBoxCollision(float CountDown);
	void InitBodyHitBox();
	class UPrimitiveComponent* GetHitBoxByState(TEnumAsByte<ESTEPoseState> InPoseState);
	EAvatarDamagePosition GetHitBodyTypeByHitPos(const struct FVector& InHitPos);
	EAvatarDamagePosition GetHitBodyTypeByBoneName(const struct FString& InBoneName);
	EAvatarDamagePosition GetHitBodyType(const struct FVector& InHitPos, const struct FVector& InImpactVec, const struct FString& InBoneName);
	TEnumAsByte<EHitPartJugementType> GetCurHitPartJugementType();
	void CloseBodyBulletCollision();
	EAvatarDamagePosition CalcHitBodyType(const struct FVector& HitPos, const struct FVector& Projvec, const struct FVector& CenterPos, const struct FBodyTypeDef& bodyDef);
};


// Class UGCGame.UGCPickUpWrapperActor
// 0x0080 (0x0E10 - 0x0D90)
class AUGCPickUpWrapperActor : public APickUpWrapperActor
{
public:
	class UStaticMeshComponent*                        StaticMeshComp;                                           // 0x0D90(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x50];                                      // 0x0D98(0x0050) MISSED OFFSET
	struct FSoftObjectPath                             GroundParticlePath;                                       // 0x0DE8(0x0018)
	class ASTExtraBaseCharacter*                       LastPickupCharacter;                                      // 0x0E00(0x0008) (ZeroConstructor, Transient, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0E08(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPickUpWrapperActor");
		return pStaticClass;
	}


	void TryInitPickupWrapper();
	void OnUnInitPickupWrapper();
	void OnRep_DefineID();
	void OnItemPickup(class ASTExtraBaseCharacter* PickupCharacter, int PickupCount, int NewItemCount);
	void OnItemCountChange(int OldItemCount, int NewItemCount);
	void OnInitPickupWrapper();
	int GetItemCount();
	struct FItemDefineID GetDefineID();
};


// Class UGCGame.UGCPickupWrapperActorManager
// 0x0100 (0x0128 - 0x0028)
class UUGCPickupWrapperActorManager : public UObject
{
public:
	bool                                               bInitialized;                                             // 0x0028(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0029(0x0003) MISSED OFFSET
	float                                              ClearRate;                                                // 0x002C(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0030(0x0008) MISSED OFFSET
	TMap<int, struct FWrapperActorListStruct>          ItemIDWrapperMap;                                         // 0x0038(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FWrapperActorListStruct> CustomTypeWrapperMap;                                     // 0x0088(0x0050) (ZeroConstructor)
	TMap<struct FName, struct FWrapperActorListStruct> ItemTagWrapperMap;                                        // 0x00D8(0x0050) (ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPickupWrapperActorManager");
		return pStaticClass;
	}


	void UnRegisterWrapper(class AUGCPickUpWrapperActor* WrapperActor, const struct FItemDefineID& DefineID);
	void RegisterOneWrapper(class AUGCPickUpWrapperActor* WrapperActor);
	struct FString PrintDebugInfo();
	TArray<class AUGCPickUpWrapperActor*> GetWrapperByItemTag(const struct FName& ItemTag);
	TArray<class AUGCPickUpWrapperActor*> GetWrapperByItemID(int ItemID);
	TArray<class AUGCPickUpWrapperActor*> GetWrapperByCustomType(const struct FString& CustomType);
	void ClearInValidMap();
};


// Class UGCGame.UGCPlaceableCheckCommandlet
// 0x0030 (0x00B0 - 0x0080)
class UUGCPlaceableCheckCommandlet : public UCommandlet
{
public:
	unsigned char                                      UnknownData00[0x30];                                      // 0x0080(0x0030) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPlaceableCheckCommandlet");
		return pStaticClass;
	}

};


// Class UGCGame.UGCPlayerCharacterAvatarDisplay
// 0x0020 (0x05F0 - 0x05D0)
class AUGCPlayerCharacterAvatarDisplay : public AActor
{
public:
	class UUGCDisplayCharacterAvatarComponent*         DisplayCharacterAvatar;                                   // 0x05D0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UUGCCharacterAvatarDisplayProxyComponent*    CharacterAvatarDisplayProxy;                              // 0x05D8(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	class USkeletalMeshComponent*                      SkeletalMesh;                                             // 0x05E0(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05E8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPlayerCharacterAvatarDisplay");
		return pStaticClass;
	}

};


// Class UGCGame.UGCPlayerStartManagerComponent
// 0x0000 (0x0178 - 0x0178)
class UUGCPlayerStartManagerComponent : public UPlayerStartManagerComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPlayerStartManagerComponent");
		return pStaticClass;
	}


	class AActor* GetPlayerStartByPlayerBornPointID(int PlayerBornPointID, bool IsRandomBornPointID);
};


// Class UGCGame.UGCPrefabBillBoardComponent
// 0x0090 (0x0840 - 0x07B0)
class UUGCPrefabBillBoardComponent : public UPrimitiveComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x07B0(0x0008) MISSED OFFSET
	class UTexture2D*                                  Sprite;                                                   // 0x07B8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UStaticMesh*                                 MyMesh;                                                   // 0x07C0(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UParticleSystem*                             Particle;                                                 // 0x07C8(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      bIsScreenSizeScaled : 1;                                  // 0x07D0(0x0001) (Edit, BlueprintVisible)
	unsigned char                                      UnknownData01[0x3];                                       // 0x07D1(0x0003) MISSED OFFSET
	float                                              ScreenSize;                                               // 0x07D4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              U;                                                        // 0x07D8(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              UL;                                                       // 0x07DC(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              V;                                                        // 0x07E0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              VL;                                                       // 0x07E4(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bUseSpriteColor;                                          // 0x07E8(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bOpenTranslucentBlend;                                    // 0x07E9(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x2];                                       // 0x07EA(0x0002) MISSED OFFSET
	struct FLinearColor                                SpriteColor;                                              // 0x07EC(0x0010) (Edit, BlueprintVisible, IsPlainOldData)
	unsigned char                                      UnknownData03[0x4];                                       // 0x07FC(0x0004) MISSED OFFSET
	class UBoxComponent*                               BoxCollision;                                             // 0x0800(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UStaticMeshComponent*                        MeshComp;                                                 // 0x0808(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UParticleSystemComponent*                    ParticleComp;                                             // 0x0810(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bMeshVisibleInGame;                                       // 0x0818(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bSpriteVisibleInGame;                                     // 0x0819(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x6];                                       // 0x081A(0x0006) MISSED OFFSET
	struct FName                                       CollisionDisplayCheckPrefabBillBoard;                     // 0x0820(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FName                                       CollisionDisplayCheckParticle;                            // 0x0828(0x0008) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	struct FVector                                     MeshLocationOffset;                                       // 0x0830(0x000C) (Edit, IsPlainOldData)
	unsigned char                                      UnknownData05[0x4];                                       // 0x083C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPrefabBillBoardComponent");
		return pStaticClass;
	}


	void SetUV(int NewU, int NewUL, int NewV, int NewVL);
	void SetSpriteAndUV(class UTexture2D* NewSprite, int NewU, int NewUL, int NewV, int NewVL);
	void SetSprite(class UTexture2D* NewSprite);
	void SetMyStaticMesh();
	void SetMyParticleSystem();
	struct FVector GetMeshLocationOffset();
	class UStaticMeshComponent* GetMeshComp();
	struct FString GetLuaModule();
};


// Class UGCGame.UGCProductDataTable
// 0x0000 (0x0380 - 0x0380)
class UUGCProductDataTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCProductDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCProjectileWeapon
// 0x0000 (0x15B0 - 0x15B0)
class AUGCProjectileWeapon : public ASTExtraWeapon_Throw
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCProjectileWeapon");
		return pStaticClass;
	}

};


// Class UGCGame.UGCPVEPlayerState
// 0x0000 (0x2230 - 0x2230)
class AUGCPVEPlayerState : public APVECommonPlayerState
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCPVEPlayerState");
		return pStaticClass;
	}

};


// Class UGCGame.UGCRankingListDataTable
// 0x0010 (0x0390 - 0x0380)
class UUGCRankingListDataTable : public UUAEDataTable
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0380(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCRankingListDataTable");
		return pStaticClass;
	}

};


// Class UGCGame.UGCResetData
// 0x0000 (0x0038 - 0x0038)
class UUGCResetData : public UPVEResetData
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCResetData");
		return pStaticClass;
	}

};


// Class UGCGame.UGCServicesServerComponent
// 0x0000 (0x0128 - 0x0128)
class UUGCServicesServerComponent : public UActorComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCServicesServerComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCSettlement
// 0x0000 (0x0048 - 0x0048)
class UUGCSettlement : public UPVESettlement
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSettlement");
		return pStaticClass;
	}

};


// Class UGCGame.UGCShootingTargetActor
// 0x0010 (0x0690 - 0x0680)
class AUGCShootingTargetActor : public ANewTrainShootingPracticeTarget
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0680(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCShootingTargetActor");
		return pStaticClass;
	}


	void SetCollisionEnabled(bool bEnabled);
	void SetbVisibilityCollision(bool InFlag);
	void SetActorHiddenInGameMask(bool bNewHidden, TEnumAsByte<EActorHiddenMask> HiddenMask);
};


// Class UGCGame.UGCShootWeapon
// 0x0290 (0x2B50 - 0x28C0)
class AUGCShootWeapon : public ASTExtraShootWeapon
{
public:
	EUGCCrossHairPresetType                            UGCCrossHairPresetType;                                   // 0x28C0(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x28C1(0x0007) MISSED OFFSET
	TArray<struct FUGCCrossHairPreset>                 CrossHairArray;                                           // 0x28C8(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FGameAttributeProperty                      ReloadTimeFactorWrapper;                                  // 0x28D8(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      SwitchTimeFactorWrapper;                                  // 0x28DC(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      ShootIntervalFactorWrapper;                               // 0x28E0(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      RecoilFactorWrapper;                                      // 0x28E4(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      DeviationFactorWrapper;                                   // 0x28E8(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BaseImpactDamageWrapper;                                  // 0x28EC(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MinimumImpactDamageWrapper;                               // 0x28F0(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BulletFireSpeedWrapper;                                   // 0x28F4(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BulletRangeWrapper;                                       // 0x28F8(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MaxBulletNumInBarrelWrapper;                              // 0x28FC(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MaxBulletNumInOneClipWrapper;                             // 0x2900(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      AutoShootIntervalWrapper;                                 // 0x2904(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootCDWrapper;                                      // 0x2908(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootBulletsNumWrapper;                              // 0x290C(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootIntervalWrapper;                                // 0x2910(0x0004) (Edit, Net, DisableEditOnInstance)
	int                                                ReloadID;                                                 // 0x2914(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	bool                                               bUseCustomMesh;                                           // 0x2918(0x0001) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x2919(0x0007) MISSED OFFSET
	struct FCustomWeaponMeshConfig                     MasterWeaponConfigMesh;                                   // 0x2920(0x0058) (Edit, DisableEditOnInstance)
	TMap<EWeaponCustomMeshType, struct FCustomWeaponMeshConfig> WeaponDefaultAttachmentsConfigMesh;                       // 0x2978(0x0050) (Edit, ZeroConstructor, DisableEditOnInstance)
	struct FScriptDelegate                             OnMaxBulletNumInOneClipChangeDelegate;                    // 0x29C8(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptDelegate                             OnShootIntervalTimeChangeDelegate;                        // 0x29D8(0x0010) (ZeroConstructor, InstancedReference)
	int                                                NoCostBulletNum;                                          // 0x29E8(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x29EC(0x0004) MISSED OFFSET
	TMap<int, struct FName>                            UGCEditorSlotToSocket;                                    // 0x29F0(0x0050) (ZeroConstructor)
	TMap<EWeaponCustomMeshType, int>                   UGCAttachmentTemplateIDMap;                               // 0x2A40(0x0050) (ZeroConstructor)
	TArray<struct FUGCExtraBulletConfig_Rep>           ExtraBulletConfigRepData;                                 // 0x2A90(0x0010) (Net, ZeroConstructor)
	TMap<int, struct FUGCExtraBulletConfig>            CacheAmmoConfigMap;                                       // 0x2AA0(0x0050) (ZeroConstructor)
	struct FShootWeaponUniversalProjectileConfig       DefaultDetailUniversalProjectileConfig;                   // 0x2AF0(0x0040)
	unsigned char                                      UnknownData03[0x18];                                      // 0x2B30(0x0018) MISSED OFFSET
	class USTExtraShootWeaponComponent*                CacheDefaultShootWeaponComponent;                         // 0x2B48(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCShootWeapon");
		return pStaticClass;
	}


	void UGCChangeCurrentUsingAmmoDefineID(const struct FItemDefineID& AmmoDefineID);
	void SetBulletType(const struct FItemDefineID& DefineID);
	void OnShootIntervalTimeChange(const struct FName& AttrName, float CurValue);
	void OnRep_ExtraBulletConfigRepData();
	void OnMaxCDOBulletNumInOneClipChange(const struct FName& AttrName, float CurValue);
	bool IsUseCustomWeaponMesh();
	EMeshType GetMeshTypeFromWeaponMeshConfig(const struct FCustomWeaponMeshConfig& WeaponMeshConfig);
	struct FSoftObjectPath GetMeshPathFromWeaponMeshConfig(const struct FCustomWeaponMeshConfig& WeaponMeshConfig);
	struct FCustomWeaponMeshResult GetMeshConfigResultFromWeapon(int ItemID);
	void GetDefaultAvatarListFromWeapon(TArray<struct FItemDefineID>* DefaultList);
};


// Class UGCGame.UGCSkill
// 0x0000 (0x0320 - 0x0320)
class UUGCSkill : public UPersistEffectWithState
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSkill");
		return pStaticClass;
	}

};


// Class UGCGame.UGCSpawnItemBaseActor
// 0x0010 (0x09D0 - 0x09C0)
class AUGCSpawnItemBaseActor : public AActivityBaseActor
{
public:
	TArray<struct FUGCSpawnItemGroup>                  ItemGroupList;                                            // 0x09C0(0x0010) (Edit, BlueprintVisible, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSpawnItemBaseActor");
		return pStaticClass;
	}


	bool IsValidItemID(int ItemID);
};


// Class UGCGame.UGCSpawnItemComponent
// 0x0000 (0x0D90 - 0x0D90)
class UUGCSpawnItemComponent : public UCommonProduceDropItemComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSpawnItemComponent");
		return pStaticClass;
	}


	bool IsValidItemID(int ItemID);
	void InitProduceItemParam(TArray<struct FUGCSpawnSpotItemGroup> InItemGroupList, float InWrapperLifeSpan);
	TArray<struct FDropRuleConfigItem> GetConfigItemList(TArray<struct FUGCSpawnSpotItemGroup> InItemGroupList);
};


// Class UGCGame.UGCSpawnItemSpot
// 0x0010 (0x09E0 - 0x09D0)
class AUGCSpawnItemSpot : public AUGCSpawnItemBaseActor
{
public:
	float                                              WrapperLifeSpan;                                          // 0x09D0(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x4];                                       // 0x09D4(0x0004) MISSED OFFSET
	class UCommonProduceDropItemComponent*             ProduceDropItemComp;                                      // 0x09D8(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSpawnItemSpot");
		return pStaticClass;
	}

};


// Class UGCGame.UGCSTExtraWeapon_Throw
// 0x0060 (0x1610 - 0x15B0)
class AUGCSTExtraWeapon_Throw : public ASTExtraWeapon_Throw
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x15B0(0x0008) MISSED OFFSET
	unsigned char                                      UnknownData01[0x50];                                      // 0x15B0(0x0050) UNKNOWN PROPERTY: MapProperty UGCGame.UGCSTExtraWeapon_Throw.AnimListTagMapping
	int                                                ReloadID;                                                 // 0x1608(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData02[0x4];                                       // 0x160C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSTExtraWeapon_Throw");
		return pStaticClass;
	}


	class UUAECharacterAnimListComponent* GetOtherAnimListComponentClass();
};


// Class UGCGame.UGCSystemTask
// 0x0000 (0x0040 - 0x0040)
class UUGCSystemTask : public UUGCTaskBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSystemTask");
		return pStaticClass;
	}

};


// Class UGCGame.UGCSystemTaskType
// 0x0008 (0x0030 - 0x0028)
class UUGCSystemTaskType : public UUGCTaskTypeBase
{
public:
	class UUGCSystemTask*                              TaskNode;                                                 // 0x0028(0x0008) (Edit, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCSystemTaskType");
		return pStaticClass;
	}


	class UUGCTaskBase* GetTaskNode();
};


// Class UGCGame.UGCTakeDamageLogicComponent
// 0x0000 (0x0288 - 0x0288)
class UUGCTakeDamageLogicComponent : public UTakeDamageLogicComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTakeDamageLogicComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCTakePhotoComponent
// 0x0078 (0x01A0 - 0x0128)
class UUGCTakePhotoComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x58];                                      // 0x0128(0x0058) MISSED OFFSET
	struct FScriptMulticastDelegate                    TakePhotoCompletedDelegate;                               // 0x0180(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	class USceneCaptureComponent2D*                    CaptureComponent;                                         // 0x0190(0x0008) (BlueprintVisible, ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0198(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTakePhotoComponent");
		return pStaticClass;
	}


	void AddTakePhotoTask(TEnumAsByte<ECameraProjectionMode> ProjectionMode, float FovOrOrthoWidth, TArray<struct FUGCTakePhotoParam>* TakePhotoParams);
	void AddCombinationSecurityTask(class AActor* InActor, TEnumAsByte<ECameraProjectionMode> ProjectionMode, float FovOrOrthoWidth, bool IsForceOffset, const struct FVector& InOffsetVec);
};


// Class UGCGame.UGCTargetProducer_EnemyHatred
// 0x0040 (0x01A8 - 0x0168)
class UUGCTargetProducer_EnemyHatred : public UTargetProducer_EnemyHatred
{
public:
	float                                              MaxSenseRadius;                                           // 0x0168(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxViewRadius;                                            // 0x016C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxViewHeight;                                            // 0x0170(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              MaxViewAngle;                                             // 0x0174(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	bool                                               bViewRangeCanBeBlock;                                     // 0x0178(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x0179(0x0003) MISSED OFFSET
	float                                              TargetMaxLockTime;                                        // 0x017C(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              TargetMinLockTime;                                        // 0x0180(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HatredElapseTime;                                         // 0x0184(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HatredElapseDistance;                                     // 0x0188(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	EUGCEnemyHatredMaxDistanceType                     EnemyHatredMaxDistanceType;                               // 0x018C(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x3];                                       // 0x018D(0x0003) MISSED OFFSET
	float                                              HatredMaxDistanceMultiplyParam;                           // 0x0190(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	float                                              HatredMaxDistancePlusParam;                               // 0x0194(0x0004) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x8];                                       // 0x0198(0x0008) MISSED OFFSET
	TWeakObjectPtr<class AActor>                       CurrentBestTarget;                                        // 0x01A0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTargetProducer_EnemyHatred");
		return pStaticClass;
	}


	void UpdateRangeLimit();
};


// Class UGCGame.UGCTaskTemplateController
// 0x0170 (0x03B8 - 0x0248)
class UUGCTaskTemplateController : public UUniversalTaskController
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0248(0x0008) MISSED OFFSET
	TMap<struct FString, struct FUGCTaskPlayerData>    TaskPlayerDataMap;                                        // 0x0250(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FUGCPercentTaskLineTaskList> PercentTaskMap;                                           // 0x02A0(0x0050) (ZeroConstructor)
	TMap<struct FString, struct FUGCLevelTaskLineTaskList> LevelTaskMap;                                             // 0x02F0(0x0050) (ZeroConstructor)
	TArray<class UUGCTaskBase*>                        AllTaskMap;                                               // 0x0340(0x0010) (ExportObject, ZeroConstructor)
	class UClass*                                      TaskTemplateMgr;                                          // 0x0350(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               TaskInited;                                               // 0x0358(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0359(0x0007) MISSED OFFSET
	TMap<class UUniversalTask*, class UUGCTaskBase*>   ConflictTaskMap;                                          // 0x0360(0x0050) (ExportObject, ZeroConstructor)
	class AActor*                                      GlobalActor;                                              // 0x03B0(0x0008) (ZeroConstructor, IsPlainOldData)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTaskTemplateController");
		return pStaticClass;
	}


	void UpdateTaskProgressByID(int TaskID, int Progress, bool IsIncremental);
	void SetUniversalTaskListener();
};


// Class UGCGame.UGCTaskTemplateMgr
// 0x01A0 (0x0940 - 0x07A0)
class AUGCTaskTemplateMgr : public AUniversalTaskMgr
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x07A0(0x0008) MISSED OFFSET
	TMap<int, struct FUGCTaskConfig>                   TaskConfigMap;                                            // 0x07A8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<struct FString, struct FUGCTaskLineConfig>    TaskLineConfigMap;                                        // 0x07F8(0x0050) (BlueprintVisible, ZeroConstructor)
	TMap<int, class UUGCTaskBase*>                     TaskInstanceMap;                                          // 0x0848(0x0050) (BlueprintVisible, ExportObject, ZeroConstructor)
	TMap<class UUniversalTask*, class UUGCTaskBase*>   UniversalTaskMap;                                         // 0x0898(0x0050) (ExportObject, ZeroConstructor)
	TMap<struct FString, int64_t>                      PercentTaskLineResetTime;                                 // 0x08E8(0x0050) (ZeroConstructor)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0938(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTaskTemplateMgr");
		return pStaticClass;
	}


	class UUGCTaskBase* GetUGCTaskByTaskID(int TaskID);
	struct FString GetTemplatePathByTaskID(int TaskID);
	bool GetIsTemplateFormGamePartConfig(int TaskID);
	void CreateUniversalTask(class UUGCTaskBase* Task);
	class UUGCTaskBase* CreateTaskInstanceByID(int TaskID);
};


// Class UGCGame.UGCTask_UpdateProgress
// 0x0010 (0x0080 - 0x0070)
class UUGCTask_UpdateProgress : public UUniversalTaskActionNode
{
public:
	struct FTaskBlackboardKeySelector                  BBKeySelector;                                            // 0x0070(0x0008) (Edit, BlueprintVisible)
	bool                                               SyncSetToTeammates;                                       // 0x0078(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0079(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTask_UpdateProgress");
		return pStaticClass;
	}

};


// Class UGCGame.UGCTeamAssembleAvatarDisplay
// 0x00B0 (0x0680 - 0x05D0)
class AUGCTeamAssembleAvatarDisplay : public AActor
{
public:
	unsigned char                                      UnknownData00[0x50];                                      // 0x05D0(0x0050) UNKNOWN PROPERTY: SetProperty UGCGame.UGCTeamAssembleAvatarDisplay.AvatarItemSubTypeFilter
	TMap<int, struct FUGCTeamPlayerAvatarInfo>         TeamPlayerAvatarInfos;                                    // 0x0620(0x0050) (BlueprintVisible, ZeroConstructor)
	class UUAEDataTable*                               BattleItemData;                                           // 0x0670(0x0008) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0678(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTeamAssembleAvatarDisplay");
		return pStaticClass;
	}


	void OnPlayerPostLogin(class APlayerController* PlayerController);
	struct FUGCPlayerAvatarInfo CollectPlayerAvatarInfo(class ASTExtraPlayerController* PlayerController);
};


// Class UGCGame.UGCTeamAssemblePlaceHolder
// 0x0000 (0x0300 - 0x0300)
class UUGCTeamAssemblePlaceHolder : public USceneComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTeamAssemblePlaceHolder");
		return pStaticClass;
	}


	class AActor* SpawnActor();
	struct FVector2D GetViewportSpacePosition(class UCameraComponent* Camera, bool bDPIScaled);
};


// Class UGCGame.UGCTimeOut
// 0x0000 (0x0038 - 0x0038)
class UUGCTimeOut : public UPVETimeOut
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTimeOut");
		return pStaticClass;
	}

};


// Class UGCGame.UGCTransformer
// 0x00E0 (0x0108 - 0x0028)
class UUGCTransformer : public UObject
{
public:
	struct FScriptMulticastDelegate                    PreSetTransformDelegate;                                  // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FScriptMulticastDelegate                    PostSetTransformDelegate;                                 // 0x0038(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	struct FCharacterInteractiveObjectMover            CharacterInteractiveObjectMover;                          // 0x0048(0x00C0)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTransformer");
		return pStaticClass;
	}


	void SetWorldTransform(class USceneComponent* InSceneComponent, const struct FTransform& RelativeTransform, bool bMoveTarget);
	void SetRelativeTransform(class USceneComponent* InSceneComponent, const struct FTransform& RelativeTransform, const struct FTransform& MotionCenter, bool bMoveTarget);
	struct FTransform GetRelativeTransform(class USceneComponent* InSceneComponent);
	struct FTransform GetParentWorldTransform(class USceneComponent* InSceneComponent);
};


// Class UGCGame.UGCMobileTransformer
// 0x0008 (0x0110 - 0x0108)
class UUGCMobileTransformer : public UUGCTransformer
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0108(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCMobileTransformer");
		return pStaticClass;
	}


	void SetRelativeTransform(class USceneComponent* InSceneComponent, const struct FTransform& RelativeTransform, const struct FTransform& MotionCenter, bool bMoveTarget);
	struct FTransform GetRelativeTransform(class USceneComponent* InSceneComponent);
	struct FString GetLuaModule();
	void BPSetRelativeTransform(class USceneComponent* InSceneComponent, const struct FTransform& RelativeTransform, const struct FTransform& MotionCenter, bool bMoveTarget);
	struct FTransform BPGetRelativeTransform(class USceneComponent* InSceneComponent);
};


// Class UGCGame.UGCTreasureBox
// 0x0040 (0x0A10 - 0x09D0)
class AUGCTreasureBox : public AUGCSpawnItemBaseActor
{
public:
	struct FText                                       WrapperBoxName;                                           // 0x09D0(0x0018) (Edit, BlueprintVisible, BlueprintReadOnly, DisableEditOnInstance)
	int                                                TlogID;                                                   // 0x09E8(0x0004) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	bool                                               bRecordAllPlayerPickUpData;                               // 0x09EC(0x0001) (Edit, BlueprintVisible, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x3];                                       // 0x09ED(0x0003) MISSED OFFSET
	class UClass*                                      DeadInventoryBoxTemplate;                                 // 0x09F0(0x0008) (Edit, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	class APlayerTombBox*                              WrapperBox;                                               // 0x09F8(0x0008) (ZeroConstructor, IsPlainOldData)
	class UStaticMeshComponent*                        MeshComp;                                                 // 0x0A00(0x0008) (Edit, BlueprintVisible, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x8];                                       // 0x0A08(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCTreasureBox");
		return pStaticClass;
	}


	void OnPickUpDataEmptyOnServer(class AActor* SelfRef);
	void GenerateWrappersBox(const struct FVector& BoxLoc);
};


// Class UGCGame.UGCWheeledVehicleEngineDataAsset
// 0x00A0 (0x00D0 - 0x0030)
class UUGCWheeledVehicleEngineDataAsset : public UDataAsset
{
public:
	struct FUGCWheeledVehicleEngineData                EngineData;                                               // 0x0030(0x00A0) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCWheeledVehicleEngineDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCWheeledVehicleTurnDataAsset
// 0x0080 (0x00B0 - 0x0030)
class UUGCWheeledVehicleTurnDataAsset : public UDataAsset
{
public:
	struct FUGCWheeledVehicleTurnData                  TurnData;                                                 // 0x0030(0x0080) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCWheeledVehicleTurnDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCWheeledVehicleTireDataAsset
// 0x0020 (0x0050 - 0x0030)
class UUGCWheeledVehicleTireDataAsset : public UDataAsset
{
public:
	struct FUGCWheeledVehicleTireData                  TireData;                                                 // 0x0030(0x0020) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCWheeledVehicleTireDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCWheeledVehicleDifferential4WDataAsset
// 0x0020 (0x0050 - 0x0030)
class UUGCWheeledVehicleDifferential4WDataAsset : public UDataAsset
{
public:
	struct FVehicleDifferential4WData                  Differential4WData;                                       // 0x0030(0x001C) (Edit)
	unsigned char                                      UnknownData00[0x4];                                       // 0x004C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCWheeledVehicleDifferential4WDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleWeaponDataAsset
// 0x0088 (0x00B8 - 0x0030)
class UUGCVehicleWeaponDataAsset : public UDataAsset
{
public:
	struct FSTExtraVehicleWeaponConfig                 WeaponData;                                               // 0x0030(0x0088) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleWeaponDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleSeatDataAsset
// 0x0270 (0x02A0 - 0x0030)
class UUGCVehicleSeatDataAsset : public UDataAsset
{
public:
	struct FSTExtraVehicleSeat                         SeatData;                                                 // 0x0030(0x0250) (Edit)
	class UClass*                                      AnimCompClass;                                            // 0x0280(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	class UStaticMesh*                                 StaticMesh;                                               // 0x0288(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	TArray<struct FUGCVehicleWeaponDataConfig>         WeaponDatas;                                              // 0x0290(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleSeatDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleComponent
// 0x00B0 (0x03B0 - 0x0300)
class UUGCVehicleComponent : public USceneComponent
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0300(0x0008) MISSED OFFSET
	class ASTExtraVehicleBase*                         OwnerVehicle;                                             // 0x0308(0x0008) (BlueprintVisible, ZeroConstructor, IsPlainOldData)
	class UAttrModifyComponent*                        AttrModifierCompoment;                                    // 0x0310(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UVehicleCommonComponent*                     VehicleCommonComponent;                                   // 0x0318(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UVehicleDamageComponent*                     VehicleDamageComponent;                                   // 0x0320(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UVehicleSeatComponent*                       VehicleSeatComponent;                                     // 0x0328(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UPrimitiveComponent*                         PrimitiveComponent;                                       // 0x0330(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	class UBuoyancyForceComponent*                     BuoyancyForceComponent;                                   // 0x0338(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x0340(0x0004) MISSED OFFSET
	int                                                RebuildVehicleSerialNumber;                               // 0x0344(0x0004) (Net, ZeroConstructor, IsPlainOldData)
	class USkeletalMeshComponent*                      AdditionalPhysicsMesh;                                    // 0x0348(0x0008) (Edit, BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, EditConst, InstancedReference, IsPlainOldData)
	bool                                               bUseCustomizeSeatsConfig;                                 // 0x0350(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x0351(0x0007) MISSED OFFSET
	TArray<struct FUGCVehicleSeatDataConfig>           CustomizeSeatsConfig;                                     // 0x0358(0x0010) (ZeroConstructor)
	float                                              ExplosionRadiusInner;                                     // 0x0368(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ExplosionRadiusOuter;                                     // 0x036C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ExplosionDamageFalloff;                                   // 0x0370(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bCanBoostSpeed;                                           // 0x0374(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x3];                                       // 0x0375(0x0003) MISSED OFFSET
	float                                              Mass;                                                     // 0x0378(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData04[0x4];                                       // 0x037C(0x0004) MISSED OFFSET
	TArray<struct FUGCVehiclePhysicsShape>             AdditionalPhysicsShapes;                                  // 0x0380(0x0010) (Edit, ZeroConstructor)
	TArray<struct FUGCVehicleHitHandleSingleConfig>    BP_HitHandleConfigs;                                      // 0x0390(0x0010) (Edit, ZeroConstructor)
	unsigned char                                      UnknownData05[0x10];                                      // 0x03A0(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleComponent");
		return pStaticClass;
	}


	void TryRebuildVehicleAttr();
	void SetVehicleMaxHP(const struct FName& Attr, float Value);
	void SetVehicleMaxFuel(const struct FName& Attr, float Value);
	void SetLinearDamping(const struct FName& AttrName, float Value);
	void SetImpactAbsorptionPassenger(const struct FName& AttrName, float Value);
	void SetImpactAbsorption(const struct FName& AttrName, float Value);
	void SetHitDamagePassengerMaxHP(const struct FName& AttrName, float Value);
	void SetFuelConsumptionModifierBoost(const struct FName& AttrName, float Value);
	void SetFuelConsumeFactor(const struct FName& AttrName, float Value);
	void SetExplosionMinimumDamage(const struct FName& AttrName, float Value);
	void SetExplosionBaseDamage(const struct FName& AttrName, float Value);
	void SetAngularDamping(const struct FName& AttrName, float Value);
	void RefreshSeatMesh();
	void OnRep_RebuildVehicleSerialNumber();
	void LeaveVehicleCallback(class ASTExtraPlayerCharacter* Character, ESTExtraVehicleSeatType SeatType, bool bSuccess);
	class ASTExtraVehicleBase* GetOwnerVehicle();
	float GetLinearDamping();
	float GetAngularDamping();
	class USkeletalMeshComponent* GetAdditionalPhysicsMesh();
	class UClass* FindDamageToAliveHandleClass(class AActor* OtherActor);
	void EnterVehicleCallback(class ASTExtraPlayerCharacter* Character, ESTExtraVehicleSeatType SeatType, bool bSuccess);
	void ApplySeatConfig();
	void ApplyPhysCollision();
};


// Class UGCGame.UGCWheeledVehicleComponent
// 0x01D0 (0x0580 - 0x03B0)
class UUGCWheeledVehicleComponent : public UUGCVehicleComponent
{
public:
	class USTExtraBaseWheeledMovementComponent*        MovementComponent;                                        // 0x03B0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	bool                                               bUseEngineAdvancedConfig;                                 // 0x03B8(0x0001) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x03B9(0x0007) MISSED OFFSET
	class UUGCWheeledVehicleEngineDataAsset*           EngineTemplateConfig;                                     // 0x03C0(0x0008) (Edit, BlueprintVisible, Net, ZeroConstructor, IsPlainOldData)
	struct FUGCWheeledVehicleEngineData                EngineAdvancedConfig;                                     // 0x03C8(0x00A0) (Edit, BlueprintVisible, Net)
	bool                                               bUseTurnAdvancedConfig;                                   // 0x0468(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0469(0x0007) MISSED OFFSET
	class UUGCWheeledVehicleTurnDataAsset*             TurnTemplateConfig;                                       // 0x0470(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCWheeledVehicleTurnData                  TurnAdvancedConfig;                                       // 0x0478(0x0080) (Edit)
	bool                                               bUseTireAdvancedConfig;                                   // 0x04F8(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData02[0x7];                                       // 0x04F9(0x0007) MISSED OFFSET
	class UUGCWheeledVehicleTireDataAsset*             TireTemplateConfig;                                       // 0x0500(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FUGCWheeledVehicleTireData                  TireAdvancedConfig;                                       // 0x0508(0x0020) (Edit)
	bool                                               bUseDifferentialAdvancedConfig;                           // 0x0528(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData03[0x7];                                       // 0x0529(0x0007) MISSED OFFSET
	class UUGCWheeledVehicleDifferential4WDataAsset*   DifferentialTemplateConfig;                               // 0x0530(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	struct FVehicleDifferential4WData                  DifferentialConfig;                                       // 0x0538(0x001C) (Edit)
	struct FUGCWheeledVehicleMiscellaneousData         MiscellaneousAdvancedConfig;                              // 0x0554(0x002C) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCWheeledVehicleComponent");
		return pStaticClass;
	}


	void SetBoostModifier(const struct FName& AttrName, float Value);
};


// Class UGCGame.UGCFloatingVehicleComponent
// 0x0000 (0x03B0 - 0x03B0)
class UUGCFloatingVehicleComponent : public UUGCVehicleComponent
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCFloatingVehicleComponent");
		return pStaticClass;
	}


	void SetStartAccelerationRate(const struct FName& AttrName, float Value);
	void SetMaxVelocity(const struct FName& AttrName, float Value);
	void SetMaxRotationYawAngle(const struct FName& AttrName, float Value);
	void SetMaxAcceleration(const struct FName& AttrName, float Value);
	void SetBoostModifier(const struct FName& AttrName, float Value);
	void SetBackwardForceScale(const struct FName& AttrName, float Value);
};


// Class UGCGame.UGCVehicleDamageToGenericCharacterProcess
// 0x0000 (0x0028 - 0x0028)
class UUGCVehicleDamageToGenericCharacterProcess : public UUGCVehicleDamageToAliveProcess
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleDamageToGenericCharacterProcess");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleExtrusionComponent
// 0x0080 (0x01A8 - 0x0128)
class UUGCVehicleExtrusionComponent : public UActorComponent
{
public:
	struct FActorComponentSelector                     OverlapComponentSelector;                                 // 0x0128(0x0008) (Edit, BlueprintVisible)
	class UPrimitiveComponent*                         OverlapComponent;                                         // 0x0130(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FActorComponentSelector                     BlockComponentSelector;                                   // 0x0138(0x0008) (Edit, BlueprintVisible)
	class UPrimitiveComponent*                         BlockComponent;                                           // 0x0140(0x0008) (BlueprintVisible, ExportObject, BlueprintReadOnly, ZeroConstructor, InstancedReference, IsPlainOldData)
	TMap<class AActor*, int>                           mapVehicleActor;                                          // 0x0148(0x0050) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor)
	class AActor*                                      OwnerActor;                                               // 0x0198(0x0008) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x01A0(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleExtrusionComponent");
		return pStaticClass;
	}


	void RemovePhysicsIgnoreActor(class AActor* ignoreActor);
	void OnComponentEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex);
	void OnComponentBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int OtherBodyIndex, bool bFromSweep, const struct FHitResult& SweepResult);
	void InitComponent();
	void ChangeBodyFilter();
	void BPInitComponent();
	void AddPhysicsIgnoreActor(class AActor* ignoreActor);
};


// Class UGCGame.UGCVehicleFunctionLibrary
// 0x0000 (0x0028 - 0x0028)
class UUGCVehicleFunctionLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleFunctionLibrary");
		return pStaticClass;
	}


	static bool LeaveVehicle(class ASTExtraPlayerController* PC, bool IsForCE);
	static bool EnterVehicle(class ASTExtraPlayerController* PC, class ASTExtraVehicleBase* Vehicle, int SeatIndex, bool IsForCE);
};


// Class UGCGame.UGCVehicleRefresher
// 0x0010 (0x05E0 - 0x05D0)
class AUGCVehicleRefresher : public AActor
{
public:
	class UClass*                                      TargetVehicle;                                            // 0x05D0(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x8];                                       // 0x05D8(0x0008) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleRefresher");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleSeatComponent
// 0x00D0 (0x0A80 - 0x09B0)
class UUGCVehicleSeatComponent : public UStaticMeshComponent
{
public:
	struct FUGCVehicleSeatDataConfig                   SeatConfig;                                               // 0x09B0(0x00D0) (Edit)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleSeatComponent");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVehicleShootWeapon
// 0x0070 (0x2DA0 - 0x2D30)
class AUGCVehicleShootWeapon : public AVehicleShootWeapon
{
public:
	EUGCCrossHairPresetType                            UGCCrossHairPresetType;                                   // 0x2D30(0x0001) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x2D31(0x0007) MISSED OFFSET
	TArray<struct FUGCCrossHairPreset>                 CrossHairArray;                                           // 0x2D38(0x0010) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor, DisableEditOnInstance)
	struct FGameAttributeProperty                      ReloadTimeFactorWrapper;                                  // 0x2D48(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      SwitchTimeFactorWrapper;                                  // 0x2D4C(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      ShootIntervalFactorWrapper;                               // 0x2D50(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      RecoilFactorWrapper;                                      // 0x2D54(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      DeviationFactorWrapper;                                   // 0x2D58(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BaseImpactDamageWrapper;                                  // 0x2D5C(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MinimumImpactDamageWrapper;                               // 0x2D60(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BulletFireSpeedWrapper;                                   // 0x2D64(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BulletRangeWrapper;                                       // 0x2D68(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MaxBulletNumInBarrelWrapper;                              // 0x2D6C(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      MaxBulletNumInOneClipWrapper;                             // 0x2D70(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      AutoShootIntervalWrapper;                                 // 0x2D74(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootCDWrapper;                                      // 0x2D78(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootBulletsNumWrapper;                              // 0x2D7C(0x0004) (Edit, Net, DisableEditOnInstance)
	struct FGameAttributeProperty                      BurstShootIntervalWrapper;                                // 0x2D80(0x0004) (Edit, Net, DisableEditOnInstance)
	int                                                ReloadID;                                                 // 0x2D84(0x0004) (Edit, Net, ZeroConstructor, DisableEditOnInstance, IsPlainOldData)
	struct FScriptDelegate                             OnMaxBulletNumInOneClipChangeDelegate;                    // 0x2D88(0x0010) (ZeroConstructor, InstancedReference)
	int                                                NoCostBulletNum;                                          // 0x2D98(0x0004) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x4];                                       // 0x2D9C(0x0004) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVehicleShootWeapon");
		return pStaticClass;
	}


	void OnMaxCDOBulletNumInOneClipChange(const struct FName& AttrName, float CurValue);
};


// Class UGCGame.UGCVirtualItemDataAsset
// 0x0050 (0x0090 - 0x0040)
class UUGCVirtualItemDataAsset : public UUGCBigWorldTableDataAsset
{
public:
	TMap<int, struct FUGCVirtualItemDataAssetInfo>     VirtualItems;                                             // 0x0040(0x0050) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVirtualItemDataAsset");
		return pStaticClass;
	}

};


// Class UGCGame.UGCVirtualItemMappingTable
// 0x0000 (0x0380 - 0x0380)
class UUGCVirtualItemMappingTable : public UUAEDataTable
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UGCVirtualItemMappingTable");
		return pStaticClass;
	}

};


// Class UGCGame.UIManagerComponent
// 0x0050 (0x0178 - 0x0128)
class UUIManagerComponent : public UActorComponent
{
public:
	TMap<struct FString, struct FSubModuleConfig>      SubModuleConfigMap;                                       // 0x0128(0x0050) (Edit, BlueprintVisible, BlueprintReadOnly, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.UIManagerComponent");
		return pStaticClass;
	}


	void OnReceivePlayerStateInitialized(class ASTExtraPlayerState* InPlayerState);
	void OnReceivePlayerPawnInitialized(class ASTExtraPlayerCharacter* InPlayerPawn);
	void OnReceivePlayerControllerInitialized(class ASTExtraPlayerController* InPlayerController);
	void OnReceiveGameStateCreated(class ASTExtraGameStateBase* InGameState);
};


// Class UGCGame.WidgetMainUIManagerComponent
// 0x0030 (0x0158 - 0x0128)
class UWidgetMainUIManagerComponent : public UActorComponent
{
public:
	class UUserWidgetUI*                               WidgetMainUI;                                             // 0x0128(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	unsigned char                                      UnknownData00[0x28];                                      // 0x0130(0x0028) UNKNOWN PROPERTY: SoftClassProperty UGCGame.WidgetMainUIManagerComponent.WidgetClass

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UGCGame.WidgetMainUIManagerComponent");
		return pStaticClass;
	}


	void ApplyAllCustomizeChange();
};


}

