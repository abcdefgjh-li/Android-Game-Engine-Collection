#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh



bool Touch_Init(int w, int h, uint32_t orientation_, bool readOnly);
void UpdateScreenData(int w, int h, uint32_t orientation_);

void Touch_Close();
void Touch_Down(int id,float x, float y);
void Touch_Move(int id,float x, float y);
void Touch_Up(int id);
void SinglePoint_Touch(float x, float y);
void SinglePoint_Up();
void Init_Touch_Device();

bool checkDeviceIsTouch(int fd);
bool checkDeviceIsKeyboard(int fd);
bool checkDeviceIsMouse(int fd);
bool initKeyMouseDevices();
void processKeyMouseInput();
void Touch_阿念の连点函数(float x, float y, int 次数, int 间隔);