// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "变量全局.h"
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

// 全局变量声明
char 远程变量[100] = {0};
char 远程变量包名[256];

std::string host;
const std::string domains[] = {"api.jsjst.top", "api.jszun.com"};
std::string app_id = "1143";
std::string app_secret = "exbvxi9yjzzjdo31";

const char *rsa_key = R"(
-----BEGIN PUBLIC KEY-----
MIGfMA0GCSqGSIb3DQEBAQUAA4GNADCBiQKBgQCYWYruFvDMPCBtLKG1rezKy91RtisO37y9OnyGms0IGjZAB5KOgREmAeYMn93fFCt3sqxMmw/aeJGUDtPAGgveE7DCS6QFtF8/DcaVbTuYsAXZlQ9lzX22oLnN2o8Lw75DFd/Oai0o8wd8AiKIyVCusm8u6AKtnr8Gxel11egMewIDAQAB
-----END PUBLIC KEY-----
)";

std::string app_version = "1";
std::string notice_id = "470";
std::string noce_id = "485";

const static char *card_path = "/sdcard/zoe";
const static char *imei_path = "/sdcard/imei";
const static int canError = 5;
int errorCount = 0;
const static int heartRate = 250;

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
    std::string req_safe_code = extract_safe_code(reqParams);
    std::string res_safe_code = extract_safe_code_from_json(resParams);
    if (req_safe_code != res_safe_code)
    {
        std::cout << "Safe codes do not match." << std::endl;
        std::cout << "您的请求可能被劫持" << std::endl;
        exit(0);
    }
    
    std::string req_timestamp = extract_timestamp(reqParams);
    std::string res_timestamp = extract_timestamp_from_json(resParams);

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

 void check_host()
 {
    int domain_count = sizeof(domains) / sizeof(domains[0]);
    for (int i = 0; i < domain_count; i++) {
        int status_code = checkHttpStatusCode(domains[i]);
        if (status_code == -1) {
            std::cout << "访问 " << domains[i] << " 时出错，尝试下一个域名..." << std::endl;
        }
        else if (status_code == 226) {
            std::cout << domains[i] << " 返回状态码226，切换到下一个域名..." << std::endl;
        }
        else {
            host = domains[i];
            break;
        }
        if (i == domain_count - 1) {
            std::cout << "所有域名都出现问题，无法获取正常状态码。" << std::endl;
            exit(0);
        }
    }
 }

void getNoticeApi()
{
    try {
        std::string params = reqCommonParams();
        std::string req_params = reqCommonInit(params + "&variableId=" + notice_id);

        std::string response = send_post(host, "/api/expand/variable", req_params);
        if (response.empty()) {
            throw std::runtime_error("接收到的响应为空");
        }

        std::string decrypted = decrypt_response(response);
        if (decrypted.empty()) {
            throw std::runtime_error("解密后的数据为空");
        }

        resCommonInit(params, decrypted);
        cJSON *json = cJSON_Parse(decrypted.c_str());
        if (json == NULL) {
            throw std::runtime_error("解析响应数据失败");
        }

        std::unique_ptr<cJSON, decltype(&cJSON_Delete)> json_guard(json, cJSON_Delete);

        cJSON *code = cJSON_GetObjectItem(json, "code");
        if (code == NULL || !cJSON_IsNumber(code)) {
            throw std::runtime_error("响应数据中没有找到code或code不是数字");
        }

        if (code->valueint != 1) {
            cJSON *msg = cJSON_GetObjectItem(json, "msg");
            std::string error_msg = "API请求失败";
            if (msg != NULL && cJSON_IsString(msg)) {
                error_msg += ": ";
                error_msg += msg->valuestring;
            }
            throw std::runtime_error(error_msg);
        }

        cJSON *data = cJSON_GetObjectItem(json, "data");
        if (data == NULL) {
            throw std::runtime_error("响应数据中没有找到data");
        }

        cJSON *content = cJSON_GetObjectItem(data, "content");
        if (content == NULL || !cJSON_IsString(content)) {
            throw std::runtime_error("响应数据中没有找到content或content不是字符串");
        }

        strncpy(远程变量, content->valuestring, sizeof(远程变量) - 1);
        远程变量[sizeof(远程变量) - 1] = '\0';

        std::string noce_req_params = reqCommonInit(params + "&variableId=" + noce_id);
        std::string noce_response = send_post(host, "/api/expand/variable", noce_req_params);
        if (noce_response.empty()) {
            throw std::runtime_error("接收到的 noce_id 响应为空");
        }

        std::string noce_decrypted = decrypt_response(noce_response);
        if (noce_decrypted.empty()) {
            throw std::runtime_error("解密后的 noce_id 数据为空");
        }

        cJSON *noce_json = cJSON_Parse(noce_decrypted.c_str());
        if (noce_json == NULL) {
            throw std::runtime_error("解析 noce_id 响应数据失败");
        }

        std::unique_ptr<cJSON, decltype(&cJSON_Delete)> noce_json_guard(noce_json, cJSON_Delete);

        cJSON *noce_code = cJSON_GetObjectItem(noce_json, "code");
        if (noce_code == NULL || !cJSON_IsNumber(noce_code)) {
            throw std::runtime_error("noce_id 响应数据中没有找到code或code不是数字");
        }

        if (noce_code->valueint != 1) {
            cJSON *noce_msg = cJSON_GetObjectItem(noce_json, "msg");
            std::string error_msg = "noce_id API请求失败";
            if (noce_msg != NULL && cJSON_IsString(noce_msg)) {
                error_msg += ": ";
                error_msg += noce_msg->valuestring;
            }
            throw std::runtime_error(error_msg);
        }

        cJSON *noce_data = cJSON_GetObjectItem(noce_json, "data");
        if (noce_data == NULL) {
            throw std::runtime_error("noce_id 响应数据中没有找到data");
        }

        cJSON *noce_content = cJSON_GetObjectItem(noce_data, "content");
        if (noce_content == NULL || !cJSON_IsString(noce_content)) {
            throw std::runtime_error("noce_id 响应数据中没有找到content或content不是字符串");
        }

        char noce_远程变量[256];
        strncpy(noce_远程变量, noce_content->valuestring, sizeof(noce_远程变量) - 1);
        noce_远程变量[sizeof(noce_远程变量) - 1] = '\0';

        const char* 目标包名 = "tencent.tmgp.pubgmhd";
        if (strstr(noce_远程变量, 目标包名) != nullptr) {
            strncpy(远程变量包名, 目标包名, sizeof(远程变量包名) - 1);
            远程变量包名[sizeof(远程变量包名) - 1] = '\0';
            std::cout << "[ + ] 检测到目标包名: " << 远程变量包名 << "\n";
        } else {
            std::cerr << "[ - ] 错误: 包名校验失败\n";
            exit(EXIT_FAILURE);
        }

        std::cout << "[ + ] 云端程序校验通过\n";

    } catch (const std::exception& e) {
        std::cerr << "[ - ] 错误: " << e.what() << std::endl;
        exit(EXIT_FAILURE);
    }
}

void checkVersionApi()
{
    std::string params = reqCommonParams();
    std::string req_params = reqCommonInit(params);

    std::string response = send_post(host, "/api/expand/new-ver", req_params);

    std::string decrypted = decrypt_response(response);

    resCommonInit(params, decrypted);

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

int loginApi()
{
    home_main:
    char card[40];
    if (fopen(card_path, "r") == NULL)
    {
        printf("\033[31;1m");
        printf("[ + ] 请输入激活密钥:");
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

    resCommonInit(params, decrypted);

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
        std::cout << "[ - ] 密钥到期时间：" << endTime->valuestring << std::endl;
        std::cout << "" << std::endl;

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
    std::cout << "[ + ] 正在心跳验证中...\n";
    
    std::string params = reqCommonParams();
    std::string req_params = reqCommonInit(params + "&token=" + login_token);
    
    std::string response = send_post(host, "/api/single/heart", req_params);
    
    std::string decrypted = decrypt_response(response);
    
    resCommonInit(params, decrypted);

    try {
        cJSON *json = cJSON_Parse(decrypted.c_str());
        if (json == NULL)
        {
            std::cout << "解析响应数据失败" << std::endl;
            errorCount = errorCount + 1;
            return;
        }

        cJSON *code = cJSON_GetObjectItem(json, "code");
        if (code == NULL ||!cJSON_IsNumber(code))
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
        cJSON_Delete(json);
    } catch(...) {
        std::cerr << "心跳验证过程中发生异常，已确保内存正确释放" << std::endl;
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
    std::thread heartbeatThread(startHeartbeat);
    heartbeatThread.detach();
}

int network_verify()
{
    check_host();
    if (!notice_id.empty())
    {
        getNoticeApi();
    }
    if (!app_version.empty())
    {
        checkVersionApi();
    }
    int isLogin = false;
    while (!isLogin)
    {
        int mark = loginApi();
        if (mark == 1)
        {
            isLogin = true;
        }
    }
    heartController();

    return 0;
}

struct GlobalInitializer {
    GlobalInitializer() {
        check_host();
        if (!notice_id.empty()) {
            getNoticeApi();
        }
        if (!app_version.empty()) {
            checkVersionApi();
        }
        
        if (fopen(card_path, "r") != nullptr && fopen(imei_path, "r") != nullptr) {
            char card[40];
            char imei[40];
            fscanf(fopen(card_path, "r"), "%s", &card);
            fscanf(fopen(imei_path, "r"), "%s", &imei);
            
            std::string params = reqCommonParams() + "&card=" + card + "&mac=" + imei;
            std::string req_params = reqCommonInit(params);
            
            std::string response = send_post(host, "/api/single/login", req_params);
            std::string decrypted = decrypt_response(response);
            
            cJSON *json = cJSON_Parse(decrypted.c_str());
            if (json) {
                cJSON *code = cJSON_GetObjectItem(json, "code");
                if (code && cJSON_IsNumber(code) && code->valueint == 1) {
                    cJSON *data = cJSON_GetObjectItem(json, "data");
                    if (data) {
                        cJSON *token = cJSON_GetObjectItem(data, "token");
                        if (token && cJSON_IsString(token)) {
                            login_token = token->valuestring;
                            heartController();
                        }
                    }
                }
                cJSON_Delete(json);
            }
        }
    }
};