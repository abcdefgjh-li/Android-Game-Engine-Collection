#ifndef PLATFORM_SCOPED_MEMORY_ACCESS_H_
#define PLATFORM_SCOPED_MEMORY_ACCESS_H_
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <cstddef>

namespace whale {

class ScopedMemoryPatch {
public:
 ScopedMemoryPatch(void *address, void *patch, size_t size);

 ~ScopedMemoryPatch();

private:
 void *address_;
 void *patch_;
 size_t size_;
};

}  // namespace whale

#endif  // PLATFORM_SCOPED_MEMORY_ACCESS_H_
