#ifndef TOUCHHELPER_H
#define TOUCHHELPER_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


struct TouchFinger
{
    int x = 0;
    int y = 0;
    bool isDown = false;
};

void Touch_Up(int s);
void Touch_Init();
void Touch_Down(int s, int x, int y);
void Touch_Move(int s, int x, int y);

#endif
