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

// Enum PESkillExt.EFilterSkillEditorPawnType
enum class EFilterSkillEditorPawnType : uint8_t
{
	EFilterSkillEditorPawnType__SequencePawn = 0,
	EFilterSkillEditorPawnType__MonsterPawn = 1,
	EFilterSkillEditorPawnType__MagicField = 2,
	EFilterSkillEditorPawnType__EFilterSkillEditorPawnType_MAX = 3
};


// Enum PESkillExt.EFilterEditorType
enum class EFilterEditorType : uint8_t
{
	EFilterEditorType__None        = 0,
	EFilterEditorType__SkillEditor = 1,
	EFilterEditorType__PassiveSkillEditor = 2,
	EFilterEditorType__EFilterEditorType_MAX = 3
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct PESkillExt.PESkillTemplatePtr
// 0x0018
struct FPESkillTemplatePtr
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct PESkillExt.PESkillTemplate
// 0x0010
struct FPESkillTemplate
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	class UObject*                                     OwnerPE;                                                  // 0x0008(0x0008) (BlueprintVisible, ZeroConstructor, Transient, IsPlainOldData)
};

// ScriptStruct PESkillExt.PESkillTaskContext
// 0x0018
struct FPESkillTaskContext
{
	unsigned char                                      UnknownData00[0x18];                                      // 0x0000(0x0018) MISSED OFFSET
};

// ScriptStruct PESkillExt.FilterNodeTags
// 0x0060
struct FFilterNodeTags
{
	bool                                               bBaseNode;                                                // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUGCNode;                                                 // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUENode;                                                  // 0x0002(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x5];                                       // 0x0003(0x0005) MISSED OFFSET
	TMap<struct FString, bool>                         CustomFilterTags;                                         // 0x0008(0x0050) (Edit, ZeroConstructor)
	EFilterSkillEditorPawnType                         EditorPawnType;                                           // 0x0058(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0059(0x0007) MISSED OFFSET
};

// ScriptStruct PESkillExt.PESkillTaskSectionInfo
// 0x0008
struct FPESkillTaskSectionInfo
{
	float                                              StartTime;                                                // 0x0000(0x0004) (ZeroConstructor, IsPlainOldData)
	float                                              EndTime;                                                  // 0x0004(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct PESkillExt.MovieScenePESkillTaskTemplate
// 0x0008 (0x0020 - 0x0018)
struct FMovieScenePESkillTaskTemplate : public FMovieSceneEvalTemplate
{
	class UMovieScenePESkillTaskSection*               Section;                                                  // 0x0018(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
};

}

