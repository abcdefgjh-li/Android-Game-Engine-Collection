// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <vector>

static UEngine *GEngine = 0;
UWorld *GetWorld() {
    while (!GEngine) {
        GEngine = UObject::FindObject<UEngine>("UAEGameEngine Transient.UAEGameEngine_1");
        sleep(1);
    }
    if (GEngine) {
        auto ViewPort = GEngine->GameViewport;
        if (ViewPort) {
            return ViewPort->World;
        }
    }
    return 0;
}

size_t CalculateVTableSize(void** vtable) {
    std::size_t size = 0;
    while (vtable[size] != nullptr) {
        ++size;
    }
    return size;
}

std::vector<AActor*> GetActors()
{
	auto World = GetWorld();
	if (!World)
		return std::vector<AActor*>();
	auto PersistentLevel = World->PersistentLevel;
	if (!PersistentLevel)
		return std::vector<AActor*>();
	auto Actors = *(TArray<AActor*> *)((uintptr_t)PersistentLevel + 0xA0);
	std::vector<AActor*> actors;
	for (int i = 0; i < Actors.Num(); i++)
	{
		auto Actor = Actors[i];
		if (Actor)
		{
			actors.push_back(Actor);
		}
	}
	return actors;
}

template <class T>
void GetAllActors(std::vector<T*>& Actors)
{
	UGameplayStatics* gGameplayStatics = (UGameplayStatics*)gGameplayStatics->StaticClass();
	auto GWorld = GetWorld();
	if (GWorld)
	{
		TArray<AActor*> Actors2;
		gGameplayStatics->GetAllActorsOfClass((UObject*)GWorld, T::StaticClass(), &Actors2);
		for (int i = 0; i < Actors2.Num(); i++)
		{
			Actors.push_back((T*)Actors2[i]);
		}
	}
}

FVector GetBoneLocation(ASTExtraPlayerCharacter* Actor, const char* BoneName)
{
	return Actor->GetBonePos(BoneName);
}

void NekoHook(FRotator& angles) {
	if (angles.Pitch > 180)
		angles.Pitch -= 360;
	if (angles.Pitch < -180)
		angles.Pitch += 360;

	if (angles.Pitch < -75.f)
		angles.Pitch = -75.f;
	else if (angles.Pitch > 75.f)
		angles.Pitch = 75.f;

	while (angles.Yaw < -180.0f)
		angles.Yaw += 360.0f;
	while (angles.Yaw > 180.0f)
		angles.Yaw -= 360.0f;
}
void NekoHook(float* angles) {
	if (angles[0] > 180)
		angles[0] -= 360;
	if (angles[0] < -180)
		angles[0] += 360;

	if (angles[0] < -75.f)
		angles[0] = -75.f;
	else if (angles[0] > 75.f)
		angles[0] = 75.f;

	while (angles[1] < -180.0f)
		angles[1] += 360.0f;
	while (angles[1] > 180.0f)
		angles[1] -= 360.0f;
}

void NekoHook(FVector2D angles) {
	if (angles.X > 180)
		angles.X -= 360;
	if (angles.X < -180)
		angles.X += 360;

	if (angles.X < -75.f)
		angles.X = -75.f;
	else if (angles.X > 75.f)
		angles.X = 75.f;

	while (angles.Y < -180.0f)
		angles.Y += 360.0f;
	while (angles.Y > 180.0f)
		angles.Y -= 360.0f;
}

const char *GetLootName(APickUpListWrapperActor *Loot) {
    switch (Loot->BoxType) {
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_TombBox:
        return "战利品";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_AirDropBox:
        return "空投箱";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_TreasureBox:
        return "宝藏箱";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_MonsterTombBox:
        return "战利品";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_SuperWeaponBox:
        return "超级武器箱";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_ChannelBuoyBox:
        return "航道浮标箱";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_GiftBox:
        return "礼物箱";
    case EPickUpBoxType::EPickUpBoxType__EPickUpBoxType_LootBox:
        return "战利品箱";
    default:
        return "战利品箱";
    }
}