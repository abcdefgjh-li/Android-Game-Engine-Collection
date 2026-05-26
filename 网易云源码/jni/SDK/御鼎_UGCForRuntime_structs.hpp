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

// ScriptStruct UGCForRuntime.UGCBVHNode
// 0x0024
struct FUGCBVHNode
{
	struct FBox                                        AABB;                                                     // 0x0000(0x001C) (IsPlainOldData)
	int                                                LeftChild;                                                // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
	int                                                RightChild;                                               // 0x0020(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCForRuntime.UGCBVHLeaf
// 0x0020
struct FUGCBVHLeaf
{
	struct FBox                                        AABB;                                                     // 0x0000(0x001C) (IsPlainOldData)
	int                                                TriangleIndex;                                            // 0x001C(0x0004) (ZeroConstructor, IsPlainOldData)
};

// ScriptStruct UGCForRuntime.UGCBlackWhitelistForComponent
// 0x0020
struct FUGCBlackWhitelistForComponent
{
	struct FName                                       ClassName;                                                // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseWhiteList;                                            // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	TArray<struct FName>                               ComponentNames;                                           // 0x0010(0x0010) (Edit, ZeroConstructor)
};

// ScriptStruct UGCForRuntime.UGCBlackWhitelistForProperty
// 0x0030
struct FUGCBlackWhitelistForProperty
{
	struct FName                                       ClassName;                                                // 0x0000(0x0008) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bUseWhiteList;                                            // 0x0008(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x7];                                       // 0x0009(0x0007) MISSED OFFSET
	TArray<struct FName>                               CategoryNames;                                            // 0x0010(0x0010) (Edit, ZeroConstructor)
	TArray<struct FName>                               PropertyNames;                                            // 0x0020(0x0010) (Edit, ZeroConstructor)
};

}

