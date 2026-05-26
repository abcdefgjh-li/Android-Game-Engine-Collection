#ifndef NATIVESURFACE_UTILS_H
#define NATIVESURFACE_UTILS_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//abcdefgjh qq:3986612313
#include <dlfcn.h>
#include <cerrno>
#include <unistd.h>
#include <sys/mman.h>
#include <sys/stat.h>  //abcdefgjh qq:3986612313
#include <iostream>
#include <sys/system_properties.h>
#include <shm_open_anon.h>
using namespace std;
string exec_native_surface(string command);
void* fdlopen(int fd,int mode);
void *dlblob(const void *blob, size_t len);
int get_android_api_level();
#endif
