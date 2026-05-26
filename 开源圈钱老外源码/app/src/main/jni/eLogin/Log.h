#ifndef _CLog_h
#define _CLog_h
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Includes.h"

class CLog {
private:
	std::ofstream fs;
public:
	CLog() {}
	CLog(const char *szPath);
    void Open(const char* szPath);
    void Close();
	void Write(const char* szText, ...);
};
#endif