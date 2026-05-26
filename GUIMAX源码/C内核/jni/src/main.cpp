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

int w820908c97226984eecc33c46d20788b0()
{

    const static char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	const static char *APPID = "60560";
	// 填入 APPID
	
	const static char *APPKEY = "4h3VI7Wh7M3VrPyY";
	// 填入 APPKEY

	const static char *RC4KEY = "pCy43IVDhs2qX";
	// 用户管理后台-RC4密钥

	const static char *km_luj = "/sdcard/km";
	// 卡密路径

	const static char *imei_luj = "/sdcard/imei";
	// 机器码路径
	
	const static bool gg_switch = true;
	// 公告开关
	
	const static bool update_switch = true;
	//更新开关

	const static string app_version = "5.0";
	//版本号

	if (gg_switch){
	    char ggUrl[256];
	    sprintf(ggUrl, "app=%s",APPID);
	
    	// 提交数据
    	char *ggData = httppost(host,"api/?id=notice",ggUrl);

    	// RC4解密
    	char* deggData=Decrypt(ggData, RC4KEY);
	
    	//解析JSON
    	cJSON *cjson_gg = cJSON_Parse(deggData);
	
    	// 读取状态码
    	int gg_code = cJSON_GetObjectItem(cjson_gg, "code")->valueint;
	
    	char *gg_msg = cJSON_GetObjectItem(cjson_gg, "msg")->valuestring;

    	if (gg_code == 200){
    		cJSON *ggmsgdata = cJSON_GetObjectItem(cjson_gg, "msg");
            char *app_gg = cJSON_GetObjectItem(ggmsgdata, "app_gg")->valuestring;
    	    printf("\n\n公告:%s\n\n",app_gg);
    	}
	}
	
	if (update_switch){
	    char gxUrl[256];
	    sprintf(gxUrl, "app=%s",APPID);
	
    	// 提交数据
    	char *gxData = httppost(host,"api/?id=ini",gxUrl);

    	// RC4解密
    	char* degxData=Decrypt(gxData, RC4KEY);
	
    	//解析JSON
    	cJSON *cjson_gx = cJSON_Parse(degxData);
	
    	// 读取状态码
    	int gx_code = cJSON_GetObjectItem(cjson_gx, "code")->valueint;
	
    	char *gx_msg = cJSON_GetObjectItem(cjson_gx, "msg")->valuestring;

    	if (gx_code == 200){
    		cJSON *gxmsgdata = cJSON_GetObjectItem(cjson_gx, "msg");
            char *version = cJSON_GetObjectItem(gxmsgdata, "version")->valuestring;
            char *app_update_show = cJSON_GetObjectItem(gxmsgdata, "app_update_show")->valuestring;
            char *app_update_url = cJSON_GetObjectItem(gxmsgdata, "app_update_url")->valuestring;
    	    if(app_version != version){
    	    	printf("\n\n发现新版本~\n最新版本：v%s\n下载地址：%s\n更新内容：%s\n\n",version,app_update_url,app_update_show);
    	    	exit(0);
    	    }else{
    	    	printf("\n\n当前已是最新版本~\n\n");
    	    }
    	}
	}
	
	
	home_main:
	char km[40];				// 卡密
	if (fopen(km_luj, "r") == NULL)
	{
		printf("\033[31;1m");
		//printf("卡密读取失败\n");
		printf("请输入卡密:");
        char str[] = "";
	    scanf("%s",&str);
    
        FILE *fp = fopen(km_luj, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", str);
		    fclose(fp);
        }
        std::cout << "写入成功！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(km_luj, "r"), "%s", &km);


	char imei[40];				// 设备码
	if (fopen(imei_luj, "r") == NULL)
	{

		printf("\033[31;1m");
		printf("设备码获取失败\n");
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
    
        std::cout << "设备码已重新获取！正在重新验证卡密" << std::endl;
 
		
	}
	fscanf(fopen(imei_luj, "r"), "%s", &imei);


	printf("卡密： %s\n设备码： %s\n\n", km, imei);
	// ---------------------------------------------------------

	if (km == "" or imei == "")
	{
		printf("\033[31;1m");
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
	unsigned char decrypt[32];
	MD5Update(&md5c, bbb, strlen((char *)bbb));
	MD5Final(&md5c, decrypt);
	char lkey[64] = { 0 };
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
	sprintf(url, "api/?id=kmlogin&app=%s",APPID);
	
	// 提交数据
	char *tijiao = httppost(host,url,cs);

	// RC4解密
	char* tijiaoo=Decrypt(tijiao, RC4KEY);
	
	//解析JSON
	cJSON *cjson = cJSON_Parse(tijiaoo);
	
	// 读取状态码
	int code = cJSON_GetObjectItem(cjson, "pvqZnKwrzHEmo")->valueint;

	// 服务器时间
	int time = cJSON_GetObjectItem(cjson, "QgAScIiuOhWJq")->valueint;

	// 错误信息
	char *msg = cJSON_GetObjectItem(cjson, "XvKsEQabocSzt")->valuestring;
	
	// 登录校验
	char *check = cJSON_GetObjectItem(cjson, "wTGFfkONntgAc")->valuestring;

	// 验证登录
	if (code == 756) //code判断
	{
		cJSON *msgdata = cJSON_GetObjectItem(cjson, "XvKsEQabocSzt");

		// 到期时间戳
		long vip = cJSON_GetObjectItem(msgdata, "hsXHKeOgfanCD")->valuedouble;

		char weijy[256];
		sprintf(weijy, "%d%s%s", time, APPKEY, value);

		// ---------------------------------------------------------
		// md5验证签名
		char *aaaa = weijy;
		unsigned char *bbbb = (unsigned char *)aaaa;
		MD5_CTX md5c;
		MD5Init(&md5c);
		int i;
		unsigned char decrypt[32];
		MD5Update(&md5c, bbbb, strlen((char *)bbbb));
		MD5Final(&md5c, decrypt);
		char ykey[64] = { 0 };
		for (i = 0; i < 16; i++)
		{
			sprintf(&ykey[i * 2], "%02x", decrypt[i]);
		}
		// md5验证签名
		// ---------------------------------------------------------
		if (string(ykey) == check)
		{
			printf("\033[32;1m");	// 绿色
			printf("登录成功\n");
			if (vip)
			{
				char vipmsg[11];
				sprintf(vipmsg, "%ld", vip);
				time_t timestamp = std::atoll(vipmsg);	// 将字符串类型的时间戳转换为time_t类型
				std::tm * timeinfo = std::localtime(&timestamp);	// 将时间戳转换为本地时间
				char buffer[80];
				std::strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", timeinfo);	// 格式化时间
				std::cout << "到期时间：" << buffer << std::endl;
				return ii-(vip-ii);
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
		printf("\033[35;1m");	// 粉红色
		cout << msg << endl;
		remove(km_luj);
		goto home_main;
	}
	return 0;
}
//微验网络验证//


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
#include <main.h>
#include <sys/utsname.h>
#include <dirent.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <sys/stat.h>



// 定义常量来表示用户的选择
const int INSTALL_WITHOUT_BACKGROUND = 1;
const int INSTALL_WITH_BACKGROUND = 2;


// 全局变量，用于标记是否接收到终止信号
bool keep_running = true;

// 终止信号处理函数
void sig_handler(int signum) {
    if (signum == SIGTERM || signum == SIGINT) {
        keep_running = false;
    }
}


// 后续的程序加载函数
void load_following_program() {
    std::cout << "后续的程序加载...\n";
    // 在这里添加您希望在子进程中执行的后续代码
    
    分辨率();

进程进程 = 2; // 直接将进程进程设置为2

if(进程进程 == 1){
    // 删除选项1的代码
} else if(进程进程 == 2){
    // 保留选项2的代码
} else if(进程进程 >= 3){
    exit(0); // 删除退出的代码
}

    
puts("\n\033[33;31m #-> 和平精英 | AWM自瞄版\033[0m");

FPS限制.SetFps(FPS);
FPS限制.AotuFPS_init();
FPS限制.setAffinity();
screen_config();
init_screen_x = screen_x + screen_y;
init_screen_y = screen_y + screen_x;
if(!init_egl(init_screen_x,init_screen_y)) {
exit(0);
}
ImGui_init(); 


std::thread threadObj1(AimBotAuto);



while (1) {     
tick();

FPS限制.SetFps(FPS);
FPF显示 = FPS限制.AotuFPS();
}
shutdown();
threadObj1.join();


}




int Pattern;
void 内核版本(){
struct utsname unameData;
int result;
result = uname(&unameData);
if (result == 0) {
printf((" 内核版本Kernel_version:%s"), unameData.release);
}
}
int GetEventCount1() {
    DIR *dir = opendir("/dev/input/");
    dirent *ptr = NULL;
    int count = 0;
    while ((ptr = readdir(dir)) != NULL) {
        if (strstr(ptr->d_name, "event"))
            count++;
    }
    return count ? count : -1;
}



void *print_message(void *thread_id) {
    long tid;
    tid = (long)thread_id;
    printf("Thread %ld starting...\n", tid);
    printf("Thread %ld finished.\n", tid);
    pthread_exit(NULL);
}

int main(int argc, char **argv){
    time_t _time_t = time(NULL);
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
	
	const static bool _ggSwitch = false;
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
    	//    printf("\n内部公告:%s\n\n",_appgg);
    	}
	}
	
	home_main:
	char _Kami[40];
	if (fopen(_kmPath, "r") == NULL)
	{
	//	printf("\033[31;1m");
		printf("破解版扣1即可使用@pojie998：");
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
	//	printf("\033[31;1m");
	//	printf("无设备码或者卡密");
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
			printf("破解版用户登录成功\n");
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
分辨率();

内核版本();


      
FPS限制.SetFps(FPS);
FPS限制.AotuFPS_init();
FPS限制.setAffinity();
screen_config();
init_screen_x = screen_x + screen_y;
init_screen_y = screen_y + screen_x;
if(!init_egl(init_screen_x,init_screen_y)) {
exit(0);
}
ImGui_init(); 

//DrawInit();
//new std::thread(游戏进程());
std::thread threadObj1(AimBotAuto);

//std::thread threadObj3(YL);

while (1) {     
tick();

FPS限制.SetFps(FPS);
FPF显示 = FPS限制.AotuFPS();
}
//YL();
shutdown();
threadObj1.join();

}
