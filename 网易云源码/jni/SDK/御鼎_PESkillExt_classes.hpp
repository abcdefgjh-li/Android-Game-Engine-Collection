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

// Class PESkillExt.PESkillTemplateBase
// 0x0000 (0x0028 - 0x0028)
class UPESkillTemplateBase : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.PESkillTemplateBase");
		return pStaticClass;
	}


	struct FPESkillTemplatePtr GetTemplatePtr();
};


// Class PESkillExt.PESkillExtConditionBase
// 0x0000 (0x0028 - 0x0028)
class UPESkillExtConditionBase : public UPESkillTemplateBase
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.PESkillExtConditionBase");
		return pStaticClass;
	}


	bool CheckCondition();
};


// Class PESkillExt.MovieScenePESkillTask
// 0x0020 (0x0048 - 0x0028)
class UMovieScenePESkillTask : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TArray<class UProperty*>                           TemplateDirtyProperties;                                  // 0x0030(0x0010) (ZeroConstructor)
	bool                                               bDirtyPropertiesValid_Version_2;                          // 0x0040(0x0001) (ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData01[0x7];                                       // 0x0041(0x0007) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.MovieScenePESkillTask");
		return pStaticClass;
	}

};


// Class PESkillExt.MovieScenePESkillCondition
// 0x0000 (0x0028 - 0x0028)
class UMovieScenePESkillCondition : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.MovieScenePESkillCondition");
		return pStaticClass;
	}

};


// Class PESkillExt.MovieScenePESkillTaskSection
// 0x0018 (0x00C8 - 0x00B0)
class UMovieScenePESkillTaskSection : public UMovieSceneSection
{
public:
	class UMovieScenePESkillTask*                      Task;                                                     // 0x00B0(0x0008) (Edit, ExportObject, ZeroConstructor, EditConst, InstancedReference, IsPlainOldData)
	struct FString                                     Name;                                                     // 0x00B8(0x0010) (Edit, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.MovieScenePESkillTaskSection");
		return pStaticClass;
	}

};


// Class PESkillExt.MovieScenePESkillTaskTrack
// 0x0020 (0x00A8 - 0x0088)
class UMovieScenePESkillTaskTrack : public UMovieSceneNameableTrack
{
public:
	TArray<class UPESkillExtConditionBase*>            ActiveConditions;                                         // 0x0088(0x0010) (Edit, ExportObject, ZeroConstructor)
	TArray<class UMovieSceneSection*>                  Sections;                                                 // 0x0098(0x0010) (ExportObject, ZeroConstructor)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.MovieScenePESkillTaskTrack");
		return pStaticClass;
	}

};


// Class PESkillExt.PESkillTaskTrackConditionFilterInterface
// 0x0000 (0x0028 - 0x0028)
class UPESkillTaskTrackConditionFilterInterface : public UInterface
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PESkillExt.PESkillTaskTrackConditionFilterInterface");
		return pStaticClass;
	}

};


}

