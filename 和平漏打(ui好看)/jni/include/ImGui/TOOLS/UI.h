// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <SDK.hpp>
#include "android_native_app_glue.h"
using namespace SDK;
namespace UII{

    extern FVector2D MousePos;
    extern bool MouseDown;
    extern float ScaleX, ScaleY;

    void SetupUI(AHUD* _hud, void* tslFont, float ScaleX, float ScaleY);

	bool Window(char* name, FVector2D* pos, FVector2D size, bool& isOpen, float& TempValue);
	void Text(char* text);
	bool ButtonTab(char* name, FVector2D size, bool active);
	bool Button(char* name, FVector2D size);
	bool Checkbox(char* name, bool* value);
	void SliderInt(char* name, int* value, int min, int max);
	void SliderFloat(char* name, float* value, float min, float max, char* format);

	void SameLine();
	void PushNextElementY(float y, bool from_last_element);
	void NextColumn(float x);
	void ClearFirstPos();
	
	void Draw_Cursor(bool Toggle);

    void onEvent(AInputEvent* input_event,FVector2D screen_scale);
	
}
