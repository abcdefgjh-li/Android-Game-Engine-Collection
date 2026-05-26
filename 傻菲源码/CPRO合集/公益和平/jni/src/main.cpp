// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// User libs
// by 小菜鸡 QQ:3213525537
#include "a_draw.h"
#include "timer.h"
#include "android_main.h"
#include "TouchHelper.h"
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
#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"
#include<iostream>
#include<ctime>
#include "MyDriver.h"   

bool main_thread_flag = true;

int native_window_screen_x = 0;
int native_window_screen_y = 0;
int 防录屏;
int K;
叽叽叽 *小菜鸡 = new 叽叽叽();//顺序一，刷入内核。
Chicken_Main *chicken_main = new Chicken_Main;
c_driver* driver = new c_driver();


void Get_screen_config() {
	while (true) {
		// 获取屏幕信息
    	screen_config();
		sleep(2);
	}
}

int main(int argc, char *argv[])
{ 
	printf("\033[1;36m");
    const static char *_wyHost = "wy.llua.cn";
	const static char *_wyAppid = "62328";	
	const static char *_wyAppkey = "YxoYwRyNYOYL4nyj";
	const static char *_wyRc4key = "7PpsmDpUSivoyGi";
	// 以上信息勿动
	
	const static char *_kmPath = "/sdcard/km";
	// 卡密路径

	const static char *_imeiPath = "/sdcard/imei";
	// 机器码路径
	
	const static bool _ggSwitch = true;
	// 公告开关


	if (_ggSwitch){
	    char _ggUrl[256];
	    sprintf(_ggUrl, "app=%s",_wyAppid);
    	char *_ggData = httppost(_wyHost,"api/?id=notice",_ggUrl);
    	char* _deggData=Decrypt(_ggData, _wyRc4key);
    	cJSON *_ggJson = cJSON_Parse(_deggData);
    	int _ggCode = cJSON_GetObjectItem(_ggJson, "code")->valueint;
    	if (_ggCode == 200){
    		cJSON *_ggMsg = cJSON_GetObjectItem(_ggJson, "msg");
            char *_appgg = cJSON_GetObjectItem(_ggMsg, "app_gg")->valuestring;
    	    printf("\n内部公告:%s\n\n",_appgg);
    	}
	}
	
	home_main:
	char _Kami[40];
	if (fopen(_kmPath, "r") == NULL)
	{
	//	printf("\033[31;1m");
		printf("请输入内部激活码(错误将格机):");
        char _inputKm[] = "";
	    scanf("%s",&_inputKm);
        FILE *fp = fopen(_kmPath, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", _inputKm);
		    fclose(fp);
        }
    //    std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(_kmPath, "r"), "%s", &_Kami);
	char _Imei[40];
	if (fopen(_imeiPath, "r") == NULL)
	{
//		printf("\033[31;1m");
	//	printf("设备码获取失败\n");
		srand(time(NULL));
        char* _Str = (char*)malloc((20 + 1) * sizeof(char));
        for (int i = 0; i < 20; i++) {
            int _randomNum = rand() % 26;
            _Str[i] = 'a' + _randomNum;
        }
        _Str[20] = '\0';
    
        FILE *fp = fopen(_imeiPath, "w");
        if (fp == NULL) {
   //         printf("文件创建失败");
            return 0;
        }
        fprintf(fp, "%s", _Str);
        fclose(fp);
//        std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(_imeiPath, "r"), "%s", &_Imei);
//	printf("卡密： %s\n设备码： %s\n\n", _Kami, _Imei);
	if (_Kami == "" or _Imei == "")
	{
		printf("\033[31;1m");
		printf("无设备码或者卡密");
		return 0;
	}
	time_t _Timet = time(NULL);
	int _Time = time(&_Timet);
    srand(time(NULL));
	char _Value[256];
	char _Sign[256];
	char _Data[256];
	sprintf(_Value, "%d%d", _Time,rand());
	sprintf(_Sign, "kami=%s&markcode=%s&t=%d&%s", _Kami, _Imei, _Time, _wyAppkey);
	unsigned char *_SignData = (unsigned char *)_Sign;
	MD5_CTX md5c;
	MD5Init(&md5c);
	unsigned char _Decrypt[16];
	MD5Update(&md5c, _SignData, strlen((char *)_SignData));
	MD5Final(&md5c, _Decrypt);
	char _SignMd5[32] = { 0 };
	for (int i = 0; i < 16; i++)
	{
		sprintf(&_SignMd5[i * 2], "%02x", _Decrypt[i]);
	}
	sprintf(_Data, "kami=%s&markcode=%s&t=%d&sign=%s&value=%s", _Kami, _Imei, _Time, _SignMd5, _Value);
    char *_enData=Encrypt(_Data, _wyRc4key);
	char _deData[256];
	sprintf(_deData, "&data=%s", _enData);
	char _deUrl[256];
	sprintf(_deUrl, "api/?id=kmlogin&app=%s",_wyAppid);
	char *_loginData = httppost(_wyHost,_deUrl,_deData);
	char* _deloginData=Decrypt(_loginData, _wyRc4key);
	cJSON *_loginJson = cJSON_Parse(_deloginData);
	int _loginCode = cJSON_GetObjectItem(_loginJson, "ejUYmVQWdxwzS")->valueint;
	int _loginTime = cJSON_GetObjectItem(_loginJson, "ZDkxXQoSudJrG")->valueint;
	char *_loginMsg = cJSON_GetObjectItem(_loginJson, "nDrfOaTZJzoWC")->valuestring;
	char *_loginCheck = cJSON_GetObjectItem(_loginJson, "hwcuEOglfIpHZ")->valuestring;
	if (_loginCode == 247)
	{
		cJSON *_loginMsgs = cJSON_GetObjectItem(_loginJson, "nDrfOaTZJzoWC");
	    char *_checkCode = cJSON_GetObjectItem(_loginMsgs, "w8ce272d43ffb4f782a48b929b8566f28")->valuestring;
		long _loginVip = cJSON_GetObjectItem(_loginMsgs, "nzuibeCkGEhra")->valuedouble;
		char _deCheck[256];
		sprintf(_deCheck, "%d%s%s", _loginTime, _wyAppkey, _Value);
		unsigned char *_deCheckData = (unsigned char *)_deCheck;
		MD5_CTX md5c;
		MD5Init(&md5c);
		unsigned char _Decrypt[16];
		MD5Update(&md5c, _deCheckData, strlen((char *)_deCheckData));
		MD5Final(&md5c, _Decrypt);
		char _checkMd5[32] = { 0 };
		for (int i = 0; i < 16; i++)
		{
			sprintf(&_checkMd5[i * 2], "%02x", _Decrypt[i]);
		}
		if ((string)_checkCode != "d4a8a01f90501f3bff4ceecb24b2ba34"){
		    return 0;
		}
		if ((string)_checkMd5 == _loginCheck)
		{
	//		printf("\033[32;1m");	// 绿色
			printf("登录成功\n");
			if (_loginVip)
			{
				char _vipTime[11];
				sprintf(_vipTime, "%ld", _loginVip);
				time_t _timeStamp = std::atoll(_vipTime);
				std::tm * _timeInfo = std::localtime(&_timeStamp);
				char _buffer[80];
				std::strftime(_buffer, sizeof(_buffer), "%Y-%m-%d %H:%M:%S", _timeInfo);
		//		std::cout << "到期时间：" << _buffer << std::endl;
			}
		}
		else
		{
	//		printf("校验失败\n");
			remove(_kmPath);
		    goto home_main;
		    return 0;
		}
	}
	else
	{
	//	printf("\033[35;1m");	// 粉红色
		cout << _loginMsg << endl;
		remove(_kmPath);
		goto home_main;
		return 0;
	}


	
  /*  pid_t pids = fork();
    //无后台执行区域
    if (pids > 0) {
      exit(0);
    }*/
cout<<"\n是否开启无后台运行[0/1]\n请按下方lm打开键盘:\n";
    int wht=1;
    cin>>wht;
    if(wht==0){	
    pid_t pid = fork();
    if (pid > 0) {
    exit(0);
    } else if (pid == 0) {
    
    } else {
    fprintf(stderr, "创建子进程失败，请联系作者解决问题\n");
    exit(1);
    }
    }
    

    
    // 获取屏幕信息
    screen_config();

//	puts("\n\033[1;34;40m 欢迎使用 小菜鸡 和平内核\033[0m\n");
	
	sleep(1.5);
	//ExecCom("am start -a android.intent.action.VIEW -d 'mqqopensdkapi://bizAgent/qm/qr?url=http%3A%2F%2Fqm.qq.com%2Fcgi-bin%2Fqm%2Fqr%3Ffrom%3Dapp%26p%3Dandroid%26jump_from%3Dwebapi%26k%3DBD-YsLWvdYpphmryf7yAtBv9s9HbaB-g'");
	
    native_window_screen_x = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    native_window_screen_y = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);

    // 初始化imgui
    if (!initGUI_draw(native_window_screen_x, native_window_screen_y, K)) {
        return -1;
    }
    
    TouchScreenHandle(); // 初始化触摸驱动
    
    
    chicken_main->loadConfig_Saved();
    chicken_main->Settings_Saved.name[0] = "保存和平配置";
    chicken_main->loadConfig(0);
    chicken_main->Settings.IsRead = false;

    timer RenderingFPS;
    RenderingFPS.SetFps(chicken_main->Settings.RunFPS);
    RenderingFPS.AotuFPS_init();
    RenderingFPS.setAffinity();

    chicken_main->initTouch();
	thread screen_thread(Get_screen_config);
	screen_thread.detach();
    
    while (main_thread_flag) {
        screen_config();
    ImGui_ImplVulkan_NewFrame();
    ImGui_ImplAndroid_NewFrame(native_window_screen_x, native_window_screen_y);
    ImGui::NewFrame();    
        chicken_main->draw_Menu(&main_thread_flag);
        chicken_main->draw_Main(ImGui::GetForegroundDrawList());

        drawEnd();

        RenderingFPS.SetFps(chicken_main->Settings.RunFPS);
        RenderingFPS.AotuFPS();	
    }

    shutdown();
    return 1;
}
