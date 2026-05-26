// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <string>
#include <unistd.h>
#include "TouchHelper.h"
#include <android/log.h>
struct WeaponInfo{
    float Pitch;
    float Yaw;
};
bool isRunAim = false;
bool isAIM = false;
int aimLock = 0;
bool isDown = false;
static int screenX;
static int screenY;
static float ScrXH;
static float ScrYH;
bool bLock;
static float TargetX = 0;
static float TargetY = 0;
int AimSleep = 10; 
float push_x = 0.f;
float push_y = 0.f;
float Recoil = 0.f;
float aim_x, aim_y;

void *aimThread(void *param) {
    float tx = 0, ty = 0;
    screenX = (_ScreenX > _ScreenY ? _ScreenY : _ScreenX) * 2;
    screenY = (_ScreenX < _ScreenY ? _ScreenY : _ScreenX) * 2;
    ScrXH = screenX / 2;
    ScrYH = screenY / 2;
    while (true) {
		int SlideX = radarLocation;
    	int SlideY = radarLocation2;
        if (aimbot && aimType == 1) {
            float zm_x = screenX - aim_y;
            float zm_y = aim_x;
            if (zm_x <= 0 || zm_x >= screenX || zm_y <= 0 || zm_y >= screenY) {
                isAIM = false;
            }
            if (SlideX <= 0 || SlideX >= screenX || SlideY <= 0 || SlideY >= screenY) {
                isAIM = false;
            }
            if (isAIM) {
                if (aimLock == 1) {
                    bLock = true;
                }
                if (isDown == false) {
                    if (chargingPort == 0.0f)
                    	Touch_Down((int) tx, (int) ty);
                	else
                    	Touch_Down(_ScreenY * 2 - (float) tx, _ScreenX * 2 - (float) ty);
                    isDown = true;
                }
                if (zm_x <= 0 || zm_x >= screenX || zm_y <= 0 || zm_y >= screenY) {
                    continue;
                }
                if (zm_x > ScrXH) {
                    TargetX = -(ScrXH - zm_x);
                    TargetX /= AimSpeed;
                    if (TargetX + ScrXH > ScrXH * 2)
                        TargetX = 0;
                }
                if (zm_x < ScrXH) {
                    TargetX = zm_x - ScrXH;
                    TargetX /= AimSpeed;
                    if (TargetX + ScrXH < 0)
                        TargetX = 0;
                }
                if (zm_y > ScrYH) {
                    TargetY = -(ScrYH - zm_y);
                    TargetY /= AimSpeed;
                    if (TargetY + ScrYH > ScrYH * 2)
                        TargetY = 0;
                }
                if (zm_y < ScrYH) {
                    TargetY = zm_y - ScrYH;
                    TargetY /= AimSpeed;
                    if (TargetY + ScrYH < 0)
                        TargetY = 0;
                }

                tx += TargetX;
                ty += TargetY;
                if (tx > screenX || tx < 0 || ty > screenY || ty < 0) {
                    tx = SlideX, ty = SlideY;
                    Touch_Up();
                    if (chargingPort == 0.0f)
                    	Touch_Down((int) tx, (int) ty);
                	else
                    	Touch_Down(_ScreenY * 2 - (float) tx, _ScreenX * 2 - (float) ty);
                }
                ty -= push_x;
                tx -= push_y;
                if (chargingPort == 0.0f)
                    Touch_Move((int) tx, (int) ty);
                else
                    Touch_Move(_ScreenY * 2 - (float) tx, _ScreenX * 2 - (float) ty);
            } else {
                bLock = false;
                if (isDown == true) {
                    tx = SlideX, ty = SlideY;
                    Touch_Up();
                    isDown = false;
                }
            }
            usleep(AimSleep * 1000);
        } else {
            usleep(2 * 1000);
        }
    }
    return NULL;
}

WeaponInfo GetWeaponInfo(char *MyHand) {
    WeaponInfo weaponInfo;
    weaponInfo.Pitch = 0;
    weaponInfo.Yaw = 0;
    if (strstr(MyHand, "AKM") != nullptr || strstr(MyHand, "M762") != nullptr) {
        weaponInfo.Pitch = 0;
        weaponInfo.Yaw = 0.15f;
    }
    if (strstr(MyHand, "M762") != nullptr) {
        weaponInfo.Pitch = -0.15;
        weaponInfo.Yaw = -0.05f;
    }
    if (strstr(MyHand, "Groza") != NULL) {
        weaponInfo.Pitch = 0;
        weaponInfo.Yaw = 0.1f;
    }
    if (strstr(MyHand, "M416") != nullptr || strstr(MyHand, "SCAR") != nullptr ||
        strstr(MyHand, "AUG") != nullptr) {
        weaponInfo.Pitch = -0.05f;
        weaponInfo.Yaw = -0.05f;
    }
    if (strstr(MyHand, "M249") != nullptr) {
        weaponInfo.Pitch = -0.1f;
        weaponInfo.Yaw = -0.1f;
    }
    if (strstr(MyHand, "DP28") != NULL) {
        weaponInfo.Pitch = -0.5;
        weaponInfo.Yaw = -0.1;
    }
    if (strstr(MyHand, "MG3") != NULL) {
        weaponInfo.Pitch = -0.5;
        weaponInfo.Yaw = -0.08;
    }
    return weaponInfo;
}

void GetTouchPitch(char *MyHand, float Fov) {
    if (Fov == 80)
    {
        push_y = Recoil + 0.7f;
    } else if (Fov == 70 || Fov == 75)
    {
        push_y = Recoil + 1.25f;
        if (strstr(MyHand, "M762") != nullptr) {
            push_y = Recoil + 1.f;
        }
        if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.f;
        }
        if (strstr(MyHand, "M249") != nullptr) {
            push_y = Recoil + 1.5f;
        }
        if (AimSpeed > 20) {
            push_y -= 0.6f;
        }
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.f;
        }
    } else if (Fov == 55 || Fov == 60)
    {
        push_y = Recoil + 1.55f;
        if (AimSpeed > 20) {
            push_y -= 1.0f;
        }
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.2f;
        }
    } else if ((int) Fov == 44)
    {
        push_y = Recoil + 1.5f;
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.4f;
        }
    } else if ((int) Fov == 26)
    {
        push_y = Recoil + 2.0f;
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.6f;
        }
    } else if ((int) Fov == 20)
    {
        push_y = Recoil + 2.65f;
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 0.7f;
        }
    } else if ((int) Fov == 13)
    {
        push_x = 0.f;
        push_y = Recoil + 4.7f;
        if (strstr(MyHand, "AKM") != nullptr) {
            push_x = 0.8f;
            push_y = Recoil + 7.5f;
        }
        if (strstr(MyHand, "M762") != nullptr) {
            push_x = -0.8f;
            push_y = Recoil + 6.5f;
        }
		if (strstr(MyHand, "DP28") != nullptr) {
            push_y = Recoil + 1.f;
        }
    }
}
