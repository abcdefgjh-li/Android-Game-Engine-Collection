// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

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
//#include "网络验证/微验.h"
#include <ctime>
#include <main.h>
#include <stdlib.h>
#include <exception>
#include <fstream>
#include <iostream>
#include <sstream>
using namespace std;

int main(int argc, char **argv)
{	
    //wyz();	// 调用卡密验证
    screen_config();
    init_screen_x = screen_x + screen_y;
    init_screen_y = screen_y + screen_x;
	if(!init_egl(init_screen_x,init_screen_y)) 
	{
     exit(0);
    }
    ImGui_init();  
	DrawInit();
	
	new std::thread(GetTouch);
    new std::thread(AimBotAuto);
	
    while (1)
    {     
	  tick();  
    }
    shutdown();
    return 0;
}
