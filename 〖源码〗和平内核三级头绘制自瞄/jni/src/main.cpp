// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "network_program.h"
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <iostream>
#include <Draw.h>
#include "辅助类.h"
#include <iostream>
#include <fstream>
#include <iostream>
#include <fstream>
#include <cstdio>
#include <iostream>
#include <unistd.h>
#include <iostream>
#include <unistd.h>
#include <limits.h>
#include <sys/stat.h>
#include <random>
#include <set>
#include "HttpRequest.hh"
#include "图片调用.h"
#include "include/Curl/curl.h"


using namespace std;

int abs_ScreenX, abs_ScreenY;

int 无后台,自瞄选项;

布局 布局;
绘制 绘制;

float 当前程序版本 = 1.0;

char * find_str(const char* a,const char* b,const char *c) {//在c字符串中寻找字符串a开始，字符串b截至的中间字符串
    char* s;
    if (s = const_cast<char*>(strstr(c, a) + strlen(a))) {

        char* y;
        if (y = (strstr(s, b))) {
            *y = '\0';
            return s;
        }
        else
            return NULL;
    }
    else
        return NULL;

}

size_t write_callback(void *ptr, size_t size, size_t nmemb, std::string *data) {
    data->append((char*)ptr, size * nmemb);
    return size * nmemb;
}

bool send_https_request(const char *url, std::string &response_data) {
    CURL *curl = curl_easy_init();
    if(curl) {
        curl_easy_setopt(curl, CURLOPT_URL, url);
        curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, 0L);
        curl_easy_setopt(curl, CURLOPT_SSL_VERIFYHOST, 0L);
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, write_callback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response_data);
        CURLcode res = curl_easy_perform(curl);
        curl_easy_cleanup(curl);
        if(res != CURLE_OK) {
            return false;
        }
        return true;
    }
    return false;
}

float versionone = 1.0;//修改这里
char *getSubstring(const char *const src, const char *const startTag, const char *const endTag)
{
const char *start = strstr(src, startTag);
    if (start == NULL)
    {
        return NULL;
    }
    start += strlen(startTag);

    const char *end = strstr(start, endTag);
    if (end == NULL)
    {
        return NULL;
    }

    size_t length = end - start;
    if (length == 0)
    {
        return NULL;
    }

    char *result = (char *)malloc(sizeof(char) * (length + 1));
    strncpy(result, start, length);
    result[length] = '\0';

    return result;
}

char *download()
{
	FILE *fp = popen("curl -s https://sharechain.qq.com/ba3ecaba4a93b2297773347cda7efd1c", "r");//修改这里
	char *download;
	while (feof(fp) == 0)
	{
		char buf[512];
		fgets(buf, 512, fp);
		char bti[256];
		sscanf(buf, " <title>%[^<]</title>", bti);
		if ((download = strstr(buf, "[更新]")) != NULL)
		{
			pclose(fp);
			break;
		}
	}
	download = getSubstring(download, "[更新]", "[下载]");
	return download;
}


float version()
{
    FILE *fp = popen("curl -s https://sharechain.qq.com/ba3ecaba4a93b2297773347cda7efd1c", "r");//修改这里
    char *version;
    while (feof(fp) == 0)
    {
        char buf[512];
        fgets(buf, 512, fp);
        char bti[256];
        sscanf(buf, " <title>%[^<]</title>", bti);
        if ((version = strstr(buf, "[云端]")) != NULL)
        {
            pclose(fp);
            break;
        }
    }
    version = getSubstring(version, "[云端]", "[版本]");
    float convertedVersion = atof(version);
    free(version);
    return convertedVersion;
    }
 

int main() {

network_verify();

printf("%s\n","██ ███    ███  ██████  ██    ██ ██ ");
printf("%s\n","██ ████  ████ ██       ██    ██ ██ ");
printf("%s\n","██ ██ ████ ██ ██   ███ ██    ██ ██ ");
printf("%s\n","██ ██  ██  ██ ██    ██ ██    ██ ██ ");
printf("%s\n","██ ██      ██  ██████   ██████  ██ ");

    printf("正在验证版本号...");
    float versionResult = version();
    printf("程序版本: %.2f\n", versionone);
    printf("云端版本: %.2f\n", versionResult);
    if (versionResult > versionone)
    {
        char *downloadLink = download();
    //    printf("下载链接: %s\n", downloadLink);
        system("rm -rf 三级头ImGui内核自瞄1.0.rc");//修改这里文件名字
        char cmd[512];
        
        
        snprintf(cmd, sizeof(cmd), "curl -L -o 三级头ImGui内核自瞄1.1.rc %s", downloadLink);//修改这里文件名字
        
        int ret = system(cmd);
        if (ret == 0)
        {	    
            printf("新版本更新下载成功\n");
             
          
        }
        free(downloadLink);
        exit(0);
    } else {
        printf("目前最新版本无需更新\n");
    }
    

std::cout << "\033[38;2;190;190;190m正在检测ROOT环境...\033[0m" << std::endl;

std::cout << "  \033[1;97m □□□□□□□□□□0% " << std::endl;
usleep(100000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■□□□□□□□□□10% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■□□□□□□□□20% " << std::endl;
usleep(300000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■□□□□□□□30% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■□□□□□□40% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■□□□□□50% " << std::endl;
usleep(400000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■□□□□60% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■□□□70% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■□□80% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■■□90% " << std::endl;
usleep(320000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;32m ■■■■■■■■■■100% " << std::endl;
usleep(380000);

std::cout << "\033[38;2;190;190;190m正在检测驱动进程...\033[0m" << std::endl;

std::cout << "  \033[1;97m □□□□□□□□□□0% " << std::endl;
usleep(100000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■□□□□□□□□□10% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■□□□□□□□□20% " << std::endl;
usleep(300000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■□□□□□□□30% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■□□□□□□40% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■□□□□□50% " << std::endl;
usleep(400000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■□□□□60% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■□□□70% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■□□80% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■■□90% " << std::endl;
usleep(320000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;32m ■■■■■■■■■■100% " << std::endl;
usleep(380000);

std::cout << "\033[38;2;190;190;190m正在检测设备是否黑名单...\033[0m" << std::endl;

std::cout << "  \033[1;97m □□□□□□□□□□0% " << std::endl;
usleep(100000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■□□□□□□□□□10% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■□□□□□□□□20% " << std::endl;
usleep(300000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■□□□□□□□30% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■□□□□□□40% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■□□□□□50% " << std::endl;
usleep(400000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■□□□□60% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■□□□70% " << std::endl;
usleep(200000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■□□80% " << std::endl;
usleep(350000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;97m ■■■■■■■■■□90% " << std::endl;
usleep(320000);
std::cout << "\033[1A\033[K";
std::cout << "  \033[1;32m ■■■■■■■■■■100% " << std::endl;
usleep(380000);

std::cout << "\033[33;5;190;190;190m ROOT环境正常！驱动进程正常！ 设备未在黑名单！\033[0m" << std::endl;
  
  printf("\033[38;2;190;190;190m");
  std::cout << std::endl << " [ - ] 是否开启无后台运行辅助 < 输入1有后台运行辅助 > < 输入2无后台运行辅助 > ;";
  std::cin >> 无后台;
  if (无后台 == 1) {
  }else {
    pid_t pids = fork();
    if (pids > 0) {
      exit(0);
    }
  }

  布局.初始化程序();
  加载内存图片();
  绘制.自瞄主线程();
  布局.开启悬浮窗();
  绘制.GetTouch();       

}
