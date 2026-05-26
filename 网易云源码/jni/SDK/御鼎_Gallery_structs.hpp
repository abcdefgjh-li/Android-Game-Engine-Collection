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

// Enum Gallery.EMoveDirType
enum class EMoveDirType : uint8_t
{
	EMoveDirType__Left             = 0,
	EMoveDirType__Right            = 1,
	EMoveDirType__Forward          = 2,
	EMoveDirType__Back             = 3,
	EMoveDirType__EMoveDirType_MAX = 4
};


// Enum Gallery.EInvalidLocType
enum class EInvalidLocType : uint8_t
{
	EInvalidLocType__NoReason      = 0,
	EInvalidLocType__PawnBlock     = 1,
	EInvalidLocType__PlatformBlock = 2,
	EInvalidLocType__SceneBlock    = 3,
	EInvalidLocType__BeyongArea    = 4,
	EInvalidLocType__PlatformFloating = 5,
	EInvalidLocType__EInvalidLocType_MAX = 6
};



//---------------------------------------------------------------------------
//Script Structs
//---------------------------------------------------------------------------

// ScriptStruct Gallery.GalleryInstanceInfo
// 0x0018
struct FGalleryInstanceInfo
{
	uint64_t                                           InstanceID;                                               // 0x0000(0x0008) (ZeroConstructor, IsPlainOldData)
	class AGalleryInstanceActor*                       InstanceActor;                                            // 0x0008(0x0008) (ZeroConstructor, IsPlainOldData)
	struct FName                                       Status;                                                   // 0x0010(0x0008) (ZeroConstructor, IsPlainOldData)
};

}

