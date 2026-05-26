#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#define __log

namespace itsArisu
{
	namespace Utils
	{
        template<typename T>
        void Write(uintptr_t addr, T value);
        
		int Abi(int arm32, int arm64);
		
		bool IsValid(void *address);
		
		bool Procces(void *address, void *result, size_t len, bool write = false);
		
		template <typename Type>
		Type Ptr(uintptr_t offset);
		
		template <typename Type>
		Type Ptr(void* base, uintptr_t offset);
		
		uintptr_t GetBaseAddress(const char *lib);
		uintptr_t GetEndAddress(const char *lib);
		
		bool WriteHex(const char* libname, uintptr_t addr, std::string value);
	}
	namespace Logger
	{
		extern std::ostream* stream;
		
		void SetStream(std::ostream* _stream);
		void Log(const std::string& message);
		
		template<typename... Args>
    	static void Log(const char* fmt, const Args&... args)
    	{
    		Log(tfm::format(fmt, args...));
    	}
	}
}

template <typename Type>
Type itsArisu::Utils::Ptr(uintptr_t offset)
{
	Type result{};
	if (Procces(reinterpret_cast<void*>(offset), &result, sizeof(Type))) {
	    return result;
	}
	return {};
}

template<typename Type>
Type itsArisu::Utils::Ptr(void* base, uintptr_t offset)
{
	Type result{};
	if (Procces(reinterpret_cast<void*>((uintptr_t)base + offset), &result, sizeof(Type))) {
	    return result;
	}
	return {};
}
