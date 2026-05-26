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

// Function GameAttributeExtend.GameAttributeGroup.Prototype_DeriveFunction
struct UGameAttributeGroup_Prototype_DeriveFunction_Params
{
	float                                              OriginValue;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      AttributeOwner;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameAttributeGroup.OnInitGroup
struct UGameAttributeGroup_OnInitGroup_Params
{
};

// Function GameAttributeExtend.GameAttributeGroup.OnDestroyGroup
struct UGameAttributeGroup_OnDestroyGroup_Params
{
};

// Function GameAttributeExtend.GameAttributeGroup.IsDerivedAttributeEnabled
struct UGameAttributeGroup_IsDerivedAttributeEnabled_Params
{
	struct FName                                       InAttrName;                                               // (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm, IsPlainOldData)
	bool                                               ContainInternal;                                          // (Parm, ZeroConstructor, IsPlainOldData)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameAttributeGroup.HasDefinition
struct UGameAttributeGroup_HasDefinition_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	bool                                               ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameAttributeGroup.GetGroupOwner
struct UGameAttributeGroup_GetGroupOwner_Params
{
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameAttributeGroup.FindMaxAttribute
struct UGameAttributeGroup_FindMaxAttribute_Params
{
	struct FString                                     Name;                                                     // (Parm, ZeroConstructor)
	struct FString                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm)
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.ResetCalculationData
struct UGameMagnitudeCalculationBase_ResetCalculationData_Params
{
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetTargetActor
struct UGameMagnitudeCalculationBase_GetTargetActor_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetSourceObject
struct UGameMagnitudeCalculationBase_GetSourceObject_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class UObject*                                     ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetInstigator
struct UGameMagnitudeCalculationBase_GetInstigator_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class AController*                                 ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCauser
struct UGameMagnitudeCalculationBase_GetCauser_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	class AActor*                                      ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameMagnitudeCalculationBase.GetCalculationResult
struct UGameMagnitudeCalculationBase_GetCalculationResult_Params
{
	struct FGameMagnitudeContext                       Context;                                                  // (ConstParm, Parm, OutParm, ReferenceParm)
	struct FExtraDamageCalculationResult               ExtraResult;                                              // (Parm, OutParm)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

// Function GameAttributeExtend.GameAttributeDerivedInfo.Prototype_DeriveFunction
struct UGameAttributeDerivedInfo_Prototype_DeriveFunction_Params
{
	float                                              OriginValue;                                              // (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
	class AActor*                                      AttributeOwner;                                           // (Parm, ZeroConstructor, IsPlainOldData)
	float                                              ReturnValue;                                              // (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)
};

}

