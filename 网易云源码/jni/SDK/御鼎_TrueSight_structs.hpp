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

// Enum TrueSight.EGridCompressFlag
enum class EGridCompressFlag : uint8_t
{
	EGridCompressFlag__COMPRESS_None = 0,
	EGridCompressFlag__COMPRESS_ZLIB = 1,
	EGridCompressFlag__COMPRESS_GZIP = 2,
	EGridCompressFlag__COMPRESS_ZSTD = 3,
	EGridCompressFlag__COMPRESS_ZSTD_DIC = 4,
	EGridCompressFlag__COMPRESS_BiasMemory = 5,
	EGridCompressFlag__COMPRESS_BiasSpeed = 6,
	EGridCompressFlag__COMPRESS_MAX = 7
};


// Enum TrueSight.ETrueSightDataType
enum class ETrueSightDataType : uint8_t
{
	ETrueSightDataType__None       = 0,
	ETrueSightDataType__ANTICHEAT  = 1,
	ETrueSightDataType__ANTICHEAT_TEST = 2,
	ETrueSightDataType__ANTICHEAT_PREDICT = 3,
	ETrueSightDataType__SHELTER_KILL = 4,
	ETrueSightDataType__SHELTER_KILL_TEST = 5,
	ETrueSightDataType__SHELTER_KILL_HLOD = 6,
	ETrueSightDataType__MAX        = 7,
	ETrueSightDataType__PRIMARY    = 8,
	ETrueSightDataType__TEST       = 9,
	ETrueSightDataType__HLOD_PRIMARY = 10
};


// Enum TrueSight.ETrueSightTestActorType
enum class ETrueSightTestActorType : uint8_t
{
	ETrueSightTestActorType__Viewer = 0,
	ETrueSightTestActorType__Target = 1,
	ETrueSightTestActorType__ViewerClient = 2,
	ETrueSightTestActorType__TargetClient = 3,
	ETrueSightTestActorType__ETrueSightTestActorType_MAX = 4
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct TrueSight.TrueSightVolumeOverrideConfig
// 0x0018
struct FTrueSightVolumeOverrideConfig
{
	ETrueSightDataType                                 DataType;                                                 // 0x0000(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	bool                                               bEnable;                                                  // 0x0001(0x0001) (Edit, ZeroConstructor, IsPlainOldData)
	unsigned char                                      UnknownData00[0x2];                                       // 0x0002(0x0002) MISSED OFFSET
	float                                              Distance;                                                 // 0x0004(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              ExtendDistance;                                           // 0x0008(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DistToBuilding;                                           // 0x000C(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              DistanceToShelterMax;                                     // 0x0010(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
	float                                              SplitPrecision;                                           // 0x0014(0x0004) (Edit, ZeroConstructor, IsPlainOldData)
};

}

