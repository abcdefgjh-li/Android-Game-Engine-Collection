// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Includes.h"
#include "Utils.h"

#if defined(__aarch64__)
#define syscall_rpmv_n 270
#define syscall_wpmv_n 271
#elif defined(__arm__)
#define syscall_rpmv_n 376
#define syscall_wpmv_n 377
#elif defined(__i386__)
#define syscall_rpmv_n 347
#define syscall_wpmv_n 348
#endif

#define process_vm_readv_(pid, liov, liovcnt, riov, riovcnt, flags) \
    syscall(syscall_rpmv_n, pid, liov, liovcnt, riov, riovcnt, flags)

#define process_vm_writev_(pid, liov, liovcnt, riov, riovcnt, flags) \
    syscall(syscall_wpmv_n, pid, liov, liovcnt, riov, riovcnt, flags)
	
namespace itsArisu 
{
	
//---------------------------------------------------------------------------
// Logger
//---------------------------------------------------------------------------
	
std::ostream* Logger::stream = nullptr;

void Logger::SetStream(std::ostream* _stream)
{
	stream = _stream;
}

void Logger::Log(const std::string& message)
{
#ifdef __log
	if (stream != nullptr)
	{
		(*stream) << message << '\n' << std::flush;
	}
#endif
}
}

int itsArisu::Utils::Abi(int arm32, int arm64) {
#if defined(__arm__)
    return arm32;
#elif defined(__aarch64__)
    return arm64;
#else
    return arm32;
#endif
}

bool itsArisu::Utils::Procces(void *address, void *result, size_t len, bool write)
{
	if (address == nullptr)
		return false;

	struct iovec local[1];
	local[0].iov_base = result;
	local[0].iov_len = len;

	struct iovec remote[1];
	remote[0].iov_base = address;
	remote[0].iov_len = len;

	errno = 0;
	bool success = write ? (process_vm_writev_(getpid(), local, 1, remote, 1, 0) == len) : (process_vm_readv_(getpid(), local, 1, remote, 1, 0) == len);
	if (!success)
	{
		int err = errno;
		switch (err)
		{
		case 0:
			return true;
		case EPERM:
			LOGE("Can't access the address space of process ID (%d).", getpid());
			exit(1);
			break;
		case ESRCH:
			LOGE("No process with ID (%d) exists.", getpid());
			exit(1);
			break;
		default:
			LOGD("Warning, reading address (%p) with len (%zu), error=%d | %s.", address, len, err, strerror(err));
			break;
		}
	}
	return success;
}

bool itsArisu::Utils::IsValid(void *address) {
    uintptr_t poin = -1;
    return Procces(address, &poin, sizeof(uintptr_t)) && poin != -1;
}

uintptr_t itsArisu::Utils::GetBaseAddress(const char *lib) {
    uintptr_t base = 0;
    char line[512];

    FILE *f = fopen("/proc/self/maps", "r");

    if (!f) {
        return 0;
    }

    while (fgets(line, sizeof line, f)) {
        uintptr_t tmpBase;
        char tmpName[256];
        if (sscanf(line, "%" PRIXPTR "-%*" PRIXPTR " %*s %*s %*s %*s %s", &tmpBase, tmpName) > 0) {
            if (!strcmp(basename(tmpName), lib)) {
                base = tmpBase;
                break;
            }
        }
    }

    fclose(f);
    return base;
}

uintptr_t itsArisu::Utils::GetEndAddress(const char *lib) {
    uintptr_t end = 0;
    char line[512];

    FILE *f = fopen("/proc/self/maps", "r");

    if (!f) {
        return 0;
    }

    bool found = false;
    while (fgets(line, sizeof line, f)) {
        uintptr_t tmpEnd;
        char tmpName[256];
        if (sscanf(line, "%*" PRIXPTR "-%" PRIXPTR " %*s %*s %*s %*s %s", &tmpEnd, tmpName) > 0) {
            if (!strcmp(basename(tmpName), lib)) {
                if (!found) {
                    found = true;
                }
            } else {
                if (found) {
                    end = tmpEnd;
                    break;
                }
            }
        }
    }

    fclose(f);
    return end;
}

bool WriteAddr(void *addr, void *buffer, size_t length) {
    unsigned long page_size = sysconf(_SC_PAGESIZE);
    unsigned long size = page_size * sizeof(uintptr_t);
    return mprotect((void *) ((uintptr_t) addr - ((uintptr_t) addr % page_size) - page_size), (size_t) size, PROT_EXEC | PROT_READ | PROT_WRITE) == 0 && memcpy(addr, buffer, length) != 0;
}

template<typename T>
void itsArisu::Utils::Write(uintptr_t addr, T value) {
    WriteAddr((void *) addr, &value, sizeof(T));
}

void trim_string(std::string & str)
{
	str.erase(std::remove_if(str.begin(), str.end(),[](char c)
	{
		return (c == ' ' || c == '\n' || c == '\r' || c == '\t' || c == '\v' || c == '\f');
	}), str.end());
}

bool validateHexString(std::string & hex) {
	if (hex.empty())
		return false;

	if (hex.compare(0, 2, "0x") == 0)
		hex.erase(0, 2);

	trim_string(hex);

	if (hex.length() < 2 || hex.length() % 2 != 0)
		return false;

	for (size_t i = 0; i < hex.length(); i++) {
		if (!std::isxdigit((unsigned char)hex[i]))
			return false;
	}
	return true;
}

void fromHex(const std::string & in, void *const data) {
	size_t length = in.length();
	unsigned char *byteData = reinterpret_cast < unsigned char *>(data);

	std::stringstream hexStringStream;
	hexStringStream >> std::hex;
	for (size_t strIndex = 0, dataIndex = 0; strIndex < length; ++dataIndex)
	{
		const char tmpStr[3] = { in[strIndex++], in[strIndex++], 0 };

		hexStringStream.clear();
		hexStringStream.str(tmpStr);

		int tmpValue = 0;
		hexStringStream >> tmpValue;
		byteData[dataIndex] = static_cast < unsigned char >(tmpValue);
	}
}

bool WriteWithHex(uintptr_t relative_address, std::string hex) {
  std::vector<uint8_t> _patch_code;
  size_t _size;
  if (relative_address == 0 || !validateHexString(hex))
    return false;

  _size = hex.length() / 2;

  _patch_code.resize(_size);

  // initialize patch
  fromHex(hex, &_patch_code[0]);

  // backup current content
  // doProcces(&patch._orig_code[0], reinterpret_cast<const void *>(patch._address), patch._size);
  return WriteAddr(reinterpret_cast<void *>(relative_address), &_patch_code[0], _size);
}

bool itsArisu::Utils::WriteHex(const char* libname, uintptr_t addr, std::string value) {
    auto start = GetBaseAddress(libname);
    if (!start)
        return false;
	return WriteWithHex(reinterpret_cast<uintptr_t>(start + addr), value);
}
