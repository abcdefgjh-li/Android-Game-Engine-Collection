// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <thread>
#include <chrono>
//#ifndef IM_ASSERT
//#include <assert.h>
#define IM_ASSERT(_EXPR) assert(_EXPR)// You can override the default assert handler by editing imconfig.h
#define IM_ARRAYSIZE(_ARR) ((int)(sizeof(_ARR) / sizeof(*(_ARR))))
FLinearColor 黄色 = FLinearColor(255 / 255.f, 165 / 255.f, 0 / 255.f, 1.0f);
FLinearColor 橘黄 = FLinearColor(255 / 255.f, 150 / 255.f, 30 / 255.f, 0.95f);
FLinearColor 粉色 = FLinearColor(255 / 255.f, 200 / 255.f, 250 / 255.f, 0.95f);
FLinearColor 浅蓝 = FLinearColor(36 / 255.f, 249 / 255.f, 217 / 255.f, 255 / 255.f);
FLinearColor 灰色 = FLinearColor(0 / 255.f, 0 / 255.f, 0 / 255.f, 0.18f);

#define COLOR_BLACK FLinearColor(0, 0, 0, 1.f)
#define COLOR_WHITE FLinearColor(1.f, 1.f, 1.f, 1.f)
#define COLOR_RED FLinearColor(1.f, 0, 0, 1.f)
#define COLOR_CAR FLinearColor(1.f, 0.5f, 1.f, 1.f)
#define COLOR_ZeroGUI::Colors FLinearColor(0, 0.5f, 0, 1.f)
#define COLOR_ORANGE FLinearColor(1.f, 0.4f, 0, 1.f)
#define COLOR_YELLOW FLinearColor(1.f, 1.f, 0, 1.f)
#define COLOR_LIME FLinearColor(0, 1.f, 0, 1.f)
#define COLOR_BLUE FLinearColor(0, 0, 1.f, 1.f)
#define COLOR_THISTLE FLinearColor(1.0f, 0.74f, 0.84f, 1.0f)
#define COLOR_PINK FLinearColor(1.0f, 0.75f, 0.8f, 1.0f)
#define 黑色 FLinearColor(0.f, 0.f, 0.f, 1.f)//黑色
#define 白色 FLinearColor(1.f, 1.f, 1.f, 1.f)//白色
#define 红色 FLinearColor(1.f, 0, 0, 1.f)//红色
#define 透红 FLinearColor(0.5f, 0, 0, 0.5f)//红色
#define 透绿 FLinearColor(0, 0.5, 0, 0.5)//绿色
#define 绿色 FLinearColor(0, 0.5, 0, 0.8)//绿色
#define 空白 FLinearColor(0, 0, 0, 0)//绿色
#define 深绿色 FLinearColor(0, 1.0f, 0, 1.f)
#define 蓝色 FLinearColor(0.24f, 0.52f, 0.78f, 1.f)
#define 灰灰色 FLinearColor( 0.12f, 0.12f, 0.12f, 1.f )//蓝色
#define 青色 FLinearColor(0.0f, 0.5f, 0.5f, 0.5f)

static UFont* robotoFont = 0;
static UFont *tslFontText = 0;
//static void* tslFontUI = NULL;
UTexture2D* BG;
ASTExtraPlayerCharacter* g_LocalPlayer = 0;
ASTExtraPlayerController* g_PlayerController = 0;
void (*K2_DrawLineUI)(void* Canvas, FVector2D ScreenPositionA, FVector2D ScreenPositionB, float Thickness, FLinearColor RenderColor);
void (*K2_DrawTextUI)(void* Canvas, void* RenderFont, const FString & Text, FVector2D ScreenPosition, FLinearColor RenderColor, float Kerning, FLinearColor ShadowColor, FVector2D ShadowOffset, bool bCentreX, bool bCentreY, bool bOutlined, FLinearColor OutlineColor);
typedef unsigned char BYTE;
typedef uint32_t UINT32;
bool KeyCtrl;
bool KeyShift;
bool KeyAlt;
bool KeySuper;
static std::map<int32_t, std::queue<int32_t>> g_KeyEventQueues;
void DrawOutlinedText(UCanvas* Canvas, FString Text, FVector2D Pos, FLinearColor Color, FLinearColor OutlineColor, bool isCenter = false)
{
	Canvas->K2_DrawText(robotoFont, Text, Pos, Color, 1.f, {}, {}, isCenter, isCenter, true, OutlineColor);
}
void DrawHollowRect(UCanvas *Canvas, FVector2D pos, float w, float h, int ness,FLinearColor color)
{
    // 绘制矩形的上边
    Canvas->K2_DrawLine(FVector2D{ pos.X, pos.Y }, FVector2D{ pos.X + w, pos.Y }, ness, color);
    // 绘制矩形的右边
    Canvas->K2_DrawLine(FVector2D{ pos.X + w, pos.Y }, FVector2D{ pos.X + w, pos.Y + h }, ness, color);
    // 绘制矩形的下边
    Canvas->K2_DrawLine(FVector2D{ pos.X + w, pos.Y + h }, FVector2D{ pos.X, pos.Y + h }, ness, color);
    // 绘制矩形的左边
    Canvas->K2_DrawLine(FVector2D{ pos.X, pos.Y + h }, FVector2D{ pos.X, pos.Y }, ness, color);
}
void DrawLine(UCanvas* Canvas, FVector2D posFrom, FVector2D posTo, float Thickness, FLinearColor Color) {
	Canvas->K2_DrawLine({ posFrom.X, posFrom.Y }, { posTo.X, posTo.Y }, Thickness, Color);
}
void DrawBox(UCanvas* Canvas, FVector2D Pos, FVector2D size, FLinearColor Color) {
	Canvas->K2_DrawTexture(BG, Pos, size, {}, {}, Color, EBlendMode::BLEND_Translucent, 0, {});
}
void DrawText(UCanvas* Canvas, FString Text, FVector2D Pos, FLinearColor Color, FLinearColor OutlineColor, int FontSize, bool isCenter) {
	robotoFont->LegacyFontSize = FontSize;
	Canvas->K2_DrawText(robotoFont, Text, Pos, Color, 1.f, {}, {}, isCenter, false, true, OutlineColor);
	robotoFont->LegacyFontSize = 13;
}


/*void Drawtext(UCanvas* Canvas, FString Text, FVector2D Pos, FLinearColor Color, FLinearColor OutlineColor, int FontSize, bool isCenter) {
    tslFont->LegacyFontSize = FontSize;
    Canvas->K2_DrawText(tslFont, Text, Pos, Color, 1.f, {}, {}, isCenter, false, false, OutlineColor);
    tslFont->LegacyFontSize = 14;
}*/
void DrawFilledRect(UCanvas* Canvas, FVector2D initial_pos, float w, float h, FLinearColor Color)
{
    DrawBox(Canvas,initial_pos, {w,h}, Color);
}

void DrawRectangle(UCanvas* Canvas, FVector2D Pos, float Width, float Height, float Thickness, FLinearColor Color) {
	Canvas->K2_DrawLine(FVector2D(Pos.X, Pos.Y), FVector2D(Pos.X + Width, Pos.Y), Thickness, Color);
	Canvas->K2_DrawLine(FVector2D(Pos.X, Pos.Y), FVector2D(Pos.X, Pos.Y + Height), Thickness, Color);
	Canvas->K2_DrawLine(FVector2D(Pos.X + Width, Pos.Y), FVector2D(Pos.X + Width, Pos.Y + Height), Thickness, Color);
	Canvas->K2_DrawLine(FVector2D(Pos.X, Pos.Y + Height), FVector2D(Pos.X + Width, Pos.Y + Height), Thickness, Color);
}
void DrawArc(UCanvas* Canvas, float centerX, float centerY, float radius, float startAngle, float endAngle, FLinearColor Color, float Thickness) {
    int segments = 64; // 圆弧分割段数
    std::vector<FVector2D> points;
    for (int i = 0; i <= segments; ++i) {
        float angle = startAngle + (endAngle - startAngle) * i / segments;
        float x = centerX + radius * cos(angle);
        float y = centerY + radius * sin(angle);
        points.push_back(FVector2D(x, y));
    }
    for (size_t i = 1; i < points.size(); ++i) {
        Canvas->K2_DrawLine(points[i - 1], points[i], Thickness, Color);
    }
}

void DrawTexture(UCanvas* Canvas, UTexture2D* TextureToRender, FVector2D SceenPos, FVector2D SceenSize, FLinearColor Color, float Rotation)
{
	Canvas->K2_DrawTexture(TextureToRender, SceenPos, SceenSize, { 0,0 }, FVector2D{ 1,1 }, Color, EBlendMode::BLEND_Translucent, Rotation, {});
}

static float 全局旋转角度 = 0.0f;
static float 全局颜色计数器 = 0.0f;
/**
 * 绘制旋转变色六芒星（优化版）
 * @param Canvas 绘制画布指针（必须有效）
 * @param 中心 六芒星中心坐标（屏幕坐标系）
 * @param 半径 六芒星大小（建议15~30.0f）
 * @param 线宽 线条粗细（建议1.0~2.0f）
 */
void 绘制旋转六芒星(
    UCanvas* Canvas,
    FVector2D 中心, 
    float 半径, 
    float 线宽
) {
    if (!Canvas || 半径 <= 0 || 线宽 <= 0) return;
    // 1. 旋转控制（1.0f为较快速度，可调整为1.5f更快、0.8f更慢）
    全局旋转角度 += 1.0f;
    float 当前角度 = 全局旋转角度 * (M_PI / 180.0f); // 角度转弧度（兼容标准C++）
    // 2. 循环变色（6种颜色无缝切换，2.0f为切换速度）
    全局颜色计数器 += 2.0f;
    float 颜色进度 = fmod(全局颜色计数器, 360.0f) / 60.0f;
    int 颜色索引 = static_cast<int>(颜色进度) % 6;
    FLinearColor 颜色;
    switch (颜色索引) {
        case 0: 颜色 = FLinearColor(1.0f, 0.0f, 0.0f, 1.0f); break; // 红
        case 1: 颜色 = FLinearColor(0.0f, 1.0f, 0.0f, 1.0f); break; // 绿
        case 2: 颜色 = FLinearColor(0.0f, 0.0f, 1.0f, 1.0f); break; // 蓝
        case 3: 颜色 = FLinearColor(1.0f, 1.0f, 0.0f, 1.0f); break; // 黄
        case 4: 颜色 = FLinearColor(1.0f, 0.0f, 1.0f, 1.0f); break; // 紫
        case 5: 颜色 = FLinearColor(0.0f, 1.0f, 1.0f, 1.0f); break; // 青
        default: 颜色 = FLinearColor(1.0f, 1.0f, 1.0f, 1.0f); break; // 兜底白色
    }
    // 3. 顶点计算（修复形状，确保正六芒星）
    std::vector<FVector2D> 顶点(6);
    const float 角度偏移 = M_PI / 3; // 60°偏移，正六芒星核心参数
    // 正立三角形顶点
    for (int i = 0; i < 3; ++i) {
        float 顶点角度 = 当前角度 + i * 2 * M_PI / 3;
        顶点[i] = FVector2D(
            中心.X + 半径 * cos(顶点角度),
            中心.Y + 半径 * sin(顶点角度)
        );
    }
    // 倒立三角形顶点
    for (int i = 0; i < 3; ++i) {
        float 顶点角度 = 当前角度 + 角度偏移 + i * 2 * M_PI / 3;
        顶点[i + 3] = FVector2D(
            中心.X + 半径 * cos(顶点角度),
            中心.Y + 半径 * sin(顶点角度)
        );
    }
    // 4. 绘制六芒星（线条清晰，无锯齿感）
    const float 最终线宽 = std::clamp(线宽, 0.5f, 5.0f); // 限制线宽范围，避免异常
    Canvas->K2_DrawLine(顶点[0], 顶点[1], 最终线宽, 颜色);
    Canvas->K2_DrawLine(顶点[1], 顶点[2], 最终线宽, 颜色);
    Canvas->K2_DrawLine(顶点[2], 顶点[0], 最终线宽, 颜色);
    Canvas->K2_DrawLine(顶点[3], 顶点[4], 最终线宽, 颜色);
    Canvas->K2_DrawLine(顶点[4], 顶点[5], 最终线宽, 颜色);
    Canvas->K2_DrawLine(顶点[5], 顶点[3], 最终线宽, 颜色);
}

// 添加 FontSize 参数到函数参数列表
void DrawTextNoOutline(UCanvas* Canvas, FString Text, FVector2D Pos, FLinearColor Color, int FontSize, bool isCenter = false)
{
    robotoFont->LegacyFontSize = FontSize;
    
    // 修正后的 K2_DrawText 调用（移除了多余的 Canvas 参数）
    Canvas->K2_DrawText(robotoFont,Text,Pos,Color,1.f,FLinearColor(),{},isCenter,isCenter,false,FLinearColor(0, 0, 0, 0)); 
    robotoFont->LegacyFontSize = 13;
}
void DrawHexagonStar(float x, float y, float radius, float DeltaTime, FLinearColor color) {
        const int numPoints = 6; // 六角星有6个顶点
        FVector2D center(x, y);
        FVector2D points[numPoints];
    
        // 计算六个顶点的位置
        for (int i = 0; i < numPoints; i++) {
            float angle = DeltaTime + 2 * M_PI * i / numPoints;
            points[i] = FVector2D(center.X + radius * cos(angle), center.Y + radius * sin(angle));
        }
    
        // 绘制两个大三角形
    }
    void 绘制旋转六芒星(float x, float y, float DeltaTime) {
        // 定义一个静态变量，用于记录旋转角度。
        static float rotationAngle = 0;
    
        // 更新旋转角度，增加的时间量由 DeltaTime 控制，这样可以保证旋转速度与帧率无关。
        rotationAngle += DeltaTime * 0.5f; // 调整旋转速度
    
        // 定义一个半径值，用于绘制六角星。
        float radius = 35;
    
        // 创建一个线性颜色对象，表示颜色为白色（RGB值为1.0f, 1.0f, 1.0f），不透明度为1.0f（完全不透明）。
        FLinearColor color(蓝色);
    
        // 调用函数绘制一个六角星，位置在(x, y)，半径为radius，旋转角度为rotationAngle，颜色为color。        
        DrawHexagonStar(x, y, radius, rotationAngle, color);
    }
void DrawFilledCircle(UCanvas* Canvas, FVector2D pos, float r, FLinearColor color)
{
	float smooth = 0.07f;

	double PII = 3.14159265359;
	int size = (int)(2.0f * PII / smooth) + 1;

	float angle = 0.0f;
	int i = 0;

	for (; angle < 2 * PII; angle += smooth, i++)
	{

		Canvas->K2_DrawLine(FVector2D{ pos.X, pos.Y }, FVector2D{ pos.X + cosf(angle) * r, pos.Y + sinf(angle) * r }, 1.0f, color);
	}
}

void DrawCircle(UCanvas *Canvas, int x, int y, int radius, int numsides, FLinearColor OutlineColor)
{
	float Step = M_PI * 2.0 / numsides;
	int Count = 0;
	FVector2D V[128];
	for (float a = 0; a < M_PI * 2.0; a += Step)
	{
		float SizeXx = radius * cos(a) + x;
		float Y1 = radius * sin(a) + y;
		float X2 = radius * cos(a + Step) + x;
		float Y2 = radius * sin(a + Step) + y;
		V[Count].X = SizeXx;
		V[Count].Y = Y1;
		V[Count + 1].X = X2;
		V[Count + 1].Y = Y2;
		Canvas->K2_DrawLine(FVector2D({V[Count].X, V[Count].Y}), FVector2D({X2, Y2}), 1.f, OutlineColor);
	}
}
void DrawCircleM(UCanvas* Canvas, int x, int y, int radius, FLinearColor OutlineColor) {
    float Step = 2.0f * M_PI / (float)radius;
    int Count = 0;
    FVector2D V[128];
    for (float a = 0; a < M_PI * 2.0; a += Step) {
        float X1 = radius * cos(a) + x;
        float Y1 = radius * sin(a) + y;
        float X2 = radius * cos(a + Step) + x;
        float Y2 = radius * sin(a + Step) + y;
        V[Count].X = X1;
        V[Count].Y = Y1;
        V[Count + 1].X = X2;
        V[Count + 1].Y = Y2;
        Canvas->K2_DrawLine(FVector2D(V[Count].X, V[Count].Y), FVector2D(X2, Y2), 1.0f, OutlineColor);
        Count += 2;
    }
}
FVector RotateCorner(FVector origin, FVector corner, float theta)
{
	float x = corner.X - origin.X;
	float y = corner.Y - origin.Y;
	return { origin.X + (x * cos(theta) - y * sin(theta)), origin.Y + (x * sin(theta) + y * cos(theta)), corner.Z };
}

void DrawBox3D(UCanvas* Canvas, AActor* actor, FLinearColor Color, FVector origin, FVector extent) {
	auto MathLibrary = (UKismetMathLibrary*)UKismetMathLibrary::StaticClass();
	auto GameplayStatics = (UGameplayStatics*)UGameplayStatics::StaticClass();
	FRotator rotation = actor->K2_GetActorRotation();
	float yaw = MathLibrary->DegreesToRadians((int)(rotation.Yaw + 450.0f) % 360);
	FVector2D ts1, ts2, ts3, ts4, bs1, bs2, bs3, bs4;
	FVector t1, t2, t3, t4, b1, b2, b3, b4;
	t1 = t2 = t3 = t4 = b1 = b2 = b3 = b4 = origin;
	t1.X -= extent.X;
	t1.Y -= extent.Y;
	t1.Z -= extent.Z;
	t2.X += extent.X;
	t2.Y -= extent.Y;
	t2.Z -= extent.Z;
	t3.X += extent.X;
	t3.Y += extent.Y;
	t3.Z -= extent.Z;
	t4.X -= extent.X;
	t4.Y += extent.Y;
	t4.Z -= extent.Z;

	t1 = RotateCorner(origin, t1, yaw);
	t2 = RotateCorner(origin, t2, yaw);
	t3 = RotateCorner(origin, t3, yaw);
	t4 = RotateCorner(origin, t4, yaw);

	b1.X -= extent.X;
	b1.Y -= extent.Y;
	b1.Z += extent.Z;
	b2.X += extent.X;
	b2.Y -= extent.Y;
	b2.Z += extent.Z;
	b3.X += extent.X;
	b3.Y += extent.Y;
	b3.Z += extent.Z;
	b4.X -= extent.X;
	b4.Y += extent.Y;
	b4.Z += extent.Z;

	b1 = RotateCorner(origin, b1, yaw);
	b2 = RotateCorner(origin, b2, yaw);
	b3 = RotateCorner(origin, b3, yaw);
	b4 = RotateCorner(origin, b4, yaw);
	if (GameplayStatics->ProjectWorldToScreen(g_PlayerController, b1, false, &bs1) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, b2, false, &bs2) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, b3, false, &bs3) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, b4, false, &bs4) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, t1, false, &ts1) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, t2, false, &ts2) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, t3, false, &ts3) && GameplayStatics->ProjectWorldToScreen(g_PlayerController, t4, false, &ts4)) {
		Canvas->K2_DrawLine(ts1, ts2, 2.f, Color);
		Canvas->K2_DrawLine(ts2, ts3, 2.f, Color);
		Canvas->K2_DrawLine(ts3, ts4, 2.f, Color);
		Canvas->K2_DrawLine(ts4, ts1, 2.f, Color);
		Canvas->K2_DrawLine(bs1, bs2, 2.f, Color);
		Canvas->K2_DrawLine(bs2, bs3, 2.f, Color);
		Canvas->K2_DrawLine(bs3, bs4, 2.f, Color);
		Canvas->K2_DrawLine(bs4, bs1, 2.f, Color);
		Canvas->K2_DrawLine(ts1, bs1, 2.f, Color);
		Canvas->K2_DrawLine(ts2, bs2, 2.f, Color);
		Canvas->K2_DrawLine(ts3, bs3, 2.f, Color);
		Canvas->K2_DrawLine(ts4, bs4, 2.f, Color);
	}
}

void DrawRadarGrid(UCanvas* Canvas, float RadarX, float RadarY, float RadarWidth, FLinearColor Color, float LineThickness) {
    float RadarEndX = RadarX + RadarWidth;
    float RadarEndY = RadarY + RadarWidth;

    Canvas->K2_DrawLine(
        FVector2D(RadarX, RadarY),
        FVector2D(RadarEndX, RadarEndY),
        LineThickness,
        Color
    );

    Canvas->K2_DrawLine(
        FVector2D(RadarX, RadarEndY),
        FVector2D(RadarEndX, RadarY),
        LineThickness,
        Color
    );

    float CenterX = RadarX + RadarWidth / 2.0f;
    float CenterY = RadarY + RadarWidth / 2.0f;

    Canvas->K2_DrawLine(
        FVector2D(RadarX, CenterY),
        FVector2D(RadarEndX, CenterY),
        LineThickness,
        Color
    );

    Canvas->K2_DrawLine(
        FVector2D(CenterX, RadarY),
        FVector2D(CenterX, RadarEndY),
        LineThickness,
        Color
    );
    DrawRectangle(
    Canvas, 
    FVector2D{ RadarX,RadarY }, 
    RadarWidth, 
    RadarWidth, 
    LineThickness, 
    Color);
}
void DrawRainbowCircle(UCanvas* Canvas, float x, float y, float radius, int numsides, 
    float thickness = 1.0f, float Rotation = 0.0f) 
{
    static float AccumulatedTime = 0.0f;
    if (Rotation == 0.0f) { // 当不传参数时自动旋转
        AccumulatedTime += 0.0334f; // 保持60FPS的动画速度
        Rotation = AccumulatedTime;
    }

    const float FullCircle = 2.0f * PI;
    const float Step = FullCircle / numsides;
    
    // 保持原始7色配置
    FLinearColor RainbowColors[7] = {
        {1.0f, 0.0f, 0.0f, 1.0f},    // 红
        {1.0f, 0.65f, 0.0f, 1.0f},  // 橙（G通道调整适配UE色彩空间）
        {1.0f, 1.0f, 0.0f, 1.0f},   // 黄
        {0.0f, 0.5f, 0.0f, 1.0f},   // 绿（降低亮度避免过曝）
        {0.0f, 0.0f, 1.0f, 1.0f},   // 蓝
        {0.29f, 0.0f, 0.51f, 1.0f}, // 靛（#4B0082转换）
        {0.55f, 0.17f, 0.89f, 1.0f}// 紫（#8A2BE2转换）
    };

    // 颜色偏移计算（保持原始1.5倍速）
    float colorOffset = fmod(Rotation * 2.4f, 7.0f);

    for (int i = 0; i < numsides; ++i) {
        const float angle = i * Step;
        
        // 颜色位置计算（保持原始算法）
        float colorPos = (angle / FullCircle) * 7.0f + colorOffset;
        colorPos = fmod(colorPos, 7.0f);

        // 颜色插值算法（完全保留原始逻辑）
        int idx1 = static_cast<int>(colorPos);
        int idx2 = (idx1 + 1) % 7;
        float blend = colorPos - idx1;

        FLinearColor color;
        color.R = RainbowColors[idx1].R * (1 - blend) + RainbowColors[idx2].R * blend;
        color.G = RainbowColors[idx1].G * (1 - blend) + RainbowColors[idx2].G * blend;
        color.B = RainbowColors[idx1].B * (1 - blend) + RainbowColors[idx2].B * blend;
        color.A = 1.0f;

        // 坐标计算（保持原始三角函数）
        FVector2D start(radius * cos(angle) + x, radius * sin(angle) + y);
        FVector2D end(radius * cos(angle + Step) + x, radius * sin(angle + Step) + y);

        Canvas->K2_DrawLine(start, end, thickness, color);
    }
}
void DrawFilledRectWithCircles(UCanvas* canvas, FVector2D center_pos, float w, float h, FLinearColor Color)
{
    // 计算矩形左上角的坐标
    FVector2D initial_pos(center_pos.X - w / 2.f, center_pos.Y - h / 2.f);

    // 绘制矩形
    for (float i = 0.f; i < h+1; i += 1.f)
        K2_DrawLineUI(canvas, FVector2D(initial_pos.X, initial_pos.Y + i), FVector2D(initial_pos.X + w, initial_pos.Y + i), 1.f, Color);

    // 绘制左侧圆形
    DrawFilledCircle(canvas,FVector2D(center_pos.X - w / 2.f , center_pos.Y),h / 2.f, Color);
    FVector2D(center_pos.X + w / 2.f + 50.f, center_pos.Y);

    // 绘制右侧圆形
    DrawFilledCircle(canvas,FVector2D(center_pos.X + w / 2.f , center_pos.Y),h / 2.f, Color);
    FVector2D(center_pos.X + w / 2.f + 50.f, center_pos.Y);
}

namespace ZeroGUI
{
	namespace Colors
	{
FLinearColor Text{ 0, 0, 0, 1.f };
		FLinearColor Text_Shadow{  };
		FLinearColor Text_Outline{ 1.f, 1.f, 1.f, 0 };
		

		FLinearColor Window_Background{ 0.96f, 0.84f, 0.90f, 1.0f }; // 马卡龙浅粉背景
FLinearColor Window_Header{ 0.92f, 0.72f, 0.84f, 0.5f };     // 标题栏：中柔粉
FLinearColor Window_He{ 0.88f, 0.62f, 0.78f, 0.7f };         // 边框：深一点马卡龙粉
FLinearColor Window_Head{ 0.88f, 0.62f, 0.78f, 0.7f };        // 顶部线条
        
		FLinearColor Button_Idle{ 浅蓝 };//菜单按钮空闲状态
		FLinearColor Button_Hovered{ 1, 0, 0, 1 };//菜单按钮开启状态
		FLinearColor Button_Active{ 0.4f, 0.4f, 0.4f, 0.6f };//菜单按钮开启状态
				
		//-------------------//---------------//
		FLinearColor Button2_Idle{ 浅蓝 };//菜单按钮空闲状态
		FLinearColor Button2_Hovered{ 0.4f, 0.4f, 0.4f, 0.6f  };//菜单按钮开启状态
		FLinearColor Button2_Active{ 0.4f, 0.4f, 0.4f, 0.6f };//菜单按钮开启状态
        //-------------------//---------------//
        
        
        //-------------------//---------------//
		FLinearColor Button3_Idle{ 浅蓝 };//菜单按钮空闲状态
		FLinearColor Button3_Hovered{ 0.4f, 0.4f, 0.4f, 0.6f  };//菜单按钮开启状态
		FLinearColor Button3_Active{ 0.4f, 0.4f, 0.4f, 0.6f };//菜单按钮开启状态
        //-------------------//---------------//
        

		FLinearColor Checkbox_Idle{ 0, 0, 0, 1.f };//按钮空闲状态
		FLinearColor Checkbox_Hovered{  0, 0.5, 0, 0.5};//按钮开启状态
		FLinearColor Checkbox_Enabled{ 0, 0.5, 0, 0.5 };//按钮开启状态
		FLinearColor Checkbox_Enabled1{ 0.07f, 0.07, 0.07f, 1.f };//按钮开启状态
		
		
		FLinearColor Combobox_Idle{ 浅蓝 };
		FLinearColor Combobox_Hovered{ 浅蓝 };
		FLinearColor Combobox_Elements{ 浅蓝 };

		FLinearColor Slider_Bg{ 0.85f, 0.85f, 0.85f, 1.2f };      // 浅灰色背景条
FLinearColor Slider_Progress{ 0.0f, 0.8f, 0.8f, 1.0f };    // 青蓝色进度条
FLinearColor Slider_Button{ 0.0f, 0.0f, 0.0f, 1.0f };     // 黑色滑块按钮
FLinearColor Slider_Text{ 0.0f, 0.0f, 0.0f, 1.0f };        // 文本颜色
		
		FLinearColor Checkbox_GUBAI{ 0.17f, 0.16f, 0.23f, 0.8 };
		FLinearColor InputBox{ 0.41f, 0.41f, 0.41f, 0.85f };

		FLinearColor ColorPicker_Background{ 0.006f, 0.006f, 0.006f, 0.8 };
	}

	namespace PostRenderer
	{
		struct DrawList
		{
			int type = -1; //1 = FilledRect, 2 = TextLeft, 3 = TextCenter, 4 = Draw_Line
			FVector2D pos;
			FVector2D size;
			FLinearColor color;
			char* name;
			bool outline;

			FVector2D from;
			FVector2D to;

			int thickness;
		};
		DrawList drawlist[128];

		void drawFilledRect(FVector2D pos, float w, float h, FLinearColor color)
		{
			for (int i = 0; i < 128; i++)
			{
				if (drawlist[i].type == -1)
				{
					drawlist[i].type = 1;
					drawlist[i].pos = pos;
					drawlist[i].size = FVector2D{ w, h };
					drawlist[i].color = color;
					return;
				}
			}
		}
		void TextLeft(char* name, FVector2D pos, FLinearColor color, bool outline)
		{
			for (int i = 0; i < 128; i++)
			{
				if (drawlist[i].type == -1)
				{
					drawlist[i].type = 2;
					drawlist[i].name = name;
					drawlist[i].pos = pos;
					drawlist[i].outline = outline;
					drawlist[i].color = color;
					return;
				}
			}
		}
		void TextCenter(char* name, FVector2D pos, FLinearColor color, bool outline)
		{
			for (int i = 0; i < 128; i++)
			{
				if (drawlist[i].type == -1)
				{
					drawlist[i].type = 3;
					drawlist[i].name = name;
					drawlist[i].pos = pos;
					drawlist[i].outline = outline;
					drawlist[i].color = color;
					return;
				}
			}
		}
		void Draw_Line(FVector2D from, FVector2D to, int thickness, FLinearColor color)
		{
			for (int i = 0; i < 128; i++)
			{
				if (drawlist[i].type == -1)
				{
					drawlist[i].type = 4;
					drawlist[i].from = from;
					drawlist[i].to = to;
					drawlist[i].thickness = thickness;
					drawlist[i].color = color;
					return;
				}
			}
		}
	}

	UCanvas* Canvas;
	UFont* Font;

	bool hover_element = false;
	FVector2D menu_pos = FVector2D{ 0, 0 };
	float offset_x = 0.0f;
	float offset_y = 0.0f;

	FVector2D first_element_pos = FVector2D{ 0, 0 };

	FVector2D last_element_pos = FVector2D{ 0, 0 };
	FVector2D last_element_size = FVector2D{ 0, 0 };

	int current_element = -1;
	FVector2D current_element_pos = FVector2D{ 0, 0 };
	FVector2D current_element_size = FVector2D{ 0, 0 };
	int elements_count = 0;

	bool sameLine = false;

	bool pushY = false;
	float pushYvalue = 0.0f;

	bool mouseDownAlready[256];

	FVector2D MousePos = { 0,0 };
	bool MouseDown = false;
	bool KeysDown[512];

	bool IsMouseClicked(int button, int element_id, bool repeat)
	{
		if (MouseDown)
		{
			if (!mouseDownAlready[element_id])
			{
				mouseDownAlready[element_id] = true;
				return true;
			}
			if (repeat)
				return true;
		}
		else
		{
			mouseDownAlready[element_id] = false;
		}
		return false;
	}

	void SetupCanvas(UCanvas* _Canvas, UFont* _font)
	{
		Canvas = _Canvas;
		Font = _font;
	}

	FVector2D CursorPos()
	{
		return MousePos;
	}

	bool MouseInZone(FVector2D pos, FVector2D size)
	{
		FVector2D cursor_pos = CursorPos();
		if (cursor_pos.X > pos.X && cursor_pos.Y > pos.Y)
			if (cursor_pos.X < pos.X + size.X && cursor_pos.Y < pos.Y + size.Y)
				return true;

		return false;
	}
	void Draw_Cursor(bool toogle)
	{
		if (toogle)
		{
			FVector2D cursorPos = CursorPos();
			Canvas->K2_DrawLine(FVector2D{ cursorPos.X, cursorPos.Y }, FVector2D{ cursorPos.X + 35, cursorPos.Y + 10 }, 1, FLinearColor{ 0.30f, 0.30f, 0.80f, 1.0f });


			int x = 35;
			int y = 10;
			while (y != 30) //20 steps
			{
				x -= 1; if (x < 15) x = 15;
				y += 1; if (y > 30) y = 30;

				Canvas->K2_DrawLine(FVector2D{ cursorPos.X, cursorPos.Y }, FVector2D{ cursorPos.X + x, cursorPos.Y + y }, 1, FLinearColor{ 0.30f, 0.30f, 0.80f, 1.0f });
			}

			Canvas->K2_DrawLine(FVector2D{ cursorPos.X, cursorPos.Y }, FVector2D{ cursorPos.X + 15, cursorPos.Y + 30 }, 1, FLinearColor{ 0.30f, 0.30f, 0.80f, 1.0f });
			Canvas->K2_DrawLine(FVector2D{ cursorPos.X + 35, cursorPos.Y + 10 }, FVector2D{ cursorPos.X + 15, cursorPos.Y + 30 }, 1, FLinearColor{ 0.30f, 0.30f, 0.80f, 1.0f });
		}
	}
	void NewFrame(int screen_width, int screen_height)
    {
        for (auto& key_queue : g_KeyEventQueues)
        {
            if (key_queue.second.empty())
                continue;
            KeysDown[key_queue.first] = (key_queue.second.front() == AKEY_EVENT_ACTION_DOWN);
            key_queue.second.pop();
        }
    }
    bool IsKeyDown(int user_key_index)
    {
        if (user_key_index < 0)
            return false;
        IM_ASSERT(user_key_index >= 0 && user_key_index < IM_ARRAYSIZE(KeysDown));
        return KeysDown[user_key_index];
    }
	void SameLine()
	{
		sameLine = true;
	}

	void PushNextElementY(float y, bool from_last_element = true)
	{
		pushY = true;
		if (from_last_element)
			pushYvalue = last_element_pos.Y + last_element_size.Y + y;
		else
			pushYvalue = y;
	}
	
	void ClearFirstPos()
	{
		first_element_pos = FVector2D{ 0, 0 };
	}

	void TextLeft(const char* name, FVector2D pos, FLinearColor color, bool outline)
	{
		int length = strlen(name) + 1;
		Canvas->K2_DrawText(Font, FString(name), pos, color, false, Colors::Text_Shadow, FVector2D{ pos.X + 1, pos.Y + 1 }, false, true, false, Colors::Text_Outline);
	}
	void TextCenter(const char* name, FVector2D pos, FLinearColor color, bool outline)
	{
		int length = strlen(name) + 1;
		Canvas->K2_DrawText(Font, FString(name), pos, color, false, Colors::Text_Shadow, FVector2D{ pos.X + 1, pos.Y + 1 }, true, true, false, Colors::Text_Outline);
	}

	void K2_DrawLine(FVector2D start, FVector2D end, float Thickness, FLinearColor col) {
		DrawLine(ZeroGUI::Canvas, FVector2D{ start.X, start.Y }, FVector2D{ end.X, end.Y }, Thickness, col);
	}

	void DrawCheckMark(FVector2D Pos, float Size, FLinearColor Color)
	{
		if (!Canvas)
			return;
		Canvas->K2_DrawLine({ Pos.X + (Size * (2.0f / 10.0f)),Pos.Y + (Size * (6.0f / 10.0f)) }, { Pos.X + (Size * (4.0f / 10.0f)), Pos.Y + (Size * (8.0f / 10.0f)) }, 2.0f, Color);
		Canvas->K2_DrawLine({ Pos.X + (Size * (4.0f / 10.0f)), Pos.Y + (Size * (8.0f / 10.0f)) }, { Pos.X + (Size * (8.0f / 10.0f)), Pos.Y + (Size * (2.0f / 10.0f)) }, 2.0f, Color);
	}

	void GetColor(FLinearColor* color, float* r, float* g, float* b, float* a)
	{
		*r = color->R;
		*g = color->G;
		*b = color->B;
		*a = color->A;
	}
	UINT32 GetColorUINT(int r, int g, int b, int a)
	{
		UINT32 result = (BYTE(a) << 24) + (BYTE(r) << 16) + (BYTE(g) << 8) + BYTE(b);
		return result;
	}

	void Draw_Line(FVector2D from, FVector2D to, int thickness, FLinearColor color)
	{
		Canvas->K2_DrawLine(FVector2D{ from.X, from.Y }, FVector2D{ to.X, to.Y }, thickness, color);
	}
	void drawFilledRect(FVector2D initial_pos, float w, float h, FLinearColor color)
	{
		for (float i = 0.0f; i < h; i += 1.0f)
			Canvas->K2_DrawLine(FVector2D{ initial_pos.X, initial_pos.Y + i }, FVector2D{ initial_pos.X + w, initial_pos.Y + i }, 1.0f, color);
	}
	void DrawFilledCircle(FVector2D pos, float r, FLinearColor color)
	{
		float smooth = 0.01f;
		float Pl = 3.1415927f;
		double kj = 3.14159265359;
		int size = (int)(2.0f * kj / smooth) + 1;

		float angle = 0.0f;
		int i = 0;

		for (; angle < 2 * Pl; angle += smooth, i++)
		{
			Draw_Line(FVector2D{ pos.X, pos.Y }, FVector2D{ pos.X + cosf(angle) * r, pos.Y + sinf(angle) * r }, 1.0f, color);
		}
	}
	void DrawCircle(FVector2D pos, int radius, int numSides, FLinearColor Color)
	{
		float Pl = 3.1415927f;

		float Step = Pl * 2.0 / numSides;
		int Count = 0;
		FVector2D V[128];
		for (float a = 0; a < Pl * 2.0; a += Step) {
			float X1 = radius * cos(a) + pos.X;
			float Y1 = radius * sin(a) + pos.Y;
			float X2 = radius * cos(a + Step) + pos.X;
			float Y2 = radius * sin(a + Step) + pos.Y;
			V[Count].X = X1;
			V[Count].Y = Y1;
			V[Count + 1].X = X2;
			V[Count + 1].Y = Y2;
			//Draw_Line(FVector2D{ pos.X, pos.Y }, FVector2D{ X2, Y2 }, 1.0f, Color); // Points from Centre to ends of circle
			Draw_Line(FVector2D{ V[Count].X, V[Count].Y }, FVector2D{ X2, Y2 }, 1.0f, Color);// Circle Around
		}
	}
	FVector2D dragPos;
	FVector2D movePos;
	FVector2D origPos;

bool Window(char* name, FVector2D* pos, FVector2D size, bool& isOpen, float& tempValue)
{
    elements_count = 0;

    bool isHovered = MouseInZone(FVector2D{ pos->X, pos->Y }, isOpen ? size : FVector2D(size.X, 30.0f));

    //Drop last element
    if (current_element != -1 && !MouseDown)
    {
        current_element = -1;
    }

    //Drag
    if (hover_element && MouseDown)
    {

    }
    else if ((isHovered || dragPos.X != 0) && !hover_element)
    {
        if (IsMouseClicked(0, elements_count, true))
        {
            FVector2D cursorPos = CursorPos();

            cursorPos.X -= size.X;
            cursorPos.Y -= size.Y;

            if (dragPos.X == 0)
            {
                dragPos.X = (cursorPos.X - pos->X);
                dragPos.Y = (cursorPos.Y - pos->Y);
                origPos = { cursorPos.X - dragPos.X, cursorPos.Y - dragPos.Y };
                // 判断点击点是否在标题栏内
                bool isClickedTitle = MouseInZone(FVector2D{ pos->X, pos->Y }, { size.X, 25.0f });
                if (isClickedTitle) {
                    tempValue = 1.0f;
                }
                else {
                    tempValue = 0.0f;
                }
            }
            pos->X = cursorPos.X - dragPos.X;
            pos->Y = cursorPos.Y - dragPos.Y;
        }
        else
        {
            dragPos = FVector2D{ 0, 0 };
            if (tempValue && abs(origPos.X - pos->X) <= 10 && abs(origPos.Y - pos->Y) <= 10) {
                tempValue = 0;
                isOpen = !isOpen;
            }
        }
    }
    else
    {
        hover_element = false;
    }

    offset_x = 0.0f; offset_y = 0.0f;
    menu_pos = FVector2D{ pos->X, pos->Y };
    first_element_pos = FVector2D{ 0, 0 };
    current_element_pos = FVector2D{ 0, 0 };
    current_element_size = FVector2D{ 0, 0 };
    
    if (isOpen) {
        // 展开状态 - 保持原样
        DrawBox(Canvas, FVector2D{ pos->X, pos->Y  }, FVector2D{ size.X, size.Y+35.0f }, Colors::Window_Background);
        DrawRectangle(Canvas, FVector2D( pos->X-0.2, pos->Y ), size.X, size.Y+35.2, 1.f, FLinearColor( 0, 0, 0, 1.f ));
        Draw_Line(FVector2D { pos->X, pos->Y + 35.0f}, FVector2D {pos->X+size.X,pos->Y+35 }, 1.f, FLinearColor( 0, 0, 0, 1.f ));
        FVector2D titlePos = FVector2D{ pos->X + size.X / 2, pos->Y + 35.0f /2 };
        TextCenter(name, titlePos, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f }, true);
    } else {
        // 最小化状态（按钮）- 调大宽度
        float buttonWidth = size.X * 0.20f;  // 关键修改：从 size.X/2 改为 size.X * 0.75 
        
        DrawBox(Canvas, FVector2D{ pos->X, pos->Y  }, FVector2D{ buttonWidth, 35 }, Colors::Window_Background);
        DrawHollowRect(Canvas, FVector2D{ pos->X, pos->Y }, buttonWidth, 35, 1, 黑色);
        
        // 关键修改：文字居中位置相应调整 
        FVector2D titlePos = FVector2D{ pos->X + buttonWidth / 2, pos->Y + 35.0f / 2 };
        TextCenter(name, titlePos, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f }, true);
    }

    //Title
    offset_y += 35.0f;

    return isOpen;
}
	void NextColumn(float x)
	{
		offset_x = x;
		PushNextElementY(first_element_pos.Y, false);
		FVector2D pos = FVector2D{ menu_pos.X, menu_pos.Y };
		Draw_Line(FVector2D { pos.X+x, pos.Y + 35.0f}, FVector2D {pos.X+x,pos.Y+410.0f+35 }, 1.f, FLinearColor(0,0,0,0));
	}
	bool ButtonTab(const char* name, FVector2D size, bool active)
	{
		elements_count++;

		FVector2D padding = FVector2D{ 5, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, size);

	 //Bg
		if (active)
		{
			DrawBox(Canvas, FVector2D{ pos.X , pos.Y  }, FVector2D{ size.X, size.Y }, Colors::Button_Active);
		}
		else if (isHovered)
		{
			DrawBox(Canvas, FVector2D{ pos.X , pos.Y  }, FVector2D{ size.X, size.Y }, Colors::Button_Hovered);
			hover_element = true;
		}
		else
		{
			drawFilledRect(FVector2D{ pos.X , pos.Y  }, size.X, size.Y, Colors::Button_Idle);
		}
		
        //DrawRectangle(Canvas, FVector2D(pos.X , pos.Y ), size.X+1, size.Y+0.2 ,3.f, 黑色);

		if (!sameLine)
			offset_y += size.Y + padding.Y;

		//Text
		FVector2D textPos = FVector2D{ pos.X + size.X / 2, pos.Y + size.Y / 2 };
		TextCenter(name, textPos, FLinearColor{ 0, 0, 0, 1 }, false);


		sameLine = false;
		last_element_pos = pos;
		last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;

		if (isHovered && IsMouseClicked(0, elements_count, false))
			return true;

		return false;
	}
		bool Toggle(char* name, bool* value, FVector2D 大小)
	{
		elements_count++;

		float size = 40;
		FVector2D padding = FVector2D{ 75, 10 };
		FVector2D pos = FVector2D{ menu_pos.X  + offset_x + 大小.Y/2, menu_pos.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X+ padding.X/1.5;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X+12.5, pos.Y  }, FVector2D{ 大小.X, 大小.Y });

		//Bg
		if (isHovered)
		{
			hover_element = true;
		}
		
		
		if (!sameLine)
			offset_y += size + padding.Y;

		if (*value)
		{
        DrawFilledRectWithCircles(Canvas,FVector2D{ pos.X+大小.X/2 , pos.Y+大小.Y/2 },大小.X, 大小.Y,蓝色);
	    DrawFilledCircle(FVector2D{ pos.X+大小.X , pos.Y+大小.Y/2 }, 13.5, 白色);
		

		}else{
		DrawFilledRectWithCircles(Canvas,FVector2D{ pos.X+大小.X/2 , pos.Y+大小.Y/2 },大小.X, 大小.Y,灰色);
		DrawFilledCircle(FVector2D{ pos.X , pos.Y+大小.Y/2 }, 13.5, 白色);
		}


		//Text
		FVector2D textPos = FVector2D{ pos.X+大小.X*1.5, pos.Y + size / 2 };
        DrawTextNoOutline(Canvas, name, textPos, 黑色, false);

		sameLine = false;
		last_element_pos = pos;
		//last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;

		if (isHovered && IsMouseClicked(0, elements_count, false)) {
			*value = !*value;
			return true;
		}
		return false;
	}
	bool Button(const char* name, FVector2D size)
{
    elements_count++;

    FVector2D padding = FVector2D{ 10, 10 };
    FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
    if (sameLine)
    {
        pos.X = last_element_pos.X + last_element_size.X + padding.X;
        pos.Y = last_element_pos.Y;
    }
    if (pushY)
    {
        pos.Y = pushYvalue;
        pushY = false;
        pushYvalue = 0.0f;
        offset_y = pos.Y - menu_pos.Y;
    }
    bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, size);
        
    //Bg
    if (isHovered)
    {
        DrawBox(Canvas, FVector2D{ pos.X, pos.Y }, FVector2D{ size.X, size.Y }, Colors::Button_Hovered);
        hover_element = true;
    }
    else
    {
        DrawBox(Canvas, FVector2D{ pos.X, pos.Y }, FVector2D{ size.X, size.Y }, Colors::Button_Idle);
        // 调整这里的厚度值 (2.f 或 1.f)
    DrawRectangle(Canvas, FVector2D(pos.X , pos.Y ), size.X+1, size.Y+0.2 ,2.f, 黑色);

    }
    
    

    if (!sameLine)
        offset_y += size.Y + padding.Y;

    //Text
    FVector2D textPos = FVector2D{ pos.X + size.X / 2, pos.Y + size.Y / 2 };
    TextCenter(name, textPos, FLinearColor{ 0, 0, 0, 1 }, false);

    sameLine = false;
    last_element_pos = pos;
    last_element_size = size;
    if (first_element_pos.X == 0.0f)
        first_element_pos = pos;

    if (isHovered && IsMouseClicked(0, elements_count, false))
        return true;

    return false;
}
	bool Button2(const char* name, FVector2D size)
{
    elements_count++;

    FVector2D padding = FVector2D{ 10, 10 };
    FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
    if (sameLine)
    {
        pos.X = last_element_pos.X + last_element_size.X + padding.X;
        pos.Y = last_element_pos.Y;
    }
    if (pushY)
    {
        pos.Y = pushYvalue;
        pushY = false;
        pushYvalue = 0.0f;
        offset_y = pos.Y - menu_pos.Y;
    }
    bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, size);
        
    //Bg
    if (isHovered)
    {
        DrawBox(Canvas, FVector2D{ pos.X, pos.Y }, FVector2D{ size.X, size.Y }, Colors::Button_Hovered);
        hover_element = true;
    }
    else
    {
        DrawBox(Canvas, FVector2D{ pos.X, pos.Y }, FVector2D{ size.X, size.Y }, Colors::Button_Idle);


    }
    
    

    if (!sameLine)
        offset_y += size.Y + padding.Y;

    //Text
    FVector2D textPos = FVector2D{ pos.X + size.X / 2, pos.Y + size.Y / 2 };
    TextCenter(name, textPos, FLinearColor{ 0, 0, 0, 1 }, false);

    sameLine = false;
    last_element_pos = pos;
    last_element_size = size;
    if (first_element_pos.X == 0.0f)
        first_element_pos = pos;

    if (isHovered && IsMouseClicked(0, elements_count, false))
        return true;

    return false;
}
	void Text(const char* text, bool center = false, bool outline = false)
	{
		elements_count++;

		float size = 12.5;
		FVector2D padding = FVector2D{ 10, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}

		if (!sameLine)
			offset_y += size + padding.Y;

		//Text
		FVector2D textPos = FVector2D{ pos.X + 5.0f, pos.Y + size / 2 };
		if (center)
			TextCenter(text, textPos, FLinearColor{ 0.f, 0.f, 0.f, 1.0f }, outline);
		else
			TextLeft(text, textPos, FLinearColor{ 0.f, 0.f, 0.f, 1.0f }, outline);

		sameLine = false;
		last_element_pos = pos;
		//last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;
	}
	void BoxText(const char* text, bool center = false, bool outline = false)
	{
		elements_count++;

		float size = 12.5;
		FVector2D slider_size = FVector2D{ 530, 40 };
		FVector2D padding = FVector2D{ 10, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}

		if (!sameLine)
			offset_y += size + padding.Y;
			
        DrawRectangle(Canvas, FVector2D{ pos.X, pos.Y + padding.Y/2 }, slider_size.X, slider_size.Y ,3.f, 黑色);
		
		FVector2D textPos = FVector2D{ pos.X + +slider_size.X/2, pos.Y + size*2 };
		// if (center)
			TextCenter(text, textPos, FLinearColor{ 0.f, 0.f, 0.f, 1.0f }, false);

		sameLine = false;
		last_element_pos = pos;
		//last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;
	}
	bool ToggleSwitch(char* name, bool* value)
	{
		elements_count++;

		float size = 30;
		float JG = 350;
		FVector2D padding = FVector2D{ 10, 20 };
		FVector2D pos = FVector2D{ menu_pos.X + 10.f + offset_x, menu_pos.Y + offset_y + 5.f };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X + JG, pos.Y }, FVector2D{ size + size, size });

		//Bg
		if (isHovered)
		{
			hover_element = true;
		}

		DrawBox(Canvas, FVector2D{ pos.X + JG, pos.Y }, FVector2D{ 30, 30 }, FLinearColor(0.9, 0.9, 0.9, 0.7));
		DrawBox(Canvas, FVector2D{ pos.X + size + JG, pos.Y }, FVector2D{ 30, 30 }, FLinearColor(0.9, 0.9, 0.9, 0.7));


		if (!sameLine)
			offset_y += size + padding.Y;

		if (*value)
		{
			DrawBox(Canvas, FVector2D{ pos.X + JG + size + 3, pos.Y + 3 }, FVector2D{ size - 6, size - 6 }, FLinearColor(0, 1.f, 0, 0.6));

		}
		else {
			DrawBox(Canvas, FVector2D{ pos.X + JG + 3, pos.Y + 3 }, FVector2D{ size - 6, size - 6 }, FLinearColor(0.8f, 0, 0, 0.6f));
		}

		//Text
		FVector2D textPos = FVector2D{ pos.X, pos.Y + size / 2 };
		//if (!TextOverlapedFromActiveElement(textPos))
		TextLeft(name, textPos, FLinearColor{ 1.0f, 1.0f, 1.0f, 1.0f }, false);

		sameLine = false;
		last_element_pos = pos;
		//last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;

		if (isHovered && IsMouseClicked(0, elements_count, false)) {
			*value = !*value;
			return true;
		}
		return false;
	}
	bool 按钮(char* name, bool* value)
	{
		elements_count++;
		
		float size = 30;
		FVector2D padding = FVector2D{ 10, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, FVector2D{ size, size });
		
		if (isHovered)
		{
			hover_element = true;
		}
		
    	float radius = 15.0f;
	    FLinearColor circleColor = Colors::Checkbox_Idle;
        DrawRectangle(Canvas, FVector2D(pos.X + 10 - radius, pos.Y + 15 - radius), radius * 2, radius * 2, 0.0f, circleColor);
	
	
		if (!sameLine)
			offset_y += size + padding.Y;
	
		if (*value)
		{
		
        Draw_Line(FVector2D{pos.X + 3 - 1.4, pos.Y + 7 + 7.3}, FVector2D{pos.X + 13 - 4.3, pos.Y + 17 + 3.1}, 2.0f, Colors::Checkbox_Enabled);
        Draw_Line(FVector2D{pos.X + 13 + 5.8, pos.Y + 7 - 3.3}, FVector2D{pos.X + 3 + 6.9, pos.Y + 17 + 4.5}, 2.0f, Colors::Checkbox_Enabled);        
		}
		
		FVector2D textPos = FVector2D{ pos.X + size, pos.Y + size / 2 };
		TextLeft(name, textPos, FLinearColor{0, 0, 0, 1.f}, false);
		
		
		sameLine = false;
		last_element_pos = pos;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;
		
		if (isHovered && IsMouseClicked(0, elements_count, false)){
			*value = !*value;
			return true;
	    }
	    return false;
	}	
bool Checkbox(char* name, bool* value) {
    elements_count++;
    
    // Constants for styling (增加上下间距)
    const float size = 16.0f;
    const FVector2D padding = {10.0f, 15.0f};  // 修改 padding.Y 从 10 → 15（增加上下间距）
    const float starSize = size / 2.5f;
    const float outlineThickness = 1.5f;
    #define M_PI 3.14159265358979323846
    
    // Calculate position（整体下移）
    FVector2D pos = {menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y + 5.0f};  // +5.0f 整体下移
    
    if (sameLine) {
        pos.X = last_element_pos.X + last_element_size.X + padding.X * 2;
        pos.Y = last_element_pos.Y;
    }
    
    if (pushY) {
        pos.Y = pushYvalue;
        pushY = false;
        pushYvalue = 0.0f;
        offset_y = pos.Y - menu_pos.Y;
    }
    
    // Check hover state
    bool isHovered = MouseInZone({pos.X, pos.Y}, {size, size});
    if (isHovered) {
        hover_element = true;
    }
    
    // Update layout offsets（增加间距）
    if (!sameLine) {
        offset_y += size + padding.Y * 2.0f;  // 从 1.5f → 2.0f（增加行间距）
    }
    
    // Calculate center point
    FVector2D center = {pos.X + size/2, pos.Y + size/2};
    
    // Draw checkbox background
    FLinearColor bgColor = isHovered ? 
        FLinearColor(0.75f, 0.75f, 0.75f, 0.9f) : 
        FLinearColor(0.68f, 0.68f, 0.68f, 0.8f);
    
    DrawFilledCircle(center, size, bgColor);
    
    // Draw star if checked (using line method)
    if (*value) {
        const int points = 5;
        const float outerRadius = starSize;
        const float innerRadius = starSize * 0.4f;
        const float angleOffset = -M_PI / 2.0f;
        
        FVector2D starPoints[points * 2]; // Need both outer and inner points
        
        // Generate all star points (alternating outer and inner)
        for (int i = 0; i < points; i++) {
            // Outer point
            float angle = angleOffset + 2.0f * M_PI * i / points;
            starPoints[i * 2] = {
                center.X + outerRadius * cos(angle),
                center.Y + outerRadius * sin(angle)
            };
            
            // Inner point
            angle = angleOffset + 2.0f * M_PI * (i + 0.5f) / points;
            starPoints[i * 2 + 1] = {
                center.X + innerRadius * cos(angle),
                center.Y + innerRadius * sin(angle)
            };
        }
        
        // Draw the star using lines
        for (int i = 0; i < points * 2; i++) {
            int next = (i + 1) % (points * 2);
            Canvas->K2_DrawLine(starPoints[i], starPoints[next], 1.5f, FLinearColor(0.1f, 0.1f, 0.1f, 1.0f));
        }
    }
    
    // Draw outline
    DrawCircle(center, size + outlineThickness/2, 36, 
        isHovered ? FLinearColor(0.9f, 0.9f, 0.9f, 1.0f) : FLinearColor(0.2f, 0.2f, 0.2f, 1.0f));
    
    // Draw label（调整文字位置，使其与框对齐）
    FVector2D textPos = {pos.X + size + 12.0f, pos.Y + size/2 - 1.0f};  // 保持文字垂直居中
    TextLeft(name, textPos, FLinearColor(0.0f, 0.0f, 0.0f, 1.0f), false);
    
    // Update element tracking
    last_element_size = {size + 12.0f + strlen(name) * 8.0f, size};
    
    sameLine = false;
    last_element_pos = pos;
    
    if (first_element_pos.X == 0.0f) {
        first_element_pos = pos;
    }
    
    // Handle click
    if (isHovered && IsMouseClicked(0, elements_count, false)) {
        *value = !*value;
        return true;
    }
    
    return false;
}

	bool SliderInt(const char* name, int* value, int min, int max, const char* format = "%.0d")
	{
		elements_count++; // 增加元素计数
		FVector2D size = FVector2D{ 240, 50 };
		FVector2D slider_size = FVector2D{ 170, 16 };
		FVector2D padding = FVector2D{ 10, 10 };

		FVector2D adjust_zone = FVector2D{ 0, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };

		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}

		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}

		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y + padding.Y/2 }, FVector2D{ slider_size.X, slider_size.Y + adjust_zone.Y  });

		if (!sameLine)
			offset_y += size.Y + padding.Y;

		bool change = false;

		if (isHovered || current_element == elements_count)
		{
			if (IsMouseClicked(0, elements_count, true))
			{
				current_element = elements_count;

				FVector2D cursorPos = CursorPos();

				*value = ((cursorPos.X - pos.X) * ((max - min) / slider_size.X)) + min;

				if (*value < min) *value = min;
				if (*value > max) *value = max;
				change = true;
			}

			hover_element = true;
		}

		FVector2D textPos = FVector2D{ pos.X+8, pos.Y + slider_size.Y/2 + padding.Y-5 };
		TextLeft(name, textPos, FLinearColor{0, 0, 0, 1.f}, false);

		float oneP = slider_size.X / (max - min);
		
		DrawRectangle(Canvas, FVector2D{ pos.X, pos.Y + padding.Y/2 }, slider_size.X, slider_size.Y ,3.f, 黑色);
		
		drawFilledRect(FVector2D{ pos.X + oneP * (*value - min) - 2.66f , pos.Y + padding.Y/2 }, 4, slider_size.Y, Colors::Slider_Button);//移动滑条

		char buffer[64];
        snprintf(buffer, sizeof(buffer), "%.0d / %.0d", *value, max);
		FVector2D valuePos = FVector2D{ pos.X + slider_size.X -65, pos.Y + slider_size.Y/2 + padding.Y-5 };
		TextCenter(buffer, valuePos, FLinearColor{0, 0, 0, 1.f}, true);

		sameLine = false;
		last_element_pos = pos;
		last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;

		return change;
	}
		
    bool 滑动开关(const char* name, bool* value)
    {
        elements_count++;
        
        float size = 30;
        FVector2D padding = FVector2D{ 20, 10 };
        FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
        if (sameLine)
        {
            pos.X = last_element_pos.X + last_element_size.X + padding.X;
            pos.Y = last_element_pos.Y;
        }
        if (pushY)
        {
            pos.Y = pushYvalue;
            pushY = false;
            pushYvalue = 0.0f;
            offset_y = pos.Y - menu_pos.Y;
        }
        bool isHovered = MouseInZone(FVector2D{ pos.X + 195, pos.Y + 5 }, FVector2D{ size + 32, size });
    	
        // Bg
        if (isHovered)
        {            
            hover_element = true;
        }else{}
        
        if (!sameLine)
            offset_y += size + padding.Y;
        
        // Text
        FVector2D textPos = FVector2D{ pos.X + size - 35.0f, pos.Y + 4 + size / 2 };
        TextLeft(name, textPos, FLinearColor{ 1.0f, 1.0f, 1.0f, 1.0f }, false);
    
        // Draw red border
        drawFilledRect(FVector2D{ pos.X + 196, pos.Y + 5 }, 60, 30, FLinearColor{ 1.0f, 1.0f, 1.0f, 1.0f });       
        
        // Draw Checkmark
        if (*value)
        {
        drawFilledRect(FVector2D{ pos.X + 228, pos.Y + 7}, 26, 26, FLinearColor{ 0.0f, 1.0f, 0.0f, 1.0f });
        } else {
        drawFilledRect(FVector2D{ pos.X + 198, pos.Y + 7}, 26, 26, FLinearColor{ 1.0f, 0.0f, 0.0f, 1.0f });  
        }
           
        sameLine = false;
        last_element_pos = pos;
        if (first_element_pos.X == 0.0f)
            first_element_pos = pos;
        
        if (isHovered && IsMouseClicked(0, elements_count, false))
        {
            *value = !*value;
            return true;
        }
        return false;
    }			
	


void SliderFloat(char *name, float *value, float min, float max, const char* format = "%.0f") {
    elements_count++; // 增加元素计数
    FVector2D size = FVector2D{ 240, 50 };
    FVector2D slider_size = FVector2D{ 390, 45 };
    FVector2D padding = FVector2D{ 10, 10 };

    FVector2D adjust_zone = FVector2D{ 0, 10 };
    FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };

    if (sameLine)
    {
        pos.X = last_element_pos.X + last_element_size.X + padding.X;
        pos.Y = last_element_pos.Y;
    }

    if (pushY)
    {
        pos.Y = pushYvalue;
        pushY = false;
        pushYvalue = 0.0f;
        offset_y = pos.Y - menu_pos.Y;
    }

    bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y + padding.Y/2 }, FVector2D{ slider_size.X, slider_size.Y + adjust_zone.Y  });

    if (!sameLine)
        offset_y += size.Y + padding.Y;

    bool change = false;

    if (isHovered || current_element == elements_count)
    {
        if (IsMouseClicked(0, elements_count, true))
        {
            current_element = elements_count;

            FVector2D cursorPos = CursorPos();

            *value = ((cursorPos.X - pos.X) * ((max - min) / slider_size.X)) + min;

            if (*value < min) *value = min;
            if (*value > max) *value = max;
            change = true;
        }

        hover_element = true;
    }

    FVector2D textPos = FVector2D{ pos.X+8, pos.Y + slider_size.Y/2 + padding.Y-5 };
    TextLeft(name, textPos, FLinearColor{ 0, 0, 0, 1.f }, false);

    float oneP = slider_size.X / (max - min);
    
    DrawRectangle(Canvas, FVector2D{ pos.X, pos.Y + padding.Y/2 }, slider_size.X, slider_size.Y ,3.f, COLOR_BLACK);
    
    // 修改滑块手柄颜色为灰色
    drawFilledRect(
        FVector2D{ pos.X + oneP * (*value - min) - 2.66f , pos.Y + padding.Y/2 }, 
        4, 
        slider_size.Y, 
        FLinearColor(0.5f, 0.5f, 0.5f, 1.0f) // 灰色
    );

    char buffer[64];
    snprintf(buffer, sizeof(buffer), "%.0f / %.0f", *value, max);
    FVector2D valuePos = FVector2D{ pos.X + slider_size.X -65, pos.Y + slider_size.Y/2 + padding.Y-5 };
    TextCenter(buffer, valuePos, FLinearColor{ 0, 0, 0, 1.f }, true);

    sameLine = false;
    last_element_pos = pos;
    last_element_size = size;
    if (first_element_pos.X == 0.0f)
        first_element_pos = pos;
}


	bool 我是你爸(char* name, bool* value)
{
    elements_count++;
    
    float size = 30;
    FVector2D padding = FVector2D{ 10, 10 };
    FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
    if (sameLine)
    {
        pos.X = last_element_pos.X + last_element_size.X + padding.X;
        pos.Y = last_element_pos.Y;
    }
    if (pushY)
    {
        pos.Y = pushYvalue;
        pushY = false;
        pushYvalue = 0.0f;
        offset_y = pos.Y - menu_pos.Y;
    }
    bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, FVector2D{ size, size });
    
    if (isHovered)
    {
        hover_element = true;
    }
    
    float radius = 15.0f;
    float outlineThickness = 1.5f; // 黑色轮廓厚度
    float gap = 1.5f;              // 红色与黑色轮廓之间的白色间隔

    // 计算圆心位置
    FVector2D center = FVector2D{ pos.X + 10, pos.Y + 15 };

    // 1. 绘制最外层黑色轮廓
    DrawCircle(center, radius + outlineThickness, 36, FLinearColor(0.0f, 0.0f, 0.0f, 1.0f));
    
    if (*value)
    {
        // 开启状态：绘制白色间隔层
        float whiteRadius = radius;
        DrawFilledCircle(center, whiteRadius, FLinearColor(1.0f, 1.0f, 1.0f, 1.0f));
        
        // 开启状态：绘制内部红色填充
        float redRadius = radius - gap;
        DrawFilledCircle(center, redRadius, FLinearColor(1.0f, 0.0f, 0.0f, 1.0f));
    }
    // 关闭状态：中间透明，无需绘制填充

    if (!sameLine)
        offset_y += size + padding.Y;

    // 移除了开启状态的对勾符号
    
    FVector2D textPos = FVector2D{ pos.X + size, pos.Y + size / 2 };
    TextLeft(name, textPos, FLinearColor{0, 0, 0, 1.f}, false);
    
    sameLine = false;
    last_element_pos = pos;
    if (first_element_pos.X == 0.0f)
        first_element_pos = pos;
    
    if (isHovered && IsMouseClicked(0, elements_count, false)){
        *value = !*value;
        return true;
    }
    return false;
}


	bool checkbox_enabled[256];
	bool Combobox(char* name, FVector2D size, int* value, const char* arg, ...)
	{
		elements_count++;

		FVector2D padding = FVector2D{ 10, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, size);

		// 背景
		if (isHovered || checkbox_enabled[elements_count])
		{
			drawFilledRect(FVector2D{ pos.X, pos.Y }, size.X, size.Y, Colors::Combobox_Idle);
			hover_element = true;
		}
		else
		{
			drawFilledRect(FVector2D{ pos.X, pos.Y }, size.X, size.Y, Colors::Combobox_Idle);
		}

		if (!sameLine)
			offset_y += size.Y + padding.Y;

		// 元素
		bool isHovered2 = false;
		FVector2D element_pos = pos;
		int num = 0;

		if (checkbox_enabled[elements_count])
		{
			current_element_size.X = element_pos.X - 5.0f;
			current_element_size.Y = element_pos.Y - 5.0f;
		}
		va_list arguments;
		for (va_start(arguments, arg); arg != NULL; arg = va_arg(arguments, const char*))
		{
			// 选中的元素
			if (num == *value)
			{
				FVector2D _textPos = FVector2D{ pos.X+8, pos.Y + size.Y / 2 };
				char buffer[128];
                snprintf(buffer, sizeof(buffer), "%s : %s", name, arg);
				TextLeft(buffer, _textPos, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f }, false);
			}

			if (checkbox_enabled[elements_count])
			{
				element_pos.Y += 25.0f;

				isHovered2 = MouseInZone(FVector2D{ element_pos.X, element_pos.Y }, FVector2D{ size.X, 25.0f });
				if (isHovered2)
				{
					hover_element = true;
					drawFilledRect(FVector2D{ element_pos.X, element_pos.Y }, size.X, 25.0f, Colors::Combobox_Idle);

					// 单击事件
					if (IsMouseClicked(0, elements_count, false))
					{
						*value = num;
						checkbox_enabled[elements_count] = false;
					}
				}
				else
				{
					drawFilledRect(FVector2D{ element_pos.X, element_pos.Y }, size.X, 25.0f, Colors::Combobox_Idle);
				}
                
				//TextLeft(buffer, FVector2D{ pos.X, element_pos.Y }, FLinearColor{ 1.0f, 1.0f, 1.0f, 1.0f }, false);
			}
			num++;
		}
		va_end(arguments);
		if (checkbox_enabled[elements_count])
		{
			current_element_size.X = element_pos.X + 5.0f;
			current_element_size.Y = element_pos.Y + 5.0f;
		}

		sameLine = false;
		last_element_pos = pos;
		last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;

		if (isHovered && IsMouseClicked(0, elements_count, false)) {
			*value = !*value;
			return true;
		}
		return false;
	}

	int active_picker = -1;
	FLinearColor saved_color;
	bool ColorPixel(FVector2D pos, FVector2D size, FLinearColor* original, FLinearColor color)
	{
		PostRenderer::drawFilledRect(FVector2D{ pos.X, pos.Y }, size.X, size.Y, color);

		//Выбранный цвет
		if (original->R == color.R && original->G == color.G && original->B == color.B)
		{
			PostRenderer::Draw_Line(FVector2D{ pos.X, pos.Y }, FVector2D{ pos.X + size.X - 1, pos.Y }, 1.0f, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f });
			PostRenderer::Draw_Line(FVector2D{ pos.X, pos.Y + size.Y - 1 }, FVector2D{ pos.X + size.X - 1, pos.Y + size.Y - 1 }, 1.0f, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f });
			PostRenderer::Draw_Line(FVector2D{ pos.X, pos.Y }, FVector2D{ pos.X, pos.Y + size.Y - 1 }, 1.0f, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f });
			PostRenderer::Draw_Line(FVector2D{ pos.X + size.X - 1, pos.Y }, FVector2D{ pos.X + size.X - 1, pos.Y + size.Y - 1 }, 1.0f, FLinearColor{ 0.0f, 0.0f, 0.0f, 1.0f });
		}

		//Смена цвета
		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, size);
		if (isHovered)
		{
			if (IsMouseClicked(0, elements_count, false))
				*original = color;
		}

		return true;
	}
	void ColorPicker(const char* name, FLinearColor* color)
	{
		elements_count++;

		float size = 25;
		FVector2D padding = FVector2D{ 10, 10 };
		FVector2D pos = FVector2D{ menu_pos.X + padding.X + offset_x, menu_pos.Y + padding.Y + offset_y };
		if (sameLine)
		{
			pos.X = last_element_pos.X + last_element_size.X + padding.X;
			pos.Y = last_element_pos.Y;
		}
		if (pushY)
		{
			pos.Y = pushYvalue;
			pushY = false;
			pushYvalue = 0.0f;
			offset_y = pos.Y - menu_pos.Y;
		}
		bool isHovered = MouseInZone(FVector2D{ pos.X, pos.Y }, FVector2D{ size, size });

		if (!sameLine)
			offset_y += size + padding.Y;

		if (active_picker == elements_count)
		{
			hover_element = true;

			float sizePickerX = 250;
			float sizePickerY = 250;
			bool isHoveredPicker = MouseInZone(FVector2D{ pos.X, pos.Y }, FVector2D{ sizePickerX, sizePickerY - 60 });

			//Background
			PostRenderer::drawFilledRect(FVector2D{ pos.X, pos.Y }, sizePickerX, sizePickerY - 65, Colors::ColorPicker_Background);

			FVector2D pixelSize = FVector2D{ sizePickerX / 12, sizePickerY / 12 };

			//0
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 174 / 255.f, 235 / 255.f, 253 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 136 / 255.f, 225 / 255.f, 251 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 108 / 255.f, 213 / 255.f, 250 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 89 / 255.f, 175 / 255.f, 213 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 76 / 255.f, 151 / 255.f, 177 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 60 / 255.f, 118 / 255.f, 140 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 43 / 255.f, 85 / 255.f, 100 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 32 / 255.f, 62 / 255.f, 74 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 0, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 255 / 255.f, 255 / 255.f, 255 / 255.f, 1.0f });
			}
			//1
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 175 / 255.f, 205 / 255.f, 252 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 132 / 255.f, 179 / 255.f, 252 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 90 / 255.f, 152 / 255.f, 250 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 55 / 255.f, 120 / 255.f, 250 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 49 / 255.f, 105 / 255.f, 209 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 38 / 255.f, 83 / 255.f, 165 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 28 / 255.f, 61 / 255.f, 120 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 20 / 255.f, 43 / 255.f, 86 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 1, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 247 / 255.f, 247 / 255.f, 247 / 255.f, 1.0f });
			}
			//2
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 153 / 255.f, 139 / 255.f, 250 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 101 / 255.f, 79 / 255.f, 249 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 64 / 255.f, 50 / 255.f, 230 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 54 / 255.f, 38 / 255.f, 175 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 39 / 255.f, 31 / 255.f, 144 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 32 / 255.f, 25 / 255.f, 116 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 21 / 255.f, 18 / 255.f, 82 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 16 / 255.f, 13 / 255.f, 61 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 2, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 228 / 255.f, 228 / 255.f, 228 / 255.f, 1.0f });
			}
			//3
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 194 / 255.f, 144 / 255.f, 251 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 165 / 255.f, 87 / 255.f, 249 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 142 / 255.f, 57 / 255.f, 239 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 116 / 255.f, 45 / 255.f, 184 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 92 / 255.f, 37 / 255.f, 154 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 73 / 255.f, 29 / 255.f, 121 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 53 / 255.f, 21 / 255.f, 88 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 37 / 255.f, 15 / 255.f, 63 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 3, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 203 / 255.f, 203 / 255.f, 203 / 255.f, 1.0f });
			}
			//4
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 224 / 255.f, 162 / 255.f, 197 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 210 / 255.f, 112 / 255.f, 166 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 199 / 255.f, 62 / 255.f, 135 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 159 / 255.f, 49 / 255.f, 105 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 132 / 255.f, 41 / 255.f, 89 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 104 / 255.f, 32 / 255.f, 71 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 75 / 255.f, 24 / 255.f, 51 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 54 / 255.f, 14 / 255.f, 36 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 4, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 175 / 255.f, 175 / 255.f, 175 / 255.f, 1.0f });
			}
			//5
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 235 / 255.f, 175 / 255.f, 176 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 227 / 255.f, 133 / 255.f, 135 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 219 / 255.f, 87 / 255.f, 88 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 215 / 255.f, 50 / 255.f, 36 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 187 / 255.f, 25 / 255.f, 7 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 149 / 255.f, 20 / 255.f, 6 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 107 / 255.f, 14 / 255.f, 4 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 77 / 255.f, 9 / 255.f, 3 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 5, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 144 / 255.f, 144 / 255.f, 144 / 255.f, 1.0f });
			}
			//6
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 241 / 255.f, 187 / 255.f, 171 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 234 / 255.f, 151 / 255.f, 126 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 229 / 255.f, 115 / 255.f, 76 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 227 / 255.f, 82 / 255.f, 24 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 190 / 255.f, 61 / 255.f, 15 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 150 / 255.f, 48 / 255.f, 12 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 107 / 255.f, 34 / 255.f, 8 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 79 / 255.f, 25 / 255.f, 6 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 6, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 113 / 255.f, 113 / 255.f, 113 / 255.f, 1.0f });
			}
			//7
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 245 / 255.f, 207 / 255.f, 169 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 240 / 255.f, 183 / 255.f, 122 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 236 / 255.f, 159 / 255.f, 74 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 234 / 255.f, 146 / 255.f, 37 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 193 / 255.f, 111 / 255.f, 28 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 152 / 255.f, 89 / 255.f, 22 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 110 / 255.f, 64 / 255.f, 16 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 80 / 255.f, 47 / 255.f, 12 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 7, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 82 / 255.f, 82 / 255.f, 82 / 255.f, 1.0f });
			}
			//8
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 247 / 255.f, 218 / 255.f, 170 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 244 / 255.f, 200 / 255.f, 124 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 241 / 255.f, 182 / 255.f, 77 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 239 / 255.f, 174 / 255.f, 44 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 196 / 255.f, 137 / 255.f, 34 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 154 / 255.f, 108 / 255.f, 27 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 111 / 255.f, 77 / 255.f, 19 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 80 / 255.f, 56 / 255.f, 14 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 8, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 54 / 255.f, 54 / 255.f, 54 / 255.f, 1.0f });
			}
			//9
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 254 / 255.f, 243 / 255.f, 187 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 253 / 255.f, 237 / 255.f, 153 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 253 / 255.f, 231 / 255.f, 117 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 254 / 255.f, 232 / 255.f, 85 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 242 / 255.f, 212 / 255.f, 53 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 192 / 255.f, 169 / 255.f, 42 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 138 / 255.f, 120 / 255.f, 30 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 101 / 255.f, 87 / 255.f, 22 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 9, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 29 / 255.f, 29 / 255.f, 29 / 255.f, 1.0f });
			}
			//10
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 247 / 255.f, 243 / 255.f, 185 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 243 / 255.f, 239 / 255.f, 148 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 239 / 255.f, 232 / 255.f, 111 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 235 / 255.f, 229 / 255.f, 76 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 208 / 255.f, 200 / 255.f, 55 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 164 / 255.f, 157 / 255.f, 43 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 118 / 255.f, 114 / 255.f, 31 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 86 / 255.f, 82 / 255.f, 21 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 10, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 9 / 255.f, 9 / 255.f, 9 / 255.f, 1.0f });
			}
			//11
			{
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 0 }, pixelSize, color, FLinearColor{ 218 / 255.f, 232 / 255.f, 182 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 1 }, pixelSize, color, FLinearColor{ 198 / 255.f, 221 / 255.f, 143 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 2 }, pixelSize, color, FLinearColor{ 181 / 255.f, 210 / 255.f, 103 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 3 }, pixelSize, color, FLinearColor{ 154 / 255.f, 186 / 255.f, 76 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 4 }, pixelSize, color, FLinearColor{ 130 / 255.f, 155 / 255.f, 64 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 5 }, pixelSize, color, FLinearColor{ 102 / 255.f, 121 / 255.f, 50 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 6 }, pixelSize, color, FLinearColor{ 74 / 255.f, 88 / 255.f, 36 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 7 }, pixelSize, color, FLinearColor{ 54 / 255.f, 64 / 255.f, 26 / 255.f, 1.0f });
				ColorPixel(FVector2D{ pos.X + pixelSize.X * 11, pos.Y + pixelSize.Y * 8 }, pixelSize, color, FLinearColor{ 0 / 255.f, 0 / 255.f, 0 / 255.f, 1.0f });
			}

			if (isHoveredPicker)
			{
				if (IsMouseClicked(0, elements_count, false))
				{

				}
			}
			else
			{
				if (IsMouseClicked(0, elements_count, false))
				{
					active_picker = -1;
					//hover_element = false;
				}
			}
		}
		else
		{
			//Bg
			if (isHovered)
			{
				drawFilledRect(FVector2D{ pos.X, pos.Y }, size, size, Colors::Checkbox_Hovered);
				hover_element = true;
			}
			else
			{
				drawFilledRect(FVector2D{ pos.X, pos.Y }, size, size, Colors::Checkbox_Idle);
			}

			//Color
			drawFilledRect(FVector2D{ pos.X + 4, pos.Y + 4 }, size - 8, size - 8, *color);

			//Text
			FVector2D textPos = FVector2D{ pos.X + size + 5.0f, pos.Y + size / 2 };
			TextLeft(name, textPos, FLinearColor{ 1.0f, 1.0f, 1.0f, 1.0f }, false);

			if (isHovered && IsMouseClicked(0, elements_count, false))
			{
				saved_color = *color;
				active_picker = elements_count;
			}
		}


		sameLine = false;
		last_element_pos = pos;
		//last_element_size = size;
		if (first_element_pos.X == 0.0f)
			first_element_pos = pos;
	}

	void onEvent(AInputEvent* input_event, FVector2D screen_scale) {
		auto event_type = AInputEvent_getType(input_event);
		if (event_type != AINPUT_EVENT_TYPE_MOTION)
			return; // 仅处理触摸事件
		int32_t event_action = AMotionEvent_getAction(input_event);
		int32_t event_pointer_index = (event_action & AMOTION_EVENT_ACTION_POINTER_INDEX_MASK) >> AMOTION_EVENT_ACTION_POINTER_INDEX_SHIFT;
		if (event_pointer_index > 0)
			return; // 单指
		event_action &= AMOTION_EVENT_ACTION_MASK;
		switch (event_action) {
		case AMOTION_EVENT_ACTION_DOWN:
		case AMOTION_EVENT_ACTION_UP:
			if ((AMotionEvent_getToolType(input_event, event_pointer_index) == AMOTION_EVENT_TOOL_TYPE_FINGER) || (AMotionEvent_getToolType(input_event, event_pointer_index) == AMOTION_EVENT_TOOL_TYPE_UNKNOWN)) {
				MouseDown = (event_action == AMOTION_EVENT_ACTION_DOWN);
				FVector2D pos(AMotionEvent_getRawX(input_event, event_pointer_index), AMotionEvent_getRawY(input_event, event_pointer_index));
				MousePos = FVector2D(screen_scale.X > 0 ? pos.X / screen_scale.X : pos.X, screen_scale.Y > 0 ? pos.Y / screen_scale.Y : pos.Y);
			}
			break;
		case AMOTION_EVENT_ACTION_BUTTON_PRESS:
		case AMOTION_EVENT_ACTION_BUTTON_RELEASE: {
			int32_t button_state = AMotionEvent_getButtonState(input_event);
			MouseDown = ((button_state & AMOTION_EVENT_BUTTON_PRIMARY) != 0);

		}
												break;
		case AMOTION_EVENT_ACTION_HOVER_MOVE: // Hovering: Tool moves while NOT pressed (such as a physical mouse)
		case AMOTION_EVENT_ACTION_MOVE: {       // Touch pointer moves while DOWN
			FVector2D pos(AMotionEvent_getRawX(input_event, event_pointer_index), AMotionEvent_getRawY(input_event, event_pointer_index));
			MousePos = FVector2D(screen_scale.X > 0 ? pos.X / screen_scale.X : pos.X, screen_scale.Y > 0 ? pos.Y / screen_scale.Y : pos.Y);
			break;
		}

		default:
			break;
		}
	}


	void Render()
	{
		for (int i = 0; i < 128; i++)
		{
			if (PostRenderer::drawlist[i].type != -1)
			{
				//Filled Rect
				if (PostRenderer::drawlist[i].type == 1)
				{
					ZeroGUI::drawFilledRect(PostRenderer::drawlist[i].pos, PostRenderer::drawlist[i].size.X, PostRenderer::drawlist[i].size.Y, PostRenderer::drawlist[i].color);
				}
				//TextLeft
				else if (PostRenderer::drawlist[i].type == 2)
				{
					ZeroGUI::TextLeft(PostRenderer::drawlist[i].name, PostRenderer::drawlist[i].pos, PostRenderer::drawlist[i].color, PostRenderer::drawlist[i].outline);
				}
				//TextCenter
				else if (PostRenderer::drawlist[i].type == 3)
				{
					ZeroGUI::TextCenter(PostRenderer::drawlist[i].name, PostRenderer::drawlist[i].pos, PostRenderer::drawlist[i].color, PostRenderer::drawlist[i].outline);
				}
				//Draw_Line
				else if (PostRenderer::drawlist[i].type == 4)
				{
					Draw_Line(PostRenderer::drawlist[i].from, PostRenderer::drawlist[i].to, PostRenderer::drawlist[i].thickness, PostRenderer::drawlist[i].color);
				}

				PostRenderer::drawlist[i].type = -1;
			}
		}
	}
}
