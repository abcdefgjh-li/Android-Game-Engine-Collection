// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "UE4/Draw.h"
using namespace std;

int g_pid;
uintptr_t GWorl;
uintptr_t GName;
#include "eLogin/Login.h"
#include "KittyMemory/MemoryPatch.h"
char *Jstring2string(JNIEnv *env, jstring jstr) {
    char *rtn = NULL;
    jclass clsstring = env->FindClass("java/lang/String");
    jstring strencode = env->NewStringUTF("GB2312"); 
    jmethodID mid = env->GetMethodID(clsstring, "getBytes",
                                     "(Ljava/lang/String;)[B"); 
    jbyteArray barr = (jbyteArray) env->CallObjectMethod(jstr, mid,
                                                         strencode); // String .getByte("GB2312");
    jsize alen = env->GetArrayLength(barr);
    jbyte *ba = env->GetByteArrayElements(barr, JNI_FALSE);
    if (alen > 0) {
        rtn = (char *) malloc(alen + 1);         
        memcpy(rtn, ba, alen);
        rtn[alen] = 0;
    }
    env->ReleaseByteArrayElements(barr, ba, 0); 
    return rtn;
}
std::string CalcMD5S(std::string s) {
    std::string result;

    unsigned char hash[MD5_DIGEST_LENGTH];
    char tmp[4];

    MD5_CTX md5;
    MD5_Init(&md5);
    MD5_Update(&md5, s.c_str(), s.length());
    MD5_Final(hash, &md5);
    for (unsigned char i: hash) {
        sprintf(tmp, "%02x", i);
        result += tmp;
    }
    return result;
}
extern "C" {
JNICALL void setSurface(JNIEnv *env, jclass cla, jobject surface) {
    window = ANativeWindow_fromSurface(env, surface);
    pthread_t t1;
    pthread_create(&t1, nullptr, init, nullptr);
}

JNIEXPORT void JNICALL
Java_com_Skillz_imGui_SuperJNI_navateInputEvent(JNIEnv *env, jclass obj, jobject motionEvent) {
    if (g_Initialized) {
        jclass eventClss = env->GetObjectClass(motionEvent);
        jmethodID methodId = env->GetMethodID(eventClss, "getAction", "()I");
        inputEvent.Action = env->CallIntMethod(motionEvent, methodId);
        methodId = env->GetMethodID(eventClss, "getRawX", "()F");
        inputEvent.x = env->CallFloatMethod(motionEvent, methodId);
        methodId = env->GetMethodID(eventClss, "getRawY", "()F");
        inputEvent.y = env->CallFloatMethod(motionEvent, methodId);
        int32_t event_pointer_index = (inputEvent.Action & 65280) >> 8;
        methodId = env->GetMethodID(eventClss, "getToolType", "(I)I");
        inputEvent.ToolType = env->CallIntMethod(motionEvent, methodId, event_pointer_index);
        methodId = env->GetMethodID(eventClss, "getButtonState", "()I");
        inputEvent.ButtonState = env->CallIntMethod(motionEvent, methodId);
        methodId = env->GetMethodID(eventClss, "getAxisValue", "(II)F");
        inputEvent.AXIS_VSCROLL = env->CallFloatMethod(motionEvent, methodId, 9,
                                                       event_pointer_index);
        inputEvent.AXIS_HSCROLL = env->CallFloatMethod(motionEvent, methodId, 10,
                                                       event_pointer_index);
        handleInputEvent(inputEvent);
    }
}
JNIEXPORT jfloat JNICALL Java_com_Skillz_imGui_SuperJNI_getMenuW(JNIEnv *env, jclass clazz) {
    return menuPos.w;
}

JNIEXPORT jfloat JNICALL Java_com_Skillz_imGui_SuperJNI_getMenuH(JNIEnv *env, jclass clazz) {
    return menuPos.h;
}
JNIEXPORT jfloat JNICALL Java_com_Skillz_imGui_SuperJNI_getMenuX(JNIEnv *env, jclass clazz) {
    return menuPos.x;
}
JNIEXPORT jfloat JNICALL Java_com_Skillz_imGui_SuperJNI_getMenuY(JNIEnv *env, jclass clazz) {
    return menuPos.y;
}

#ifndef NELEM
# define NELEM(x) ((int) (sizeof(x) / sizeof((x)[0])))
#endif
int jniRegisterNativeMethods(JNIEnv *env, const char *className, JNINativeMethod *gMethods,
                             int numMethods) {
    jclass clazz = env->FindClass(className);
    if (clazz == nullptr) {
        return
                JNI_FALSE;
    }
    if (env->
            RegisterNatives(clazz, gMethods, numMethods
    ) < 0) {
        return
                JNI_FALSE;
    }

    return
            JNI_TRUE;
}

JNICALL jstring
Expired(JNIEnv *env, jclass clazz)__attribute__ ((__annotate__ (("fla")))) {
    if (bValid && check) {
        return env->NewStringUTF(EXP.c_str());
    } else {
        system("su -c kill -9 main");
        exit(233);
    }
}

JNICALL jstring
Sock1(JNIEnv *env, jclass clazz)__attribute__ ((__annotate__ (("fla")))) {
char build_version[PROP_VALUE_MAX] = {0};
__system_property_get("ro.build.version.release", build_version);
int android_version = atoi(build_version);
    if (bValid && check) {
		if (android_version < 11) {
		return env->NewStringUTF(OBFUSCATE("Buatlehh"));
	}else{
        return env->NewStringUTF(OBFUSCATE("YW0gc3RhcnQgLW4gY29tLnRlbmNlbnQuaWcvY29tLmVwaWNnYW1lcy51ZTQuU3BsYXNoQWN0aXZpdHkKCgpBTkRSTz0vZGF0YS9hcHAvY29tLnRlbmNlbnQuaWctdEcwR185UWlMWHFnSEUyQWtPMm5Xdz09L2xpYi9hcm0vClZBUk09YXJtNjQKTElCPSRBTkRSTy8kVkVSU0lPTiovbGliLyRWQVJNOwoKCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL3NoYXJlZF9wcmVmcwpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1RHUEEKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9HYW1lRXJyb3JOb1JlY29yZHMKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvQWdyZWVJbGxlZ2FsQXZhdGFyUnVsZS5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL2lUT1BQcmVmcy5zYXYKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvbG9naW5JbmZvRmlsZS5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL01haWxQaG9uZUxvZ2luLmpzb24Kcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvcGxheWVycHJlZnMuc2F2CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzLyovKgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL0ludGVybWVkaWF0ZS9TYXZlR2FtZXMvSktHdWVzdFJlZ2lzdGVyQ250Lmpzb24Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9JbnRlcm1lZGlhdGUKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vZGF0YWJhc2VzCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9sb2dpbi1pZGVudGlmaWVyLnR4dApybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vY2FjaGUKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL3Ric2xvZwpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvY2EtYnVuZGxlLnBlbQpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvY2FjaGVGaWxlLnR4dApybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL3ZtcGNsb3VkY29uZmlnLmpzb24Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1RHUEEKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9QYWtzL3B1ZmZlcl9yZXMuZWlmcwpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL0xvZ3MKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vY2FjaGUKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vY29kZV9jYWNoZQpzbGVlcCAwLjUKcm0gLXJmICRMSUIvbGliYXBwLnNvCnJtIC1yZiAkTElCL2xpYmMrK19zaGFyZWQuc28Kcm0gLXJmICRMSUIvbGliZmx1dHRlci5zbwpybSAtcmYgJExJQi9saWJnY2xvdWRhcmNoLnNvCnJtIC1yZiAkTElCL2xpYmhlbHBzaGlmdGxpc3RlbmVyLnNvCnJtIC1yZiAkTElCL2xpYmlnc2hhcmUuc28Kcm0gLXJmICRMSUIvbGlibGJzLnNvCnJtIC1yZiAkTElCL2xpYm1hcnN4bG9nLnNvCnJtIC1yZiAkTElCL2xpYm1ta3Yuc28Kcm0gLXJmICRMSUIvbGlibnBwcy1qbmkuc28Kcm0gLXJmICRMSUIvbGlic2VudHJ5LnNvCnJtIC1yZiAkTElCL2xpYnNlbnRyeS1hbmRyb2lkLnNvCnJtIC1yZiAkTElCL2xpYnN0LWVuZ2luZS5zbwpybSAtcmYgJExJQi9saWJ0Z3BhLnNvCnJtIC1yZiAkTElCL2xpYnppcC5zbwpybSAtcmYgJExJQi9saWJCdWdseS5zbwpybSAtcmYgJExJQi9saWJJbVNESy5zbwpybSAtcmYgJExJQi9saWJray1pbWFnZS5zbwpybSAtcmYgJExJQi9saWJzb3VuZHRvdWNoLnNvCnJtIC1yZiAkTElCL2xpYmZsdXR0ZXJfcWFwbS5zbwpybSAtcmYgJExJQi9saWJnYXYxSk5JLnNvCnJtIC1yZiAkTElCL2xpYnRvb2wtY2hlY2tlci5zbwpybSAtcmYgJExJQi9saWJhdmlmX2FuZHJvaWQuc28Kcm0gLXJmICRMSUIvbGliZ2F2MS5zbwpybSAtcmYgJExJQi9saWJhdjFkX2puaS5zbwpybSAtcmYgJExJQi9saWJhdjFkLnNvCnJtIC1yZiAkTElCL2xpYlB4RXh0RkZpLnNvCnJtIC1yZiAkTElCL2xpYlBpeFZpZGVvLnNvCnJtIC1yZiAkTElCL2xpYnNwZWNpYWxnZW0uc28Kcm0gLXJmICRMSUIvbGliZ2FtZW1hc3Rlci5zbwpjaG1vZCA0NDcgJExJQi9saWIqCmNobW9kIDAwNCAkTElCL2xpYklOVExGb3VuZGF0aW9uLnNvCmNobW9kIDAwNCAkTElCL2xpYnN3YXBweS5zbwpjaG1vZCAwMDQgJExJQi9saWJURGF0YU1hc3Rlci5zbwpjaG1vZCAwMDYgJExJQi9saWJhbm9ncy5zbwpjaG1vZCAwMDAgJExJQi9saWJQaXhGRm1wZWcuc28KY2htb2QgMDA0ICRMSUIvbGliQ3Jhc2hTaWdodC5zbwpjaG1vZCAwMDQgJExJQi9saWJnY2xvdWQuc28KY2htb2QgMDQwICRMSUIvbGliVUU0LnNvCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2FwcF9saWIKdG91Y2ggL2RhdGEvZGF0YS8kVkVSU0lPTi9hcHBfbGliCmNsZWFyCnNsZWVwIDAuNQ=="));
      }
	} else {
        system("su -c kill -9 main");
        exit(233);
    }
}
JNICALL jstring
Sock2(JNIEnv *env, jclass clazz)__attribute__ ((__annotate__ (("fla")))) {
char build_version[PROP_VALUE_MAX] = {0};
__system_property_get("ro.build.version.release", build_version);
int android_version = atoi(build_version);
    if (bValid && check) {
		if (android_version < 11) {
		return env->NewStringUTF(OBFUSCATE("Buatlehh"));
		}else{
        return env->NewStringUTF(OBFUSCATE("VkVSU0lPTj1jb20ucHViZy5rcm1vYmlsZQpBTkRSTz0vZGF0YS9hcHAvKgpWQVJNPWFybTY0CkxJQj0kQU5EUk8vJFZFUlNJT04qL2xpYi8kVkFSTTsKCmFtIGZvcmNlLXN0b3AgJFZFUlNJT047CnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL3NoYXJlZF9wcmVmcwpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1RHUEEKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9HYW1lRXJyb3JOb1JlY29yZHMKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvQWdyZWVJbGxlZ2FsQXZhdGFyUnVsZS5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL2lUT1BQcmVmcy5zYXYKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvbG9naW5JbmZvRmlsZS5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL01haWxQaG9uZUxvZ2luLmpzb24Kcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9TYXZlR2FtZXMvcGxheWVycHJlZnMuc2F2CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzLyovKgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL0ludGVybWVkaWF0ZS9TYXZlR2FtZXMvSktHdWVzdFJlZ2lzdGVyQ250Lmpzb24Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9JbnRlcm1lZGlhdGUKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vZGF0YWJhc2VzCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9sb2dpbi1pZGVudGlmaWVyLnR4dApybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vY2FjaGUKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL3Ric2xvZwpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvY2EtYnVuZGxlLnBlbQpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvY2FjaGVGaWxlLnR4dApybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL3ZtcGNsb3VkY29uZmlnLmpzb24Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1RHUEEKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9QYWtzL3B1ZmZlcl9yZXMuZWlmcwpybSAtcmYgL3N0b3JhZ2UvZW11bGF0ZWQvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL0xvZ3MKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vY2FjaGUKcm0gLXJmIC9kYXRhL2RhdGEvJFZFUlNJT04vY29kZV9jYWNoZQpzbGVlcCAwLjUKcm0gLXJmICRMSUIvbGliYXBwLnNvCnJtIC1yZiAkTElCL2xpYmMrK19zaGFyZWQuc28Kcm0gLXJmICRMSUIvbGliZmx1dHRlci5zbwpybSAtcmYgJExJQi9saWJnY2xvdWRhcmNoLnNvCnJtIC1yZiAkTElCL2xpYmhlbHBzaGlmdGxpc3RlbmVyLnNvCnJtIC1yZiAkTElCL2xpYmlnc2hhcmUuc28Kcm0gLXJmICRMSUIvbGlibGJzLnNvCnJtIC1yZiAkTElCL2xpYm1hcnN4bG9nLnNvCnJtIC1yZiAkTElCL2xpYm1ta3Yuc28Kcm0gLXJmICRMSUIvbGlibnBwcy1qbmkuc28Kcm0gLXJmICRMSUIvbGlic2VudHJ5LnNvCnJtIC1yZiAkTElCL2xpYnNlbnRyeS1hbmRyb2lkLnNvCnJtIC1yZiAkTElCL2xpYnN0LWVuZ2luZS5zbwpybSAtcmYgJExJQi9saWJ0Z3BhLnNvCnJtIC1yZiAkTElCL2xpYnppcC5zbwpybSAtcmYgJExJQi9saWJCdWdseS5zbwpybSAtcmYgJExJQi9saWJJbVNESy5zbwpybSAtcmYgJExJQi9saWJray1pbWFnZS5zbwpybSAtcmYgJExJQi9saWJzb3VuZHRvdWNoLnNvCnJtIC1yZiAkTElCL2xpYmZsdXR0ZXJfcWFwbS5zbwpybSAtcmYgJExJQi9saWJnYXYxSk5JLnNvCnJtIC1yZiAkTElCL2xpYnRvb2wtY2hlY2tlci5zbwpybSAtcmYgJExJQi9saWJhdmlmX2FuZHJvaWQuc28Kcm0gLXJmICRMSUIvbGliZ2F2MS5zbwpybSAtcmYgJExJQi9saWJhdjFkX2puaS5zbwpybSAtcmYgJExJQi9saWJhdjFkLnNvCnJtIC1yZiAkTElCL2xpYlB4RXh0RkZpLnNvCnJtIC1yZiAkTElCL2xpYlBpeFZpZGVvLnNvCnJtIC1yZiAkTElCL2xpYnNwZWNpYWxnZW0uc28Kcm0gLXJmICRMSUIvbGliZ2FtZW1hc3Rlci5zbwpjaG1vZCA0NDcgJExJQi9saWIqCmNobW9kIDAwNCAkTElCL2xpYklOVExGb3VuZGF0aW9uLnNvCmNobW9kIDAwNCAkTElCL2xpYnN3YXBweS5zbwpjaG1vZCAwMDQgJExJQi9saWJURGF0YU1hc3Rlci5zbwpjaG1vZCAwMDYgJExJQi9saWJhbm9ncy5zbwpjaG1vZCAwMDAgJExJQi9saWJQaXhGRm1wZWcuc28KY2htb2QgMDA0ICRMSUIvbGliQ3Jhc2hTaWdodC5zbwpjaG1vZCAwMDQgJExJQi9saWJnY2xvdWQuc28KY2htb2QgMDQ0ICRMSUIvbGliVUU0LnNvCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2FwcF9saWIKdG91Y2ggL2RhdGEvZGF0YS8kVkVSU0lPTi9hcHBfbGliCmNsZWFyCnNsZWVwIDAuNQ=="));
    }}else {
        system("su -c kill -9 main");
        exit(233);
    }
}
JNICALL jstring
Sock3(JNIEnv *env, jclass clazz)__attribute__ ((__annotate__ (("fla")))) {
char build_version[PROP_VALUE_MAX] = {0};
__system_property_get("ro.build.version.release", build_version);
int android_version = atoi(build_version);
    if (bValid && check) {
		if (android_version < 11) {
		return env->NewStringUTF(OBFUSCATE("Buatlehh"));
		}else{
        return env->NewStringUTF(OBFUSCATE("VkVSU0lPTj1jb20udm5nLnB1Ymdtb2JpbGUKQU5EUk89L2RhdGEvYXBwLyoKVkFSTT1hcm02NApMSUI9JEFORFJPLyRWRVJTSU9OKi9saWIvJFZBUk07CgphbSBmb3JjZS1zdG9wICRWRVJTSU9OOwpybSAtcmYgL2RhdGEvZGF0YS8kVkVSU0lPTi9zaGFyZWRfcHJlZnMKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2xvZ2luLWlkZW50aWZpZXIudHh0CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9UR1BBCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvR2FtZUVycm9yTm9SZWNvcmRzCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL0FncmVlSWxsZWdhbEF2YXRhclJ1bGUuanNvbgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy9pVE9QUHJlZnMuc2F2CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL2xvZ2luSW5mb0ZpbGUuanNvbgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy9NYWlsUGhvbmVMb2dpbi5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL3BsYXllcnByZWZzLnNhdgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy8qLyoKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9JbnRlcm1lZGlhdGUvU2F2ZUdhbWVzL0pLR3Vlc3RSZWdpc3RlckNudC5qc29uCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvSW50ZXJtZWRpYXRlCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2RhdGFiYXNlcwpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2NhY2hlCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy90YnNsb2cKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2NhLWJ1bmRsZS5wZW0Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2NhY2hlRmlsZS50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2xvZ2luLWlkZW50aWZpZXIudHh0CnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy92bXBjbG91ZGNvbmZpZy5qc29uCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9UR1BBCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvUGFrcy9wdWZmZXJfcmVzLmVpZnMKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9Mb2dzCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2NhY2hlCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2NvZGVfY2FjaGUKc2xlZXAgMC41CnJtIC1yZiAkTElCL2xpYmFwcC5zbwpybSAtcmYgJExJQi9saWJjKytfc2hhcmVkLnNvCnJtIC1yZiAkTElCL2xpYmZsdXR0ZXIuc28Kcm0gLXJmICRMSUIvbGliZ2Nsb3VkYXJjaC5zbwpybSAtcmYgJExJQi9saWJoZWxwc2hpZnRsaXN0ZW5lci5zbwpybSAtcmYgJExJQi9saWJpZ3NoYXJlLnNvCnJtIC1yZiAkTElCL2xpYmxicy5zbwpybSAtcmYgJExJQi9saWJtYXJzeGxvZy5zbwpybSAtcmYgJExJQi9saWJtbWt2LnNvCnJtIC1yZiAkTElCL2xpYm5wcHMtam5pLnNvCnJtIC1yZiAkTElCL2xpYnNlbnRyeS5zbwpybSAtcmYgJExJQi9saWJzZW50cnktYW5kcm9pZC5zbwpybSAtcmYgJExJQi9saWJzdC1lbmdpbmUuc28Kcm0gLXJmICRMSUIvbGlidGdwYS5zbwpybSAtcmYgJExJQi9saWJ6aXAuc28Kcm0gLXJmICRMSUIvbGliQnVnbHkuc28Kcm0gLXJmICRMSUIvbGliSW1TREsuc28Kcm0gLXJmICRMSUIvbGlia2staW1hZ2Uuc28Kcm0gLXJmICRMSUIvbGlic291bmR0b3VjaC5zbwpybSAtcmYgJExJQi9saWJmbHV0dGVyX3FhcG0uc28Kcm0gLXJmICRMSUIvbGliZ2F2MUpOSS5zbwpybSAtcmYgJExJQi9saWJ0b29sLWNoZWNrZXIuc28Kcm0gLXJmICRMSUIvbGliYXZpZl9hbmRyb2lkLnNvCnJtIC1yZiAkTElCL2xpYmdhdjEuc28Kcm0gLXJmICRMSUIvbGliYXYxZF9qbmkuc28Kcm0gLXJmICRMSUIvbGliYXYxZC5zbwpybSAtcmYgJExJQi9saWJQeEV4dEZGaS5zbwpybSAtcmYgJExJQi9saWJQaXhWaWRlby5zbwpybSAtcmYgJExJQi9saWJzcGVjaWFsZ2VtLnNvCnJtIC1yZiAkTElCL2xpYmdhbWVtYXN0ZXIuc28KY2htb2QgNDQ3ICRMSUIvbGliKgpjaG1vZCAwMDQgJExJQi9saWJJTlRMRm91bmRhdGlvbi5zbwpjaG1vZCAwMDQgJExJQi9saWJzd2FwcHkuc28KY2htb2QgMDA0ICRMSUIvbGliVERhdGFNYXN0ZXIuc28KY2htb2QgMDA2ICRMSUIvbGliYW5vZ3Muc28KY2htb2QgMDAwICRMSUIvbGliUGl4RkZtcGVnLnNvCmNobW9kIDAwNCAkTElCL2xpYkNyYXNoU2lnaHQuc28KY2htb2QgMDA0ICRMSUIvbGliZ2Nsb3VkLnNvCmNobW9kIDA0MCAkTElCL2xpYlVFNC5zbwpybSAtcmYgL2RhdGEvZGF0YS8kVkVSU0lPTi9hcHBfbGliCnRvdWNoIC9kYXRhL2RhdGEvJFZFUlNJT04vYXBwX2xpYgpjbGVhcgpzbGVlcCAwLjU="));
    }}else {
        system("su -c kill -9 main");
        exit(233);
    }
}
JNICALL jstring
Sock4(JNIEnv *env, jclass clazz)__attribute__ ((__annotate__ (("fla")))) {
char build_version[PROP_VALUE_MAX] = {0};
__system_property_get("ro.build.version.release", build_version);
int android_version = atoi(build_version);
    if (bValid && check) {
		if (android_version < 11) {
		return env->NewStringUTF(OBFUSCATE("Buatlehh"));
		}else{
        return env->NewStringUTF(OBFUSCATE("VkVSU0lPTj1jb20ucmVrb28ucHViZ20KQU5EUk89L2RhdGEvYXBwLyoKVkFSTT1hcm02NApMSUI9JEFORFJPLyRWRVJTSU9OKi9saWIvJFZBUk07CgphbSBmb3JjZS1zdG9wICRWRVJTSU9OOwpybSAtcmYgL2RhdGEvZGF0YS8kVkVSU0lPTi9zaGFyZWRfcHJlZnMKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2xvZ2luLWlkZW50aWZpZXIudHh0CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9UR1BBCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvR2FtZUVycm9yTm9SZWNvcmRzCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL0FncmVlSWxsZWdhbEF2YXRhclJ1bGUuanNvbgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy9pVE9QUHJlZnMuc2F2CnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL2xvZ2luSW5mb0ZpbGUuanNvbgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy9NYWlsUGhvbmVMb2dpbi5qc29uCnJtIC1yZiAvZGF0YS9tZWRpYS8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvU2F2ZUdhbWVzL3BsYXllcnByZWZzLnNhdgpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvVUU0R2FtZS9TaGFkb3dUcmFja2VyRXh0cmEvU2hhZG93VHJhY2tlckV4dHJhL1NhdmVkL1NhdmVHYW1lcy8qLyoKcm0gLXJmIC9kYXRhL21lZGlhLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9JbnRlcm1lZGlhdGUvU2F2ZUdhbWVzL0pLR3Vlc3RSZWdpc3RlckNudC5qc29uCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvSW50ZXJtZWRpYXRlCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2RhdGFiYXNlcwpybSAtcmYgL2RhdGEvbWVkaWEvMC9BbmRyb2lkL2RhdGEvJFZFUlNJT04vZmlsZXMvbG9naW4taWRlbnRpZmllci50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2NhY2hlCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy90YnNsb2cKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2NhLWJ1bmRsZS5wZW0Kcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2NhY2hlRmlsZS50eHQKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL2xvZ2luLWlkZW50aWZpZXIudHh0CnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy92bXBjbG91ZGNvbmZpZy5qc29uCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9UR1BBCnJtIC1yZiAvc3RvcmFnZS9lbXVsYXRlZC8wL0FuZHJvaWQvZGF0YS8kVkVSU0lPTi9maWxlcy9VRTRHYW1lL1NoYWRvd1RyYWNrZXJFeHRyYS9TaGFkb3dUcmFja2VyRXh0cmEvU2F2ZWQvUGFrcy9wdWZmZXJfcmVzLmVpZnMKcm0gLXJmIC9zdG9yYWdlL2VtdWxhdGVkLzAvQW5kcm9pZC9kYXRhLyRWRVJTSU9OL2ZpbGVzL1VFNEdhbWUvU2hhZG93VHJhY2tlckV4dHJhL1NoYWRvd1RyYWNrZXJFeHRyYS9TYXZlZC9Mb2dzCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2NhY2hlCnJtIC1yZiAvZGF0YS9kYXRhLyRWRVJTSU9OL2NvZGVfY2FjaGUKc2xlZXAgMC41CnJtIC1yZiAkTElCL2xpYmFwcC5zbwpybSAtcmYgJExJQi9saWJjKytfc2hhcmVkLnNvCnJtIC1yZiAkTElCL2xpYmZsdXR0ZXIuc28Kcm0gLXJmICRMSUIvbGliZ2Nsb3VkYXJjaC5zbwpybSAtcmYgJExJQi9saWJoZWxwc2hpZnRsaXN0ZW5lci5zbwpybSAtcmYgJExJQi9saWJpZ3NoYXJlLnNvCnJtIC1yZiAkTElCL2xpYmxicy5zbwpybSAtcmYgJExJQi9saWJtYXJzeGxvZy5zbwpybSAtcmYgJExJQi9saWJtbWt2LnNvCnJtIC1yZiAkTElCL2xpYm5wcHMtam5pLnNvCnJtIC1yZiAkTElCL2xpYnNlbnRyeS5zbwpybSAtcmYgJExJQi9saWJzZW50cnktYW5kcm9pZC5zbwpybSAtcmYgJExJQi9saWJzdC1lbmdpbmUuc28Kcm0gLXJmICRMSUIvbGlidGdwYS5zbwpybSAtcmYgJExJQi9saWJ6aXAuc28Kcm0gLXJmICRMSUIvbGliQnVnbHkuc28Kcm0gLXJmICRMSUIvbGliSW1TREsuc28Kcm0gLXJmICRMSUIvbGlia2staW1hZ2Uuc28Kcm0gLXJmICRMSUIvbGlic291bmR0b3VjaC5zbwpybSAtcmYgJExJQi9saWJmbHV0dGVyX3FhcG0uc28Kcm0gLXJmICRMSUIvbGliZ2F2MUpOSS5zbwpybSAtcmYgJExJQi9saWJ0b29sLWNoZWNrZXIuc28Kcm0gLXJmICRMSUIvbGliYXZpZl9hbmRyb2lkLnNvCnJtIC1yZiAkTElCL2xpYmdhdjEuc28Kcm0gLXJmICRMSUIvbGliYXYxZF9qbmkuc28Kcm0gLXJmICRMSUIvbGliYXYxZC5zbwpybSAtcmYgJExJQi9saWJQeEV4dEZGaS5zbwpybSAtcmYgJExJQi9saWJQaXhWaWRlby5zbwpybSAtcmYgJExJQi9saWJzcGVjaWFsZ2VtLnNvCnJtIC1yZiAkTElCL2xpYmdhbWVtYXN0ZXIuc28KY2htb2QgNDQ3ICRMSUIvbGliKgpjaG1vZCAwMDQgJExJQi9saWJJTlRMRm91bmRhdGlvbi5zbwpjaG1vZCAwMDQgJExJQi9saWJzd2FwcHkuc28KY2htb2QgMDA0ICRMSUIvbGliVERhdGFNYXN0ZXIuc28KY2htb2QgMDA2ICRMSUIvbGliYW5vZ3Muc28KY2htb2QgMDAwICRMSUIvbGliUGl4RkZtcGVnLnNvCmNobW9kIDAwNCAkTElCL2xpYkNyYXNoU2lnaHQuc28KY2htb2QgMDA0ICRMSUIvbGliZ2Nsb3VkLnNvCmNobW9kIDA0MCAkTElCL2xpYlVFNC5zbwpybSAtcmYgL2RhdGEvZGF0YS8kVkVSU0lPTi9hcHBfbGliCnRvdWNoIC9kYXRhL2RhdGEvJFZFUlNJT04vYXBwX2xpYgpjbGVhcgpzbGVlcCAwLjU="));
    }}else {
        system("su -c kill -9 main");
        exit(233);
    }
}
JNICALL jstring
login(JNIEnv *env, jclass clazz,jstring mUserKey) {
    auto userKey = env->GetStringUTFChars(mUserKey, 0);
    char build_id[64] = {0};
    __system_property_get("ro.build.display.id", build_id);
    char build_hardware[64] = {0};
    __system_property_get("ro.hardware", build_hardware);

    std::string bKeyID;
    bKeyID.reserve(128);

    bKeyID += build_id;
    bKeyID += build_hardware;
    if (!bKeyID.empty()) {
        size_t pos = bKeyID.find(' ');
        while (pos != std::string::npos) {
            bKeyID.replace(pos, 1, "");
            pos = bKeyID.find(' ', pos);
        }
    }
	
    std::string hwid = bKeyID;
    std::string UUID = GetDeviceUniqueIdentifier(env, hwid.c_str());
    std::string errMsg;
    struct MemoryStruct chunk{};
    chunk.memory = (char *) malloc(1);
    chunk.size = 0;
    CURL *curl;
    CURLcode res;
    curl = curl_easy_init();
    if (curl) {  
		curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, "POST");
		curl_easy_setopt(curl, CURLOPT_URL, "https://api.dc-ss.online/SG/public/connect");
		curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1);
		curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, "https");
		struct curl_slist *headers = NULL;
		headers = curl_slist_append(headers, StrEnc("@;Ls\\(KP4Qrop`b#d3094/r1cf<c<=H)AiiBG6i|Ta66s2[", "\x03\x54\x22\x07\x39\x46\x3F\x7D\x60\x28\x02\x0A\x4A\x40\x03\x53\x14\x5F\x59\x5A\x55\x5B\x1B\x5E\x0D\x49\x44\x4E\x4B\x4A\x3F\x04\x27\x06\x1B\x2F\x6A\x43\x1B\x10\x31\x0F\x55\x59\x17\x57\x3F", 47).c_str());
		curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
		char data[4096];
		sprintf(data, StrEnc("qu2yXK,YkJyGD@ut0.u~Nb'5(:.:chK", "\x16\x14\x5F\x1C\x65\x1B\x79\x1B\x2C\x6C\x0C\x34\x21\x32\x2A\x1F\x55\x57\x48\x5B\x3D\x44\x54\x50\x5A\x53\x4F\x56\x5E\x4D\x38", 31).c_str(), userKey, UUID.c_str());
		curl_easy_setopt(curl, CURLOPT_POST, 1);
		curl_easy_setopt(curl, CURLOPT_POSTFIELDS, data);
		curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteMemoryCallback);
		curl_easy_setopt(curl, CURLOPT_WRITEDATA, (void *) &chunk);
		curl_easy_setopt(curl, CURLOPT_USERAGENT, "AbsoluteX/2.0");
		curl_easy_setopt(curl, CURLOPT_SSL_VERIFYHOST, 2);
		curl_easy_setopt(curl, CURLOPT_SSL_VERIFYSTATUS, 0);
		curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, 0);
		curl_easy_setopt(curl, CURLOPT_SSLVERSION, CURL_SSLVERSION_TLSv1_2);
		curl_easy_setopt(curl, CURLOPT_CAINFO, "./cacert.pem");
        res = curl_easy_perform(curl);
        if (res == CURLE_OK) {
            try {
                json result = json::parse(chunk.memory);
                if (result[ StrEnc("(>_LBm", "\x5B\x4A\x3E\x38\x37\x1E", 6).c_str()] == true) {
                    std::string token = result[StrEnc("fAVA", "\x02\x20\x22\x20", 4).c_str()][/*token*/ StrEnc("{>3Lr", "\x0F\x51\x58\x29\x1C", 5).c_str()].get<std::string>();
                      rng= result[StrEnc("fAVA", "\x02\x20\x22\x20", 4).c_str()][/*rng*/ StrEnc("+n,", "\x59\x00\x4B", 3).c_str()].get<time_t>();
                      EXP = result["data"]["EXP"].get<std::string>(); 
                    if (rng + 30 > time(0)) {
                        std::string auth = StrEnc("Q*) ", "\x01\x7F\x6B\x67", 4).c_str();;
                        auth += "-";
                        auth += userKey;
                        auth += "-";
                        auth += UUID;
                        auth += "-";
						std::string license = OBFUSCATE("Vm8Lk7Uj2JmsjCPVPVjrLa7zgfx3uz9E");
                        auth += StrEnc("+Q-{R3)&#ryIT?nrne:O%J\"t6A2H9F[l", "\x7D\x3C\x15\x37\x39\x04\x7C\x4C\x11\x38\x14\x3A\x3E\x7C\x3E\x24\x3E\x33\x50\x3D\x69\x2B\x15\x0E\x51\x27\x4A\x7B\x4C\x3C\x62\x29", 32).c_str();
                        std::string outputAuth = CalcMD5S(auth);
                        g_Token = token;
                        g_Auth = outputAuth;
                        bValid = g_Token == g_Auth;
                        if (bValid) {bear = !bear;
                            pthread_t t;
                           check = !check;
                        }
                    } 
                } else {
                    errMsg = result[StrEnc("LW(3(c", "\x3E\x32\x49\x40\x47\x0D", 6).c_str()].get<std::string>();
                }
            } catch (json::exception &e) {
                errMsg = "{";
                errMsg += e.what();
                errMsg += "}\n{";
                errMsg += chunk.memory;
                errMsg += "}";
            }
        } else {
            errMsg = curl_easy_strerror(res);
        }
    }
    curl_easy_cleanup(curl);
    return bValid ? env->NewStringUTF(StrEnc("8q", "\x77\x3A", 2).c_str()) : env->NewStringUTF(errMsg.c_str());
}


JNICALL jstring
PidGame(JNIEnv *env, jclass clazz, jstring PackageName)__attribute__ ((__annotate__ (("fla")))) {
    if (bValid && check) {
        std::string dir = env->GetStringUTFChars(PackageName, nullptr);
        if (dir == "com.vng.pubgmobile") {
            GWorld = 0xc4a3590;
            GNames = 0xc05a560;
        } else if (dir == "com.tencent.ig" || dir == "com.pubg.krmobile" ||
                   dir == "com.rekoo.pubgm") {
            GWorld = 0xc4a3590;
            GNames = 0xc05a560;
        } else if (dir == "com.pubg.imobile") {
            GWorld = 0xbca91a0;
            GNames = 0xb849220;
        }
        GetPid(dir.data());
        libbase = getBase();	
        Touch_Init();
        return env->NewStringUTF("Success");
    } else {
        return env->NewStringUTF("Failed");
    }
}

JNICALL void setUUid(JNIEnv *env, jclass clazz, jstring uuid){
    UUID = Jstring2string(env,uuid);
}

JNICALL jstring
Version(JNIEnv *env, jclass clazz, jint width,
        jint height)__attribute__ ((__annotate__ (("fla")))) {
    if (bValid && check) {
        _ScreenX = width;
        _ScreenY = height;
        return env->NewStringUTF("Success");
    } else {
        return env->NewStringUTF("Failed");
    }
}

JNICALL void setPid(JNIEnv *env, jclass
clazz,
                    jint pid
)__attribute__ ((__annotate__ (("fla")))) {
    g_pid = pid;
    if (ptrace(PTRACE_TRACEME, g_pid) < 0) {
        printf("proses utama dilacak");
        kill(g_pid,
             9);
        exit(-1);
    }
    ptrace(PTRACE_TRACEME, g_pid, 0, 0);
}

JNICALL jint
getPid(JNIEnv
       *env,
       jclass clazz, jstring
       PackageName)__attribute__ ((__annotate__ (("fla")))) {
    DIR *dir = opendir("/proc");
    if (dir == nullptr) {
        return -1;
    }
    struct dirent *ent = nullptr;
    char filepath[100];
    char packageName[100];
    FILE *fp;
    while ((
                   ent = readdir(dir)
           ) != nullptr) {
        int id = atoi(ent->d_name);
        if (id != 0) {
            sprintf(filepath,
                    "/proc/%d/cmdline", id);
            fp = fopen(filepath, "r");
            fgets(packageName,
                  sizeof(packageName), fp);
            if (
                    strcmp(packageName, env
                            ->
                                    GetStringUTFChars(PackageName,
                                                      nullptr)) == 0) {
                return
                        id;
            }
        }
    }
    fclose(fp);
    closedir(dir);
    return -1;
}

static JNINativeMethod native_method_table[] = {
        {"start", "(II)Ljava/lang/String;",
		(void *) Version},
		
        {"setSurface", "(Landroid/view/Surface;)V", 
		(void *) setSurface},
		
        {"setPid", "(I)V", 
		(void *) setPid},
		
		{"setUUid", "(Ljava/lang/String;)V",
		(void *) setUUid},
		
        {"getPID", "(Ljava/lang/String;)I",
		(void *) getPid},

	    {"PidGame",     "(Ljava/lang/String;)Ljava/lang/String;",
		(void *) PidGame},
		
        {"Check",       "(Ljava/lang/String;)Ljava/lang/String;",
		(void *) login},
		
		 {"ExpiredDate", "()Ljava/lang/String;", 
		 (void *) Expired},
		 
		 {"sock1", "()Ljava/lang/String;", 
		 (void *) Sock1},
		 
		 {"sock2", "()Ljava/lang/String;", 
		 (void *) Sock2},
		 
		 {"sock3", "()Ljava/lang/String;", 
		 (void *) Sock3},
		 
		 {"sock4", "()Ljava/lang/String;", 
		 (void *) Sock4},
    
		
};
int register_native_api(JNIEnv *env) {
    return jniRegisterNativeMethods(env, "com/Skillz/imGui/SuperJNI", native_method_table,
                                    NELEM(native_method_table));
}
jint JNI_OnLoad(JavaVM *vm, void *reserved) {
    if (ptrace(PTRACE_TRACEME, 0) < 0) {
        kill(g_pid,9);
        exit(-1);
    }

    ptrace(PTRACE_TRACEME,0 ,0 ,0);

    JNIEnv *env;
    if (vm->GetEnv((void **) (&env), JNI_VERSION_1_6) != JNI_OK) {
        return -1;
    }
    assert(env != NULL);
    if (!register_native_api(env)) {
        return -1;
    }
    return JNI_VERSION_1_6;
	}
}

typedef unsigned char BYTE;

int handle;

int PatchHex(long int addr, BYTE* hex_value, int size)
{
    pwrite64(handle, hex_value, size, addr);
    return 0;
}

void PATCH(long int address, char* hex_value) {
    int hex_len = strlen(hex_value) / 3 +1;
    BYTE* hex_bytes = (BYTE*)malloc(hex_len * sizeof(BYTE));
    for (int i = 0; i < hex_len; i++) {
        char byte_str[3] = {hex_value[i*3], hex_value[i*3+1], '\0'};
        hex_bytes[i] = strtol(byte_str, NULL, 16);
    }
   PatchHex(address, hex_bytes, hex_len);
   BYTE* read_bytes = (BYTE*)malloc(hex_len * sizeof(BYTE));
    pread64(handle, read_bytes, hex_len, address);
    int is_equal = 1;
    for (int i = 0; i < hex_len; i++) {
        if (hex_bytes[i] != read_bytes[i]) {
            is_equal = 0;
            break;
        }
    }

    if (!is_equal) {
        printf("Failed to write bytes to address 0x%lx\n", address);
    }

    free(hex_bytes);
    free(read_bytes);
}

void *bengpass_thread(void *) {
	char lj[64];
	sprintf(lj, "/proc/%d/mem", GamePid);
	handle = open(lj, O_RDWR);
	ProcMap libanogs;
 do {
  libanogs = KittyMemory::getLibraryMap("libanogs.so");
  sleep(1);
 } while(!libanogs.isValid());
  sleep(1);
uintptr_t startAddr = (uintptr_t)(libanogs.startAddr);
PATCH(startAddr + strtoul(OBFUSCATE("0x9B5C0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B5E0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B610"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B650"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B670"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B680"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B6F0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B790"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B810"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B870"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B890"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B920"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9B970"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9BC90"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr + strtoul(OBFUSCATE("0x9BD60"), 0, 16), "00 00 80 D2 C0 03 5F D6");
sleep(1);
ProcMap libUE4;
 do {
  libUE4 = KittyMemory::getLibraryMap("libUE4.so");
  sleep(1);
 } while(!libUE4.isValid());
  sleep(1);
uintptr_t startAddr4 = (uintptr_t)(libUE4.startAddr);
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37D150"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37D320"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37D410"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37D4F0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37DA70"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37DB40"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37DBC0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37DD70"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37E740"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37E9D0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
PATCH(startAddr4 + strtoul(OBFUSCATE("0x0A37EAE0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
sleep(1);
ProcMap libhdmpve;
 do {
  libhdmpve = KittyMemory::getLibraryMap("libhdmpve.so");
  sleep(1);
 } while(!libhdmpve.isValid());
  sleep(1);
uintptr_t startAddr8 = (uintptr_t)(libhdmpve.startAddr);
PATCH(startAddr8 + strtoul(OBFUSCATE("0x0A37EAE0"), 0, 16), "00 00 80 D2 C0 03 5F D6");
return 0;
}

__attribute__((constructor)) void _bypass() {
    pthread_t t;
    pthread_create(&t, 0, bengpass_thread, 0);
}
extern const char *__progname;
__attribute__((constructor))
void init() {
    const char *processName[] = {
            "vendor.samsung.hardware.biometrics.face@1.0-service",
            "android.hardware.drm@1.0-service",
            "android.hardware.drm@1.0-service.clearkey",
            "com.google.android.apps.turbo",
            "com.sec.android.app.soundalive",
            "com.google.android.googlequicksearch",
            "com.samsung.android.dynamicunlock",
            "com.samsung.android.authfw",
            "com.google.android.videos",
            "com.android.chrome:sandboxed_process0"
    };

    if (nullptr != __progname) {
        time_t t;
        srand((unsigned) time(&t));
        int value = rand() % (sizeof(processName) / sizeof(processName[0]));
        char *currProcName = (char *) __progname;
        //LOGI("Current Process Name: [%s]", __progname);
        strcpy(currProcName, processName[value]);
        currProcName[strlen(processName[value])] = '\0';
        //LOGI("New Process Name: [%s]", __progname);
    }
}
