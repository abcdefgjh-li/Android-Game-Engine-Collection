#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <string>
#include <fstream>
#include <cstdlib>
#include <unistd.h>

class RootSpoofer {
public:
    struct Config {
        std::string target_pkg;
        std::string fake_model;
        int fake_sdk;
        std::string fake_imei;
        
        Config() : 
            target_pkg("com.tencent.tmgp.sgame"),
            fake_model("Pixel 6 Pro"),
            fake_sdk(33),
            fake_imei("358881234567890") {}
    };

    static bool Run() { return Run(Config{}); }

    static bool Run(const Config& cfg) {
        if(!CheckRoot()) return false;
        
        BackupOriginal();
        
        if(!SetProp("ro.product.model", cfg.fake_model) ||
           !SetProp("ro.build.version.sdk", std::to_string(cfg.fake_sdk)) ||
           !SetProp("ro.debuggable", "0") ||
           !FakeIMEI(cfg.fake_imei) ||
           !RevokePkgPermissions(cfg.target_pkg)) {
            RestoreOriginal();
            return false;
        }
        
        SetupAutoRestore();
        return true;
    }

    static void Restore() { RestoreOriginal(); }

private:
    struct Backup {
        std::string model;
        std::string sdk;
    };
    static inline Backup backup;

    static bool CheckRoot() {
        return (access("/system/bin/su", F_OK) == 0) || 
               (access("/system/xbin/su", F_OK) == 0);
    }

    static bool SetProp(const std::string& key, const std::string& value) {
        std::string cmd = "resetprop " + key + " " + value + " >/dev/null 2>&1";
        return system(cmd.c_str()) == 0;
    }

    static bool FakeIMEI(const std::string& imei) {
        system("mkdir -p /data/phone 2>/dev/null");
        std::ofstream file("/data/phone/imei");
        if(!file) return false;
        file << imei;
        return file.good();
    }

    static bool RevokePkgPermissions(const std::string& pkg) {
        std::string cmd1 = "pm revoke " + pkg + " android.permission.READ_PHONE_STATE >/dev/null 2>&1";
        std::string cmd2 = "pm revoke " + pkg + " android.permission.ACCESS_FINE_LOCATION >/dev/null 2>&1";
        return (system(cmd1.c_str()) == 0) && (system(cmd2.c_str()) == 0);
    }

    static void BackupOriginal() {
        backup.model = GetOriginalProp("ro.product.model");
        backup.sdk = GetOriginalProp("ro.build.version.sdk");
    }

    static std::string GetOriginalProp(const std::string& key) {
        std::string cmd = "getprop " + key + " 2>/dev/null";
        FILE* pipe = popen(cmd.c_str(), "r");
        if(!pipe) return "";
        
        char buf[128];
        if(!fgets(buf, sizeof(buf), pipe)) {
            pclose(pipe);
            return "";
        }
        pclose(pipe);
        
        std::string result(buf);
        result.erase(result.find_last_not_of(" \n\r\t") + 1);
        return result;
    }

    static void RestoreOriginal() {
        if(!backup.model.empty()) {
            SetProp("ro.product.model", backup.model);
        }
        if(!backup.sdk.empty()) {
            SetProp("ro.build.version.sdk", backup.sdk);
        }
        system("rm -f /data/phone/imei 2>/dev/null");
    }

    static void SetupAutoRestore() {
        static bool auto_restore = [](){ atexit(Restore); return true; }();
    }
};