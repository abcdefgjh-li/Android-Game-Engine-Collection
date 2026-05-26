// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

char *提示 = "";
static bool 错误提示 = false;
char *公告 = httppost("w.t3data.net",公告调用码, "");
std::string Login(const char *user_key) {
if (!g_App)
return "内部错误";
auto activity = g_App->activity;
if (!activity)
return "内部错误";

auto vm = activity->vm;
if (!vm)
return "内部错误"; 

auto object = activity->clazz;
if (!object)
return "内部错误";

JNIEnv *env;
vm->AttachCurrentThread(&env, 0);
std::string hwid = user_key;

hwid += GetAndroidID(env, object);
hwid += GetDeviceModel(env);
hwid += GetDeviceBrand(env);
std::string UUID = getHEX(加64(GetAndroidID(env, object)));
vm->DetachCurrentThread();
std::string errMsg;

//时间戳效验
time_t ti = time(NULL);
static char sj[13];
获取时间戳(sj);
std::string sjc = getHEX(加64(sj));

//单码签名校验
char sign2[256];
sprintf(sign2, "kami=%s&imei=%s&t=%s&%s", getHEX(加64(user_key)), UUID.c_str(), sjc.c_str(), appkey);
char sign2md5[32] = { 0 };
获取MD5(sign2, sign2md5);
std::string sign22 = getHEX(加64(sign2md5));

char 整[4096];
sprintf(整,"kami=%s&imei=%s&t=%s&s=%s", getHEX(加64(user_key)), UUID.c_str(), sjc.c_str(), sign22.c_str());
char *内容 = NULL;
char *数据 = httppost("w.t3data.net",登录调用码, 整);
  内容 = 解64(数据);
if (strncmp(内容, "登录成功:200;", 12) == 0)
	{
		char *卡密ID = strstrstr(内容, "卡密ID:", ";");
		到期时间 = strstrstr(内容, "到期时间:", ";");
		char *到期时间 = strstrstr(内容, "当前时间戳:", ";");
		char *当前时间 = strstrstr(内容, "当前时间:", ";");
		char *效验密钥 = strstrstr(内容, "效验密钥", ";");
//获取时间戳(sj);
long vs1 = (long)atoll(sj);
long vs2 = (long)atoll(当前时间);
if ((vs1 - vs2) < 18)
{
 	isLogin = false;
}
else
{
错误提示 = true;
提示 = "时间戳效验失败";
}
}
else
{
错误提示 = true;
提示 = 内容;
}
return "OK";
}
std::string Unbind(const char *user_key) {
char 解绑整[256];
sprintf(解绑整,"kami=%s", user_key);
char *解绑数据 = httppost("w.t3data.net",解绑调用码, 解绑整);
错误提示 = true;
提示 = 解绑数据;
return "OK";
}