#ifndef WHALE_PUBLIC_H_
#define WHALE_PUBLIC_H_
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#define NULLABLE

#ifdef __cplusplus
extern "C" {
#endif  // __cplusplus

void WInlineHookFunction(void *address, void *replace, void **backup);

void WImportHookFunction(const char *name, NULLABLE const char *libname, void *replace, void **backup);

void *WDynamicLibOpen(const char *name);

void *WDynamicLibOpenAlias(const char *name, const char *path);

void *WDynamicLibSymbol(void *handle, const char *name);

void WDynamicLibClose(void *handle);

#ifdef __cplusplus
}
#endif  // __cplusplus
#endif  // WHALE_PUBLIC_H_
