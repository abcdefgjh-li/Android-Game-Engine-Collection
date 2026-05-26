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
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct PersistSkillSequence.SkillSequenceBindingReference
// 0x0028
struct FSkillSequenceBindingReference
{
	struct FSoftObjectPath                             ExternalObjectPath;                                       // 0x0000(0x0018)
	struct FString                                     ObjectPath;                                               // 0x0018(0x0010) (ZeroConstructor)
};

// ScriptStruct PersistSkillSequence.SkillSequenceBindingReferenceArray
// 0x0010
struct FSkillSequenceBindingReferenceArray
{
	TArray<struct FSkillSequenceBindingReference>      References;                                               // 0x0000(0x0010) (ZeroConstructor)
};

// ScriptStruct PersistSkillSequence.SkillSequenceBindingReferences
// 0x0050
struct FSkillSequenceBindingReferences
{
	TMap<struct FGuid, struct FSkillSequenceBindingReferenceArray> BindingIDToReference;                                     // 0x0000(0x0050) (ZeroConstructor)
};

}

