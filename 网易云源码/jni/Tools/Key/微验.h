// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <fstream>
#include <iostream>
#include <sstream>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>
#include "验证/Encrypt.h"
#include "验证/cJSON.h"
#include "验证/cJSON.c"
#include "验证/http.h"

typedef char PACKAGENAME;
char *状态码;
char *APPKey = OBFUSCATE("y8f968aef54b4f2509523c34fc1");//APP密钥
char *RC4Key = OBFUSCATE("k35c3a83ec824eb809ae68acafd248915");//选择rc4-2加密
char *Host = OBFUSCATE("wy.llua.cn");//官网
char *APPID = OBFUSCATE("api/?id=kmlogon&app=14213");//应用ID>
char *imeipath = "/storage/emulated/0/imei";//IMEI路径
char *kmpath = "/storage/emulated/0/include.txt";//卡密路径

using namespace std;
int 网络密码验证(char *password)
{    
    if (!g_App)
        return 0;
    auto activity = g_App->activity;
    if (!activity)
        return 0;

    auto vm = activity->vm;
    if (!vm)
        return 0;

    auto object = activity->clazz;
    if (!object)
        return 0;
    
    JNIEnv *env;
    vm->AttachCurrentThread(&env, 0);
    std::string hwid = password;
    
    std::string imei = GetAndroidID(env, object);

    time_t t;
    t = time(NULL);
    int ii = time(&t);
    //合并数据并提交数据
    char value[256];
    char sign[256];
    char data[256];
    sprintf(value, "%d", ii);
    sprintf(sign, "kami=%s&markcode=%s&t=%d&%s", password, imei.c_str(), ii, APPKey);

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
    char weiyan[256];
    
    sprintf(weiyan, "%d%s%s", ii, APPKey, value);
    sprintf(data, "kami=%s&markcode=%s&t=%d&sign=%s&value=%s", password, imei.c_str(), ii, lkey, value);
    
    char* adga = Encrypt(data, RC4Key);
    char url[128];
    
    sprintf(url, "&data=%s", adga);
    
    状态码 = httppost(Host, APPID, url);
    char* abcdstr = Decrypt(状态码, RC4Key);
    cJSON *cjson = cJSON_Parse(abcdstr);
    cJSON *msgdata = cJSON_GetObjectItem(cjson, "msg");
    int 状态码 = cJSON_GetObjectItem(cjson, "code")->valueint;
    int time = cJSON_GetObjectItem(cjson, "time")->valueint;
    char *msg = cJSON_GetObjectItem(cjson, "msg")->valuestring;
    char *check = cJSON_GetObjectItem(cjson, "check")->valuestring;

    if (状态码 == 19118)
    {
        if (time - ii > 30)
        {
            printf("error");
            exit(0);
        }
        if (time - ii < -30)
        {
            printf("error");
            exit(0);
        }
        
        // md5验证签名
        char *aaaa = weiyan;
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
     
        if (check = ykey){
           return 0;
        }  else {
           exit(0);
        }
    } else {
      return -1; 
    }
    exit(0);
}
