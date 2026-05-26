// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

/*
搬运不留频道没母亲
https://t.me/CH_PUBG_1
@CH_PUBG_1
*/
#include "ImGuiELGS.h"
#include "Custom.h"
static int 录屏时长 = 20; // 默认时间为10秒
static std::atomic<bool> isRecording(false); // 全局变量
static std::atomic<int> recordingTimeElapsed(0); // 录制经过的时间
void ImGuiELGS::ImGuiWindowMenu() {

	if (initializeaimi) {
		static bool AimiDown = false;
		static ImVec2 AimiPos = {0, 0};
		if (ImGui::Begin("Aimi", &initializeaimi, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoBackground)) {
			if (ImGui::IsItemActive()) {
				if (!AimiDown) {
					AimiDown = true;
					AimiPos = ImGui::GetWindowPos();
				}
			} else if (AimiDown) {
				AimiDown = false;
				if (AimiPos.x == ImGui::GetWindowPos().x && AimiPos.y == ImGui::GetWindowPos().y) {
					imguiswitch_information.intswitch[59] = !imguiswitch_information.intswitch[59];
				}
			}
			if (imguiswitch_information.intswitch[59]) {
				ImGui::Image(noaimi_icon, ImVec2{100, 100}, ImVec2{0, 0}, ImVec2{1, 1});
			} else if (!imguiswitch_information.intswitch[59]) {
				ImGui::Image(yeaimi_icon, ImVec2{100, 100}, ImVec2{0, 0}, ImVec2{1, 1});
			}
		}
	}
	
	ImVec2 WindowPos = ImVec2(920.f, 780.f);
	ImGui::SetWindowSize("Dance. Kernel Driven", WindowPos);
	CenterWindow.x = (resolution_information.ScreenWidth - WindowPos.x) / 2.f;
	CenterWindow.y = (resolution_information.ScreenHeiht - WindowPos.y) / 2.f;
	if (CenterWindow.x != 0 && CenterWindow.y != 0) {
		ImGui::SetWindowPos("Dance. Kernel Driven", CenterWindow);
	}
	if (ImGuiWindowDisplay && ShutImGuiProcess) {
		if (ImGui::Begin("Dance. Kernel Driven", &ImGuiWindowDisplay, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove)) {
			static bool Navbar = true;
            static float Navbar_Width = 0;
			ImGui::GetStyle().ScrollbarSize = 30.f;
			ImGui::GetStyle().WindowRounding = 0.f;
			ImGui::GetStyle().WindowBorderSize = 0.f;
			ImVec2 WindowPos = ImGui::GetWindowPos();
    		ImGui::SetCursorPos({140.f, 25.f});
            ImGui::BeginGroup();
			ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_Scheme));
            ImGui::Text("      ~~DE公益~~      更新版本：最终幻想版本");
			ImGui::PopStyleColor();
			if (ImGui::BeginChild("MainChild", {ImGui::GetCurrentWindow()->Size.x - 105.f, ImGui::GetCurrentWindow()->Size.y - ImGui::GetCurrentWindow()->DC.CursorPos.y + ImGui::GetCurrentWindow()->Pos.y}, false, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoScrollbar)) {
				switch (Tab) {
        			case 1: {
        				if (ImGui::BeginChild("SubChild##1", {ImGui::GetWindowWidth(), -1}, false, ImGuiWindowFlags_NoBackground)) {
        					if (ImGui::BeginGroup()) {
        						switch (SubTab1) {
        							case 1: {
        								Custom::begin_child("欢迎使用Dance地铁内核 ", {(ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f, 0.f});
                                		{
     							     		ImGui::Text("FPS: %0.2f", ImGui::GetIO().Framerate);
        									if (ImGui::Combo("选择语言", &imguiswitch_information.intswitch[93], "中国人\0\r\英国人\0\r暂未添加\0\0")) {
    											SaveFile(".Dance_SIVE");
    										}
											if (ImGui::Checkbox("注入绘制", &initializedraw)) {
												if (!initializedraw) {
													Pid = 0;
													ModulesBase[0] = 0;
        										} else if (initializedraw) {
		                                          	GetPid("com.pubg.krmobile");
													GetPid("com.tencent.ig");
													GetPid("com.rekoo.pubgm");
													GetPid("com.vng.pubgmobile");
                                                    ModulesBase[0] = GetModuleAddressOne("libUE4.so");
                                                    if (ModulesBase[0] == 0) {
                                                        ModulesBase[0] = GetModuleAddressTwo("libUE4.so");
													}
        										}
        									}
											ImGui::ItemSize({0.f, 5.f});
    										if (ImGui::Button("退出程序", {0.f, 60.f})) {
                                            	ShutImGuiProcess = false;
    										}
    										ImGui::Image(yesafe_icon, ImVec2{650, 325}, ImVec2{0, 0}, ImVec2{1, 1});
        								}
        								Custom::end_child();
        							}
        							break;
        						}
        					}
        					ImGui::EndGroup();
        				}
        				ImGui::EndChild();
        			}
        			break;
					case 2: {
                        if (ImGui::BeginChild("Subtab##2", {ImGui::GetWindowWidth() - 60.f, 90.f}, false)) {
                        	if (Custom::subtab("人物绘制##0", SubTab2 == 1))SubTab2 = 1;
                    		ImGui::SameLine(0, 30);
                    		if (Custom::subtab("其他绘制##1", SubTab2 == 2))SubTab2 = 2;
                    		ImGui::SameLine(0, 30);
                    		if (Custom::subtab("绘制设置##2", SubTab2 == 3))SubTab2 = 3;
                        }
                        ImGui::EndChild();
                        if (ImGui::BeginChild("Main_Child##2", {ImGui::GetWindowWidth(), -1}, false, ImGuiWindowFlags_NoBackground)) {
                        	if (ImGui::BeginGroup()) {
                            	switch (SubTab2) {
                            		case 1: {
                            			Custom::begin_child("人物绘制", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
    										if (ImGui::Checkbox("绘制骨骼", &imguiswitch_information.boolswitch[0])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("绘制方框", &imguiswitch_information.boolswitch[1])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("绘制射线", &imguiswitch_information.boolswitch[2])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                    						if (ImGui::Checkbox("绘制雷达", &imguiswitch_information.boolswitch[3])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                    						if (ImGui::Checkbox("绘制背敌", &imguiswitch_information.boolswitch[4])) {
                            					SaveFile(".Dance_SIVE");
                            				}
											if (imguiswitch_information.boolswitch[0]) {
												ImGui::ItemSize({0.f, 5.f});
												if (ImGui::SliderInt("骨骼显示距离设置", &imguiswitch_information.intswitch[90], 30, 500)) {
        											SaveFile(".Dance_SIVE");
        										}
											}
                            			}
                            			Custom::end_child();
                    					ImGui::SameLine();
                    					Custom::begin_child("信息绘制", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
                        					if (ImGui::Checkbox("绘制血条", &imguiswitch_information.boolswitch[6])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("颜色区分", &imguiswitch_information.boolswitch[69])) {
                            					SaveFile(".Dance_SIVE");
                            				}                            				
                        					if (ImGui::Checkbox("绘制距离", &imguiswitch_information.boolswitch[7])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("绘制名称", &imguiswitch_information.boolswitch[8])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                    						if (ImGui::Checkbox("绘制手持", &imguiswitch_information.boolswitch[9])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                            				if (ImGui::Checkbox("忽略人机", &imguiswitch_information.boolswitch[19])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                            			}
                            			Custom::end_child();
                            		}
                    				break;
                    				case 2: {
                            			Custom::begin_child("载具绘制", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
                        					if (ImGui::Checkbox("绘制名称", &imguiswitch_information.boolswitch[11])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("绘制油量", &imguiswitch_information.boolswitch[12])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("绘制血量", &imguiswitch_information.boolswitch[13])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                            			}
                            			Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("投掷绘制", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
                        					if (ImGui::Checkbox("投掷预警", &imguiswitch_information.boolswitch[14])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("预警射线", &imguiswitch_information.boolswitch[15])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                            			}
                            			Custom::end_child();
                            			
										//ImGui::SameLine();
										Custom::begin_child("绘制杂项", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
											if (ImGui::SliderFloat("画笔粗细", &imguiswitch_information.floatswitch[57], 1.f, 5.f, "%.2f")) {
        				                       SaveFile(".Dance_SIVE");
        			                      }
											if (ImGui::SliderInt("帧数设置", &OneTimeFrame, 60, 144)) {
												SaveFile(".Dance_SIVE");
        									}
        			
                            			}
                            			Custom::end_child();
                            			ImGui::SameLine();
										Custom::begin_child("暂未开发", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {

        			
                            			}
                            			Custom::end_child();
                            		}
                    				break;
									case 3: {
                            			Custom::begin_child("雷达设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
                        					if (ImGui::SliderFloat("雷达左右调整", &imguiswitch_information.floatswitch[40], -1000.f, 1000.f,  "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("雷达上下调整", &imguiswitch_information.floatswitch[41], -1000.f, 1000.f,  "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("雷达缩放调整", &imguiswitch_information.floatswitch[42], 0.f, 200.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("雷达大小调整", &imguiswitch_information.floatswitch[43], 100.f, 300.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
                            			}
                            			Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("颜色设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                        {
                        					if (ImGui::ColorEdit4("距离颜色", imguiswitch_information.colorswitch[0], ImGuiColorEditFlags_DisplayHex)) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::ColorEdit4("名称颜色", imguiswitch_information.colorswitch[1], ImGuiColorEditFlags_DisplayHex)) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::ColorEdit4("手持颜色", imguiswitch_information.colorswitch[2], ImGuiColorEditFlags_DisplayHex)) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::ColorEdit4("真人颜色", imguiswitch_information.colorswitch[4], ImGuiColorEditFlags_DisplayHex)) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::ColorEdit4("人机颜色", imguiswitch_information.colorswitch[6], ImGuiColorEditFlags_DisplayHex)) {
												SaveFile(".Dance_SIVE");
											}
                            			}
                            			Custom::end_child();
                            		}
                    				break;
                        	    }
							}
                        	ImGui::EndGroup();
                        }
                    	ImGui::EndChild();
        			}
        			break;
					case 3: {
        				if (ImGui::BeginChild("Subtab##3", {ImGui::GetWindowWidth() - 60.f, 90.f}, false)) {
        					if (Custom::subtab("触摸自瞄##0", SubTab3 == 1))SubTab3 = 1;
							ImGui::SameLine(0, 30);
							if (Custom::subtab("自瞄设置##1", SubTab3 == 2))SubTab3 = 2;
							ImGui::SameLine(0, 30);
							if (Custom::subtab("压枪设置##2", SubTab3 == 3))SubTab3 = 3;
							ImGui::SameLine(0, 30);
							if (Custom::subtab("优先设置##3", SubTab3 == 4))SubTab3 = 4;
        				}
        				ImGui::EndChild();
        				if (ImGui::BeginChild("Main_Child##3", {ImGui::GetWindowWidth(), -1}, false, ImGuiWindowFlags_NoBackground)) {
        					if (ImGui::BeginGroup()) {
        						switch (SubTab3) {
        							case 1: {
        								Custom::begin_child("触摸自瞄", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											if (ImGui::Checkbox("开启触摸自瞄", &initializeaimi)) {
												
											}
											if (ImGui::Checkbox("显示触摸区域", &imguiswitch_information.boolswitch[50])) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::Checkbox("轻微子弹追踪", &imguiswitch_information.boolswitch[79])) {
												SaveFile(".Dance_SIVE");
											}
											if (ImGui::Checkbox("显示动态圆圈", &imguiswitch_information.boolswitch[52])) {
												SaveFile(".Dance_SIVE");
											}
        								}
        								Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("触摸调整", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
    										if (ImGui::SliderFloat("触摸位置左右", &touch_information.TouchPoints.y, 0.f, 1.f, "%.2f")) {
												touch_information.TouchOrientationControl = true;
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("触摸位置上下", &touch_information.TouchPoints.x, 0.f, 1.f, "%.2f")) {
												touch_information.TouchOrientationControl = true;
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("触摸范围调整", &touch_information.TouchRadius, 0.03f, 0.08f, "%.2f")) {
												touch_information.TouchOrientationControl = true;
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("触摸帧数设置", &touch_information.floatswitch[0], 500.f, 3000.f, "%.2f")) {
												SaveFile(".Dance_SIVE");
        									}
        								}
        								Custom::end_child();
        							}
									break;
									case 2: {
										Custom::begin_child("滑动设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											if (ImGui::SliderFloat("触摸左右滑动速度", &touch_information.floatswitch[1], 0.01f, 0.85f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("触摸上下滑动速度", &touch_information.floatswitch[2], 0.01f, 0.85f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("触摸屏幕滑动速度", &touch_information.floatswitch[3], 0.01f, 0.85f, "%.2f")) {
												touch_information.TouchOrientationControl = true;
        										SaveFile(".Dance_SIVE");
        									}
										}
										Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("自瞄设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											if (ImGui::SliderFloat("自瞄范围调整", &imguiswitch_information.floatswitch[50], 80.f, 800.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("自瞄距离调整", &imguiswitch_information.floatswitch[51], 50.f, 500.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
    										if (ImGui::SliderFloat("自瞄预判调整", &imguiswitch_information.floatswitch[52], 0.01f, 0.25f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
        									if (ImGui::SliderFloat("腰射距离调整", &imguiswitch_information.floatswitch[56], 10.f, 500.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
										}
										Custom::end_child();
        							}
									break;
									case 3: {
        								Custom::begin_child("压枪设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											if (ImGui::SliderFloat("站着压枪调整", &imguiswitch_information.floatswitch[53], 1.f, 3.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("蹲着压枪调整", &imguiswitch_information.floatswitch[54], 1.f, 3.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
											if (ImGui::SliderFloat("趴着压枪调整", &imguiswitch_information.floatswitch[55], 1.f, 3.f, "%.2f")) {
        										SaveFile(".Dance_SIVE");
        									}
										}
										Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("暂未开发", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											
										}
										Custom::end_child();
        							}
									break;
									case 4: {
        								Custom::begin_child("优先设置", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											if (ImGui::Combo("自瞄部位优先", &imguiswitch_information.intswitch[51], "瞄准头部\0\r\瞄准胸部\0\r暂未添加\0\0")) {
    											SaveFile(".Dance_SIVE");
    										}
											if (ImGui::Combo("自瞄倒地优先", &imguiswitch_information.intswitch[52], "倒地瞄准\0\r\倒地不喵\0\r暂未添加\0\0")) {
    											SaveFile(".Dance_SIVE");
    										}
											if (ImGui::Combo("自瞄选人优先", &imguiswitch_information.intswitch[53], "准心最近\0\r\距离最近\0\r暂未添加\0\0")) {
    											SaveFile(".Dance_SIVE");
    										}
											if (ImGui::Combo("自瞄人机调整", &imguiswitch_information.intswitch[54], "瞄准人机\0\r\不喵人机\0\r暂未添加\0\0")) {
    											SaveFile(".Dance_SIVE");
    										}
										}
										Custom::end_child();
										ImGui::SameLine();
										Custom::begin_child("暂未开发", {((ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f) / 2.f, 0.f});
                                		{
											
										}
										Custom::end_child();
        							}
									break;
								}
        					}
        					ImGui::EndGroup();
        				}
        				ImGui::EndChild();
        			}
        			break;
					case 4: {
        								Custom::begin_child("杂项", {(ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f, 0.f});
                                		{
                        					if (ImGui::Checkbox("物资箱", &imguiswitch_information.boolswitch[88])) {
                            					SaveFile(".Dance_SIVE");
                            				}
                        					if (ImGui::Checkbox("武器箱", &imguiswitch_information.boolswitch[89])) {
                            					SaveFile(".Dance_SIVE");
                            				}
											if (ImGui::Checkbox("药品箱", &imguiswitch_information.boolswitch[90])) {
                            					SaveFile(".Dance_SIVE");
                            				}
        								}
        								Custom::end_child();
        			}
        			break; 
					case 5: {
        								Custom::begin_child("设置", {(ImGui::GetWindowWidth() - 45.f) / 1.f - ImGui::GetStyle().ItemSpacing.x / 1.f, 0.f});
                                		{
											if (Pid > 0) {
    											ImGui::Text("游戏进程: %d", Pid);
    										}
    										ImGui::Text("设备分辨率: %dx%d", resolution_information.ScreenWidth, resolution_information.ScreenHeiht);
											ImGui::ItemSize({0.f, 5.f});
    										ImGui::SliderInt("自定义录制秒数", &录屏时长, 1, 360);
											if (ImGui::Button("录制精彩操作", ImVec2(0.f, 60.f))) {
											if (!isRecording.load()) {
											isRecording.store(true);
											recordingTimeElapsed.store(0); // 开始时重置时间
											std::thread([](int 录屏时长) {
											// 非阻塞式开始录制
											std::string command = "screenrecord --time-limit " + std::to_string(录屏时长) + " /sdcard/DE录制.mp4 &";
											system(command.c_str());

											for (int i = 0; i < 录屏时长 && isRecording.load(); ++i) {
											std::this_thread::sleep_for(std::chrono::seconds(1));
											recordingTimeElapsed.fetch_add(1);
											}

											isRecording.store(false);
											}, 录屏时长).detach();
											}
											}
											if (ImGui::Button("取消录制操作", ImVec2(0.f, 60.f)) && isRecording.load()) {
											system("pkill -l SIGINT screenrecord");
											isRecording.store(false);
											}
											if (ImGui::Button("重置配置", {0.f, 60.f})) {
                                            	system("rm /sdcard/Android/DE内核/.Dance_SIVE > /dev/null 2>&1");
    										}
    										if (ImGui::Button("退出程序", {0.f, 60.f})) {
                                            	ShutImGuiProcess = false;
    										}
        								}
        								Custom::end_child();
        			}
        			break;       			       			
				}
			}
			ImGui::EndChild();
    		ImGui::EndGroup();
        	ImGui::PopItemFlag();
        	ImGui::SetCursorPos({0, 0});
			if (ImGui::BeginChild("Navbar", {135.f + 180.f * Navbar_Width, ImGui::GetCurrentWindow()->Size.y}, false, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoScrollbar)) {
        		ImGui::GetWindowDrawList()->AddRectFilled({WindowPos.x, WindowPos.y}, {WindowPos.x + ImGui::GetWindowSize().x, WindowPos.y + ImGui::GetWindowSize().y}, ImGui::GetColorU32(ImGuiCol_ChildBg), 25.f, ImDrawFlags_RoundCornersLeft);
            	ImGui::SetCursorPosY(65.f);
        		ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, {0.f, 25.f});
        		if (Custom::tab("C", "主页", Tab == 1))Tab = 1;
				if (Custom::tab("B", "绘制", Tab == 2))Tab = 2;
				if (Custom::tab("A", "自瞄", Tab == 3))Tab = 3;
				if (Custom::tab("E", "杂项", Tab == 4))Tab = 4;
				if (Custom::tab("D", "设置", Tab == 5))Tab = 5;
        		ImGui::PopStyleVar();
        	}
        	ImGui::EndChild();
		}
		ImGui::End();
	}
}
