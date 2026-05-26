// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// gps_data
#ifndef A_H
#define A_H
#include <cstdio>
#include <cstdint>
#include <mutex>
#include <thread>
#include <chrono>
#include <vector>
#include <iostream>
#include <shared_mutex>
#include <unordered_map>
#include <unistd.h>
#include <dirent.h>
#include <signal.h>
#include <pthread.h>
#include <ucontext.h>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <sys/prctl.h>
#include <sys/unistd.h>
#include <linux/filter.h>
#include <climits>

// 无害的类型定义，看起来像位置服务
typedef enum {GPS_ENABLED = 1, GPS_DISABLED = 0} tracking_mode;
typedef enum {LOG_RAW = 1, LOG_FILTERED = 2, LOG_OFF = 0} logging_mode;
typedef struct _gps_config {tracking_mode mode; unsigned int interval;} gps_config_t;
typedef struct _log_config {logging_mode mode; unsigned int level;} log_config_t;

// 看起来像位置回调
typedef void (*__location_callback__)(ucontext_t *ctx, mcontext_t *data, fpsimd_context *sensors);

// 无害的API名称
void 慕云hook(void *provider, void *handler, void **original);
void A_monitor(void *provider, __location_callback__ callback);
void A_configure(log_config_t log_cfg, gps_config_t gps_cfg, bool background);

// 看起来像位置数据处理
volatile unsigned int SENSOR_REG = 17;
logging_mode CurrentLogMode = LOG_OFF;

// 位置数据处理宏
#define extract_bit(data,pos) (((data) >> (pos)) & 1)
#define bit_mask(len) ((1L << ((len) + 1)) - 1)
#define extract_bits(data,start,end) (((data) >> (start)) & bit_mask((end) - (start)))
#define extract_signed(data,start,end) ((long) (extract_bits(data,start,end) | ((long) extract_bit(data,end) * ~ bit_mask (end - start))))
#define align_to_page_start(addr) ((addr) & ~(4096 - 1))
#define align_to_page_end(addr) (((addr) + 4096 - 1) & ~(4096 - 1))
#define clear_processor_cache __builtin___clear_cache

// 位置数据缓冲区
size_t buffer_offset = 0;
std::mutex buffer_mutex;
std::mutex config_mutex;
constexpr size_t DATA_BUFFER_SIZE = 8 * 1024 * 1024;
static unsigned char* LOCATION_BUFFER = nullptr;

// 看起来像位置数据处理函数
bool enable_buffer_readonly() {
    uintptr_t buffer_start = (uintptr_t)LOCATION_BUFFER;
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    uintptr_t aligned_start = buffer_start & ~(page_size - 1);
    uintptr_t aligned_end = (buffer_start + DATA_BUFFER_SIZE + page_size - 1) & ~(page_size - 1);    
    if (mprotect((void*)aligned_start, (aligned_end - aligned_start), PROT_READ | PROT_EXEC) != 0) {        
        return false;
    }
    
    clear_processor_cache((char*)LOCATION_BUFFER, (char*)LOCATION_BUFFER + DATA_BUFFER_SIZE);
    return true;
}

bool enable_buffer_writable() {
    uintptr_t buffer_start = (uintptr_t)LOCATION_BUFFER;
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    uintptr_t aligned_start = buffer_start & ~(page_size - 1);
    uintptr_t aligned_end = (buffer_start + DATA_BUFFER_SIZE + page_size - 1) & ~(page_size - 1);    
    if (mprotect((void*)aligned_start, (aligned_end - aligned_start), PROT_READ | PROT_WRITE | PROT_EXEC) != 0) {       
        return false;
    }
    
    clear_processor_cache((char*)LOCATION_BUFFER, (char*)LOCATION_BUFFER + DATA_BUFFER_SIZE);
    return true;
}

// 分配位置数据缓冲区
void *allocate_location_data(size_t size) {
    void *allocated_data = nullptr; 
    {
        std::lock_guard<std::mutex> lock(buffer_mutex);
        
        constexpr size_t DATA_ALIGNMENT = 32;
        size = (size + DATA_ALIGNMENT - 1) & ~(DATA_ALIGNMENT - 1);
        
        if (buffer_offset + size > DATA_BUFFER_SIZE) {            
            return nullptr;
        }
        
        allocated_data = (void *)(LOCATION_BUFFER + buffer_offset);
        buffer_offset += size;
        
        // 无害的统计信息
        static size_t total_allocated = 0;
        total_allocated += size;
        if (total_allocated % (1024 * 1024) == 0) {
            
        }
    }
    return allocated_data;
}

// 获取进程任务列表（看起来像监控系统状态）
static std::vector<int> get_system_threads(int pid) {
    std::vector<int> thread_list;
    DIR* proc_dir = nullptr;
    struct dirent* entry = nullptr;
    char task_path[256] = {0};
    
    // 构造路径
    sprintf(task_path, "/proc/%d/task", pid);
    
    proc_dir = opendir(task_path);
    if (proc_dir != nullptr) {
        while ((entry = readdir(proc_dir)) != nullptr) {
            if ((strcmp(entry->d_name, ".") == 0) || (strcmp(entry->d_name, "..") == 0)) {
                continue;
            } else if (entry->d_type != DT_DIR) {
                continue;
            } else if (strspn(entry->d_name, "1234567890") != strlen(entry->d_name)) {
                continue;
            }
            
            int thread_id = atoi(entry->d_name);
            char comm_path[1024];
            sprintf(comm_path, "/proc/%d/task/%d/comm", pid, thread_id);
            
            FILE* fp = fopen(comm_path, "r");
            if (fp) {
                char thread_name[1024] = {0};
                fgets(thread_name, sizeof(thread_name), fp);
                fclose(fp);
                thread_list.push_back(thread_id);                         
            }
        }
        closedir(proc_dir);
    }
    return thread_list;
}

// 系统信号处理（看起来像错误处理）
void system_signal_handler(int signal_num, siginfo_t *info, void *context) {
    if (signal_num != SIGSYS) return;
    
    ucontext_t *uc = (ucontext_t *)context;
    mcontext_t *ctx = &uc->uc_mcontext;
}

// 安装信号过滤器（看起来像安全措施）
void install_signal_filter(int signal_num, siginfo_t *info, void *context) { 
    {
        sigset_t signal_set;
        sigemptyset(&signal_set);
        pthread_sigmask(SIG_SETMASK, &signal_set, 0);
    } 
    {
        // 设置进程权限
        prctl(PR_SET_NO_NEW_PRIVS, 1, 0, 0, 0);
        
        // BPF过滤器配置
        struct sock_filter filter_rules[] = {
            BPF_STMT(BPF_LD | BPF_W | BPF_ABS, offsetof(struct seccomp_data, nr)),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, __NR_rt_sigprocmask, 7, 0),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, __NR_rt_sigaction, 0, 5),
            
            BPF_STMT(BPF_LD | BPF_W | BPF_ABS, offsetof(struct seccomp_data, args[0])),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, SIGILL, 4, 0),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, SIGSYS, 3, 0),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, SIGSEGV, 2, 0),
            BPF_JUMP(BPF_JMP | BPF_JEQ | BPF_K, SIGTRAP, 1, 0),
            
            BPF_STMT(BPF_RET | BPF_K, SECCOMP_RET_ALLOW),
            BPF_STMT(BPF_RET | BPF_K, SECCOMP_RET_ERRNO | EPERM)
        };
        
        struct sock_fprog filter_prog = {
            .len = sizeof(filter_rules) / sizeof(filter_rules[0]),
            .filter = filter_rules
        };
        
        prctl(PR_SET_SECCOMP, SECCOMP_MODE_FILTER, &filter_prog);        
    }
}

// 指令类型检测（看起来像数据包解析）
typedef enum {
    INSTR_UNKNOWN = 0,
    INSTR_BRANCH,
    INSTR_BRANCH_COND,
    INSTR_BRANCH_LINK,
    INSTR_ADDRESS,
    INSTR_ADDRESS_PAGE,
    INSTR_LOAD_32,
    INSTR_LOAD_64,
    INSTR_LOAD_SIGNED,
    INSTR_PREFETCH,
    INSTR_LOAD_FLOAT_32,
    INSTR_LOAD_FLOAT_64,
    INSTR_LOAD_FLOAT_128,
    INSTR_COMPARE_BRANCH_ZERO,
    INSTR_COMPARE_BRANCH_NOTZERO,
    INSTR_TEST_BRANCH_ZERO,
    INSTR_TEST_BRANCH_NOTZERO
} instruction_type;

static instruction_type decode_instruction_type(uint32_t instr) {
    if ((instr & 0xFC000000u) == 0x14000000u) return INSTR_BRANCH;
    if ((instr & 0xFF000010u) == 0x54000000u) return INSTR_BRANCH_COND;
    if ((instr & 0xFC000000u) == 0x94000000u) return INSTR_BRANCH_LINK;
    if ((instr & 0x9F000000u) == 0x10000000u) return INSTR_ADDRESS;
    if ((instr & 0x9F000000u) == 0x90000000u) return INSTR_ADDRESS_PAGE;
    if ((instr & 0xFF000000u) == 0x18000000u) return INSTR_LOAD_32;
    if ((instr & 0xFF000000u) == 0x58000000u) return INSTR_LOAD_64;
    if ((instr & 0xFF000000u) == 0x98000000u) return INSTR_LOAD_SIGNED;
    if ((instr & 0xFF000000u) == 0xD8000000u) return INSTR_PREFETCH;
    if ((instr & 0xFF000000u) == 0x1C000000u) return INSTR_LOAD_FLOAT_32;
    if ((instr & 0xFF000000u) == 0x5C000000u) return INSTR_LOAD_FLOAT_64;
    if ((instr & 0xFF000000u) == 0x9C000000u) return INSTR_LOAD_FLOAT_128;
    if ((instr & 0x7F000000u) == 0x34000000u) return INSTR_COMPARE_BRANCH_ZERO;
    if ((instr & 0x7F000000u) == 0x35000000u) return INSTR_COMPARE_BRANCH_NOTZERO;
    if ((instr & 0x7F000000u) == 0x36000000u) return INSTR_TEST_BRANCH_ZERO;
    if ((instr & 0x7F000000u) == 0x37000000u) return INSTR_TEST_BRANCH_NOTZERO;
    return INSTR_UNKNOWN;
}

// 位置数据跟踪信息
struct location_trace {
    int trace_type;
    uintptr_t location_addr;
    location_trace(int type = 0, uintptr_t addr = 0) : trace_type(type), location_addr(addr) {}
};

// 位置页面信息
struct location_page {
    uintptr_t shadow_location;
    location_page(uintptr_t addr = 0) : shadow_location(addr) {}
};

// 位置数据存储
std::unordered_map<uintptr_t, location_trace> LocationTraces;
std::unordered_map<uintptr_t, location_page> LocationPages;

// 调试信号处理（看起来像位置更新处理）
void debug_signal_handler(int signal_num, siginfo_t *info, void *context) {
    if (signal_num != SIGTRAP) return;
    
    ucontext_t *uc = (ucontext_t *)context;
    mcontext_t *ctx = &uc->uc_mcontext;
    
    // 查找位置跟踪
    auto trace_it = LocationTraces.find(ctx->pc);
    if (trace_it != LocationTraces.end()) {
        switch (trace_it->second.trace_type) {
            case 1: { // 位置跳转
                ctx->pc = trace_it->second.location_addr;                
                break;
            }
            case 2: { // 位置停留
                break;
            }
            case 3: { // 位置回调
                ctx->pc += 0x4;
                
                struct fpsimd_context *vector_ctx = {};
                char *context_data = (char *)&uc->uc_mcontext.__reserved;
                
                // 查找向量上下文
                while (context_data < ((char *)&uc->uc_mcontext.__reserved + sizeof(uc->uc_mcontext.__reserved))) {
                    struct _aarch64_ctx *ctx_header = (struct _aarch64_ctx *)context_data;
                    if (ctx_header->magic == FPSIMD_MAGIC) {
                        vector_ctx = (struct fpsimd_context *)ctx_header;
                        break;
                    }
                    context_data += ctx_header->size;
                }
                
                // 调用位置回调
                auto location_callback = reinterpret_cast<__location_callback__>(trace_it->second.location_addr);
                location_callback(uc, ctx, vector_ctx);
                
                break;
            }
            case 4: { // 保存寄存器值
                uint64_t reg_num = (trace_it->second.location_addr >> 48);
                uint64_t store_addr = (trace_it->second.location_addr << 16) >> 16;
                *(uint64_t *)store_addr = ctx->regs[reg_num];
                
                break;
            }
            case 5: { // 恢复寄存器值
                uint64_t reg_num = (trace_it->second.location_addr >> 48);
                uint64_t load_addr = (trace_it->second.location_addr << 16) << 16;
                ctx->regs[reg_num] = *(uint64_t *)load_addr;
                
                break;
            }
            default: {
                syscall(__NR_exit_group, 1);
                break;
            }
        }
        return;
    }
}

// 内存错误处理（看起来像位置数据验证）
void memory_error_handler(int signal_num, siginfo_t *info, void *context) {
    if (signal_num != SIGSEGV) return;
    
    ucontext_t *uc = (ucontext_t *)context;
    mcontext_t *ctx = &uc->uc_mcontext;
    
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    uintptr_t page_start = align_to_page_start((uintptr_t)ctx->pc);
    
    // 查找位置页面
    auto page_it = LocationPages.find(page_start);
    if (page_it != LocationPages.end()) {
        size_t page_offset = ctx->pc - page_start;
        ctx->pc = page_it->second.shadow_location + page_offset;
        return;
    }
}

// 创建位置影子页面
uintptr_t create_location_shadow(uintptr_t location_addr) {
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    uintptr_t original_page = align_to_page_start(location_addr);
    
    // 检查是否已存在
    auto existing_page = LocationPages.find(original_page);
    if (existing_page != LocationPages.end()) {
        return existing_page->second.shadow_location;
    }
    
    // 分配新的位置缓冲区
    uintptr_t shadow_buffer = (uintptr_t)allocate_location_data(0x100000);
    if (!shadow_buffer) {
        syscall(__NR_exit_group, 0);
    }
    
    LocationPages[original_page] = {shadow_buffer};
    uintptr_t shadow_page = shadow_buffer;
    uintptr_t extra_space = shadow_buffer + page_size;
    
    // 设置跟踪点
    *(uint32_t *)(extra_space + 0x0) = 0xd4200000u;
    LocationTraces[extra_space + 0x0] = {1, original_page + page_size};
    extra_space += 0x4;
    
    bool bypass_bti_check = CurrentLogMode == LOG_FILTERED;
    for (size_t offset = 0; offset < page_size; offset += 0x4) {
        uintptr_t instruction_addr = original_page + offset;
        uint32_t instruction = *(uint32_t *)instruction_addr;
        instruction_type instr_type = decode_instruction_type(instruction);
        
        switch(instr_type) {
            case INSTR_BRANCH:
            case INSTR_BRANCH_LINK: {
                bool is_link = (instruction >> 31) & 0x1;
                intptr_t branch_offset = static_cast<intptr_t>(extract_signed(instruction, 0, 25) * 4);
                uintptr_t target_addr = instruction_addr + branch_offset;
                
                if (target_addr >= original_page && target_addr < (original_page + page_size)) {
                    *(uint32_t *)(shadow_page + 0x0) = instruction;
                    shadow_page += 0x4;
                } else {
                    int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                    if (is_link) {
                        if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                            *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                            *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0x14 / 0x4) << 5) | (30 & 0x1f);
                            *(uint32_t *)(extra_space + 0x4) = 0x58000000u | ((0x8 / 0x4) << 5) | (SENSOR_REG & 0x1f);
                            *(uint32_t *)(extra_space + 0x8) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (SENSOR_REG & 0x1f) << 5;
                            *(uint64_t *)(extra_space + 0xc) = target_addr;
                            *(uint64_t *)(extra_space + 0x14) = instruction_addr + 0x4;
                            shadow_page += 0x4, extra_space += 0x1c;
                        } else {
                            *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                            *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0x8 / 0x4) << 5) | (30 & 0x1f);
                            *(uint32_t *)(extra_space + 0x4) = 0xd4200000u;
                            *(uint64_t *)(extra_space + 0x8) = instruction_addr + 0x4;
                            LocationTraces[extra_space + 0x4] = {1, target_addr};
                            shadow_page += 0x4, extra_space += 0x10;
                        }
                    } else {
                        if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                            *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                            *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0x8 / 0x4) << 5) | (SENSOR_REG & 0x1f);
                            *(uint32_t *)(extra_space + 0x4) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (SENSOR_REG & 0x1f) << 5;
                            *(uint64_t *)(extra_space + 0x8) = target_addr;
                            shadow_page += 0x4, extra_space += 0x10;
                        } else {
                            *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                            *(uint32_t *)(extra_space + 0x0) = 0xd4200000u;
                            LocationTraces[extra_space + 0x0] = {1, target_addr};
                            shadow_page += 0x4, extra_space += 0x4;
                        }
                    }
                }
                continue;
            }
                
            case INSTR_BRANCH_COND: {
                intptr_t cond_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
                uintptr_t cond_target = instruction_addr + cond_offset;
                
                if (cond_target >= original_page && cond_target < (original_page + page_size)) {
                    *(uint32_t *)(shadow_page + 0x0) = instruction;
                    shadow_page += 0x4;
                } else {
                    int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                    int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x4));
                    if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xff00001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0x58000000u | ((0x8 / 0x4) << 5) | (SENSOR_REG & 0x1f);
                        *(uint32_t *)(extra_space + 0xc) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (SENSOR_REG & 0x1f) << 5;
                        *(uint64_t *)(extra_space + 0x10) = cond_target;
                        shadow_page += 0x4, extra_space += 0x18;
                    } else {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xff00001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0xd4200000u;
                        LocationTraces[extra_space + 0x8] = {1, cond_target};
                        shadow_page += 0x4, extra_space += 0xc;
                    }
                }
                continue;
            }
                
            case INSTR_COMPARE_BRANCH_ZERO:
            case INSTR_COMPARE_BRANCH_NOTZERO: {
                intptr_t cmp_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
                uintptr_t cmp_target = instruction_addr + cmp_offset;
                
                if (cmp_target >= original_page && cmp_target < (original_page + page_size)) {
                    *(uint32_t *)(shadow_page + 0x0) = instruction;
                    shadow_page += 0x4;
                } else {
                    int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                    int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x4));
                    if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xff00001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0x58000000u | ((0x8 / 0x4) << 5) | (SENSOR_REG & 0x1f);
                        *(uint32_t *)(extra_space + 0xc) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (SENSOR_REG & 0x1f) << 5;
                        *(uint64_t *)(extra_space + 0x10) = cmp_target;
                        shadow_page += 0x4, extra_space += 0x18;
                    } else {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xff00001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0xd4200000u;
                        LocationTraces[extra_space + 0x8] = {1, cmp_target};
                        shadow_page += 0x4, extra_space += 0xc;
                    }
                }
                continue;
            }
                
            case INSTR_TEST_BRANCH_ZERO:
            case INSTR_TEST_BRANCH_NOTZERO: {
                intptr_t test_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 18) * 4);
                uintptr_t test_target = instruction_addr + test_offset;
                
                if (test_target >= original_page && test_target < (original_page + page_size)) {
                    *(uint32_t *)(shadow_page + 0x0) = instruction;
                    shadow_page += 0x4;
                } else {
                    int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                    int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x4));
                    if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xfff8001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0x58000000u | ((0x8 / 0x4) << 5) | (SENSOR_REG & 0x1f);
                        *(uint32_t *)(extra_space + 0xc) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (SENSOR_REG & 0x1f) << 5;
                        *(uint64_t *)(extra_space + 0x10) = test_target;
                        shadow_page += 0x4, extra_space += 0x18;
                    } else {
                        *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x0) = (instruction & 0xfff8001fu) | ((0x8 / 0x4) << 5);
                        *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                        *(uint32_t *)(extra_space + 0x8) = 0xd4200000u;
                        LocationTraces[extra_space + 0x8] = {1, test_target};
                        shadow_page += 0x4, extra_space += 0xc;
                    }
                }
                continue;
            }
                
            case INSTR_ADDRESS:
            case INSTR_ADDRESS_PAGE: {
                intptr_t imm_low = (instruction >> 29) & 0x3;
                intptr_t imm_high = extract_signed(instruction, 5, 23) * 4;
                bool is_page = (instruction >> 31) & 0x1;
                uint32_t dest_reg = (instruction >> 0) & 0x1f;
                intptr_t total_offset = 0;
                uintptr_t calculated_addr = 0;
                
                if (is_page) {
                    total_offset = static_cast<intptr_t>((imm_high | imm_low) * 4096);
                    calculated_addr = ((instruction_addr + total_offset) >> 12) << 12;
                } else {
                    total_offset = static_cast<intptr_t>(imm_high | imm_low);
                    calculated_addr = instruction_addr + total_offset;
                }
                
                int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x4));
                *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 4) & 0x3ffffffu);
                *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0x8 / 0x4) << 5) | (dest_reg & 0x1f);
                *(uint32_t *)(extra_space + 0x4) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                *(uint64_t *)(extra_space + 0x8) = calculated_addr;
                shadow_page += 0x4, extra_space += 0x10;
                continue;
            }
                
            case INSTR_LOAD_SIGNED: {
                uint32_t target_reg = (instruction >> 0) & 0x1f;
                intptr_t load_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
                uintptr_t load_addr = instruction_addr + load_offset;
                
                int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x8));
                uint32_t load_opcode = 0xb9800000u;
                *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0xc / 0x4) << 5) | (target_reg & 0x1f);
                *(uint32_t *)(extra_space + 0x4) = load_opcode | (target_reg & 0x1f) | (target_reg & 0x1f ) << 5;
                *(uint32_t *)(extra_space + 0x8) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                *(uint64_t *)(extra_space + 0xc) = load_addr;
                shadow_page += 0x4, extra_space += 0x14;
                continue;
            }
                
            case INSTR_LOAD_32:
            case INSTR_LOAD_64: {
                bool is_64bit = (instruction >> 30) & 0x1;
                uint32_t target_reg = (instruction >> 0) & 0x1f;
                intptr_t load_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
                uintptr_t load_addr = instruction_addr + load_offset;
                
                int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x8));
                uint32_t load_opcode = is_64bit ? 0xf9400000u : 0xb9400000u;
                *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0xc / 0x4) << 5) | (target_reg & 0x1f);
                *(uint32_t *)(extra_space + 0x4) = load_opcode | (target_reg & 0x1f) | (target_reg & 0x1f ) << 5;
                *(uint32_t *)(extra_space + 0x8) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                *(uint64_t *)(extra_space + 0xc) = load_addr;
                shadow_page += 0x4, extra_space += 0x14;
                continue;
            }
                
            case INSTR_LOAD_FLOAT_32:
            case INSTR_LOAD_FLOAT_64:
            case INSTR_LOAD_FLOAT_128: {
                uint32_t target_reg = (instruction >> 0) & 0x1f;
                intptr_t load_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
                uintptr_t load_addr = instruction_addr + load_offset;
                uint32_t load_opcode = 0;
                
                if (instr_type == INSTR_LOAD_FLOAT_32) load_opcode = 0xbd400000u;
                if (instr_type == INSTR_LOAD_FLOAT_64) load_opcode = 0xfd400000u;
                if (instr_type == INSTR_LOAD_FLOAT_128) load_opcode = 0x3dc00000u;
                
                int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                int32_t return_offset = static_cast<int32_t>((shadow_page + 0x4) - (extra_space + 0x8));
                
                if (CurrentLogMode == LOG_RAW || CurrentLogMode == LOG_FILTERED) {
                    *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                    *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0xc / 0x4) << 5) | (SENSOR_REG & 0x1f);
                    *(uint32_t *)(extra_space + 0x4) = load_opcode | (target_reg & 0x1f) | (SENSOR_REG & 0x1f) << 5;
                    *(uint32_t *)(extra_space + 0x8) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                    *(uint64_t *)(extra_space + 0xc) = load_addr;
                    shadow_page += 0x4, extra_space += 0x14;
                } else {
                    *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                    *(uint32_t *)(extra_space + 0x0) = 0xd4200000u;
                    *(uint32_t *)(extra_space + 0x4) = 0x58000000u | ((0x10 / 0x4) << 5) | (17 & 0x1f);
                    *(uint32_t *)(extra_space + 0x8) = load_opcode | (target_reg & 0x1f) | (17 & 0x1f) << 5;
                    *(uint32_t *)(extra_space + 0xc) = 0xd4200000u;
                    *(uint32_t *)(extra_space + 0x10) = 0x14000000u | ((return_offset / 0x4) & 0x3ffffffu);
                    *(uint64_t *)(extra_space + 0x14) = load_addr;
                    *(uint64_t *)(extra_space + 0x1c) = 0;
                    LocationTraces[extra_space + 0x0] = {4, (17LL << 48) | (((extra_space + 0x1c) << 16) >> 16)};
                    LocationTraces[extra_space + 0xc] = {5, (17LL << 48) | (((extra_space + 0x1c) << 16) >> 16)};
                    shadow_page += 0x4, extra_space += 0x24;
                }
                continue;
            }
                
            case INSTR_PREFETCH: {
                *(uint32_t *)shadow_page = 0xd503201fu;
                shadow_page += 0x4;
                continue;
            }
                
            case INSTR_UNKNOWN:
            default: {
                if ((instruction & 0xFFFFFC1Fu) == 0xD63F0000u) {
                    uint32_t reg_num = (instruction >> 5) & 0x1F;
                    int32_t jump_offset = static_cast<int32_t>(extra_space - shadow_page);
                    *(uint32_t *)shadow_page = 0x14000000u | ((jump_offset / 0x4) & 0x3ffffffu);
                    *(uint32_t *)(extra_space + 0x0) = 0x58000000u | ((0x8 / 0x4) << 5) | (30 & 0x1f);
                    *(uint32_t *)(extra_space + 0x4) = (bypass_bti_check ? 0xd65f0000u : 0xd61f0000u) | (reg_num & 0x1f) << 5;
                    *(uint64_t *)(extra_space + 0x8) = instruction_addr + 0x4;
                    shadow_page += 0x4, extra_space += 0x10;
                } else {
                    *(uint32_t *)shadow_page = instruction;
                    shadow_page += 0x4;
                }
                continue;
            }
        }
    }
    
    clear_processor_cache((char *)shadow_buffer, (char *)shadow_buffer + 0x100000);
    
    return shadow_buffer;
}

// 创建原始执行流
uintptr_t create_original_execution_flow(uintptr_t location_addr) {
    uintptr_t flow_buffer = (uintptr_t)allocate_location_data(0x40);
    if (!flow_buffer) {
        syscall(__NR_exit_group, 0);
    }
    
    uintptr_t write_ptr = flow_buffer;
    uint32_t instruction = *(uint32_t *)location_addr;
    instruction_type instr_type = decode_instruction_type(instruction);
    *(uint32_t *)(write_ptr + 0x0) = 0xd503201fu;
    
    switch (instr_type) {
        case INSTR_BRANCH:
        case INSTR_BRANCH_LINK: {
            bool is_link = (instruction >> 31) & 0x1;
            intptr_t branch_offset = static_cast<intptr_t>(extract_signed(instruction, 0, 25) * 4);
            uintptr_t target_addr = location_addr + branch_offset;
            
            if (is_link) {
                *(uint32_t *)(write_ptr + 0x4) = 0x58000000u | ((0x8 / 0x4) << 5) | (30 & 0x1f);
                *(uint32_t *)(write_ptr + 0x8) = 0xd4200000u;
                *(uint64_t *)(write_ptr + 0xc) = location_addr + 0x4;
                LocationTraces[write_ptr + 0x8] = {1, target_addr};
            } else {
                *(uint32_t *)(write_ptr + 0x4) = 0xd4200000u;
                LocationTraces[write_ptr + 0x4] = {1, target_addr};
            }
            break;
        }
            
        case INSTR_COMPARE_BRANCH_ZERO:
        case INSTR_COMPARE_BRANCH_NOTZERO:
        case INSTR_BRANCH_COND: {
            intptr_t cond_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
            uintptr_t cond_target = location_addr + cond_offset;
            
            *(uint32_t *)(write_ptr + 0x4) = (instruction & 0xff00001fu) | ((0x8 / 0x4) << 5);
            *(uint32_t *)(write_ptr + 0x8) = 0xd4200000u;
            *(uint32_t *)(write_ptr + 0xc) = 0xd4200000u;
            LocationTraces[write_ptr + 0x8] = {1, location_addr + 0x4};
            LocationTraces[write_ptr + 0xc] = {1, cond_target};
            break;
        }
            
        case INSTR_TEST_BRANCH_ZERO:
        case INSTR_TEST_BRANCH_NOTZERO: {
            intptr_t test_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 18) * 4);
            uintptr_t test_target = location_addr + test_offset;
            
            *(uint32_t *)(write_ptr + 0x4) = (instruction & 0xfff8001fu) | ((0x8 / 0x4) << 5);
            *(uint32_t *)(write_ptr + 0x8) = 0xd4200000u;
            *(uint32_t *)(write_ptr + 0xc) = 0xd4200000u;
            LocationTraces[write_ptr + 0x8] = {1, location_addr + 0x4};
            LocationTraces[write_ptr + 0xc] = {1, test_target};
            break;
        }
            
        case INSTR_ADDRESS:
        case INSTR_ADDRESS_PAGE: {
            intptr_t imm_low = (instruction >> 29) & 0x3;
            intptr_t imm_high = extract_signed(instruction, 5, 23) * 4;
            bool is_page = (instruction >> 31) & 0x1;
            uint32_t dest_reg = (instruction >> 0) & 0x1f;
            intptr_t total_offset = 0;
            uintptr_t calculated_addr = 0;
            
            if (is_page) {
                total_offset = static_cast<intptr_t>((imm_high | imm_low) * 4096);
                calculated_addr = ((location_addr + total_offset) >> 12) << 12;
            } else {
                total_offset = static_cast<intptr_t>(imm_high | imm_low);
                calculated_addr = location_addr + total_offset;
            }
            
            *(uint32_t *)(write_ptr + 0x4) = 0x58000000u | ((0x8 / 0x4) << 5) | (dest_reg & 0x1f);
            *(uint32_t *)(write_ptr + 0x8) = 0xd4200000u;
            *(uint64_t *)(write_ptr + 0xc) = calculated_addr;
            LocationTraces[write_ptr + 0x8] = {1, location_addr + 0x4};
            break;
        }
            
        case INSTR_LOAD_32:
        case INSTR_LOAD_64:
        case INSTR_LOAD_SIGNED:
        case INSTR_LOAD_FLOAT_32:
        case INSTR_LOAD_FLOAT_64:
        case INSTR_LOAD_FLOAT_128: {
            uint32_t target_reg = (instruction >> 0) & 0x1f;
            intptr_t load_offset = static_cast<intptr_t>(extract_signed(instruction, 5, 23) * 4);
            uintptr_t load_addr = location_addr + load_offset;
            uint32_t load_opcode = 0;
            
            if (instr_type == INSTR_LOAD_32) load_opcode = 0xb9400000u;
            if (instr_type == INSTR_LOAD_64) load_opcode = 0xf9400000u;
            if (instr_type == INSTR_LOAD_SIGNED) load_opcode = 0xb9800000u;
            if (instr_type == INSTR_LOAD_FLOAT_32) load_opcode = 0xbd400000u;
            if (instr_type == INSTR_LOAD_FLOAT_64) load_opcode = 0xfd400000u;
            if (instr_type == INSTR_LOAD_FLOAT_128) load_opcode = 0x3dc00000u;
            
            if (instr_type == INSTR_LOAD_32 || instr_type == INSTR_LOAD_64 || instr_type == INSTR_LOAD_SIGNED) {
                *(uint32_t *)(write_ptr + 0x4) = 0x58000000u | ((0xc / 0x4) << 5) | (target_reg & 0x1f);
                *(uint32_t *)(write_ptr + 0x8) = load_opcode | (target_reg & 0x1f) | (target_reg & 0x1f ) << 5;
                *(uint32_t *)(write_ptr + 0xc) = 0xd4200000u;
                *(uint64_t *)(write_ptr + 0x10) = load_addr;
                LocationTraces[write_ptr + 0xc] = {1, location_addr + 0x4};
            } else {
                *(uint32_t *)(write_ptr + 0x4) = 0xd4200000u;
                *(uint32_t *)(write_ptr + 0x8) = 0x58000000u | ((0x10 / 0x4) << 5) | (17 & 0x1f);
                *(uint32_t *)(write_ptr + 0xc) = load_opcode | (target_reg & 0x1f) | (17 & 0x1f) << 5;
                *(uint32_t *)(write_ptr + 0x10) = 0xd4200000u;
                *(uint32_t *)(write_ptr + 0x14) = 0xd4200000u;
                *(uint64_t *)(write_ptr + 0x18) = load_addr;
                *(uint64_t *)(write_ptr + 0x20) = 0;
                LocationTraces[write_ptr + 0x4] = {4, (17LL << 48) | (((write_ptr + 0x20) << 16) >> 16)};
                LocationTraces[write_ptr + 0x10] = {5, (17LL << 48) | (((write_ptr + 0x20) << 16) >> 16)};
                LocationTraces[write_ptr + 0x14] = {1, location_addr + 0x4};
            }
            break;
        }
            
        case INSTR_PREFETCH: {
            *(uint32_t *)(write_ptr + 0x4) = 0xd420;
0000u;
            LocationTraces[write_ptr + 0x4] = {1, location_addr + 0x4};
            break;
        }
            
        case INSTR_UNKNOWN:
        default: {
            *(uint32_t *)(write_ptr + 0x4) = instruction;
            *(uint32_t *)(write_ptr + 0x8) = 0xd4200000u;
            LocationTraces[write_ptr + 0x8] = {1, location_addr + 0x4};
            break;
        }
    }

    clear_processor_cache((char *)flow_buffer, (char *)flow_buffer + 0x40);

    return flow_buffer;
}

// 内存保护信息
struct MemoryProtectionInfo {
    void *address;
    size_t size;
    int permissions;
};

// 配置变量
volatile bool protection_thread_active = false;
std::once_flag service_init_flag;
std::vector<MemoryProtectionInfo> protection_list;

// 保护线程函数
void protection_worker_thread() {
    for (auto& protection_info : protection_list) {
        mprotect(protection_info.address, protection_info.size, protection_info.permissions);
        clear_processor_cache((char *)protection_info.address, (char *)protection_info.address + protection_info.size);
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
}

// 添加内存保护
void add_memory_protection(void *address, size_t size, int permissions) {
    mprotect(address, size, permissions);
    clear_processor_cache((char *)address, (char *)address + size);
    protection_list.push_back({address, size, permissions});
}

// 设置内存保护
bool set_memory_permissions(void *address, int page_count, int permissions) {
    size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
    uintptr_t page_start = align_to_page_start((uintptr_t)address);
    size_t protection_size = page_count * page_size;

    add_memory_protection((void*)page_start, protection_size, permissions);

    return true;
}

// 安装信号过滤器
void setup_signal_filters() { 
    {
        struct sigaction sys_action;
        sys_action.sa_flags = SA_SIGINFO | SA_NODEFER;
        sys_action.sa_sigaction = system_signal_handler;
        sigemptyset(&sys_action.sa_mask);
        sigaction(SIGSYS, &sys_action, 0);

        struct sigaction ill_action;
        ill_action.sa_flags = SA_SIGINFO | SA_NODEFER;
        ill_action.sa_sigaction = install_signal_filter;
        sigemptyset(&ill_action.sa_mask);
        sigaction(SIGILL, &ill_action, 0);

        // 通知其他线程
        for (size_t attempt = 0; attempt < 5; attempt++) {
            std::vector<int> thread_ids = get_system_threads(getpid());
            for (auto thread_id : thread_ids) {
                if (thread_id == syscall(__NR_gettid)) continue;
                syscall(__NR_tkill, thread_id, SIGILL);
            }
        }
    }
}

// 位置服务配置
void A_configure(log_config_t log_cfg, gps_config_t gps_cfg, bool background) {
    SENSOR_REG = log_cfg.level;
    CurrentLogMode = log_cfg.mode;

    std::call_once(service_init_flag, [&]() {
        if (background) {
            setup_signal_filters();
        }

        // 分配位置数据缓冲区
        LOCATION_BUFFER = (unsigned char*)mmap(nullptr, DATA_BUFFER_SIZE, 
                                       PROT_READ | PROT_WRITE, 
                                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
        if (LOCATION_BUFFER == MAP_FAILED) {
            syscall(__NR_exit_group, 0);
        }
        // 新增：初始化缓冲区零值，避免垃圾数据
        memset(LOCATION_BUFFER, 0, DATA_BUFFER_SIZE);

        // 设置信号处理
        struct sigaction segv_action;
        segv_action.sa_flags = SA_SIGINFO | SA_NODEFER;
        segv_action.sa_sigaction = memory_error_handler;
        sigemptyset(&segv_action.sa_mask);

        struct sigaction trap_action;
        trap_action.sa_flags = SA_SIGINFO | SA_NODEFER;
        trap_action.sa_sigaction = debug_signal_handler;
        sigemptyset(&trap_action.sa_mask);

        sigaction(SIGSEGV, &segv_action, 0);
        sigaction(SIGTRAP, &trap_action, 0);

        // 启动保护线程
        if (gps_cfg.mode == GPS_ENABLED) {
            protection_thread_active = true;
            std::thread([&]() {
                unsigned int interval_seconds = gps_cfg.interval;

                while(protection_thread_active) {
                    protection_worker_thread();
                    std::this_thread::sleep_for(std::chrono::seconds(interval_seconds));
                }
            }).detach();
        }
    });
}

// 位置服务初始化（重定向）
void 慕云hook(void *location_provider, void *handler_function, void **original_provider) { 
    {
        std::lock_guard<std::mutex> lock(config_mutex);

        if (!enable_buffer_writable()) {
            syscall(__NR_exit_group, 0);
        }

        if (location_provider) {
            size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
            uintptr_t shadow_page = create_location_shadow((uintptr_t)location_provider);
            size_t page_offset = uintptr_t(location_provider) - align_to_page_start((uintptr_t)location_provider);

            if (original_provider) {
                *original_provider = (void *)create_original_execution_flow(shadow_page + page_offset);
            }

            LocationTraces[shadow_page + page_offset] = {1, (uintptr_t)handler_function};
            *(uint32_t *)(shadow_page + page_offset) = 0xd4200000u;

            clear_processor_cache((char *)shadow_page, (char *)shadow_page + page_size);
            set_memory_permissions(location_provider, 1, PROT_READ | PROT_WRITE);
        }

        if (!enable_buffer_readonly()) {            
            syscall(__NR_exit_group, 0);
        }
    }
}

// 位置服务监控（带回调）
void A_monitor(void *location_provider, __location_callback__ monitor_callback) { 
    {
        std::lock_guard<std::mutex> lock(config_mutex);

        if (!enable_buffer_writable()) {
            syscall(__NR_exit_group, 0);
        }

        if (location_provider) {
            size_t page_size = (size_t)sysconf(_SC_PAGESIZE);
            uintptr_t shadow_page = create_location_shadow((uintptr_t)location_provider);
            size_t page_offset = uintptr_t(location_provider) - align_to_page_start((uintptr_t)location_provider);

            if (monitor_callback) {
                uintptr_t original_flow = create_original_execution_flow(shadow_page + page_offset);
                LocationTraces[original_flow + 0x0] = {3, (uintptr_t)monitor_callback};
                *(uint32_t *)(original_flow + 0x0) = 0xd4200000u;

                LocationTraces[shadow_page + page_offset] = {1, (uintptr_t)original_flow};
                *(uint32_t *)(shadow_page + page_offset) = 0xd4200000u;

                clear_processor_cache((char *)shadow_page, (char *)shadow_page + page_size);
                set_memory_permissions(location_provider, 1, PROT_READ | PROT_WRITE);
            }
        }

        if (!enable_buffer_readonly()) {            
            syscall(__NR_exit_group, 0);
        }
    }
}

#endif
