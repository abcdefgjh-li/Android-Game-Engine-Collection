// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <stdio.h>
#include <iostream>
#include <iomanip>
#include <map>
#include <cstdlib>
#include <thread>
#include <atomic>
#include <mutex>
#include <condition_variable>
#include "ImGuiKayan/http_utils.cpp"
#include "ImGuiKayan/sign_utils.cpp"
#include "ImGuiKayan/crypt_utils.cpp"
#include "ImGuiKayan/common_utils.cpp"
#include "ImGuiKayan/cJSON.h"
#include "ImGuiKayan/http_check.h"

char 远程变量[1024] = {0};
char 远程变量包名[256] = {0};

std::string host;
const std::string domains[] = {"cdn.jsyz.asia", "cdn.jszun.com", "cdn.jsjst.top", "api.jsyz.asia", "api.jszun.com", "api.jsjst.top"};
std::string app_id = "1934";
std::string app_secret = "0035428284823019";

const char *rsa_key = R"(
-----BEGIN PUBLIC KEY-----
MIGfMA0GCSqGSIb3DQEBAQUAA4GNADCBiQKBgQDBdRjoc8yWdgQZg4MCbTeD06Fk165dEZCQa59uua7PpdRhCIRnVcB8RfJFUzpFG+hebUukIJW7iXRK4Z6tfNLS6qPltpuniKhMLAV5e6OR1gd1yfjcYf29NPFO2jUgYrRJCk+qewS3UBKbOK8L25WRAG/nS+bo73SMefjZYacewQIDAQAB
-----END PUBLIC KEY-----
)";

std::string app_version = "";
std::string notice_id = "792";
std::string noce_id = "793";
std::string announcementnotice_id = "690";

const static char *card_path = "/sdcard/zoe";
const static char *imei_path = "/sdcard/imei";
const static int maxConsecutiveErrors = 10;
const static int networkRetryDelay = 30;
std::atomic<int> errorCount(0);
const static int heartRate = 250;

std::string login_token = "";
std::atomic<bool> heartbeatRunning(false);
std::thread heartbeatThread;
std::mutex heartbeatMutex;
std::condition_variable heartbeatCV;

enum class VerifyState {
    Init,
    CheckHost,
    GetNotice,
    CheckVersion,
    Login,
    Heartbeat,
    Completed,
    Failed
};

VerifyState currentVerifyState = VerifyState::Init;
std::string verifyError;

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
    catch (const std::exception &e)
    {
        std::cerr << "解密失败: " << e.what() << std::endl;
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
        else if (status_code == 403) {
            std::cout << domains[i] << " 返回状态码403，切换到下一个域名..." << std::endl;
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

        const char* 目标包名 = "luyi防破解成功效验";
        if (strstr(noce_远程变量, 目标包名) != nullptr) {
            strncpy(远程变量包名, 目标包名, sizeof(远程变量包名) - 1);
            远程变量包名[sizeof(远程变量包名) - 1] = '\0';
        } else {
            std::cerr << "[ - ] 错误: 破解我？你算个什么东西？\n";
            exit(EXIT_FAILURE);
        }
    } catch (const std::exception& e) {
        std::cerr << "[ - ] 错误: " << e.what() << std::endl;
        exit(EXIT_FAILURE);
    }
}

void heart()
{
    try {
        std::string params = reqCommonParams();
        std::string req_params = reqCommonInit(params + "&token=" + login_token);
        
        std::string response = send_post(host, "/api/single/heart", req_params);
        if (response.empty()) {
            std::cout << "心跳请求无响应，错误计数: " << errorCount + 1 << std::endl;
            errorCount++;
            return;
        }
        
        std::string decrypted = decrypt_response(response);
        if (decrypted == "error") {
            std::cout << "心跳响应解密失败，错误计数: " << errorCount + 1 << std::endl;
            errorCount++;
            return;
        }
        
        resCommonInit(params, decrypted);

        cJSON *json = cJSON_Parse(decrypted.c_str());
        if (json == NULL)
        {
            std::cout << "解析心跳响应数据失败，错误计数: " << errorCount + 1 << std::endl;
            errorCount++;
            return;
        }

        std::unique_ptr<cJSON, decltype(&cJSON_Delete)> json_guard(json, cJSON_Delete);

        cJSON *code = cJSON_GetObjectItem(json, "code");
        if (code == NULL || !cJSON_IsNumber(code))
        {
            std::cout << "心跳响应中没有找到code，错误计数: " << errorCount + 1 << std::endl;
            errorCount++;
            return;
        }
        
        if (code->valueint == 1)
        {
            if (errorCount > 0) {
                std::cout << "心跳成功，重置错误计数" << std::endl;
                errorCount = 0;
            }
        }
        else
        {
            cJSON *msg = cJSON_GetObjectItem(json, "msg");
            std::string errorMsg = msg && cJSON_IsString(msg) ? msg->valuestring : "未知错误";
            std::cout << "心跳失败: " << errorMsg << "，错误计数: " << errorCount + 1 << std::endl;
            
            errorCount++;
        }
    } catch(const std::exception& e) {
        std::cerr << "心跳验证过程中发生异常: " << e.what() << "，错误计数: " << errorCount + 1 << std::endl;
        errorCount++;
    } catch(...) {
        std::cerr << "心跳验证过程中发生未知异常，错误计数: " << errorCount + 1 << std::endl;
        errorCount++;
    }
}

void startHeartbeat()
{
    heartbeatRunning = true;
    errorCount = 0;
    
    std::cout << "心跳线程启动，将持续运行..." << std::endl;
    
    while (heartbeatRunning)
    {
        heart();
        
        if (errorCount >= maxConsecutiveErrors) {
            std::cout << "连续错误次数超过限制(" << maxConsecutiveErrors << ")，尝试重新连接..." << std::endl;
            
            std::unique_lock<std::mutex> lock(heartbeatMutex);
            heartbeatCV.wait_for(lock, std::chrono::seconds(networkRetryDelay), []{ return !heartbeatRunning; });
            
            if (heartbeatRunning) {
                errorCount = 0;
                continue;
            }
        }
        
        std::unique_lock<std::mutex> lock(heartbeatMutex);
        heartbeatCV.wait_for(lock, std::chrono::seconds(heartRate), []{ return !heartbeatRunning; });
    }
}

void StopHeartbeat()
{
    if (heartbeatRunning) {
        heartbeatRunning = false;
        heartbeatCV.notify_all();
        
        if (heartbeatThread.joinable()) {
            heartbeatThread.join();
        }
    }
}

void heartController()
{
    StopHeartbeat();    
    heartbeatThread = std::thread(startHeartbeat);
}

std::string Login(const char* key) {
    currentVerifyState = VerifyState::CheckHost;
    verifyError.clear();
    
    try {
        check_host();
        currentVerifyState = VerifyState::Login;
        
        FILE* fp = fopen("/sdcard/zoe", "w");
        if (fp == NULL) throw std::runtime_error("无法保存卡密文件");
        fprintf(fp, "%s", key);
        fclose(fp);

        char imei[40] = {0};
        FILE* imei_file = fopen("/sdcard/imei", "r");
        if (imei_file == NULL) {
            srand(time(NULL));
            char* _Str = (char*)malloc((20 + 1) * sizeof(char));
            for (int i = 0; i < 20; i++) {
                int _randomNum = rand() % 26;
                _Str[i] = 'a' + _randomNum;
            }
            _Str[20] = '\0';
        
            imei_file = fopen("/sdcard/imei", "w");
            if (imei_file == NULL) {
                free(_Str);
                throw std::runtime_error("无法创建机器码文件");
            }
            fprintf(imei_file, "%s", _Str);
            fclose(imei_file);
            strncpy(imei, _Str, sizeof(imei) - 1);
            free(_Str);
        } else {
            fscanf(imei_file, "%s", imei);
            fclose(imei_file);
        }

        std::string params = reqCommonParams() + "&card=" + key + "&mac=" + imei;
        std::string req_params = reqCommonInit(params);
        std::string response = send_post(host, "/api/single/login", req_params);
        
        if (response.empty()) {
            throw std::runtime_error("登录请求无响应");
        }
        
        std::string decrypted = decrypt_response(response);
        if (decrypted == "error") throw std::runtime_error("解密响应失败");
        
        resCommonInit(params, decrypted);

        cJSON* json = cJSON_Parse(decrypted.c_str());
        if (json == NULL) throw std::runtime_error("解析响应数据失败");
        
        std::unique_ptr<cJSON, decltype(&cJSON_Delete)> json_guard(json, cJSON_Delete);

        cJSON* code = cJSON_GetObjectItem(json, "code");
        if (code == NULL || !cJSON_IsNumber(code)) {
            throw std::runtime_error("无效的响应格式");
        }

        if (code->valueint == 1) {
            cJSON* data = cJSON_GetObjectItem(json, "data");
            if (data == NULL) throw std::runtime_error("响应数据中没有找到data");

            cJSON* token = cJSON_GetObjectItem(data, "token");
            if (token == NULL || !cJSON_IsString(token)) {
                throw std::runtime_error("响应数据中没有找到token");
            }
            
            login_token = token->valuestring;
            heartController();
            
            currentVerifyState = VerifyState::Completed;
            
            std::cout << "登录成功，心跳验证将持续运行" << std::endl;
            return "OK";
        } else {
            cJSON* msg = cJSON_GetObjectItem(json, "msg");
            if (msg != NULL && cJSON_IsString(msg)) {
                remove("/sdcard/zoe");
                throw std::runtime_error(msg->valuestring);
            } else {
                throw std::runtime_error("登录失败，未知错误");
            }
        }
    } catch (const std::exception& e) {
        currentVerifyState = VerifyState::Failed;
        verifyError = e.what();
        StopHeartbeat();
        return e.what();
    }
}

static bool fileExists(const char* path) {
    FILE* file = fopen(path, "r");
    if (file) {
        fclose(file);
        return true;
    }
    return false;
}

bool IsLoggedIn() {
    return !login_token.empty() && heartbeatRunning;
}

std::string GetExpiryTime() {
    if (!IsLoggedIn()) return "";
    static std::string cachedExpiry;
    static time_t lastFetchTime = 0;
    const time_t cacheTTL = 300;
    
    time_t currentTime = time(nullptr);
    if (!cachedExpiry.empty() && (currentTime - lastFetchTime) < cacheTTL) {
        return cachedExpiry;
    }
    if (!fileExists(card_path) || !fileExists(imei_path)) {
        return "";
    }

    char card[40] = {0};
    char imei[40] = {0};
    
    FILE* card_file = fopen(card_path, "r");
    if (!card_file) return "";
    fscanf(card_file, "%39s", card);
    fclose(card_file);
    
    FILE* imei_file = fopen(imei_path, "r");
    if (!imei_file) return "";
    fscanf(imei_file, "%39s", imei);
    fclose(imei_file);

    std::string params = reqCommonParams() + "&card=" + card + "&mac=" + imei;
    std::string req_params = reqCommonInit(params);
    
    std::string response = send_post(host, "/api/single/login", req_params);
    if (response.empty()) {
        return "";
    }

    std::string decrypted = decrypt_response(response);
    if (decrypted == "error") {
        return "";
    }

    cJSON* json = cJSON_Parse(decrypted.c_str());
    if (!json) {
        return "";
    }

    std::unique_ptr<cJSON, decltype(&cJSON_Delete)> json_guard(json, cJSON_Delete);
    std::string expiry;

    cJSON* code = cJSON_GetObjectItem(json, "code");
    if (code && cJSON_IsNumber(code) && code->valueint == 1) {
        cJSON* data = cJSON_GetObjectItem(json, "data");
        if (data) {
            cJSON* endTime = cJSON_GetObjectItem(data, "endTime");
            if (endTime && cJSON_IsString(endTime)) {
                expiry = endTime->valuestring;
                cachedExpiry = expiry;
                lastFetchTime = currentTime;
            }
        }
    }

    return expiry;
}

std::string GetCardKey() {
    static std::string cachedCard;
    static time_t lastFetchTime = 0;
    const time_t cacheTTL = 3600;

    if (!cachedCard.empty() && (time(nullptr) - lastFetchTime) < cacheTTL) {
        return cachedCard;
    }

    if (!fileExists(card_path)) {
        return "";
    }

    char card[40] = {0};
    FILE* card_file = fopen(card_path, "r");
    if (!card_file) return "";
    
    if (fscanf(card_file, "%39s", card) != 1) {
        fclose(card_file);
        return "";
    }
    fclose(card_file);

    cachedCard = card;
    lastFetchTime = time(nullptr);
    return cachedCard;
}

std::string GetDeviceCode() {
    static std::string cachedDeviceCode;
    static time_t lastFetchTime = 0;
    const time_t cacheTTL = 3600;

    if (!cachedDeviceCode.empty() && (time(nullptr) - lastFetchTime) < cacheTTL) {
        return cachedDeviceCode;
    }

    if (!fileExists(imei_path)) {
        srand(time(nullptr));
        char randomCode[21] = {0};
        for (int i = 0; i < 20; i++) {
            randomCode[i] = 'a' + rand() % 26;
        }
        
        FILE* imei_file = fopen(imei_path, "w");
        if (!imei_file) return "";
        fprintf(imei_file, "%s", randomCode);
        fclose(imei_file);
        
        cachedDeviceCode = randomCode;
        lastFetchTime = time(nullptr);
        return cachedDeviceCode;
    }

    char imei[40] = {0};
    FILE* imei_file = fopen(imei_path, "r");
    if (!imei_file) return "";
    
    if (fscanf(imei_file, "%39s", imei) != 1) {
        fclose(imei_file);
        return "";
    }
    fclose(imei_file);

    cachedDeviceCode = imei;
    lastFetchTime = time(nullptr);
    return cachedDeviceCode;
}

void CleanupAuthSystem()
{
    StopHeartbeat();
    login_token.clear();
    std::cout << "认证系统已清理" << std::endl;
}