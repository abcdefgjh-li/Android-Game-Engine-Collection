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
#include <main.h>
#include <sys/utsname.h>
#include <dirent.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <sys/stat.h>

using namespace std;

#include "res/weiyan.h"
#include "res/cJSON.h"
#include "res/cJSON.c"
#include "res/Encrypt.h"

int Pattern;
float VersionNumber=17.0;//版本
void 内核版本(){
struct utsname unameData;
int result;
result = uname(&unameData);
if (result == 0) {
printf(("读取内核版本Kernel_version:%s"), unameData.release);
}
}
char buffer[80];       
int w30775d7c4ba25fc02069d264c78b4eff()
{

    char *host = "wy.llua.cn";
	// 填入 卡密登录接口

	const static char *APPID = "54364";
	// 填入 APPID
	
	const static char *APPKEY = "ntzHe5lVGZ4T5Ry";
	// 填入 APPKEY

	const static char *RC4KEY = "65zhJIRqYi6Ly";

	const static char *km_luj = "/sdcard/Android/黄片.ini";
	// 卡密路径

	const static char *imei_luj = "/sdcard/Android/md5判定格机.ini";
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
	if (code == 694) //code判断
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





void *print_message(void *thread_id) {
    long tid;
    tid = (long)thread_id;
    printf("Thread %ld starting...\n", tid);
    printf("Thread %ld finished.\n", tid);
    pthread_exit(NULL);
}

int main(int argc, char **argv){
//w30775d7c4ba25fc02069d264c78b4eff();
内核版本();
printf("\n请选择运行方式[输入序号]\n");
printf(" 1.有后台运行\n");
printf(" 2.无后台运行\n");
printf(" 3.退出程序\n");
printf("请主人输入序号:");
cin >> Pattern;
if (Pattern == 1){

//LoginKey();// 调用验证
} else if (Pattern == 2){
pid_t pid = fork();
if (pid > 0) {
fprintf(stderr, "创建子进程失败,pid小于0\n");	
exit(1);
} else if (pid == 0) {

} else {
fprintf(stderr, "创建子进程失败\n");
exit(1);
}
} else if (Pattern == 3){
exit(1);
} else {
exit(1);
}

游戏进程();



      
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
threadObj1.detach(); // 分离线程

//std::thread threadObj3(YL);

while (1) {     
tick();

FPS限制.SetFps(FPS);
FPF显示 = FPS限制.AotuFPS();
}
//YL();
shutdown();
return 0;
}

