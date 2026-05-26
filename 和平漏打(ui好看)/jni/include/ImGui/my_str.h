#ifndef MY_STRLEN_H
#define MY_STRLEN_H
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <iostream>
#include <stddef.h>
#include <unistd.h>
#include <sys/syscall.h>
#include <errno.h>
#include <string.h>
#include <string>
#include <random>
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <cstdio>
#include <cstdarg>

#define gethostbyname my_gethostbyname // 将 gethostbyname 替换为 my_gethostbyname
#define gethostbyname2 my_gethostbyname2 // 将 gethostbyname2 替换为 my_gethostbyname2
#define getaddrinfo my_getaddrinfo // 将 getaddrinfo 替换为 my_getaddrinfo

#define snprintf my_snprintf // 将 snprintf 替换为 my_snprintf
#define sprintf my_sprintf // 将 sprintf 替换为 my_sprintf
#define printf my_printf // 将 printf 替换为 my_printf

#define strlen my_strlen // 将 strlen 替换为 my_strlen
#define strstr my_strstr // 将 strstr 替换为 my_strstr
#define strcmp my_strcmp // 将 strcmp 替换为 my_strcmp
#define strncmp my_strncmp // 将 strncmp 替换为 my_strncmp
#define strdup my_strdup // 将 strdup 替换为 my_strdup
#define strrchr my_strrchr // 将 strrchr 替换为 my_strrchr
#define strcpy my_strcpy // 将 strrchr 替换为 my_strrchr

std::string 随机字符(size_t length);
struct hostent *my_gethostbyname(const char *name);
struct hostent *my_gethostbyname2(const char *name, int af);
int my_getaddrinfo(const char *node, const char *service, const struct addrinfo *hints, struct addrinfo **res);
int my_iptables(const char* command);
int my_system(const char* command);
int my_snprintf(char *buffer, size_t size, const char *format, ...);
int my_sprintf(char *buffer, const char *format, ...);
int my_printf(const char *format, ...);
size_t my_strlen(const char *str);
char *my_strstr(const char *haystack, const char *needle);
int my_strcmp(const char *str1, const char *str2);
int my_strncmp(const char *str1, const char *str2, size_t n);
char *my_strdup(const char *s);
char *my_strrchr(const char *str, int c);
void my_strcpy(char *dest, const char *src);
int my_access(const char *filename, int mode);

#endif // MY_STRLEN_H