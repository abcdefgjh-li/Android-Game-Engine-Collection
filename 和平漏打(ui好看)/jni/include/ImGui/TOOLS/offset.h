// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// ======================@HEADSHOT
#define GEngine_Offset 0x9012ee8 //UEngine
#define GEngine_Offset 0x96e2770 //UlocalPlayer
#define GNames_Offset 0x48cd030
#define GUObject_Offset 0x9582594
#define GNativeAndroidApp_Offset 0x9007104
#define ProccesEvent_Offset 0x5dd0a48
#define ProccesEvent_OOffset 0x5dd0a48
#define GetActorArray 0x62499e0
//#define ShortEvent_Offset 168 //Not Sure
#define Actors_Offset 0x70
// ======================@HEADSHOT

//Replace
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
     }   }
    return 0;
       }