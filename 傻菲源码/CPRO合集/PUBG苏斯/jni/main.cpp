// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//微验网络验证//
//如果是AIDE编译jni，请将原main.cpp删除，将此注入好的文件改成main.cpp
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
using namespace std;

// User libs
#include "A_draw.h"
#include "timer.h"
#include "android_main.h"
#include "TouchHelper.h"
#include <iostream>
#include <fstream>
#include <string>
bool main_thread_flag = true;
bool Application_Notice_Showflag = true;
int native_window_screen_x = 0;
int native_window_screen_y = 0;


Main *ChickenMain = new Main;
c_driver* driver = new c_driver();


bool K;

int main(int argc, char *argv[]) 
{
/*    std::string filename1 = "/dev/JiangNight"; // 替换为你要检查的文件名

    // 使用ifstream对象检查文件是否存在
    std::ifstream file1(filename1.c_str());
    if (file1) {
       printf("\033[30;1m");    
    printf("\033[33m当前内核状态：\033[0m\033[32;1m驱动已挂载 ✓\033[0m\n");    
    } else {
    printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
    printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);	
    printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
	printf("\033[30;1m\033[33m驱动刷入失败！！！：\033[0m\033[1;31m请重启后重新刷入 如果依旧失败联系上级代理\033[0m\n");
	sleep(0.1);
		
	
	 
    exit(0);                                                
    }

    std::string filename2 = "/dev/FeiNexT"; // 替换为你要检查的文件名    

    // 使用ifstream对象检查文件是否存在
    std::ifstream file2(filename2.c_str());
    if (file2) {
       printf("\033[30;1m");    
    printf("\033[33m当前内核状态：\033[0m\033[32;1m驱动已运行 ✓\033[0m\n");    
    } else {
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
    printf("\033[30;1m\033[33m危险警告！！！：\033[0m\033[1;31m您刷取的驱动并非官方驱动 请重新刷取否则后果自负\033[0m\n");
	sleep(0.5);   
	
	 
    exit(0);                                                
    }       
        
    */
    const static char *_wyHost = "wy.llua.cn";
	const static char *_wyAppid = "62889";	
	const static char *_wyAppkey = "eek772ARR7G0eIY0";
	const static char *_wyRc4key = "zctFZ3cwGvbXj";
	// 以上信息勿动
	
	const static char *_kmPath = "/sdcard/NBKM";
	// 卡密路径

	const static char *_imeiPath = "/sdcard/NBKM";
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
            printf("\033[30;1m");    
    	    printf("\033[33m内部远程公告：\033[0m\033[31;1m%s\033[0m\n",_appgg);
    	}
	}
	
	home_main:
	char _Kami[40];
	if (fopen(_kmPath, "r") == NULL)
	{	
	    printf("\033[30;1m");    
		printf("\033[33m请输入激活码：\033[0m");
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
	//	printf("\033[31;1m");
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
    //        printf("文件创建失败");
            return 0;
        }
        fprintf(fp, "%s", _Str);
        fclose(fp);
//        std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(_imeiPath, "r"), "%s", &_Imei);
    printf("\033[30;1m");    
	printf("\033[33m已记录激活码：\033[0m\033[1;37m%s\033[0m\n", _Kami, _Imei);
	if (_Kami == "" or _Imei == "")
	{
//		printf("\033[31;1m");
//		printf("无设备码或者卡密");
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
	int _loginCode = cJSON_GetObjectItem(_loginJson, "uZoSwWzLcGpbt")->valueint;
	int _loginTime = cJSON_GetObjectItem(_loginJson, "JifYwhKpckSHF")->valueint;
	char *_loginMsg = cJSON_GetObjectItem(_loginJson, "pfTXrbvsAdJPw")->valuestring;
	char *_loginCheck = cJSON_GetObjectItem(_loginJson, "YFBCzgkTOaPcJ")->valuestring;
	if (_loginCode == 280)
	{
		cJSON *_loginMsgs = cJSON_GetObjectItem(_loginJson, "pfTXrbvsAdJPw");
	    char *_checkCode = cJSON_GetObjectItem(_loginMsgs, "w2a699c7101e44d224e871b9b3862cfd8")->valuestring;
		long _loginVip = cJSON_GetObjectItem(_loginMsgs, "PRXJzyDNtfOBT")->valuedouble;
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
		if ((string)_checkCode != "eac8403f037e560590b75a92d43287fc"){
		    return 0;
		}
		if ((string)_checkMd5 == _loginCheck)
		{
	//		printf("\033[32;1m");	// 绿色
//			printf("登录成功\n");
			if (_loginVip)
			{
				char _vipTime[11];
				sprintf(_vipTime, "%ld", _loginVip);
				time_t _timeStamp = std::atoll(_vipTime);
				std::tm * _timeInfo = std::localtime(&_timeStamp);
				char _buffer[80];
				std::strftime(_buffer, sizeof(_buffer), "%Y-%m-%d %H:%M:%S", _timeInfo);
    printf("\033[30;1m");    
	printf("\033[33m激活到期时间：\033[0m\033[1;37m%s\033[0m\n",_buffer);				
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



    std::string filename = "设置.txt"; // 请确认该路径是正确的且可访问的
    std::ifstream file(filename);

    if (file.is_open()) {
        std::string firstLine, secondLine;
        // 读取第一行
        if (std::getline(file, firstLine)) {
            if (firstLine == "有后台") {
    printf("\033[30;1m");    
    printf("\033[33m后台运行状态：\033[0m\033[1;37m有后台模式\033[0m\n");                 
            } else if (firstLine == "无后台") {
        pid_t pid = fork();
        if (pid > 0) {
            exit(0);
        }
    printf("\033[30;1m");    
    printf("\033[33m后台运行状态：\033[0m\033[1;37m无后台模式\033[0m\n");
            }
        }

        // 为了确保能读取第二行，需要检查文件是否还有下一行
        if (std::getline(file, secondLine)) {
            if (secondLine == "防录屏") {
    printf("\033[30;1m");    
    printf("\033[33m录屏运行状态：\033[0m\033[1;37m防录屏模式\033[0m\n");
    K = false;
            } else if (secondLine == "不防录屏") {
    printf("\033[30;1m");    
    printf("\033[33m录屏运行状态：\033[0m\033[1;37m不防录屏模式\033[0m\n");
    K = true;
            }
        }       
        file.close();
    } else {
        std::cout << "请在内核文件路径下创建 设置.txt \n第一行（选填）有后台 无后台\n第二行（选填）防录屏 不防录屏" << std::endl;
        exit(0);
    }
    
    screen_config();    
    native_window_screen_x = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);
    native_window_screen_y = (displayInfo.height > displayInfo.width ? displayInfo.height : displayInfo.width);

    // 初始化imgui
    if (!initGUI_draw(native_window_screen_x, native_window_screen_y, K)) {
        return -1;
    }
    
    TouchScreenHandle(); // 初始化触摸驱动
    
    ChickenMain->loadConfig_Saved();  
    ChickenMain->loadConfig(0);
	
    ChickenMain->Settings.IsRead = false;

    timer RenderingFPS;
    RenderingFPS.SetFps(ChickenMain->Settings.RunFPS);
    RenderingFPS.AotuFPS_init();
    RenderingFPS.setAffinity();

    ChickenMain->initTouch();
	
    while (main_thread_flag) {
        screen_config();
        
        ImGui_ImplVulkan_NewFrame();
        ImGui_ImplAndroid_NewFrame(native_window_screen_x, native_window_screen_y);
        ImGui::NewFrame();
        
        ChickenMain->draw_Menu(&main_thread_flag);
        ChickenMain->draw_Main(ImGui::GetForegroundDrawList());

        drawEnd();

        RenderingFPS.SetFps(ChickenMain->Settings.RunFPS);
        RenderingFPS.AotuFPS();	
    }
    shutdown();
    return 1;
}
