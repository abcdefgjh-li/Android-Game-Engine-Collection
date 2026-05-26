// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//abcdefgjh qq:3986612313
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <dirent.h>
#include <pthread.h>
#include <fstream>
#include <string.h>
#include <time.h>
#include <malloc.h>
#include <iostream>
#include <fstream>
#include <sys/system_properties.h>
#include <ctime>
#include <main.h>
#include <stdlib.h>
#include <exception>
#include <fstream>
#include <iostream>
#include <sstream>
#include <linux/input.h>
#include <dirent.h>
using namespace std;

/**
 * @brief 主函数入口
 * @param argc 参数个数
 * @param argv 参数数组
 * @return 程序退出码
 */
int main(int argc, char **argv)
{	  
    //微验验证();
    screen_config();
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;
	if(!init_egl(init_screen_x,init_screen_y)) 
	{
     exit(0);
    }
    ImGui_init();
    new std::thread(Getxfctouch);
	new std::thread(Getxfctouch2);
	new std::thread(AimBotAuto,ImGui::GetForegroundDrawList());
    while (1)
    {     	
	 tick();  
	}
    shutdown();
    return 0;
}
