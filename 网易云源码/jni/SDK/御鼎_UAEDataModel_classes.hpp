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

// Class UAEDataModel.UAEDataModel
// 0x0038 (0x0060 - 0x0028)
class UUAEDataModel : public UObject
{
public:
	unsigned char                                      UnknownData00[0x20];                                      // 0x0028(0x0020) MISSED OFFSET
	class UObject*                                     TagObject;                                                // 0x0048(0x0008) (Net, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x10];                                      // 0x0050(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModel");
		return pStaticClass;
	}


	void OnBindObjectPropertyDataChange(class UProperty* Propety);
};


// Class UAEDataModel.UAEDataModelManager
// 0x00E0 (0x0208 - 0x0128)
class UUAEDataModelManager : public UActorComponent
{
public:
	TArray<class UUAEDataModel*>                       DataModelList;                                            // 0x0128(0x0010) (Net, ZeroConstructor)
	TArray<class UUAEDataModel*>                       PendingDataModelList;                                     // 0x0138(0x0010) (ZeroConstructor)
	TArray<TScriptInterface<class UUAEDataModelViewModelInterface>> PendingInitializeViewModel;                               // 0x0148(0x0010) (ZeroConstructor, Transient)
	TArray<TScriptInterface<class UUAEDataModelViewModelInterface>> InitializedViewModel;                                     // 0x0158(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData00[0xA0];                                      // 0x0168(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModelManager");
		return pStaticClass;
	}


	void PostInitRefDataModel(TArray<class UClass*> DataModelClass);
	void OnRep_DataModelList();
};


// Class UAEDataModel.UAEDataModel_BindObject
// 0x0000 (0x0060 - 0x0060)
class UUAEDataModel_BindObject : public UUAEDataModel
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModel_BindObject");
		return pStaticClass;
	}

};


// Class UAEDataModel.UAEDataModel_PlayerState
// 0x0000 (0x0060 - 0x0060)
class UUAEDataModel_PlayerState : public UUAEDataModel_BindObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModel_PlayerState");
		return pStaticClass;
	}

};


// Class UAEDataModel.UAEDataModelBPLibrary
// 0x0000 (0x0028 - 0x0028)
class UUAEDataModelBPLibrary : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModelBPLibrary");
		return pStaticClass;
	}


	static float UAEDataModelSampleFunction(float Param);
};


// Class UAEDataModel.UAEDataModelInterface
// 0x0000 (0x0028 - 0x0028)
class UUAEDataModelInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModelInterface");
		return pStaticClass;
	}


	void CPF_CustomRepEvent_Implementation(class UProperty* ChangePro);
};


// Class UAEDataModel.UAEDataModelViewModelInterface
// 0x0000 (0x0028 - 0x0028)
class UUAEDataModelViewModelInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class UAEDataModel.UAEDataModelViewModelInterface");
		return pStaticClass;
	}


	void RefreshData_BP();
	void InitPreInitData_BP();
	void InitBindEvent_BP();
	void Init_BP();
};


}

