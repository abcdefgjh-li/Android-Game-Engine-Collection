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

// Class SPCRJointDynamics.SPCRJointDynamicsComponent
// 0x0008 (0x0130 - 0x0128)
class USPCRJointDynamicsComponent : public UActorComponent
{
public:
	bool                                               isReset;                                                  // 0x0128(0x0001) (BlueprintVisible, BlueprintReadOnly, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0129(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SPCRJointDynamics.SPCRJointDynamicsComponent");
		return pStaticClass;
	}

};


// Class SPCRJointDynamics.SPCRJointDynamicsMngComponent
// 0x0010 (0x0138 - 0x0128)
class USPCRJointDynamicsMngComponent : public UActorComponent
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0128(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SPCRJointDynamics.SPCRJointDynamicsMngComponent");
		return pStaticClass;
	}


	void SetActors();
	void OnReset();
};


// Class SPCRJointDynamics.SPCRJointDynamicsRuntimeSettings
// 0x0000 (0x0028 - 0x0028)
class USPCRJointDynamicsRuntimeSettings : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SPCRJointDynamics.SPCRJointDynamicsRuntimeSettings");
		return pStaticClass;
	}

};


// Class SPCRJointDynamics.SPCRJointDynamicsStaticFunctions
// 0x0000 (0x0028 - 0x0028)
class USPCRJointDynamicsStaticFunctions : public UBlueprintFunctionLibrary
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class SPCRJointDynamics.SPCRJointDynamicsStaticFunctions");
		return pStaticClass;
	}

};


}

