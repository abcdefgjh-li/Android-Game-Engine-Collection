// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

/**
 * 案例使用范围 - 单码应用
 * 加密方式：RSA
 * 签名方式：方式二
 * 签名算法：MD5
 * 加密方式：全部加密
 * 请求加密方式：全部加密
 * 响应加密方式：全部加密
 * 编码方式：BASE64编码
 */
#include <stdio.h>
#include <iostream>
#include <iomanip>
#include <map>
#include <cstdlib>
#include <thread>
#include "utils/http_utils.cpp"
#include "utils/sign_utils.cpp"
#include "utils/crypt_utils.cpp"
#include "utils/common_utils.cpp"
#include "utils/cJSON.h"
#include "utils/http_check.h"

// #########################系统配置开始###################################

// 平台地址
std::string host;
const std::string domains[] = {"api.jsjst.top", "api.jszun.com"};
//std::string host = "api.jsjst.top";
// APP编号
std::string app_id = "81";
// APP密钥
std::string app_secret = "IB4V79KYI18VI1YJJ6AKZLOTSWZBGKBN";
// RSA公钥
const char *rsa_key = R"(
-----BEGIN PUBLIC KEY-----
MIGfMA0GCSqGSIb3DQEBAQUAA4GNADCBiQKBgQDGyvaEPm0UjjmLXww1t42v1UU7njzPZt02K4mO+XDs9Y/etcPnaGooccB+nKkmSB794SYUkzay9MRUikLK2n0K2lokepkVRw93CioFZrNDXNvqMLWS2fuwfKvQUim3CRX4sYsuy3BZ+xmPbzjccf5wULw6blqNTXE1nR36RTPkbwIDAQAB
-----END PUBLIC KEY-----
)";

// 当前程序版本号 - 如果为空则不检查版本
std::string app_version = "";
// 公告变量编号 - 如果为空则不输出公告
std::string notice_id = "";

// 卡密存储路径
const static char *card_path = "/sdcard/三级头ImGui卡密";
// 机器码存储路径
const static char *imei_path = "/sdcard/三级头ImGui机械码";

// 心跳容错次数 - 连续失败指定的次数就会停止运行
const static int canError = 5;
// 心跳失败次数 - 这里别动
int errorCount = 0;
// 心跳验证频率 - 如果为0则不进行心跳验证 单码应用→用户安全配置→心跳时间间隔
// 注意: 1.单位:秒 2.如果后台填写的频率为300 这里的heartRate建议你填写为200-300之间 例如:240 heartRate要比后台填写的心跳间隔时间小的原因是因为你需要足够的时间确保与服务器正常连接
const static int heartRate = 0;

// #########################系统配置结束###################################

std::string login_token = "";

std::string reqCommonParams()
{
    std::string params = "";
    std::string timestamp = getCurrentTimestamp();
    params += "timestamp=" + timestamp + "&";
    params += "safeCode=" + generate_random_string();
    return params;
}

std::string reqCommonInit(std::string params)
{
    std::string sorted_params = sort_dict_req(params);
    std::string md5_str = md5(sorted_params + app_secret);
    RSA *rsa = load_public_key(rsa_key);
    if (!rsa)
    {
        std::cout << "加载公钥失败" << std::endl;
        exit(0);
    }
    std::string encrypted = rsa_encrypt(rsa, params + "&signature=" + md5_str);

    return "appId=" + app_id + "&params=" + encrypted;
}

void resCommonInit(std::string reqParams, std::string resParams)
{
    // 验证安全码是否正确
    std::string req_safe_code = extract_safe_code(reqParams);
    std::string res_safe_code = extract_safe_code_from_json(resParams);
    if (req_safe_code != res_safe_code)
    {
        std::cout << "Safe codes do not match." << std::endl;
        std::cout << "您的请求可能被劫持" << std::endl;
        exit(0);
    }

    // 验证签名是否正确
    std::string res_signature = extract_signature_from_json(resParams);
    std::string sorted_params = sort_json_by_ascii(resParams);
    std::string md5_str = md5(sorted_params + app_secret);

    if (res_signature != md5_str)
    {
        std::cout << "Signature does not match." << std::endl;
        std::cout << "您的请求可能被劫持" << std::endl;
        exit(0);
    }
    
    // 验证时间戳是否正确
    std::string req_timestamp = extract_timestamp(reqParams);
    std::string res_timestamp = extract_timestamp_from_json(resParams);

    // 时间戳相差10秒以内
    if (std::abs(std::stoll(res_timestamp) - std::stoll(req_timestamp)) > 10 * 1000)
    {
        std::cout << "Timestamp does not match." << std::endl;
        std::cout << "您的请求可能被劫持" << std::endl;
        exit(0);
    }
}

std::string decrypt_response(std::string response)
{
    RSA *rsa = load_public_key(rsa_key);
    if (!rsa)
    {
        std::cout << "加载公钥失败" << std::endl;
        exit(0);
    }
    try
    {
        std::string decrypted = rsa_decrypt(rsa, response);
        return decrypted;
    }
    catch (const exception &e)
    {
        cerr << "解密失败: " << e.what() << endl;
        return "error";
    }
}

/**
 * 检测域名API
 */
 void check_host()
 {
    int domain_count = sizeof(domains) / sizeof(domains[0]);
    for (int i = 0; i < domain_count; i++) {
        int status_code = checkHttpStatusCode(domains[i]);
        if (status_code == -1) {
            std::cout << "访问 " << domains[i] << " 时出错，尝试下一个域名..." << std::endl;
        }
        else if (status_code == 403) {
            std::cout << domains[i] << " 返回状态码403，切换到下一个域名..." << std::endl;
        }
        else {
            host = domains[i];
            //std::cout << "使用域名 " << host << "，状态码: " << status_code << std::endl;
            break;
        }
        if (i == domain_count - 1) {
            std::cout << "所有域名都出现问题，无法获取正常状态码。" << std::endl;
            exit(0);
        }
    }
 }
 
/**
 * 获取程序公告API
 */
void getNoticeApi()
{
    std::string params = reqCommonParams();
    std::string req_params = reqCommonInit(params + "&variableId=" + notice_id);

    std::string response = send_post(host, "/api/expand/variable", req_params);

    std::string decrypted = decrypt_response(response);

    // 验证响应数据
    resCommonInit(params, decrypted);

    // 开始处理业务逻辑
    cJSON *json = cJSON_Parse(decrypted.c_str());
    if (json == NULL)
    {
        std::cout << "解析响应数据失败" << std::endl;
        return;
    }

    cJSON *code = cJSON_GetObjectItem(json, "code");
    if (code == NULL || !cJSON_IsNumber(code))
    {
        std::cout << "响应数据中没有找到code或code不是数字" << std::endl;
        cJSON_Delete(json);
        return;
    }

    if (code->valueint != 1)
    {
        cJSON *msg = cJSON_GetObjectItem(json, "msg");
        if (msg == NULL || !cJSON_IsString(msg))
        {
            std::cout << "响应数据中没有找到msg或msg不是字符串" << std::endl;
            cJSON_Delete(json);
            return;
        }
        else
        {
            std::cout << msg->valuestring << std::endl;
        }

        cJSON_Delete(json);
        return;
    }

    cJSON *data = cJSON_GetObjectItem(json, "data");
    if (data == NULL)
    {
        std::cout << "响应数据中没有找到data" << std::endl;
        cJSON_Delete(json);
        return;
    }

    cJSON *content = cJSON_GetObjectItem(data, "content");
    if (content == NULL || !cJSON_IsString(content))
    {
        std::cout << "响应数据中没有找到content或content不是字符串" << std::endl;
        cJSON_Delete(json);
        return;
    }
    std::cout << "公告内容：" << content->valuestring << std::endl;

    cJSON_Delete(json);
    return;
}

/**
 * 检查版本更新API
 */
void checkVersionApi()
{
    std::string params = reqCommonParams();
    std::string req_params = reqCommonInit(params);

    std::string response = send_post(host, "/api/expand/new-ver", req_params);

    std::string decrypted = decrypt_response(response);

    // 验证响应数据
    resCommonInit(params, decrypted);

    // 开始处理业务逻辑
    cJSON *json = cJSON_Parse(decrypted.c_str());
    if (json == NULL)
    {
        std::cout << "解析响应数据失败" << std::endl;
        return;
    }

    cJSON *code = cJSON_GetObjectItem(json, "code");
    if (code == NULL || !cJSON_IsNumber(code))
    {
        std::cout << "响应数据中没有找到code或code不是数字" << std::endl;
        cJSON_Delete(json);
        return;
    }

    if (code->valueint != 1)
    {
        cJSON *msg = cJSON_GetObjectItem(json, "msg");
        if (msg == NULL || !cJSON_IsString(msg))
        {
            std::cout << "响应数据中没有找到msg或msg不是字符串" << std::endl;
            return;
        }
        else
        {
            std::cout << msg->valuestring << std::endl;
            return;
        }
        cJSON_Delete(json);
    }

    // 检查num与app_version是否一致
    cJSON *data = cJSON_GetObjectItem(json, "data");
    if (data == NULL)
    {
        std::cout << "响应数据中没有找到data" << std::endl;
        cJSON_Delete(json);
    }

    cJSON *num = cJSON_GetObjectItem(data, "num");
    if (num == NULL || !cJSON_IsString(num))
    {
        std::cout << "响应数据中没有找到num或num不是字符串" << std::endl;
        cJSON_Delete(json);
    }

    if (num->valuestring == app_version)
    {
        std::cout << "当前版本已是最新版本" << std::endl;
        cJSON_Delete(json);
        return;
    }
    else
    {
        std::cout << "版本有更新啦！" << std::endl;
        std::cout << "最新版本号为：" << num->valuestring << std::endl;
    }

    cJSON *name = cJSON_GetObjectItem(data, "name");
    if (name == NULL || !cJSON_IsString(name))
    {
        std::cout << "响应数据中没有找到name或name不是字符串" << std::endl;
        cJSON_Delete(json);
        return;
    }
    std::cout << "最新版本名称：" << name->valuestring << std::endl;

    cJSON *updateTime = cJSON_GetObjectItem(data, "updateTime");
    if (updateTime == NULL || !cJSON_IsString(updateTime))
    {
        std::cout << "响应数据中没有找到updateTime或updateTime不是字符串" << std::endl;
        cJSON_Delete(json);
        return;
    }
    std::cout << "最新版更新时间：" << updateTime->valuestring << std::endl;

    cJSON *content = cJSON_GetObjectItem(data, "content");
    if (content == NULL || !cJSON_IsString(content))
    {
        std::cout << "响应数据中没有找到content或content不是字符串" << std::endl;
        cJSON_Delete(json);
        return;
    }
    std::cout << "版本更新内容：" << content->valuestring << std::endl;

    cJSON *addr = cJSON_GetObjectItem(data, "addr");
    if (addr == NULL || !cJSON_IsString(addr))
    {
        std::cout << "响应数据中没有找到addr或addr不是字符串" << std::endl;
        cJSON_Delete(json);
        return;
    }
    std::cout << "更新地址：" << addr->valuestring << std::endl;

    cJSON *forced = cJSON_GetObjectItem(data, "forced");
    if (forced != NULL && cJSON_IsNumber(forced) && forced->valueint == 1)
    {
        std::cout << "该版本为强制更新" << std::endl;
        std::cout << "正在从云端下载新版本 请耐心等待..."<< std::endl;
        char cmd[1024];
        snprintf(cmd, sizeof(cmd), "curl -# -L %s -o %s", addr->valuestring, name->valuestring);
        int ret = system(cmd);
        if (ret == 0) {
            std::cout << "新版本更新完毕，请重启动更新好的文件！！"<< std::endl;
        } else {
            std::cout << "更新失败请前往浏览器手动下载：" << addr->valuestring << std::endl;
        }
        cJSON_Delete(json);
        exit(0);
    }
    else
    {
        char userResponse;
        printf("发现新版本，是否现在更新？(y/n): ");
        std::cin >> userResponse;
        if (tolower(userResponse) == 'y')
        {
            std::cout << "正在从云端下载新版本 请耐心等待..."<< std::endl;
            char cmd[1024];
            snprintf(cmd, sizeof(cmd), "curl -# -L %s -o %s", addr->valuestring, name->valuestring);
            int ret = system(cmd);
            if (ret == 0) {
                std::cout << "新版本更新完毕，请重启动更新好的文件！！"<< std::endl;
            } else {
                std::cout << "更新失败请前往浏览器手动下载：" << addr->valuestring << std::endl;
            }
        }
        else
        {
             printf("您选择了不更新。\n");
        }
    }
    cJSON_Delete(json);
    return;
}

/**
 * 单码登录API
 * 卡密为用户自己输入的
 */
int loginApi()
{
    home_main:
    char card[40];
    if (fopen(card_path, "r") == NULL)
    {
        printf("\033[31;1m");
        printf("卡密:");
        printf("\033[0m");
        char _inputKm[] = "";
        scanf("%s",&_inputKm);
        FILE *fp = fopen(card_path, "w");
        if (fp != NULL) {
            fprintf(fp, "%s", _inputKm);
            fclose(fp);
        }
        std::cout << "写入成功！正在重新验证卡密" << std::endl;
    }
    fscanf(fopen(card_path, "r"), "%s", &card);
    char imei[40];
	if (fopen(imei_path, "r") == NULL)
	{
		printf("\033[31;1m");
		printf("机器码获取失败\n");
		srand(time(NULL));
        char* _Str = (char*)malloc((20 + 1) * sizeof(char));
        for (int i = 0; i < 20; i++) {
            int _randomNum = rand() % 26;
            _Str[i] = 'a' + _randomNum;
        }
        _Str[20] = '\0';
    
        FILE *fp = fopen(imei_path, "w");
        if (fp == NULL) {
            printf("文件创建失败");
            return 0;
        }
        fprintf(fp, "%s", _Str);
        fclose(fp);
        std::cout << "机器码已重新获取！正在重新验证卡密" << std::endl;
	}
	fscanf(fopen(imei_path, "r"), "%s", &imei);
    std::string params = reqCommonParams() + "&card=" + card + "&mac=" + imei;
    std::string req_params = reqCommonInit(params);

    std::string response = send_post(host, "/api/single/login", req_params);

    std::string decrypted = decrypt_response(response);

    // 验证响应数据
    resCommonInit(params, decrypted);

    // 开始处理业务逻辑
    cJSON *json = cJSON_Parse(decrypted.c_str());
    if (json == NULL)
    {
        std::cout << "解析响应数据失败" << std::endl;
        exit(0);
    }

    cJSON *code = cJSON_GetObjectItem(json, "code");
    if (code == NULL || !cJSON_IsNumber(code))
    {
        std::cout << "响应数据中没有找到code或code不是数字" << std::endl;
        cJSON_Delete(json);
        exit(0);
    }

    if (code->valueint == 1)
    {
        cJSON *data = cJSON_GetObjectItem(json, "data");
        if (data == NULL)
        {
            std::cout << "响应数据中没有找到data" << std::endl;
            cJSON_Delete(json);
            exit(0);
        }

        cJSON *token = cJSON_GetObjectItem(data, "token");
        if (token == NULL || !cJSON_IsString(token))
        {
            std::cout << "响应数据中没有找到token或token不是字符串" << std::endl;
            cJSON_Delete(json);
            exit(0);
        }
        
        cJSON *endTime = cJSON_GetObjectItem(data, "endTime");
        if (endTime == NULL || !cJSON_IsString(endTime))
        {
            std::cout << "响应数据中没有找到endTime或endTime不是字符串" << std::endl;
            cJSON_Delete(json);
            exit(0);
        }
        std::cout << "卡密到期时间：" << endTime->valuestring << std::endl;

        std::string token_str = token->valuestring;
        login_token = token_str;
        return 1;
    }
    else
    {
        cJSON *msg = cJSON_GetObjectItem(json, "msg");
        if (msg == NULL || !cJSON_IsString(msg))
        {
            std::cout << "响应数据中没有找到msg或msg不是字符串" << std::endl;
        }
        else
        {
            std::cout << "登录失败：" << msg->valuestring << std::endl;
            remove(card_path);
            if (imei == "")
            remove(imei_path);
            goto home_main;
        }
    }

    cJSON_Delete(json);
    return 0;
}

void heart()
{
    printf( "正在心跳验证中...\n");
    
    std::string params = reqCommonParams();
    std::string req_params = reqCommonInit(params + "&token=" + login_token);
    
    std::string response = send_post(host, "/api/single/heart", req_params);
    
    std::string decrypted = decrypt_response(response);
    
    resCommonInit(params, decrypted);

    // 开始处理业务逻辑
    cJSON *json = cJSON_Parse(decrypted.c_str());
    if (json == NULL)
    {
        std::cout << "解析响应数据失败" << std::endl;
        errorCount = errorCount + 1;
        return;
    }

    cJSON *code = cJSON_GetObjectItem(json, "code");
    if (code == NULL || !cJSON_IsNumber(code))
    {
        std::cout << "响应数据中没有找到code或code不是数字" << std::endl;
        errorCount = errorCount + 1;
        cJSON_Delete(json);
        return;
    }
    if (code->valueint == 1)
    {
        if (errorCount != 0)
        {
            errorCount = 0;
        }
    }
    else
    {
        errorCount = errorCount + 1;
        if (errorCount > canError)
        {
            std::cout << "心跳失败次数超出最大限制，请确保你的网络稳定" << std::endl;
            exit(0);
        }
    }
}

void startHeartbeat()
{
    while (heartRate != 0)
    {
        heart();
        std::this_thread::sleep_for(std::chrono::seconds(heartRate));
    }
}

void heartController()
{
    // 运行到这里表示验证结束，开始心跳
    std::thread heartbeatThread(startHeartbeat);
    heartbeatThread.detach();
}

// 如果作为主程序运行，则取消注释即可
// int main()
// {
//     // 检测域名
//     check_host();

//     // 获取公告
//     if (!notice_id.empty())
//     {
//         getNoticeApi();
//     }

//     // 检查版本更新
//     if (!app_version.empty())
//     {
//         checkVersionApi();
//     }

//     // 调用 loginApi 函数
//     loginApi();

//     // 心跳验证 - 默认不进行心跳验证 如需开启心跳验证请将第49行的heartRate变量设置为根据你的业务所需的频率 单位:秒
//     heartController();

//     return 0;
// }

int network_verify()
{
    // 检测域名
    check_host();
    
    // 获取公告
    if (!notice_id.empty())
    {
        getNoticeApi();
    }

    // 检查版本更新
    if (!app_version.empty())
    {
        checkVersionApi();
    }

    // 调用 loginApi 函数
    int isLogin = false;
    while (!isLogin)
    {
        int mark = loginApi();
        if (mark == 1)
        {
            isLogin = true;
        }
    }
    
    // 心跳验证 - 默认不进行心跳验证 如需开启心跳验证请将第49行的heartRate变量设置为根据你的业务所需的频率 单位:秒
    heartController();

    return 0;
}
