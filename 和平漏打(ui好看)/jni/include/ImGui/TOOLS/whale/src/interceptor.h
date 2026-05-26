#ifndef WHALE_CODE_INTERCEPTOR_H_
#define WHALE_CODE_INTERCEPTOR_H_
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


#include <list>
#include <cstdint>
#include "base/logging.h"
#include "dbi/instruction_set.h"
#include "dbi/hook_common.h"

namespace whale {

class Interceptor {
 public:
    static Interceptor *Instance();

    void AddHook(std::unique_ptr<Hook> &hook);

    void RemoveHook(int id);

    void RemoveHook(std::unique_ptr<Hook> &hook) {
        RemoveHook(hook->id_);
    }
    void TraverseHooks(std::function<void(std::unique_ptr<Hook>&)> visitor);

 private:
    std::list<std::unique_ptr<Hook>> hook_list_;
};

}  // namespace whale

#endif  // WHALE_CODE_INTERCEPTOR_H_

