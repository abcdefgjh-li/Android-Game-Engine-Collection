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

// ScriptStruct ShaderCore.ShaderGroupDesc
// 0x0090
struct FShaderGroupDesc
{
	unsigned char                                      UnknownData00[0x8];                                       // 0x0000(0x0008) MISSED OFFSET
	struct FString                                     Name;                                                     // 0x0008(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             Exclude;                                                  // 0x0018(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             Include;                                                  // 0x0028(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             IncludePath;                                              // 0x0038(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             Prerequisite;                                             // 0x0048(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             Parent;                                                   // 0x0058(0x0010) (ZeroConstructor, Config)
	TArray<struct FString>                             Quality;                                                  // 0x0068(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x18];                                      // 0x0078(0x0018) MISSED OFFSET
};

// ScriptStruct ShaderCore.ShaderLevel
// 0x0000 (0x0090 - 0x0090)
struct FShaderLevel : public FShaderGroupDesc
{

};

// ScriptStruct ShaderCore.ShaderPak
// 0x0000 (0x0090 - 0x0090)
struct FShaderPak : public FShaderGroupDesc
{

};

}

