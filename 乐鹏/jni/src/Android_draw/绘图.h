// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

void 绘制信息(float MinHealth,float MIDDLE,float TOP,int 人机判断,int 敌人阵营)
{
int CurHP = (int) std::max(0, std::min((int)MinHealth,100));
char *名字12;
if (人机判断==256){
名字12 = "RaBot";
}else{
名字12 = PlayerName;
}
char 名字[256];
sprintf(名字,"%d.%s", 敌人阵营,名字12);
auto textSize = ImGui::CalcTextSize2(名字,0,25); 
ImGui::GetForegroundDrawList()->AddRectFilled({MIDDLE  - (textSize.x / 2) , TOP - 58}, {MIDDLE  - (textSize.x / 2) + (0.01f * CurHP *textSize.x) ,TOP - 28}, 颜色1, 6, 0);
ImGui::GetForegroundDrawList()->AddRect({MIDDLE  - (textSize.x / 2) ,TOP - 59},{MIDDLE  + (textSize.x / 2)+1, TOP - 27}, ImColor(0,0,0,255) ,6,0,1.3f);
ImGui::GetForegroundDrawList()->AddText(NULL, 25, ImVec2(MIDDLE  - (textSize.x / 2), TOP - 43 -(textSize.y / 2)), ImColor(0, 0, 0, 255),名字);
}
