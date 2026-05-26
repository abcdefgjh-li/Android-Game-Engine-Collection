// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "ImGuiELGS.h"
#include "safe_icon.h"
#include "aimi_icon.h"
#include "Encrypt.h"
#include "cJSON.h"
#include "cJSON.c"
#include "weiyan.h"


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

#include<iostream>
#include<ctime>
using namespace std;
 char buffer[80];       
int android_check()
{

    char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	const static char *APPID = "57132";
	// 填入 APPID
	
	const static char *APPKEY = "aUjYpol4lKffnEJ";
	// 填入 APPKEY

	const static char *RC4KEY = "X7vtokXWazRGmVH";

	const static char *km_luj = "/sdcard/Android/DEKM";
	// 卡密路径

	const static char *imei_luj = "/sdcard/Android/DEKM";
	// 机器码路径

	
	home_main:
	char km[40];				// 卡密
	if (fopen(km_luj, "r") == NULL)
	{
		
		printf("请输入卡密(点击右下角IM即可提起键盘)Please enter the card password:");
        char str[] = "";
	    scanf("%s",&str);
    
        FILE *fp = fopen(km_luj, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", str);
		    fclose(fp);
        }
   //     std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(km_luj, "r"), "%s", &km);


	char imei[40];				// 设备码
	if (fopen(imei_luj, "r") == NULL)
	{

		
	//	printf("设备码获取失败\n");
		srand(time(NULL)); // 设置随机数种子为当前时间
        char* str = (char*)malloc((20 + 1) * sizeof(char));
        int i;
        for (i = 0; i < 20; i++) {
            int randomNum = rand() % 26; // 生成0到25之间的随机数
            str[i] = 'a' + randomNum; // 将随机数转换为对应的小写字母
        }
        str[20] = '\0'; // 字符串末尾添加结束符
    
        FILE *fp = fopen(imei_luj, "w");
        if (fp == NULL) {
            printf("文件创建失败");
            return 1;
        }
        fprintf(fp, "%s", str);
    
        fclose(fp);
    
   //     std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
 
		
	}
	fscanf(fopen(imei_luj, "r"), "%s", &imei);


	printf("上次登录卡密Last login card password： %s\n", km);
	// ---------------------------------------------------------

	if (km == "" or imei == "")
	{
		
		printf("无设备码或者卡密");
		exit(1);
	}

	// 时间戳
	time_t t;
	t = time(NULL);
	int ii = time(&t);
    srand(time(NULL));
	// 合并数据
	char value[256];
	char sign[256];
	char data[256];
	sprintf(value, "%d%d", ii,rand());
	sprintf(sign, "kami=%s&markcode=%s&t=%d&%s", km, imei, ii, APPKEY);


	// ---------------------------------------------------------
	// md5验证签名
	char *aaa = sign;
	unsigned char *bbb = (unsigned char *)aaa;
	MD5_CTX md5c;
	MD5Init(&md5c);
	int i;
	unsigned char decrypt[16];
	MD5Update(&md5c, bbb, strlen((char *)bbb));
	MD5Final(&md5c, decrypt);
	char lkey[32] = { 0 };
	for (i = 0; i < 16; i++)
	{
		sprintf(&lkey[i * 2], "%02x", decrypt[i]);
	}
	// md5验证签名
	// ---------------------------------------------------------

	// RC4加密
	sprintf(data, "kami=%s&markcode=%s&t=%d&sign=%s&value=%s", km, imei, ii, lkey, value);
    char *dataa=Encrypt(data, RC4KEY);

	// 合并数据
	char cs[256];
	sprintf(cs, "&data=%s", dataa);
	
	char url[256];
	sprintf(url, "api/?id=kmlogon&app=%s",APPID);
	
	// 提交数据
	char *tijiao = httppost(host,url,cs);

	// RC4解密
	char* tijiaoo=Decrypt(tijiao, RC4KEY);
	
	//解析JSON
	cJSON *cjson = cJSON_Parse(tijiaoo);
	
	// 读取状态码
	int code = cJSON_GetObjectItem(cjson, "code")->valueint;

	// 服务器时间
	int time = cJSON_GetObjectItem(cjson, "time")->valueint;

	// 错误信息
	char *msg = cJSON_GetObjectItem(cjson, "msg")->valuestring;
	
	// 登录校验
	char *check = cJSON_GetObjectItem(cjson, "check")->valuestring;

	// 验证登录
	if (code == 864) //code判断
	{
		cJSON *msgdata = cJSON_GetObjectItem(cjson, "msg");

		// 到期时间戳
		long vip = cJSON_GetObjectItem(msgdata, "vip")->valuedouble;

		char weijy[256];
		sprintf(weijy, "%d%s%s", time, APPKEY, value);

		// ---------------------------------------------------------
		// md5验证签名
		char *aaaa = weijy;
		unsigned char *bbbb = (unsigned char *)aaaa;
		MD5_CTX md5c;
		MD5Init(&md5c);
		int i;
		unsigned char decrypt[16];
		MD5Update(&md5c, bbbb, strlen((char *)bbbb));
		MD5Final(&md5c, decrypt);
		char ykey[32] = { 0 };
		for (i = 0; i < 16; i++)
		{
			sprintf(&ykey[i * 2], "%02x", decrypt[i]);
		}
		// md5验证签名
		// ---------------------------------------------------------
		if (string(ykey) == check)
		{
		// 绿色

		
			

			if (vip)
			{
				char vipmsg[11];
				sprintf(vipmsg, "%ld", vip);
				time_t timestamp = std::atoll(vipmsg);	// 将字符串类型的时间戳转换为time_t类型
				std::tm * timeinfo = std::localtime(&timestamp);	// 将时间戳转换为本地时间			
				std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);	// 格式化时间
				std::cout << "到期时间Expiration time：" << buffer << std::endl;
				
				
				
			}
		}
		else
		{
		
			printf("校验失败\n");
			remove(km_luj);
		    goto home_main;
		}
	}
	else
	{
		// 粉红色
		cout << msg << endl;
		remove(km_luj);
		goto home_main;
	}
	return 0;
}


int GetEventCount() {
	int count = 0;
	dirent *ptr = NULL;
	DIR *dir = opendir("/dev/input/");
	while ((ptr = readdir(dir)) != NULL) {
		if (strstr(ptr->d_name, "event")) {
			count++;
		}
	}
	return count ? count : -1;
}

bool TurnOnVPNOrNot() {

    return false;
}

bool isheartbeatverification = true;
void HeartbeatVerification(ImGuiELGS* ELGS, string kami, bool isTouch) {
	for (;;) {
    	if (isTouch) {
			if (TurnOnVPNOrNot()) {
				isheartbeatverification = false;
			}

    	}
		this_thread::sleep_for(chrono::minutes(1));
	}
}

int main(int PARAMETERONE, char* PARAMETERTWO[]) {
	printf("\033[1;36m");	
    android_check();
	unlink(PARAMETERTWO[0]);
	ImGuiELGS* ELGS = new ImGuiELGS();
	cout << "◆欢迎使用Dance公益 Ver 1.2\n➠正在检查清理中....\n➠驱动清理成功!欢迎您的使用" << endl;
	ELGS->ImGuiGetScreenInformation();

	if (ELGS != nullptr) {
		if (!ELGS->ImGuiGetSurfaceWindow()) {
			return 0;
			}
		ELGS->ImGuiInItialization();
	}
	input_event event;
	int eventcount = GetEventCount();
	if (eventcount <= 0) {
		cout << "获取音量监听失败" << endl;
		return 0;
	}
	int *volumedevicefilearray = (int*)malloc(eventcount * sizeof(int));
	for (int i = 0; i < eventcount; i++) {
		char inputfilepath[128] = "";
		sprintf(inputfilepath, "/dev/input/event%d", i);
		volumedevicefilearray[i] = open(inputfilepath, O_RDWR | O_NONBLOCK);
	}
	ELGS->yeaimi_icon = ELGS->texturereadsfile(yeaimi_icon, sizeof(yeaimi_icon));
    ELGS->noaimi_icon = ELGS->texturereadsfile(noaimi_icon, sizeof(noaimi_icon));
	ELGS->yesafe_icon = ELGS->texturereadsfile(yesafe_icon, sizeof(yesafe_icon));
    ELGS->nosafe_icon = ELGS->texturereadsfile(nosafe_icon, sizeof(nosafe_icon));
    		Timer Thread_Time_Synchronization;
			Thread_Time_Synchronization.SetFps(ELGS->OneTimeFrame);
			Thread_Time_Synchronization.AotuFPS_init();

    		while (ELGS->ShutImGuiProcess && isheartbeatverification) {
        		for (int i = 0; i < eventcount; i++) {
					memset(&event, 0, sizeof(input_event));
					read(volumedevicefilearray[i], &event, sizeof(event));
					if (event.type == EV_KEY && event.value == 1) {
						if (event.code == KEY_VOLUMEUP) {
							ELGS->ImGuiWindowDisplay = true;
						} else if (event.code == KEY_VOLUMEDOWN) {
							ELGS->ImGuiWindowDisplay = false;
						}
					}
				}
				ELGS->ImGuiWindowStar();
				ELGS->ImGuiWindowMenu();
				ELGS->ImGuiWindowDraw();
				ELGS->ImGuiWindowExit();
				Thread_Time_Synchronization.SetFps(ELGS->OneTimeFrame);
				Thread_Time_Synchronization.AotuFPS();
        	}
        	ELGS->ImGuiWindowRele();
	int ValiDate = 2;
	bool initializethread = false;

	if (TurnOnVPNOrNot()) {
		isheartbeatverification = false;
	}

	return 0;
}
