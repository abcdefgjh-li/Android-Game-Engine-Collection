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

// Class PersistSkillSequence.PersistSkillSequence
// 0x0058 (0x0338 - 0x02E0)
class UPersistSkillSequence : public UMovieSceneSequence
{
public:
	class UMovieScene*                                 MovieScene;                                               // 0x02E0(0x0008) (ExportObject, ZeroConstructor, InstancedReference, IsPlainOldData)
	struct FSkillSequenceBindingReferences             BindingReferences;                                        // 0x02E8(0x0050)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PersistSkillSequence.PersistSkillSequence");
		return pStaticClass;
	}

};


// Class PersistSkillSequence.PersistSkillSequencePlayer
// 0x00E0 (0x08A0 - 0x07C0)
class UPersistSkillSequencePlayer : public UMovieSceneSequencePlayer
{
public:
	struct FScriptMulticastDelegate                    OnCameraCut;                                              // 0x07C0(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)
	unsigned char                                      UnknownData00[0x20];                                      // 0x07D0(0x0020) MISSED OFFSET
	TArray<class UObject*>                             AdditionalEventReceivers;                                 // 0x07F0(0x0010) (ZeroConstructor, Transient)
	unsigned char                                      UnknownData01[0xA0];                                      // 0x0800(0x00A0) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class PersistSkillSequence.PersistSkillSequencePlayer");
		return pStaticClass;
	}


	TArray<class UObject*> GetEventReceivers();
};


}

