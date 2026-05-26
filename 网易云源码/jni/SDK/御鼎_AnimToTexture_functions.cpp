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
//Functions
//---------------------------------------------------------------------------

// Function AnimToTexture.AnimToTexturePlayerComponent.StopAnimationWithLastPose
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            ISMAnimationIndex              (Parm, ZeroConstructor, IsPlainOldData)

void UAnimToTexturePlayerComponent::StopAnimationWithLastPose(int ISMAnimationIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.StopAnimationWithLastPose");

	UAnimToTexturePlayerComponent_StopAnimationWithLastPose_Params params;
	params.ISMAnimationIndex = ISMAnimationIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTexturePlayerComponent.InitComponent
// (Native, Event, Public, BlueprintEvent)

void UAnimToTexturePlayerComponent::InitComponent()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.InitComponent");

	UAnimToTexturePlayerComponent_InitComponent_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTexturePlayerComponent.GetPlayingSeqTime
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// int                            AnimationIndex                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimToTexturePlayerComponent::GetPlayingSeqTime(int AnimationIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.GetPlayingSeqTime");

	UAnimToTexturePlayerComponent_GetPlayingSeqTime_Params params;
	params.AnimationIndex = AnimationIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTexturePlayerComponent.GetAnimationIndexByAnimName
// (Native, Event, Public, BlueprintCallable, BlueprintEvent)
// Parameters:
// struct FName                   AnimName                       (Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAnimToTexturePlayerComponent::GetAnimationIndexByAnimName(const struct FName& AnimName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.GetAnimationIndexByAnimName");

	UAnimToTexturePlayerComponent_GetAnimationIndexByAnimName_Params params;
	params.AnimName = AnimName;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTexturePlayerComponent.ChangeInstanceAnimState
// (BlueprintCosmetic, Native, Public, BlueprintCallable)
// Parameters:
// int                            ISMAnimationIndex              (Parm, ZeroConstructor, IsPlainOldData)
// unsigned char                  AnimState                      (Parm, ZeroConstructor, IsPlainOldData)
// float                          TimeOffset                     (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bNeedBlend                     (Parm, ZeroConstructor, IsPlainOldData)

void UAnimToTexturePlayerComponent::ChangeInstanceAnimState(int ISMAnimationIndex, unsigned char AnimState, float TimeOffset, bool bNeedBlend)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.ChangeInstanceAnimState");

	UAnimToTexturePlayerComponent_ChangeInstanceAnimState_Params params;
	params.ISMAnimationIndex = ISMAnimationIndex;
	params.AnimState = AnimState;
	params.TimeOffset = TimeOffset;
	params.bNeedBlend = bNeedBlend;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTexturePlayerComponent.BatchChangeInstanceAnimStates
// (Final, BlueprintCosmetic, Native, Public, HasOutParms, BlueprintCallable)
// Parameters:
// TArray<int>                    InstanceIndexs                 (Parm, ZeroConstructor)
// TArray<EAnimToTextureAnimState> AnimStates                     (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UAnimToTexturePlayerComponent::BatchChangeInstanceAnimStates(TArray<int> InstanceIndexs, TArray<EAnimToTextureAnimState> AnimStates)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTexturePlayerComponent.BatchChangeInstanceAnimStates");

	UAnimToTexturePlayerComponent_BatchChangeInstanceAnimStates_Params params;
	params.InstanceIndexs = InstanceIndexs;
	params.AnimStates = AnimStates;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTextureDataAsset.SetActualUVChannel
// (Final, Native, Public)
// Parameters:
// int                            UVChannelIndex                 (Parm, ZeroConstructor, IsPlainOldData)

void UAnimToTextureDataAsset::SetActualUVChannel(int UVChannelIndex)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.SetActualUVChannel");

	UAnimToTextureDataAsset_SetActualUVChannel_Params params;
	params.UVChannelIndex = UVChannelIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTextureDataAsset.Reset
// (Final, Native, Public)

void UAnimToTextureDataAsset::Reset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.Reset");

	UAnimToTextureDataAsset_Reset_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function AnimToTexture.AnimToTextureDataAsset.GetIndexFromAnimSequence
// (Final, Native, Public, BlueprintCallable)
// Parameters:
// class UAnimSequence*           Sequence                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAnimToTextureDataAsset::GetIndexFromAnimSequence(class UAnimSequence* Sequence)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.GetIndexFromAnimSequence");

	UAnimToTextureDataAsset_GetIndexFromAnimSequence_Params params;
	params.Sequence = Sequence;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.GetActualUVChannel
// (Final, Native, Public)
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UAnimToTextureDataAsset::GetActualUVChannel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.GetActualUVChannel");

	UAnimToTextureDataAsset_GetActualUVChannel_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.BP_GetStaticMesh
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UStaticMesh*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UStaticMesh* UAnimToTextureDataAsset::BP_GetStaticMesh()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.BP_GetStaticMesh");

	UAnimToTextureDataAsset_BP_GetStaticMesh_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.BP_GetSkeletalMesh
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class USkeletalMesh*           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class USkeletalMesh* UAnimToTextureDataAsset::BP_GetSkeletalMesh()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.BP_GetSkeletalMesh");

	UAnimToTextureDataAsset_BP_GetSkeletalMesh_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneWeightTexture
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UTexture2D*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTexture2D* UAnimToTextureDataAsset::BP_GetBoneWeightTexture()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneWeightTexture");

	UAnimToTextureDataAsset_BP_GetBoneWeightTexture_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneRotationTexture
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UTexture2D*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTexture2D* UAnimToTextureDataAsset::BP_GetBoneRotationTexture()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.BP_GetBoneRotationTexture");

	UAnimToTextureDataAsset_BP_GetBoneRotationTexture_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureDataAsset.BP_GetBonePositionTexture
// (Final, Native, Public, BlueprintCallable, BlueprintPure)
// Parameters:
// class UTexture2D*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTexture2D* UAnimToTextureDataAsset::BP_GetBonePositionTexture()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureDataAsset.BP_GetBonePositionTexture");

	UAnimToTextureDataAsset_BP_GetBonePositionTexture_Params params;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrameDataFromDataAsset
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable)
// Parameters:
// class UAnimToTextureDataAsset* DataAsset                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            AnimationIndex                 (Parm, ZeroConstructor, IsPlainOldData)
// float                          Time                           (Parm, ZeroConstructor, IsPlainOldData)
// struct FAnimToTextureFrameData AutoPlayData                   (Parm, OutParm)
// float                          TimeOffset                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          PlayRate                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAnimToTextureInstancePlaybackLibrary::GetFrameDataFromDataAsset(class UAnimToTextureDataAsset* DataAsset, int AnimationIndex, float Time, float TimeOffset, float PlayRate, struct FAnimToTextureFrameData* AutoPlayData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrameDataFromDataAsset");

	UAnimToTextureInstancePlaybackLibrary_GetFrameDataFromDataAsset_Params params;
	params.DataAsset = DataAsset;
	params.AnimationIndex = AnimationIndex;
	params.Time = Time;
	params.TimeOffset = TimeOffset;
	params.PlayRate = PlayRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AutoPlayData != nullptr)
		*AutoPlayData = params.AutoPlayData;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrame
// (Final, Native, Static, Public, BlueprintCallable)
// Parameters:
// float                          Time                           (Parm, ZeroConstructor, IsPlainOldData)
// float                          StartFrame                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          EndFrame                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          TimeOffset                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          PlayRate                       (Parm, ZeroConstructor, IsPlainOldData)
// float                          SampleRate                     (Parm, ZeroConstructor, IsPlainOldData)
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UAnimToTextureInstancePlaybackLibrary::GetFrame(float Time, float StartFrame, float EndFrame, float TimeOffset, float PlayRate, float SampleRate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.GetFrame");

	UAnimToTextureInstancePlaybackLibrary_GetFrame_Params params;
	params.Time = Time;
	params.StartFrame = StartFrame;
	params.EndFrame = EndFrame;
	params.TimeOffset = TimeOffset;
	params.PlayRate = PlayRate;
	params.SampleRate = SampleRate;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.AnimStateFromDataAsset
// (Final, Native, Static, Public, HasOutParms, BlueprintCallable, BlueprintPure)
// Parameters:
// class UAnimToTextureDataAsset* DataAsset                      (ConstParm, Parm, ZeroConstructor, IsPlainOldData)
// int                            StateIndex                     (Parm, ZeroConstructor, IsPlainOldData)
// struct FAnimToTextureAnimState AnimState                      (Parm, OutParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UAnimToTextureInstancePlaybackLibrary::AnimStateFromDataAsset(class UAnimToTextureDataAsset* DataAsset, int StateIndex, struct FAnimToTextureAnimState* AnimState)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function AnimToTexture.AnimToTextureInstancePlaybackLibrary.AnimStateFromDataAsset");

	UAnimToTextureInstancePlaybackLibrary_AnimStateFromDataAsset_Params params;
	params.DataAsset = DataAsset;
	params.StateIndex = StateIndex;

	auto flags = pFunc->FunctionFlags;
	pFunc->FunctionFlags |= 0x400;

	static auto defaultObj = StaticClass()->GetDefaultObject();
	defaultObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (AnimState != nullptr)
		*AnimState = params.AnimState;

	return params.ReturnValue;
}


}

