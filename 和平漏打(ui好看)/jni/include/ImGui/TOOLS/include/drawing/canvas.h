#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <jni.h>

#include "const.h"
#include "typeface.h"
#include "rect.h"
#include "path.h"
#include "paint.h"

namespace android {
	class Canvas
	{
	  protected:
		jobject m_CanvasObj, m_CurrentTypeface, clearObj;
    	jmethodID drawTextId;
    	jmethodID drawRectId;
    	jmethodID drawLineId;
    	jmethodID drawCircleId;
    	jmethodID drawColorId;
    	jmethodID drawPathId;
    	jmethodID rotateId;
    	jmethodID restoreId;
		
		int m_Width, m_Height;
		float m_Density;
    	bool low;

    	class Rect *m_Rect;
    	class Typeface *m_Typeface;
    	class Path* m_Path;

    	class Paint *m_TextPaint;
    	class Paint *m_LinePaint;
    	class Paint *m_FillPaint;
    	class Paint *m_Paint;
	
	  public:
    	JNIEnv *env;
    	Canvas(JNIEnv *env, int width, int height, float density);
		
		void UpdateCanvas(jobject canvas);
    	void LowMode(bool b);

        void drawText(std::string text, float X, float Y, float size = 10, Align align = Align::LEFT, int textColor = 0xFFFFFFFF, int outlineColor = 0x0);
        void drawText(const char *text, float X, float Y, float size = 10, Align align = Align::LEFT, int textColor = 0xFFFFFFFF, int outlineColor = 0x0);
        void drawText(const wchar_t *text, float X, float Y, float size = 10, Align align = Align::LEFT, int textColor = 0xFFFFFFFF, int outlineColor = 0x0);
        void drawText(std::vector<std::string> s, float X, float Y, float size = 10, Align align = Align::LEFT, std::vector<int> textColor=std::vector<int>(), std::vector<int> outlineColor=std::vector<int>());
        void drawText(std::vector<std::wstring> s, float X, float Y, float size = 10, Align align = Align::LEFT, std::vector<int> textColor=std::vector<int>(), std::vector<int> outlineColor=std::vector<int>());
        void drawBox(float X, float Y, float width, float height, float thicc, int color = 0xFFFFFFFF);
        // void drawBoxEnemy(FVector2D X, FVector2D Y, float thicc, int color = 0xFFFFFFFF);
        void drawBoundingBox(float startX, Rect2 rect, int color = 0xFFFFFFFF);
        // void drawVerticalHealthBar(FVector2D screenPos, float height, float maxHealth, float currentHealth);
        void drawBorder(float X, float Y, float width, float height, float thicc, int color = 0xFFFFFFFF);
        void drawBorderRect(float left, float top, float right, float bottom, float thicc, int color = 0xFFFFFFFF);
        void drawLine(float startX, float startY, float stopX, float stopY, float thicc, int color = 0xFFFFFFFF);
        void drawCircle(float x, float y, float radius, float thicc, bool fill = false, int color = 0xFFFFFFFF);
        void drawFilledTriangle(Point a, Point b, Point c, int color = 0xFFFFFFFF);
        // void drawRect(FVector2D left, FVector2D top, float stroke, int color = 0xC9000000);
        // void drawHead(FVector2D start, float radius, float thicc, int color = 0xFFFFFFFF);
        // void drawCircleAlert(FVector2D start, float radius, int color = 0xFFFFFFFF);
	    // void drawBones(int color, float thickness, FVector2D start, FVector2D stop);
        // void drawTextName(const char *text, FVector2D X, float size = 10, Align align = Align::LEFT, int textColor = 0xFFFFFFFF);
        // void drawTextName(const wchar_t *text, FVector2D X,float size = 10, Align align = Align::LEFT, int textColor = 0xFFFFFFFF);
        // void drawTextName(std::vector<std::string> s, FVector2D X, float size = 10, Align align = Align::LEFT, std::vector<int> textColor=std::vector<int>());
        // void drawTextName(std::vector<std::wstring> s, FVector2D X, float size = 10, Align align = Align::LEFT, std::vector<int> textColor=std::vector<int>());
		
    	float scaleSize(float size);
    	int scaleSize(int size);
    	void rotate(float degrees);
    	void restore();

    	Rect *getTextBounds(const char *text, int start, int end);
    	Rect *getTextBounds(const wchar_t *text, int start, int end);

    	float measureText(const char *text);
    	float measureText(const wchar_t *text);
	
		float getWidth() {
			return (float) this->m_Width;
		}
	
		float getHeight() {
			return (float) this->m_Height;
		}
	
		float getDensity() {
			return this->m_Density;
		}
	
	};
	
	extern Canvas* canvas;
}
#include "fps.h"
