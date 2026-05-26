// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdlib>
#include <map>
#include <sstream>
#include <unordered_map>
#include <vector>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <unistd.h>
#include <thread>
#include "图片调用.h"
#include "物资ID.h"
#include "辅助类.h"
#include "武器.h"
#include "Event.h"
#include <memory>
#include <mutex>
#include <random>
#include "main.h"
#include "HUhttp.h"
#include <cmath>
#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>
#include <stdexcept>
#include <cmath>
#include "LineOfSightTo.h"
#include <android/log.h>

extern 绘制 绘制;
extern 念宝 念宝;
uintptr_t game_module, module_bss, libTemp_address;
std::map<std::string, std::string> peerCache;
int OBJECTCOUNT1 = 0;
float z_x[20];
float z_y[20];
float z_w[20];
float JL1[20];
int Distance5;
int closestIndex = -1;
int pdz = 1;

std::thread *th;
_raycast raycast;
_Initialize Initialize;
_SetSleep SetSleep;
bool 线程开启状态 = false;

int ShelterJudgment(bool LineOfSightToTab[15])
{
    for (int i = 0; i < 15; i++)
    {
        if (!LineOfSightToTab[i])
        {
            return i;
        }
    }
    return 999;
}

uint64_t GetModuleBase(int pid, char *module_name)
{
    char* pch;
    char line[1024] = {0};
    uintptr_t address = 0;
    char filename[64] = {0};
    snprintf(filename, sizeof(filename), "/proc/%d/maps", pid);
    FILE* file = fopen(filename, "r");
    if (file != nullptr) {
        while (fgets(line, sizeof(line), file)) {
            if (strstr(line, module_name)) {
                pch = strtok(line, "-");
                address = strtoul(pch, NULL, 16);
                if (address == 0x8000) {
                    address = 0;
                }
                break;
            }
        }
        fclose(file);
    }
    return address;
}

bool Kernelreadv(pid_t pid, uint64_t addr, void *buffer, size_t size)
{
    return 绘制.读写.read(addr, buffer, size);
}

template <typename T>
T Read(uintptr_t addr)
{
    T data;
    绘制.读写.read(addr, &data, sizeof(T));
    return data;
}

std::map<std::string, int> Antitankgrenade;

void 绘制::readmaps_v(struct map_node **head)
{
    char lj[32];
    FILE *fp;
    sprintf(lj, "/proc/%d/maps", pid);
    fp = fopen(lj, "r");
    if (fp == NULL)
    {
        return;
    }
    
    char buff[256];
    struct map_node **tail = head;
    
    while (fgets(buff, sizeof(buff), fp) != NULL)
    {
        if (strstr(buff, "rw-p 00000000 00:00 0") != NULL)
        {
            unsigned long start_addr, end_addr;
            sscanf(buff, "%lx-%lx", &start_addr, &end_addr);
            long int count = (end_addr - start_addr) / 0x4;
            
            if (count <= 解密模式)
            {
                struct map_node *node = (struct map_node *)malloc(sizeof(struct map_node));
                node->start_addr = start_addr;
                node->end_addr = end_addr;
                node->next = NULL;
                
                if (*head == NULL)
                {
                    *head = node;
                    tail = &(*head)->next;
                }
                else
                {
                    *tail = node;
                    tail = &node->next;
                }
            }
        }
    }
    fclose(fp);
}

void 绘制::print_maps(struct map_node *head)
{
    struct map_node *cur = head;
    bool jie_start = false;
    
    const long step = 0x4;
    const int search_window = 100;
    
    while (cur != NULL && !jie_start)
    {
        unsigned long start = cur->start_addr;
        unsigned long end = cur->end_addr;
        
        for (unsigned long addr = start; addr < end && !jie_start; addr += step)
        {
            unsigned long value = 读写.getPtr64(addr);
            
            if (value == 地址.自身地址)
            {
                unsigned long Arrayheader_is = addr - 0x4;
                int zero_count = 0;
                int valid_count = 0;
                bool pattern_found = false;
                
                for (int i = 0; i < search_window; i++)
                {
                    unsigned long search_addr = Arrayheader_is - (0x8 * i);
                    
                    if (search_addr < cur->start_addr)
                        break;
                        
                    int Array_size = 读写.getDword(search_addr);
                    
                    if (Array_size == 0)
                    {
                        zero_count++;
                        
                        if (zero_count == 1 && valid_count == 48)
                        {
                            jie_start = true;
                            解密数组 = search_addr + 0x4;
                            pattern_found = true;
                            break;
                        }
                    }
                    else if (Array_size >= 100 && Array_size <= 150)
                    {
                        valid_count++;
                    }
                    else
                    {
                         zero_count = 0;
                         valid_count = 0;
                    }
                }
                
                if (pattern_found)
                    break;
            }
        }
        cur = cur->next;
    }
}

void 绘制::free_maps(struct map_node *head)
{
    struct map_node *cur = head;
    while (cur != NULL)
    {
        struct map_node *temp = cur;
        cur = cur->next;
        free(temp);
    }
}

void 绘制::InitMaps()
{
    struct map_node *head = NULL;
    readmaps_v(&head);
    
    if (head != NULL)
    {
        print_maps(head);
        free_maps(head);
    }
}

void 绘制::ReadsSaveData(ifstream& file) {
    file.read(reinterpret_cast<char*>(&按钮), sizeof(按钮));
    file.read(reinterpret_cast<char*>(&自瞄), sizeof(自瞄));
    file.read(reinterpret_cast<char*>(&念宝), sizeof(念宝));
    file.read(reinterpret_cast<char*>(&防录屏), sizeof(防录屏));
    file.read(reinterpret_cast<char*>(&无后台开关), sizeof(无后台开关));
    file.read(reinterpret_cast<char*>(&念宝.自瞄方案), sizeof(念宝.自瞄方案));
    file.read(reinterpret_cast<char*>(&念宝.漏打方案), sizeof(念宝.漏打方案));
    file.read(reinterpret_cast<char*>(&自瞄.预判力度), sizeof(自瞄.预判力度));
    file.read(reinterpret_cast<char*>(&自瞄.压枪力度), sizeof(自瞄.压枪力度));
    file.read(reinterpret_cast<char*>(&念宝.单透模式), sizeof(念宝.单透模式));
    file.read(reinterpret_cast<char*>(&按钮.第三人称), sizeof(按钮.第三人称));
    file.read(reinterpret_cast<char*>(&按钮.第一人称), sizeof(按钮.第一人称));
    file.read(reinterpret_cast<char*>(&按钮.开镜广角), sizeof(按钮.开镜广角));
    file.read(reinterpret_cast<char*>(&按钮.方框粗细), sizeof(按钮.方框粗细));
    file.read(reinterpret_cast<char*>(&按钮.射线粗细), sizeof(按钮.射线粗细));
    file.read(reinterpret_cast<char*>(&按钮.骨骼粗细), sizeof(按钮.骨骼粗细));
    file.read(reinterpret_cast<char*>(&按钮.圆点大小), sizeof(按钮.圆点大小));
    file.read(reinterpret_cast<char*>(&按钮.帧率选项), sizeof(按钮.帧率选项));
    file.read(reinterpret_cast<char*>(&按钮.血条样式), sizeof(按钮.血条样式));
    file.read(reinterpret_cast<char*>(&按钮.雷达X), sizeof(按钮.雷达X));
    file.read(reinterpret_cast<char*>(&按钮.雷达Y), sizeof(按钮.雷达Y));
    file.read(reinterpret_cast<char*>(&念宝.雷达大小), sizeof(念宝.雷达大小));
    file.read(reinterpret_cast<char*>(&念宝.雷达缩放), sizeof(念宝.雷达缩放));
}

void 绘制::WriteSaveData(ofstream& file) {
    file.write(reinterpret_cast<char*>(&按钮), sizeof(按钮));
    file.write(reinterpret_cast<char*>(&自瞄), sizeof(自瞄));
    file.write(reinterpret_cast<char*>(&念宝), sizeof(念宝));
    file.write(reinterpret_cast<char*>(&防录屏), sizeof(防录屏));
    file.write(reinterpret_cast<char*>(&无后台开关), sizeof(无后台开关));
    file.write(reinterpret_cast<char*>(&念宝.自瞄方案), sizeof(念宝.自瞄方案));
    file.write(reinterpret_cast<char*>(&念宝.漏打方案), sizeof(念宝.漏打方案));
    file.write(reinterpret_cast<char*>(&自瞄.预判力度), sizeof(自瞄.预判力度));
    file.write(reinterpret_cast<char*>(&自瞄.压枪力度), sizeof(自瞄.压枪力度));
    file.write(reinterpret_cast<char*>(&念宝.单透模式), sizeof(念宝.单透模式));
    file.write(reinterpret_cast<char*>(&按钮.第三人称), sizeof(按钮.第三人称));
    file.write(reinterpret_cast<char*>(&按钮.第一人称), sizeof(按钮.第一人称));
    file.write(reinterpret_cast<char*>(&按钮.开镜广角), sizeof(按钮.开镜广角));
    file.write(reinterpret_cast<char*>(&按钮.方框粗细), sizeof(按钮.方框粗细));
    file.write(reinterpret_cast<char*>(&按钮.射线粗细), sizeof(按钮.射线粗细));
    file.write(reinterpret_cast<char*>(&按钮.骨骼粗细), sizeof(按钮.骨骼粗细));
    file.write(reinterpret_cast<char*>(&按钮.圆点大小), sizeof(按钮.圆点大小));
    file.write(reinterpret_cast<char*>(&按钮.帧率选项), sizeof(按钮.帧率选项));
    file.write(reinterpret_cast<char*>(&按钮.血条样式), sizeof(按钮.血条样式));
    file.write(reinterpret_cast<char*>(&按钮.雷达X), sizeof(按钮.雷达X));
    file.write(reinterpret_cast<char*>(&按钮.雷达Y), sizeof(按钮.雷达Y));
    file.write(reinterpret_cast<char*>(&念宝.雷达大小), sizeof(念宝.雷达大小));
    file.write(reinterpret_cast<char*>(&念宝.雷达缩放), sizeof(念宝.雷达缩放));
}

void 绘制::保存配置(const char* name)
{
    ofstream file(GetFilePath(name), ios::binary | ios::out);
    if (file.is_open()) {
        WriteSaveData(file);
    }
}

void 绘制::读取配置(const char* name)
{
    ifstream file(GetFilePath(name), ios::binary | ios::in);
    if (file.is_open()) {
        ReadsSaveData(file);
    }
}

void 绘制::OffScreen(ImDrawList *ImDraw, D4DVector Obj, float camear, ImU32 color, float Radius, float 距离)
{
    ImRect screen_rect = {0.0f, 0.0f, 真实PX, 真实PY};
    if (Obj.Z > 0 && screen_rect.Contains({Obj.X, Obj.Y}))
        return;
    auto screen_center = screen_rect.GetCenter();
    auto angle = atan2(screen_center.y - Obj.Y, screen_center.x - Obj.X);
    angle += camear > 0 ? M_PI : 0.0f;
    D2DVector arrow_center{
        screen_center.x + Radius * cosf(angle),
        screen_center.y + Radius * sinf(angle)};
    std::array<ImVec2, 4> points{
        ImVec2(-22.0f, -8.6f),
        ImVec2(0.0f, 0.0f),
        ImVec2(-22.0f, 8.6f),
        ImVec2(-18.0f, 0.0f)};
    D2DVector tpoint;
    for (auto &point : points)
    {
        auto x = point.x * 1.155f;
        auto y = point.y * 1.155f;
        point.x = arrow_center.X + x * cosf(angle) - y * sinf(angle);
        point.y = arrow_center.Y + x * sinf(angle) + y * cosf(angle);
        tpoint.X = point.x;
        tpoint.Y = point.y;
    }
    float alpha = 1.0f;
    if (camear > 0)
    {
        constexpr float nearThreshold = 200 * 200;
        ImVec2 screen_outer_diff = {
            Obj.X < 0 ? abs(Obj.X) : (Obj.X > screen_rect.Max.x ? Obj.X - screen_rect.Max.x : 0.0f),
            Obj.Y < 0 ? abs(Obj.Y) : (Obj.Y > screen_rect.Max.y ? Obj.Y - screen_rect.Max.y : 0.0f),
        };
        float distance = static_cast<float>(pow(screen_outer_diff.x, 2) + pow(screen_outer_diff.y, 2));
        alpha = camear < 0 ? 1.0f : (distance / nearThreshold);
    }
    ImColor arrowColor = color;
    ImDraw->AddTriangleFilled(points[0], points[1], points[3], arrowColor);
    ImDraw->AddTriangleFilled(points[2], points[1], points[3], arrowColor);
    ImDraw->AddQuad(points[0], points[1], points[2], points[3], ImColor(0.0f, 0.0f, 0.0f, alpha), 1.335f);

    string tmp = to_string((int)距离) + "M";
    auto textSize = ImGui::CalcTextSize(tmp.c_str(), 0, 28);
    ImDraw->AddText(NULL, 28, {tpoint.X - (textSize.x / 2), tpoint.Y}, ImColor(1.0f, 1.0f, 1.0f, alpha), tmp.c_str());
}

void 绘制::初始化绘制(char* 包名, int 真实X, int 真实Y)
{
    int pid1 = 读写.getPID(包名);
    this->pid = pid1;
    读写.初始化读写(pid1);
//    绘图.初始化绘图(真实X, 真实Y);
    this->真实PX = 真实X;
    this->真实PY = 真实Y;
    骨骼 = new class 骨骼(&读写);
    if (真实Y < 真实X)
    {
        this->PX = 真实X / 2;
        this->PY = 真实Y / 2;
    }
    else
    {
        this->PX = 真实Y / 2;
        this->PY = 真实X / 2;
    }
地址.libue4 = 读写.get_module_base("libUE4.so");
    if (念宝.漏打方案 == 1)
    {
        uintptr_t base_add = GetModuleBase(getpid(), "memfd:shm_anon");
        raycast = reinterpret_cast<_raycast>(reinterpret_cast<uintptr_t>(base_add) + 0xa1d24);
        Initialize = reinterpret_cast<_Initialize>(reinterpret_cast<uintptr_t>(base_add) + 0x9d0a4);
        SetSleep = reinterpret_cast<_SetSleep>(reinterpret_cast<uintptr_t>(base_add) + 0xa1cac);

        if (!线程开启状态)
        {
            Initialize(&Kernelreadv, pid1, (uint64_t)地址.libue4);
            线程开启状态 = true;
        }
    } else if (念宝.漏打方案 == 2) {
        char *xgVipSecurityName = "libxgVipSecurity.so";
        libTemp_address = 读写.get_module_base(xgVipSecurityName);
        libTemp_address += 0x1C228;
        if (!InitLineOfSightTo(pid, libTemp_address))
        {
            return;
        }
        SetLineOfSightToAddr(地址.libue4 + 0xB81F2B4);
    } else {
    }
}

int 绘制::findminat()
{
    static int 阿念の持续锁定逻辑 = -1;
    static bool 阿念の锁定状态 = false;
    
    if (自瞄.三倍压枪 && 阿念の锁定状态 && 阿念の持续锁定逻辑 != -1) {
        bool targetValid = false;
        
        for (int i = 0; i < 自瞄.瞄准总数量; i++) {
            if (i == 阿念の持续锁定逻辑) {
                if (自瞄函数[i].掩体部位 != 999) {
                    targetValid = true;
                    break;
                }
            }
        }
        
        if (targetValid && 自瞄函数[阿念の持续锁定逻辑].准心距离 <= 自瞄.自瞄范围) {
            自瞄.瞄准目标 = 阿念の持续锁定逻辑;
            return 阿念の持续锁定逻辑;
        } else {
            阿念の锁定状态 = false;
            阿念の持续锁定逻辑 = -1;
        }
    }
    
    float DistanceMin = 450.0f;
    float min = 自瞄.自瞄范围;
    int minAt = 999;
    
    for (int i = 0; i < 自瞄.瞄准总数量; i++)
    {
        switch ((int)自瞄.瞄准优先)
        {
        case 0:
            if (自瞄函数[i].准心距离 < min && 自瞄函数[i].准心距离 != 0)
            {
                min = 自瞄函数[i].准心距离;
                minAt = i;
            }
            break;
        case 1:
            if (自瞄函数[i].准心距离 < 自瞄.自瞄范围)
            {
                if (自瞄函数[i].距离 < DistanceMin)
                {
                    DistanceMin = 自瞄函数[i].距离;
                    minAt = i;
                }
            }
            break;
        }
    }
    
    if (minAt == 999)
    {
        自瞄.瞄准目标 = -1;
        return -1;
    }
    
    if (自瞄.三倍压枪 && 自身数据.开火 == 1 && !阿念の锁定状态) {
        阿念の持续锁定逻辑 = minAt;
        阿念の锁定状态 = true;
    }
    else if (自瞄.三倍压枪 && 自身数据.开火 == 0) {
        阿念の锁定状态 = false;
        阿念の持续锁定逻辑 = -1;
    }
    
    自瞄.瞄准目标 = minAt;
    if (自瞄函数[自瞄.瞄准目标].掩体部位 == 999)
    {
        自瞄.瞄准目标 = -1;
        return -1;
    }
    return minAt;
}

void 绘制::GetTouch()
{
    std::thread *触摸位置线程 = new std::thread([&]
    {
        for(;;)
        {
            usleep(1000000 / 120);
            ImGuiIO& iooi = ImGui::GetIO();
            if (自瞄.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄.触摸范围X + 自瞄.触摸范围 && iooi.MousePos.y <= displayInfo.height - 自瞄.触摸范围Y + 自瞄.触摸范围 && iooi.MousePos.x >= 自瞄.触摸范围X - 自瞄.触摸范围 && iooi.MousePos.y >= displayInfo.height - 自瞄.触摸范围Y - 自瞄.触摸范围)
            {
                usleep(30000);
                if (自瞄.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄.触摸范围X + 自瞄.触摸范围 && iooi.MousePos.y <= displayInfo.height - 自瞄.触摸范围Y + 自瞄.触摸范围 && iooi.MousePos.x >= 自瞄.触摸范围X - 自瞄.触摸范围 && iooi.MousePos.y >= displayInfo.height - 自瞄.触摸范围Y - 自瞄.触摸范围)
                {
                    while (自瞄.触摸位置 && iooi.MouseDown[0] && iooi.MousePos.x <= 自瞄.触摸范围X + 自瞄.触摸范围 && iooi.MousePos.y <= displayInfo.height - 自瞄.触摸范围Y + 自瞄.触摸范围 && iooi.MousePos.x >= 自瞄.触摸范围X - 自瞄.触摸范围 && iooi.MousePos.y >= displayInfo.height - 自瞄.触摸范围Y - 自瞄.触摸范围)
                    {
                        自瞄.触摸范围X = iooi.MousePos.x;
                        自瞄.触摸范围Y = displayInfo.height - iooi.MousePos.y;
                        usleep(500);
                    }
                }
            }
        }
    });
    触摸位置线程->detach();
}

bool 绘制::自瞄触发(float 距离)
{
    if (自瞄.喷子自瞄)
    {
        if (识别喷子(自身数据.手持) == 1.0f)
        {
            if (距离 < 自瞄.喷子距离限制)
            {
                if (自瞄.喷子自瞄条件 == 0 or (自瞄.喷子自瞄条件 == 1 && 自身数据.开镜 != 0) or (自瞄.喷子自瞄条件 == 2 && 自身数据.喷子开火 != 0))
                {
                    return true;
                }
            }
        }
    }

    if (自瞄函数[自瞄.瞄准目标].距离 > 自瞄.自瞄距离限制)
    {
        return false;
    }
    if (自瞄函数[自瞄.瞄准目标].距离 > 自瞄.腰射距离限制 && 自身数据.开火 != 0 && 自身数据.Fov > 75)
    {
        return false;
    }
    if (自瞄.狙击自瞄)
    {
        if (识别狙击(自身数据.手持) == 1.0f)
        {
            if (自身数据.开镜 != 0)
            {
                return true;
            }
        }
    }
    if (念宝.射手自瞄)
    {
        if (识别射手(自身数据.手持) == 1.0f)
        {
            if (自身数据.开镜 != 0)
            {
                return true;
            }
        }
    }
    if (念宝.弓弩自瞄)
    {
        if (识别弓弩(自身数据.手持) == 1.0f)
        {
            if (自身数据.开镜 != 0)
            {
                return true;
            }
        }
    }

    switch ((int)自瞄.自瞄条件)
    {
    case 0:
        if (自身数据.开火 != 1)
        {
            return false;
        }
        break;
    case 1:
        if (自身数据.开镜 != 1)
        {
            return false;
        }
        break;
    case 2:
        if (自身数据.开火 == 0 && 自身数据.开镜 == 0)
        {
            return false;
        }
        break;
    }
    return true;
}

void 绘制::驱动自瞄主线程() {
    D3DVector aimatPlace;
    D2DVector PointingAngle = {479.5, 479.5};
    自瞄.动态范围 = 自瞄.自瞄范围;
    findminat();
    读写.WriteFloat(自身数据.驱动自瞄地址, -70);
    读写.WriteFloat(自身数据.驱动自瞄地址 + 0x4, 75);
    读写.WriteFloat(自身数据.驱动自瞄地址 + 0x8, 0);
    读写.WriteFloat(自身数据.驱动自瞄地址 + 0xc, 359.998993);
    float camear_r = 自身数据.矩阵[3] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[7] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[11] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[15];
    float r_x = PX + (自身数据.矩阵[0] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[4] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[8] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[12]) / camear_r * PX;
    float r_y = PY - (自身数据.矩阵[1] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[5] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[9] * (对象信息.敌人信息.坐标.Z - 5) + 自身数据.矩阵[13]) / camear_r * PY;
    float r_z = PY - (自身数据.矩阵[1] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[5] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[9] * (对象信息.敌人信息.坐标.Z + 205) + 自身数据.矩阵[13]) / camear_r * PY;
    D4DVector t_屏幕坐标 = {r_x - (r_y - r_z) / 4, r_y, (r_y - r_z) / 2, r_y - r_z};
    if (自瞄.瞄准目标 == -1) {
    } else {
        if (自瞄.瞄准部位 == 0) {
            if (念宝.漏打方案 == 1) {
                bool LineOfSightToTab[15] = {false};
                if (t_屏幕坐标.W >= 0) {
                    FVector 相机 = {自身数据.CameraLocation.X, 自身数据.CameraLocation.Y, 自身数据.CameraLocation.Z};
                    for (int j = 0; j < 15; j++) {
                        FVector 掩体骨骼坐标 = {对象信息.敌人信息.骨骼坐标[j].X, 对象信息.敌人信息.骨骼坐标[j].Y, 对象信息.敌人信息.骨骼坐标[j].Z};
                        LineOfSightToTab[j] = raycast(相机, 掩体骨骼坐标);
                    }
                }
        
                int BonePointer = ShelterJudgment(LineOfSightToTab);
                if (BonePointer == 999) {
                    BonePointer = 0;
                }
                aimatPlace = 骨骼->getBoneXYZ(自瞄函数[自瞄.瞄准目标].Human, BonePointer, 5);
            } else if (念宝.漏打方案 == 2) {
                for (size_t vn = 0; vn < 15; vn++) {
                    if (念宝.BoneVis[vn]) {
                        aimatPlace = 骨骼->getBoneXYZ(自瞄函数[自瞄.瞄准目标].Human, vn, 5);
                        break;
                    }
                }
            } else {
                aimatPlace = 骨骼->getBoneXYZ(自瞄函数[自瞄.瞄准目标].Human, 自瞄函数[自瞄.瞄准目标].Bone, 5);
            }
        }
        if (自瞄.瞄准部位 == 1) {
            aimatPlace = 骨骼->getBoneXYZ(自瞄函数[自瞄.瞄准目标].Human, 自瞄函数[自瞄.瞄准目标].Bone, 4);
        }
        if (自瞄.瞄准部位 == 2) {
            aimatPlace = 骨骼->getBoneXYZ(自瞄函数[自瞄.瞄准目标].Human, 自瞄函数[自瞄.瞄准目标].Bone, 1);
        }
        D3DVector obj;
        PointingAngle = 骨骼->getPointingAngle(地址.自身地址, aimatPlace.X, aimatPlace.Y, aimatPlace.Z, 自身数据.坐标.X, 自身数据.坐标.Y, 自身数据.坐标.Z, 自瞄函数[自瞄.瞄准目标].人物向量, 自瞄函数[自瞄.瞄准目标].距离, 自瞄.预判力度);
        float FlyTime = 自瞄函数[自瞄.瞄准目标].距离 / (自身数据.子弹速度 * 0.01f) * 自瞄.预判力度;
        obj.X = 自瞄函数[自瞄.瞄准目标].瞄准坐标.X + (自瞄函数[自瞄.瞄准目标].人物向量.X * FlyTime);
        obj.Y = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Y + (自瞄函数[自瞄.瞄准目标].人物向量.Y * FlyTime);
        obj.Z = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Z + (自瞄函数[自瞄.瞄准目标].人物向量.Z * FlyTime * FlyTime);
        float cameras = 自身数据.矩阵[3] * obj.X + 自身数据.矩阵[7] * obj.Y + 自身数据.矩阵[11] * obj.Z + 自身数据.矩阵[15];
        D2DVector vpvp = 计算.计算屏幕坐标2(自身数据.矩阵, obj, PX, PY);
        float Aimdistance = sqrt(pow(PX - vpvp.X, 2) + pow(PY - vpvp.Y, 2));

        if (自瞄.动态自瞄 && (自身数据.开火 == 1 or 自身数据.开镜 != 0)) {
            自瞄.动态范围 = Aimdistance;
        } else {
            自瞄.动态范围 = 自瞄.自瞄范围;
        }

        float 压枪力度 = 自瞄.压枪力度;
        float 蹲下压枪力度 = 念宝.蹲下压枪力度;
        float 趴下压枪力度 = 念宝.趴下压枪力度;
        float 喷子压枪力度 = 念宝.喷子压枪力度;
        float resistance = 0;
        // 5.56
        if (自身数据.手持id == 101004 && 压枪力.m416 != 0)
          压枪力度 = 压枪力度 * 压枪力.m416;
        else if (自身数据.手持id == 101003 && 压枪力.scar_l != 0)
          压枪力度 = 压枪力度 * 压枪力.scar_l;
        else if (自身数据.手持id == 101006 && 压枪力.aug != 0)
          压枪力度 = 压枪力度 * 压枪力.aug;
        else if (自身数据.手持id == 101013 && 压枪力.famas != 0)
          压枪力度 = 压枪力度 * 压枪力.famas;
        else if (自身数据.手持id == 101010 && 压枪力.g36c != 0)
         压枪力度 = 压枪力度 * 压枪力.g36c;
        else if (自身数据.手持id == 105001 && 压枪力.m249 != 0)
         压枪力度 = 压枪力度 * 压枪力.m249;
        // 7.62
        else if (自身数据.手持id == 101001 && 压枪力.akm != 0)
         压枪力度 = 压枪力度 * 压枪力.akm;
        else if (自身数据.手持id == 101008 && 压枪力.m762 != 0)
         压枪力度 = 压枪力度 * 压枪力.m762;
        else if (自身数据.手持id == 101012 && 压枪力.蜜獾 != 0)
         压枪力度 = 压枪力度 * 压枪力.蜜獾;
        else if (自身数据.手持id == 105012 && 压枪力.pkm != 0)
         压枪力度 = 压枪力度 * 压枪力.pkm;
        else if (自身数据.手持id == 105010 && 压枪力.mg3 != 0)
         压枪力度 = 压枪力度 * 压枪力.mg3;
        else if (自身数据.手持id == 105013 && 压枪力.mg_36 != 0)
         压枪力度 = 压枪力度 * 压枪力.mg_36;
        //冲锋枪
        else if (自身数据.手持id == 102105 && 压枪力.p90 != 0)
         压枪力度 = 压枪力度 * 压枪力.p90;
        else if (自身数据.手持id == 102001 && 压枪力.uzi != 0)
         压枪力度 = 压枪力度 * 压枪力.uzi;
        else if (自身数据.手持id == 102002 && 压枪力.ump45 != 0)
         压枪力度 = 压枪力度 * 压枪力.ump45;
        else if (自身数据.手持id == 102003 && 压枪力.vector != 0)
         压枪力度 = 压枪力度 * 压枪力.vector;
        else if (自身数据.手持id == 102004 && 压枪力.汤姆逊 != 0)
         压枪力度 = 压枪力度 * 压枪力.汤姆逊;
        else if (自身数据.手持id == 102005 && 压枪力.野牛 != 0)
         压枪力度 = 压枪力度 * 压枪力.野牛;
        else if (自身数据.手持id == 103006 && 压枪力.mini14 != 0)
         压枪力度 = 压枪力度 * 压枪力.mini14;
        else if (自身数据.手持id == 103004 && 压枪力.sks != 0)
         压枪力度 = 压枪力度 * 压枪力.sks;
        else if (自身数据.手持id == 103013 && 压枪力.m417 != 0)
         压枪力度 = 压枪力度 * 压枪力.m417;
        else if (自身数据.手持id == 103014 && 压枪力.mk20_h != 0)
         压枪力度 = 压枪力度 * 压枪力.mk20_h;
        else if (自身数据.手持id == 103100 && 压枪力.mk12 != 0)
         压枪力度 = 压枪力度 * 压枪力.mk12;
        else if (自身数据.手持id == 103005 && 压枪力.vss != 0)
         压枪力度 = 压枪力度 * 压枪力.vss;
         
        if (自身数据.开火 == 1) {
            if (自身数据.自身状态==16 || 自身数据.自身状态==17 || 自身数据.自身状态==19 || 自身数据.自身状态==272 || 自身数据.自身状态==1040 || 自身数据.自身状态==1296 || 自身数据.自身状态==4112 || 自身数据.自身状态==4368 || 自身数据.自身状态==5136 || 自身数据.自身状态==5392 || 自身数据.自身状态==273 || 自身数据.自身状态==1041 || 自身数据.自身状态==1297 || 自身数据.自身状态==4113 || 自身数据.自身状态==4369 || 自身数据.自身状态==5137 || 自身数据.自身状态==5393 || 自身数据.自身状态 == 272 || 自身数据.自身状态 == 1296 || 自身数据.自身状态 == 1297 || 自身数据.自身状态 == 273 || 自身数据.自身状态 == 4368 || 自身数据.自身状态 == 4369 || 自身数据.自身状态 == 5392 || 自身数据.自身状态 == 5393 || 自身数据.自身状态 == 400 || 自身数据.自身状态 == 403 || 自身数据.自身状态 == 8339 || 自身数据.自身状态 == 8337 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 657 || 自身数据.自身状态 == 656 || 自身数据.自身状态 == 401 || 自身数据.自身状态 == 32915 || 自身数据.自身状态 == 32912 || 自身数据.自身状态 == 147 || 自身数据.自身状态 == 145 || 自身数据.自身状态 == 144)
            {
                obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 压枪力度 * GetWeaponId(自身数据.手持);
            }
            else if (自身数据.自身状态==32 || 自身数据.自身状态==33 || 自身数据.自身状态==35 || 自身数据.自身状态==288 || 自身数据.自身状态==1056 || 自身数据.自身状态==1312 || 自身数据.自身状态==4128 || 自身数据.自身状态==5152 || 自身数据.自身状态==5408 || 自身数据.自身状态==289 || 自身数据.自身状态==1057 || 自身数据.自身状态==4129 || 自身数据.自身状态==4385 || 自身数据.自身状态==5153 || 自身数据.自身状态 == 288 || 自身数据.自身状态 == 289 || 自身数据.自身状态 == 4384 || 自身数据.自身状态 == 4385 || 自身数据.自身状态 == 5408 || 自身数据.自身状态 == 5409 || 自身数据.自身状态 == 1312 || 自身数据.自身状态 == 1313)
            {
                obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 蹲下压枪力度 * GetWeaponId(自身数据.手持);
            }
            else if (自身数据.自身状态==64 || 自身数据.自身状态==65 || 自身数据.自身状态==67 || 自身数据.自身状态 == 1088 || 自身数据.自身状态 == 320 || 自身数据.自身状态 == 1344)
            {
                obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 趴下压枪力度 * GetWeaponId(自身数据.手持);
            }
            resistance = 自身数据.后坐力数据 * (压枪力度 * 驱动_GetWeaponId(自身数据.手持));
        }
      
        if (识别喷子(自身数据.手持) == 1.0f)
        {
            obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 喷子压枪力度 * GetWeaponId(自身数据.手持);
        }

        if (自瞄触发(自瞄函数[自瞄.瞄准目标].距离)) {
            if (PointingAngle.X != 479.5 && PointingAngle.Y != 479.5 && PointingAngle.Y < 75.0) {
                读写.WriteFloat(自身数据.驱动自瞄地址, PointingAngle.Y - resistance);
                读写.WriteFloat(自身数据.驱动自瞄地址 + 0x4, PointingAngle.Y - resistance);
                读写.WriteFloat(自身数据.驱动自瞄地址 + 0x8, (PointingAngle.X));
                读写.WriteFloat(自身数据.驱动自瞄地址 + 0xc, (PointingAngle.X));
            }
        } else {
            读写.WriteFloat(自身数据.驱动自瞄地址, -70);
            读写.WriteFloat(自身数据.驱动自瞄地址 + 0x4, 75);
            读写.WriteFloat(自身数据.驱动自瞄地址 + 0x8, 0);
            读写.WriteFloat(自身数据.驱动自瞄地址 + 0xc, 359.998993);
        }
    }
}

void 绘制::自瞄主线程()
{
    std::thread *自瞄线程 = new std::thread([&]
                                            {
    bool isDown = false;    
    float halfSize = 自瞄.触摸范围 / 2;
    double RandomnumberX = 自瞄.触摸范围Y,RandomnumberY = 自瞄.触摸范围X;
    double tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
    
    bool 连点按下 = false;
    int 连点计数 = 0;
    std::default_random_engine generator;
    std::uniform_int_distribution<int> distribution_offset(-10, 10);
    
    if (自瞄.随机触摸点) {
      RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
      RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
      tx = RandomnumberX, ty = RandomnumberY;    
    }
    
    double ScreenX,ScreenY;
    if(displayInfo.orientation == 1 || displayInfo.orientation == 3){
       ScreenX = displayInfo.height; ScreenY = displayInfo.width;
    }else {
       ScreenX = displayInfo.width; ScreenY = displayInfo.height;
    }

    double ScrXH = ScreenX / 2.0f;
    double ScrYH = ScreenY / 2.0f;
    static float TargetX = 0;
    static float TargetY = 0;
    D3DVector obj;
    float NowCoor[3];
    float zm_x,zm_y;
    
    int 目标血量 = 100;
    string 目标名字;
    bool 自瞄测试 = false;
    int 数率 = 0;
    
    timer AimFPS;
    AimFPS.SetFps(120);
    AimFPS.AotuFPS_init();
    AimFPS.setAffinity();
    
    while (1)
    {  
      if (念宝.连点自瞄 && 自身数据.开火 != 0 && 识别射手(自身数据.手持) == 1.0f or 识别喷子(自身数据.手持) == 1.0f) {
        ImGuiIO& iooi = ImGui::GetIO();
        if (iooi.MouseDown[0] && iooi.MousePos.x <= 念宝.连点范围X + (念宝.连点范围 * 0.5) && 
            iooi.MousePos.y <= ScreenY - 念宝.连点范围Y + (念宝.连点范围 * 0.5) && 
            iooi.MousePos.x >= 念宝.连点范围X - (念宝.连点范围 * 0.5) && 
            iooi.MousePos.y >= ScreenY - 念宝.连点范围Y - (念宝.连点范围 * 0.5)) {
            
            连点按下 = true;
            while (连点按下 && iooi.MouseDown[0]) {
                usleep(念宝.连点间隔 * 10000);
                
                for (int i = 0; i < 念宝.连点次数; i++) {
                    int random_offset_x = distribution_offset(generator);
                    int random_offset_y = distribution_offset(generator);
                    int final_x = 念宝.连点范围X + (random_offset_x * 0.5);
                    int final_y = 念宝.连点范围Y + (random_offset_y * 0.5);
                    
                    if (!自瞄.充电口方向)
                        Touch_Down(8, final_x, final_y);
                    else
                        Touch_Down(8, ScreenY - final_x, ScreenX - final_y);
                    
                    usleep(10000);
                    Touch_Up(8);
                    usleep(念宝.连点间隔 * 5000);
                }
                连点按下 = false;
            }
        }
      }
      
      if (!自瞄.初始化 and pdz != 0)
      {
        if (isDown == true)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          isDown = false;
        }
        usleep(自瞄.自瞄速度 * 500);
        continue;
      }
      findminat();
      if (自瞄.瞄准目标 == -1)
      {
        if (isDown == true)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          isDown = false;
        }
        usleep(自瞄.自瞄速度 * 500);
        continue;
      }
      
      if (自瞄函数[自瞄.瞄准目标].掩体部位 == 999)
      {
        if (isDown == true)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          isDown = false;
        }
        usleep(自瞄.自瞄速度 * 500);
        continue;
      }
      float ToReticleDistance = 自瞄函数[自瞄.瞄准目标].准心距离;
      float BulletFlightTime = 自瞄函数[自瞄.瞄准目标].距离 / 自身数据.子弹速度;
      float FlyTime;
      float 预判力度a = 自瞄.预判力度;  

      if (对象信息.敌人信息.乘坐载具) {
        预判力度a = 预判度.扫车;
      }else{
      // 5.56
      if (自身数据.手持id == 101004 && 预判度.m416 != 0)
        预判力度a = 预判度.m416;
      else if (自身数据.手持id == 101003 && 预判度.scar_l != 0)
         预判力度a = 预判度.scar_l;
      else if (自身数据.手持id == 101006 && 预判度.aug != 0)
         预判力度a = 预判度.aug;
      else if (自身数据.手持id == 101013 && 预判度.famas != 0)
         预判力度a = 预判度.famas;
      else if (自身数据.手持id == 101010 && 预判度.g36c != 0)
        预判力度a = 预判度.g36c;
      else if (自身数据.手持id == 105001 && 预判度.m249 != 0)
        预判力度a = 预判度.m249;
      // 7.62
      else if (自身数据.手持id == 101001 && 预判度.akm != 0)
        预判力度a = 预判度.akm;
      else if (自身数据.手持id == 101008 && 预判度.m762 != 0)
        预判力度a = 预判度.m762;
      else if (自身数据.手持id == 101012 && 预判度.蜜獾 != 0)
        预判力度a = 预判度.蜜獾;
      else if (自身数据.手持id == 105012 && 预判度.pkm != 0)
        预判力度a = 预判度.pkm;
      else if (自身数据.手持id == 105010 && 预判度.mg3!= 0)
        预判力度a = 预判度.mg3;
      else if (自身数据.手持id == 105013 && 预判度.mg_36 != 0)
        预判力度a = 预判度.mg_36;
      //冲锋枪
      else if (自身数据.手持id == 102105 && 预判度.p90 != 0)
        预判力度a = 预判度.p90;
      else if (自身数据.手持id == 102001 && 预判度.uzi != 0)
        预判力度a = 预判度.uzi;
      else if (自身数据.手持id == 102002 && 预判度.ump45 != 0)
        预判力度a = 预判度.ump45;
      else if (自身数据.手持id == 102003 && 预判度.vector != 0)
        预判力度a = 预判度.vector;
      else if (自身数据.手持id == 102004 && 预判度.汤姆逊 != 0)
        预判力度a = 预判度.汤姆逊;
      else if (自身数据.手持id == 102005 && 预判度.野牛 != 0)
        预判力度a = 预判度.野牛;
      //射手步枪
      else if (自身数据.手持id == 103006 && 预判度.mini14 != 0)
        预判力度a = 预判度.mini14;
      else if (自身数据.手持id == 103004 && 预判度.sks != 0)
        预判力度a = 预判度.sks;
      else if (自身数据.手持id == 103013 && 预判度.m417 != 0)
        预判力度a = 预判度.m417;
      else if (自身数据.手持id == 103014 && 预判度.mk20_h != 0)
        预判力度a = 预判度.mk20_h;
      else if (自身数据.手持id == 103100&& 预判度.mk12 != 0)
        预判力度a = 预判度.mk12;
      else if (自身数据.手持id == 103005&& 预判度.vss != 0)
        预判力度a = 预判度.vss;
      }

      if (自瞄函数[自瞄.瞄准目标].距离 >= 40) {
        FlyTime = 自瞄函数[自瞄.瞄准目标].距离 / (自身数据.子弹速度 * 0.01f) * 预判力度a;
      }else {
        FlyTime = 自瞄函数[自瞄.瞄准目标].距离 / (自身数据.子弹速度 * 0.0055f) * 预判力度a;
      }
      float DropM = 540.0f * BulletFlightTime * BulletFlightTime;
      float 压枪力度 = 自瞄.压枪力度;
      float 蹲下压枪力度 = 念宝.蹲下压枪力度;
      float 趴下压枪力度 = 念宝.趴下压枪力度;
      float 喷子压枪力度 = 念宝.喷子压枪力度;
      // 5.56
      if (自身数据.手持id == 101004 && 压枪力.m416 != 0)
        压枪力度 = 压枪力度 * 压枪力.m416;
      else if (自身数据.手持id == 101003 && 压枪力.scar_l != 0)
         压枪力度 = 压枪力度 * 压枪力.scar_l;
      else if (自身数据.手持id == 101006 && 压枪力.aug != 0)
         压枪力度 = 压枪力度 * 压枪力.aug;
      else if (自身数据.手持id == 101013 && 压枪力.famas != 0)
         压枪力度 = 压枪力度 * 压枪力.famas;
      else if (自身数据.手持id == 101010 && 压枪力.g36c != 0)
        压枪力度 = 压枪力度 * 压枪力.g36c;
      else if (自身数据.手持id == 105001 && 压枪力.m249 != 0)
        压枪力度 = 压枪力度 * 压枪力.m249;
      // 7.62
      else if (自身数据.手持id == 101001 && 压枪力.akm != 0)
        压枪力度 = 压枪力度 * 压枪力.akm;
      else if (自身数据.手持id == 101008 && 压枪力.m762 != 0)
        压枪力度 = 压枪力度 * 压枪力.m762;
      else if (自身数据.手持id == 101012 && 压枪力.蜜獾 != 0)
        压枪力度 = 压枪力度 * 压枪力.蜜獾;
      else if (自身数据.手持id == 105012 && 压枪力.pkm != 0)
        压枪力度 = 压枪力度 * 压枪力.pkm;
      else if (自身数据.手持id == 105010 && 压枪力.mg3 != 0)
        压枪力度 = 压枪力度 * 压枪力.mg3;
      else if (自身数据.手持id == 105013 && 压枪力.mg_36 != 0)
        压枪力度 = 压枪力度 * 压枪力.mg_36;
      //冲锋枪
      else if (自身数据.手持id == 102105 && 压枪力.p90 != 0)
        压枪力度 = 压枪力度 * 压枪力.p90;
      else if (自身数据.手持id == 102001 && 压枪力.uzi != 0)
        压枪力度 = 压枪力度 * 压枪力.uzi;
      else if (自身数据.手持id == 102002 && 压枪力.ump45 != 0)
        压枪力度 = 压枪力度 * 压枪力.ump45;
      else if (自身数据.手持id == 102003 && 压枪力.vector != 0)
        压枪力度 = 压枪力度 * 压枪力.vector;
      else if (自身数据.手持id == 102004 && 压枪力.汤姆逊 != 0)
        压枪力度 = 压枪力度 * 压枪力.汤姆逊;
      else if (自身数据.手持id == 102005 && 压枪力.野牛 != 0)
        压枪力度 = 压枪力度 * 压枪力.野牛;
      //射手步枪
      else if (自身数据.手持id == 103006 && 压枪力.mini14 != 0)
        压枪力度 = 压枪力度 * 压枪力.mini14;
      else if (自身数据.手持id == 103004 && 压枪力.sks != 0)
        压枪力度 = 压枪力度 * 压枪力.sks;
      else if (自身数据.手持id == 103013 && 压枪力.m417 != 0)
        压枪力度 = 压枪力度 * 压枪力.m417;
      else if (自身数据.手持id == 103014 && 压枪力.mk20_h != 0)
        压枪力度 = 压枪力度 * 压枪力.mk20_h;
      else if (自身数据.手持id == 103100 && 压枪力.mk12 != 0)
        压枪力度 = 压枪力度 * 压枪力.mk12;
      else if (自身数据.手持id == 103005 && 压枪力.vss != 0)
        压枪力度 = 压枪力度 * 压枪力.vss;
      
      NowCoor[0] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.X;
      NowCoor[1] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Y;
      NowCoor[2] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Z;
      obj.X = NowCoor[0] + (自瞄函数[自瞄.瞄准目标].人物向量.X * FlyTime);
      obj.Y = NowCoor[1] + (自瞄函数[自瞄.瞄准目标].人物向量.Y * FlyTime);
      obj.Z = NowCoor[2] + (自瞄函数[自瞄.瞄准目标].人物向量.Z * FlyTime) + DropM;
      if (自身数据.开火 == 1) {
          if (自身数据.自身状态==16 || 自身数据.自身状态==17 || 自身数据.自身状态==19 || 自身数据.自身状态==272 || 自身数据.自身状态==1040 || 自身数据.自身状态==1296 || 自身数据.自身状态==4112 || 自身数据.自身状态==4368 || 自身数据.自身状态==5136 || 自身数据.自身状态==5392 || 自身数据.自身状态==273 || 自身数据.自身状态==1041 || 自身数据.自身状态==1297 || 自身数据.自身状态==4113 || 自身数据.自身状态==4369 || 自身数据.自身状态==5137 || 自身数据.自身状态==5393 || 自身数据.自身状态 == 272 || 自身数据.自身状态 == 1296 || 自身数据.自身状态 == 1297 || 自身数据.自身状态 == 273 || 自身数据.自身状态 == 4368 || 自身数据.自身状态 == 4369 || 自身数据.自身状态 == 5392 || 自身数据.自身状态 == 5393 || 自身数据.自身状态 == 400 || 自身数据.自身状态 == 403 || 自身数据.自身状态 == 8339 || 自身数据.自身状态 == 8337 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 657 || 自身数据.自身状态 == 656 || 自身数据.自身状态 == 401 || 自身数据.自身状态 == 32915 || 自身数据.自身状态 == 32912 || 自身数据.自身状态 == 147 || 自身数据.自身状态 == 145 || 自身数据.自身状态 == 144)
          {

              obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 压枪力度 * GetWeaponId(自身数据.手持);
          }
          else if (自身数据.自身状态==32 || 自身数据.自身状态==33 || 自身数据.自身状态==35 || 自身数据.自身状态==288 || 自身数据.自身状态==1056 || 自身数据.自身状态==1312 || 自身数据.自身状态==4128 || 自身数据.自身状态==5152 || 自身数据.自身状态==5408 || 自身数据.自身状态==289 || 自身数据.自身状态==1057 || 自身数据.自身状态==4129 || 自身数据.自身状态==4385 || 自身数据.自身状态==5153 || 自身数据.自身状态 == 288 || 自身数据.自身状态 == 289 || 自身数据.自身状态 == 4384 || 自身数据.自身状态 == 4385 || 自身数据.自身状态 == 5408 || 自身数据.自身状态 == 5409 || 自身数据.自身状态 == 1312 || 自身数据.自身状态 == 1313)
          {

              obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 蹲下压枪力度 * GetWeaponId(自身数据.手持);
          }
          else if (自身数据.自身状态==64 || 自身数据.自身状态==65 || 自身数据.自身状态==67 || 自身数据.自身状态 == 1088 || 自身数据.自身状态 == 320 || 自身数据.自身状态 == 1344)
          {
              obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 趴下压枪力度 * GetWeaponId(自身数据.手持);
          }
      }
      
      if (识别喷子(自身数据.手持) == 1.0f)
      {
          obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 喷子压枪力度 * GetWeaponId(自身数据.手持);
      }

      D2DVector vpvp = 计算.计算屏幕坐标2(自身数据.矩阵, obj, PX, PY);

      float AimDs = sqrt(pow(PX - vpvp.X, 2) + pow(PY - vpvp.Y, 2));
      
      if(自瞄.动态自瞄 && (自身数据.开火==1 || 自身数据.开镜 == 1))
      {
        自瞄.动态范围 = AimDs;
      }else{
        自瞄.动态范围 = 自瞄.自瞄范围;
      }      
      zm_y = vpvp.X;
      zm_x = ScreenX - vpvp.Y;
      if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
      {
        if (isDown == true)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          isDown = false;
        }
        usleep(自瞄.自瞄速度 * 500);
        continue;
      }
      if (ToReticleDistance <= 自瞄.自瞄范围)
      {
        
        if (!自瞄触发(自瞄函数[自瞄.瞄准目标].距离))
        {
          if (isDown == true)
          {
            tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
            if (自瞄.随机触摸点) {
              RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
              RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
              tx = RandomnumberX, ty = RandomnumberY;
            }
            // 恢复变量
            Touch_Up(8);
            isDown = false;
          }
          usleep(自瞄.自瞄速度 * 500);
          continue;
        }

        if (自瞄.框内自瞄) {
          if ((自瞄函数[自瞄.瞄准目标].人物向量.X == 0 and AimDs > 35) or (自瞄函数[自瞄.瞄准目标].人物向量.X != 0 and AimDs > 65))
          {
            if (isDown == true)
            {
              tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
              if (自瞄.随机触摸点) {
                RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
                RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
                tx = RandomnumberX, ty = RandomnumberY;
              }
              // 恢复变量
              Touch_Up(8);
              isDown = false;
            }
            usleep(自瞄.自瞄速度 * 500);
            continue;
          }
        }
        
        if (自瞄.掉血自瞄) {
          if (数率 > 0) {
            数率++;
            if (数率 == (int)自瞄.掉血自瞄数率) {
              数率 = 0;
            }
          }else {
            if (自瞄函数[自瞄.瞄准目标].名字 == 目标名字) {
              if (自瞄函数[自瞄.瞄准目标].血量 >= 目标血量) {
                目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
                continue;
              }else {
                数率++;
                目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
              }
            }else {
              目标名字 = 自瞄函数[自瞄.瞄准目标].名字;
              目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
              continue;
            }
          }
        }
        
        if (isDown == false)
        {
          if (自瞄.充电口方向 == 0)
            Touch_Down(8, (int)tx, (int)ty);
          else
            Touch_Down(8, displayInfo.height - (int)tx, displayInfo.width - (int)ty);
          isDown = true;
        }
        
        float Acc = getScopeAcc((int)(90 / 自身数据.Fov));        
        if (zm_x > ScrXH) {
          TargetX = -(ScrXH - zm_x) / 自瞄.自瞄速度 * Acc;
          if (TargetX + ScrXH > ScrXH * 2) {
            TargetX = 0;
          }
        }
        else if (zm_x < ScrXH) {
          TargetX = (zm_x - ScrXH) / 自瞄.自瞄速度 * Acc;
          if (TargetX + ScrXH < 0) {
            TargetX = 0;
          }
        }
        
        if (zm_y > ScrYH) {
          TargetY = -(ScrYH - zm_y) / 自瞄.自瞄速度 * Acc;
          if (TargetY + ScrYH > ScrYH * 2) {
            TargetY = 0;
          }
        }
        else if (zm_y < ScrYH) {
          TargetY = (zm_y - ScrYH) / 自瞄.自瞄速度 * Acc;
          if (TargetY + ScrYH < 0) {
            TargetY = 0;
          }
        }
        if (TargetY >= 35 || TargetX >= 35 || TargetY <= -35 || TargetX <= -35)
        {
          if (isDown == true)
          {
            tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
            if (自瞄.随机触摸点) {
              RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
              RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
              tx = RandomnumberX, ty = RandomnumberY;
            }
            // 恢复变量
            Touch_Up(8);
            isDown = false;
          }
          usleep(自瞄.自瞄速度 * 500);
          continue;
        }
        
        tx += TargetX;
        ty += TargetY;
        if (tx >= RandomnumberX + 自瞄.触摸范围 || tx <= RandomnumberX - 自瞄.触摸范围
        || ty >= RandomnumberY + 自瞄.触摸范围 || ty <= RandomnumberY - 自瞄.触摸范围)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          
          if (自瞄.充电口方向 == 0)
            Touch_Down(8, (int)tx, (int)ty);
          else
            Touch_Down(8, displayInfo.height - (int)tx, displayInfo.width - (int)ty);         
          
          isDown = true;
        }
        if (自瞄.充电口方向 == 0)
          Touch_Move(8, (int)tx, (int)ty);
        else
          Touch_Move(8, displayInfo.height - (int)tx, displayInfo.width - (int)ty);
        isDown = true;
      }
      else
      {
        if (isDown == true)
        {
          tx = 自瞄.触摸范围Y, ty = 自瞄.触摸范围X;
          if (自瞄.随机触摸点) {
            RandomnumberY = 自瞄.触摸范围X - halfSize + (rand() % (int)自瞄.触摸范围);
            RandomnumberX = 自瞄.触摸范围Y - halfSize + (rand() % (int)自瞄.触摸范围);
            tx = RandomnumberX, ty = RandomnumberY;
          }
          // 恢复变量
          Touch_Up(8);
          // 抬起
          isDown = false;
        }
      }
      usleep(自瞄.自瞄速度 * 500);
      AimFPS.SetFps(按钮.当前帧率);      
      AimFPS.AotuFPS();
    }
    });
    自瞄线程->detach();
}

static Gyro *gyro = nullptr;

void 绘制::陀螺仪自瞄主线程()
{
    std::thread *陀螺仪自瞄线程 = new std::thread([&]
    {
        gyro = new Gyro;
        
        double ScreenX, ScreenY;
        if(displayInfo.orientation == 1 || displayInfo.orientation == 3){
            ScreenX = displayInfo.height; 
            ScreenY = displayInfo.width;
        } else {
            ScreenX = displayInfo.width; 
            ScreenY = displayInfo.height;
        }

        double ScrXH = ScreenX / 2.0f;
        double ScrYH = ScreenY / 2.0f;
        
        D3DVector obj;
        float NowCoor[3];
        float zm_x, zm_y;
        
        int 目标血量 = 100;
        string 目标名字;
        int 数率 = 0;
        
        timer AimFPS;
        AimFPS.SetFps(120);
        AimFPS.AotuFPS_init();
        AimFPS.setAffinity();
        
        while (1)
        {  
            if (!自瞄.初始化 && pdz != 0)
            {
                usleep(自瞄.自瞄速度 * 500);
                continue;
            }
            
            findminat();
            if (自瞄.瞄准目标 == -1)
            {
                usleep(自瞄.自瞄速度 * 500);
                continue;
            }
            
            if (自瞄函数[自瞄.瞄准目标].掩体部位 == 999)
            {
                usleep(自瞄.自瞄速度 * 500);
                continue;
            }
            
            float ToReticleDistance = 自瞄函数[自瞄.瞄准目标].准心距离;
            float BulletFlightTime = 自瞄函数[自瞄.瞄准目标].距离 / 自身数据.子弹速度;
            float FlyTime;
            float 预判力度a = 自瞄.预判力度;  

            if (对象信息.敌人信息.乘坐载具) {
                预判力度a = 预判度.扫车;
            } else {
            if (自身数据.手持id == 101004 && 预判度.m416 != 0)
                预判力度a = 预判度.m416;
            else if (自身数据.手持id == 101003 && 预判度.scar_l != 0)
                预判力度a = 预判度.scar_l;
            else if (自身数据.手持id == 101006 && 预判度.aug != 0)
                预判力度a = 预判度.aug;
            else if (自身数据.手持id == 101013 && 预判度.famas != 0)
                预判力度a = 预判度.famas;
            else if (自身数据.手持id == 101010 && 预判度.g36c != 0)
                预判力度a = 预判度.g36c;
            else if (自身数据.手持id == 105001 && 预判度.m249 != 0)
                预判力度a = 预判度.m249;
            // 7.62
            else if (自身数据.手持id == 101001 && 预判度.akm != 0)
                预判力度a = 预判度.akm;
            else if (自身数据.手持id == 101008 && 预判度.m762 != 0)
                预判力度a = 预判度.m762;
            else if (自身数据.手持id == 101012 && 预判度.蜜獾 != 0)
                预判力度a = 预判度.蜜獾;
            else if (自身数据.手持id == 105012 && 预判度.pkm != 0)
                预判力度a = 预判度.pkm;
            else if (自身数据.手持id == 105010 && 预判度.mg3!= 0)
                预判力度a = 预判度.mg3;
            else if (自身数据.手持id == 105013 && 预判度.mg_36 != 0)
                预判力度a = 预判度.mg_36;
            //冲锋枪
            else if (自身数据.手持id == 102105 && 预判度.p90 != 0)
                预判力度a = 预判度.p90;
            else if (自身数据.手持id == 102001 && 预判度.uzi != 0)
                预判力度a = 预判度.uzi;
            else if (自身数据.手持id == 102002 && 预判度.ump45 != 0)
                预判力度a = 预判度.ump45;
            else if (自身数据.手持id == 102003 && 预判度.vector != 0)
                预判力度a = 预判度.vector;
            else if (自身数据.手持id == 102004 && 预判度.汤姆逊 != 0)
                预判力度a = 预判度.汤姆逊;
            else if (自身数据.手持id == 102005 && 预判度.野牛 != 0)
                预判力度a = 预判度.野牛;
            //射手步枪
            else if (自身数据.手持id == 103006 && 预判度.mini14 != 0)
                预判力度a = 预判度.mini14;
            else if (自身数据.手持id == 103004 && 预判度.sks != 0)
                预判力度a = 预判度.sks;
            else if (自身数据.手持id == 103013 && 预判度.m417 != 0)
                预判力度a = 预判度.m417;
            else if (自身数据.手持id == 103014 && 预判度.mk20_h != 0)
                预判力度a = 预判度.mk20_h;
            else if (自身数据.手持id == 103100&& 预判度.mk12 != 0)
                预判力度a = 预判度.mk12;
            else if (自身数据.手持id == 103005&& 预判度.vss != 0)
                预判力度a = 预判度.vss;
            }

            if (自瞄函数[自瞄.瞄准目标].距离 >= 40) {
                FlyTime = 自瞄函数[自瞄.瞄准目标].距离 / (自身数据.子弹速度 * 0.01f) * 预判力度a;
            } else {
                FlyTime = 自瞄函数[自瞄.瞄准目标].距离 / (自身数据.子弹速度 * 0.0055f) * 预判力度a;
            }
            float DropM = 540.0f * BulletFlightTime * BulletFlightTime;
            float 压枪力度 = 自瞄.压枪力度;
            float 蹲下压枪力度 = 念宝.蹲下压枪力度;
            float 趴下压枪力度 = 念宝.趴下压枪力度;
            float 喷子压枪力度 = 念宝.喷子压枪力度;
            // 5.56
            if (自身数据.手持id == 101004 && 压枪力.m416 != 0)
                压枪力度 = 压枪力度 * 压枪力.m416;
            else if (自身数据.手持id == 101003 && 压枪力.scar_l != 0)
                 压枪力度 = 压枪力度 * 压枪力.scar_l;
            else if (自身数据.手持id == 101006 && 压枪力.aug != 0)
                 压枪力度 = 压枪力度 * 压枪力.aug;
            else if (自身数据.手持id == 101013 && 压枪力.famas != 0)
                 压枪力度 = 压枪力度 * 压枪力.famas;
            else if (自身数据.手持id == 101010 && 压枪力.g36c != 0)
                压枪力度 = 压枪力度 * 压枪力.g36c;
            else if (自身数据.手持id == 105001 && 压枪力.m249 != 0)
                压枪力度 = 压枪力度 * 压枪力.m249;
            // 7.62
            else if (自身数据.手持id == 101001 && 压枪力.akm != 0)
                压枪力度 = 压枪力度 * 压枪力.akm;
            else if (自身数据.手持id == 101008 && 压枪力.m762 != 0)
                压枪力度 = 压枪力度 * 压枪力.m762;
            else if (自身数据.手持id == 101012 && 压枪力.蜜獾 != 0)
                压枪力度 = 压枪力度 * 压枪力.蜜獾;
            else if (自身数据.手持id == 105012 && 压枪力.pkm != 0)
                压枪力度 = 压枪力度 * 压枪力.pkm;
            else if (自身数据.手持id == 105010 && 压枪力.mg3 != 0)
                压枪力度 = 压枪力度 * 压枪力.mg3;
            else if (自身数据.手持id == 105013 && 压枪力.mg_36 != 0)
                压枪力度 = 压枪力度 * 压枪力.mg_36;
            //冲锋枪
            else if (自身数据.手持id == 102105 && 压枪力.p90 != 0)
                压枪力度 = 压枪力度 * 压枪力.p90;
            else if (自身数据.手持id == 102001 && 压枪力.uzi != 0)
                压枪力度 = 压枪力度 * 压枪力.uzi;
            else if (自身数据.手持id == 102002 && 压枪力.ump45 != 0)
                压枪力度 = 压枪力度 * 压枪力.ump45;
            else if (自身数据.手持id == 102003 && 压枪力.vector != 0)
                压枪力度 = 压枪力度 * 压枪力.vector;
            else if (自身数据.手持id == 102004 && 压枪力.汤姆逊 != 0)
                压枪力度 = 压枪力度 * 压枪力.汤姆逊;
            else if (自身数据.手持id == 102005 && 压枪力.野牛 != 0)
                压枪力度 = 压枪力度 * 压枪力.野牛;
            //射手步枪
            else if (自身数据.手持id == 103006 && 压枪力.mini14 != 0)
                压枪力度 = 压枪力度 * 压枪力.mini14;
            else if (自身数据.手持id == 103004 && 压枪力.sks != 0)
                压枪力度 = 压枪力度 * 压枪力.sks;
            else if (自身数据.手持id == 103013 && 压枪力.m417 != 0)
                压枪力度 = 压枪力度 * 压枪力.m417;
            else if (自身数据.手持id == 103014 && 压枪力.mk20_h != 0)
                压枪力度 = 压枪力度 * 压枪力.mk20_h;
            else if (自身数据.手持id == 103100 && 压枪力.mk12 != 0)
                压枪力度 = 压枪力度 * 压枪力.mk12;
            else if (自身数据.手持id == 103005 && 压枪力.vss != 0)
                压枪力度 = 压枪力度 * 压枪力.vss;
            
            NowCoor[0] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.X;
            NowCoor[1] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Y;
            NowCoor[2] = 自瞄函数[自瞄.瞄准目标].瞄准坐标.Z;
            obj.X = NowCoor[0] + (自瞄函数[自瞄.瞄准目标].人物向量.X * FlyTime);
            obj.Y = NowCoor[1] + (自瞄函数[自瞄.瞄准目标].人物向量.Y * FlyTime);
            obj.Z = NowCoor[2] + (自瞄函数[自瞄.瞄准目标].人物向量.Z * FlyTime) + DropM;
            
            if (自身数据.开火 == 1) {
                if (自身数据.自身状态==16 || 自身数据.自身状态==17 || 自身数据.自身状态==19 || 自身数据.自身状态==272 || 自身数据.自身状态==1040 || 自身数据.自身状态==1296 || 自身数据.自身状态==4112 || 自身数据.自身状态==4368 || 自身数据.自身状态==5136 || 自身数据.自身状态==5392 || 自身数据.自身状态==273 || 自身数据.自身状态==1041 || 自身数据.自身状态==1297 || 自身数据.自身状态==4113 || 自身数据.自身状态==4369 || 自身数据.自身状态==5137 || 自身数据.自身状态==5393 || 自身数据.自身状态 == 272 || 自身数据.自身状态 == 1296 || 自身数据.自身状态 == 1297 || 自身数据.自身状态 == 273 || 自身数据.自身状态 == 4368 || 自身数据.自身状态 == 4369 || 自身数据.自身状态 == 5392 || 自身数据.自身状态 == 5393 || 自身数据.自身状态 == 400 || 自身数据.自身状态 == 403 || 自身数据.自身状态 == 8339 || 自身数据.自身状态 == 8337 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 8336 || 自身数据.自身状态 == 657 || 自身数据.自身状态 == 656 || 自身数据.自身状态 == 401 || 自身数据.自身状态 == 32915 || 自身数据.自身状态 == 32912 || 自身数据.自身状态 == 147 || 自身数据.自身状态 == 145 || 自身数据.自身状态 == 144)
                {
                    obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 压枪力度 * GetWeaponId(自身数据.手持);
                }
                else if (自身数据.自身状态==32 || 自身数据.自身状态==33 || 自身数据.自身状态==35 || 自身数据.自身状态==288 || 自身数据.自身状态==1056 || 自身数据.自身状态==1312 || 自身数据.自身状态==4128 || 自身数据.自身状态==5152 || 自身数据.自身状态==5408 || 自身数据.自身状态==289 || 自身数据.自身状态==1057 || 自身数据.自身状态==4129 || 自身数据.自身状态==4385 || 自身数据.自身状态==5153 || 自身数据.自身状态 == 288 || 自身数据.自身状态 == 289 || 自身数据.自身状态 == 4384 || 自身数据.自身状态 == 4385 || 自身数据.自身状态 == 5408 || 自身数据.自身状态 == 5409 || 自身数据.自身状态 == 1312 || 自身数据.自身状态 == 1313)
                {
                    obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 蹲下压枪力度 * GetWeaponId(自身数据.手持);
                }
                else if (自身数据.自身状态==64 || 自身数据.自身状态==65 || 自身数据.自身状态==67 || 自身数据.自身状态 == 1088 || 自身数据.自身状态 == 320 || 自身数据.自身状态 == 1344)
                {
                    obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 趴下压枪力度 * GetWeaponId(自身数据.手持);
                }
            }
            
            if (识别喷子(自身数据.手持) == 1.0f)
            {
                obj.Z -= 自瞄函数[自瞄.瞄准目标].距离 * 喷子压枪力度 * GetWeaponId(自身数据.手持);
            }

            D2DVector vpvp = 计算.计算屏幕坐标2(自身数据.矩阵, obj, PX, PY);
            float AimDs = sqrt(pow(PX - vpvp.X, 2) + pow(PY - vpvp.Y, 2));
            
            if(自瞄.动态自瞄 && (自身数据.开火==1 || 自身数据.开镜 == 1))
            {
                自瞄.动态范围 = AimDs;
            } else {
                自瞄.动态范围 = 自瞄.自瞄范围;
            }      
            
            zm_y = vpvp.X;
            zm_x = ScreenX - vpvp.Y;
            
            if (zm_x <= 0 || zm_x >= ScreenX || zm_y <= 0 || zm_y >= ScreenY)
            {
                usleep(自瞄.自瞄速度 * 500);
                continue;
            }
            
            if (ToReticleDistance <= 自瞄.自瞄范围)
            {
                if (!自瞄触发(自瞄函数[自瞄.瞄准目标].距离))
                {
                    usleep(自瞄.自瞄速度 * 500);
                    continue;
                }

                if (自瞄.框内自瞄) {
                    if ((自瞄函数[自瞄.瞄准目标].人物向量.X == 0 and AimDs > 35) or (自瞄函数[自瞄.瞄准目标].人物向量.X != 0 and AimDs > 65))
                    {
                        usleep(自瞄.自瞄速度 * 500);
                        continue;
                    }
                }
                
                if (自瞄.掉血自瞄) {
                    if (数率 > 0) {
                        数率++;
                        if (数率 == (int)自瞄.掉血自瞄数率) {
                            数率 = 0;
                        }
                    } else {
                        if (自瞄函数[自瞄.瞄准目标].名字 == 目标名字) {
                            if (自瞄函数[自瞄.瞄准目标].血量 >= 目标血量) {
                                目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
                                continue;
                            } else {
                                数率++;
                                目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
                            }
                        } else {
                            目标名字 = 自瞄函数[自瞄.瞄准目标].名字;
                            目标血量 = 自瞄函数[自瞄.瞄准目标].血量;
                            continue;
                        }
                    }
                }
                
                float Acc = getScopeAcc((int)(90 / 自身数据.Fov));
                float TargetX = 0.0f;
                float TargetY = 0.0f;
                
                if (zm_x > ScrXH) {
                    TargetX = -(ScrXH - zm_x) / 自瞄.自瞄速度 * Acc;
                } else if (zm_x < ScrXH) {
                    TargetX = (zm_x - ScrXH) / 自瞄.自瞄速度 * Acc;
                }
                
                if (zm_y > ScrYH) {
                    TargetY = -(ScrYH - zm_y) / 自瞄.自瞄速度 * Acc;
                } else if (zm_y < ScrYH) {
                    TargetY = (zm_y - ScrYH) / 自瞄.自瞄速度 * Acc;
                }
                
                switch(displayInfo.orientation) {
                    case 0:
                        gyro->update(TargetX,TargetY);
                        break;
                    case 1:
                        gyro->update(TargetX,-TargetY);
                        break;
                    case 2:
                        gyro->update(-TargetX,-TargetY);
                        break;
                    case 3:
                        gyro->update(-TargetX,TargetY);
                        break;
                }
                
                float xxx = vpvp.X - (ScreenY / 2);
                float yyy = vpvp.Y - (ScreenX / 2);
                xxx *= Acc;
                yyy *= Acc;
                xxx *= 自瞄.自瞄速度;
                yyy *= 自瞄.自瞄速度;
                if (自瞄.充电口方向)
                {
                    xxx = -xxx;
                    yyy = -yyy;
                }
                if (gyro)
                {
                    gyro->update(-(xxx * 0.002), (yyy * 0.002));
                }
            }
            
            usleep(自瞄.自瞄速度 * 500);
            AimFPS.SetFps(按钮.当前帧率);      
            AimFPS.AotuFPS();
        }
    });
    陀螺仪自瞄线程->detach();
}

void 绘制::更新地址数据()
{
    // 1. 核心基地址更新
    地址.世界地址 = 读写.getPtr64(地址.libue4 + 0x149DD988); // GWorld
    地址.自身地址 = 读写.getPtr64(读写.getPtr64(地址.世界地址 + 0x5b28)); // 玩家控制器

    // 2. 矩阵地址更新
    地址.矩阵地址 = 读写.getPtr64(地址.libue4 + 0x149A9758); // 270矩阵
    地址.矩阵地址_Tol = 读写.getPtr64(地址.libue4 + 0x149B16A0) != 0; // 10440矩阵

    // 3. 世界/玩家数组更新
    地址.数组地址 = 读写.getPtr64(地址.世界地址 + 0x1f0); // human骨骼阵列
    世界数量 = 读写.getDword(地址.世界地址 + 0x650); // mesh阵列偏移
    if (解密数组)
    {
        地址.数组地址 = 解密数组;
        世界数量 = 读写.getDword(地址.世界地址 + 0x650); // 可根据实际情况调整
    }
    地址.类地址 = 读写.getPtr64(地址.libue4 + 0x1475b6b8); // Guobject

    // 4. 自身坐标更新 (坐标指针1: 0x268)
    读写.read(读写.getPtr64(地址.自身地址 + 0x268), &自身数据.坐标, sizeof(自身数据.坐标));

    // 5. 矩阵信息更新
    读写.read(地址.矩阵地址, &自身数据.矩阵, sizeof(自身数据.矩阵));

    // 6. 自身队伍/状态更新 (队伍编号: 0xb68)
    自身数据.自身队伍 = 读写.getDword(地址.自身地址 + 0xb68);
    自身数据.自身状态 = 读写.getDword(读写.getPtr64(地址.自身地址 + 0x1588)); // 可根据实际情况调整

    // 7. 相机/视角更新 (相机指针: 0x658)
    念宝.CameraCachebjolu = 读写.getPtr64(地址.自身地址 + 0x658);
    自身数据.NowRot = Read<Rotator>(念宝.CameraCachebjolu + 0x5a8);
    念宝.CameraCache = Read<uintptr_t>(念宝.CameraCachebjolu + 0x608);
    自身数据.CameraLocation = Read<D3DVector>(念宝.CameraCache + 0x600);

    // 8. 开镜/开火更新 (开镜判断: 0x1798, 开火判断: 0x2598)
    自身数据.开镜 = 读写.getDword(地址.自身地址 + 0x1798);
    自身数据.开火 = 读写.getDword(地址.自身地址 + 0x2598);
    自身数据.喷子开火 = 读写.getDword(读写.getPtr64(读写.getPtr64(地址.自身地址 + 0x1018) + 0x19c0) + 0x234); // 可根据实际情况调整

    // 9. 全图信息更新 (g_App: 0x140C1FC8)
    地址.全图人数 = 读写.getDword(读写.getPtr64(地址.libue4 + 0x140C1FC8) + 0x1144);
    地址.真实玩家 = 读写.getDword(读写.getPtr64(地址.libue4 + 0x140C1FC8) + 0xcd4);
    地址.队伍数 = 读写.getDword(读写.getPtr64(地址.libue4 + 0x140C1FC8) + 0x11b4);

    // 10. 武器/子弹/后坐力更新 (武器指针: 0x3420, 子弹速度: 0x159c)
    自身数据.手持id = 读写.getDword(读写.getPtr64(地址.自身地址 + 0x3420) + 0xcf8); // 手持武器偏移
    自身数据.手持 = heldconversion(自身数据.手持id);
    自身数据.Fov = 读写.getFloat(念宝.CameraCache + 0x630);
    自身数据.子弹速度 = 读写.getFloat(读写.getPtr64(读写.getPtr64(地址.自身地址 + 0x3420) + 0x1d08) + 0x159c);
    自身数据.后坐力数据 = 读写.getFloat(读写.getPtr64(读写.getPtr64(地址.自身地址 + 0xf48) + 0xa60) + 0x1948); // 可根据实际情况调整
    自身数据.驱动自瞄地址 = 念宝.CameraCache + 0x2838;
    自身数据.准星Y = 读写.getFloat(地址.自身地址 + 0x5ac) - 90; // 可根据实际情况调整
    自身数据.人物高度 = 读写.getFloat(地址.自身地址 + 0x1b4); // 人物高度偏移
}


Vec2 绘制::WorldToScreen(Vec3 obj)
{
    Vec2 bscreen;
    float camear = 自身数据.矩阵[3] * obj.x + 自身数据.矩阵[7] * obj.y + 自身数据.矩阵[11] * obj.z + 自身数据.矩阵[15];
    bscreen.x = PX + (自身数据.矩阵[0] * obj.x + 自身数据.矩阵[4] * obj.y + 自身数据.矩阵[8] * obj.z + 自身数据.矩阵[12]) / camear * PX;
    bscreen.y = PY - (自身数据.矩阵[1] * obj.x + 自身数据.矩阵[5] * obj.y + 自身数据.矩阵[9] * obj.z + 自身数据.矩阵[13]) / camear * PY;
    return bscreen;
}

void 绘制::更新对象数据()
{
    ImGui::PushFont(font::opoo);
    if (自瞄.触摸位置)
    {
        绘图.绘制自瞄触摸范围(自瞄.触摸范围, 自瞄.触摸范围X, 自瞄.触摸范围Y);
    }
    if (念宝.连点位置)
    {
        绘图.绘制连点触摸圆点(念宝.连点范围X, 念宝.连点范围Y, 念宝.连点次数, 念宝.连点间隔);
    }
    if (!自瞄.动态自瞄)
    {
        自瞄.动态范围 = 自瞄.自瞄范围;
    }
    if (自瞄.初始化 && !自瞄.隐藏自瞄圈)
    {
        ImGui::GetForegroundDrawList()->AddCircle({PX, PY}, 自瞄.动态范围, ImColor(255, 255, 255, 255), 0, 1.0f);
    }
    if (按钮.雷达)
    {
        ImVec2 阿念の雷达坐标 = {按钮.雷达X, 按钮.雷达Y};
        float 阿念の雷达大小 = 150.0f * 念宝.雷达大小 / 150.0f * 念宝.雷达大致;
        static float 扫描旋转角度 = 0.0f;
    
        ImGui::GetForegroundDrawList()->AddCircleFilled(阿念の雷达坐标, 阿念の雷达大小, ImColor(0, 0, 0, 55));
        ImGui::GetForegroundDrawList()->AddCircle(阿念の雷达坐标, 阿念の雷达大小, ImColor(255, 255, 255, 255));
      
        ImGui::GetForegroundDrawList()->AddLine({阿念の雷达坐标.x + 阿念の雷达大小, 阿念の雷达坐标.y}, {阿念の雷达坐标.x - 阿念の雷达大小, 阿念の雷达坐标.y}, ImColor(255, 255, 255, 128), 2);
        ImGui::GetForegroundDrawList()->AddLine({阿念の雷达坐标.x, 阿念の雷达坐标.y + 阿念の雷达大小}, {阿念の雷达坐标.x, 阿念の雷达坐标.y - 阿念の雷达大小}, ImColor(255, 255, 255, 128), 2);
    
        float lineAngle1 =  0.25f * IM_PI;
        float lineAngle2 = -0.25f * IM_PI;
        ImVec2 line1Start(阿念の雷达坐标.x + 阿念の雷达大小 * cos(lineAngle1), 阿念の雷达坐标.y + 阿念の雷达大小 * sin(lineAngle1));
        ImVec2 line1End(阿念の雷达坐标.x - 阿念の雷达大小 * cos(lineAngle1), 阿念の雷达坐标.y - 阿念の雷达大小 * sin(lineAngle1));
        ImVec2 line2Start(阿念の雷达坐标.x + 阿念の雷达大小 * cos(lineAngle2), 阿念の雷达坐标.y + 阿念の雷达大小 * sin(lineAngle2));
        ImVec2 line2End(阿念の雷达坐标.x - 阿念の雷达大小 * cos(lineAngle2), 阿念の雷达坐标.y - 阿念の雷达大小 * sin(lineAngle2));
        ImGui::GetForegroundDrawList()->AddLine(line1Start, line1End, ImColor(255, 255, 255, 128), 2);
        ImGui::GetForegroundDrawList()->AddLine(line2Start, line2End, ImColor(255, 255, 255, 128), 2);
    
        ImVec2 扫描线终点 = ImVec2(阿念の雷达坐标.x + 阿念の雷达大小 * cos(扫描旋转角度), 阿念の雷达坐标.y + 阿念の雷达大小 * sin(扫描旋转角度));
        ImGui::GetForegroundDrawList()->AddLine(阿念の雷达坐标, 扫描线终点, ImColor(255, 255, 255, 255));

        ImU32 尾迹颜色 = ImColor(220, 212, 202, 255);
        for (float alpha = 1.0f; alpha >= 0.0f; alpha -= 0.003f) {
            尾迹颜色 = ImColor(220, 212, 202, static_cast<int>(128 * alpha));
            ImVec2 尾迹终点 = ImVec2(阿念の雷达坐标.x + 阿念の雷达大小 * cos(扫描旋转角度 - 0.02f * (1.0f - alpha) * 50), 阿念の雷达坐标.y + 阿念の雷达大小 * sin(扫描旋转角度 - 0.02f * (1.0f - alpha) * 50));
            ImGui::GetForegroundDrawList()->AddLine(阿念の雷达坐标, 尾迹终点, 尾迹颜色);
        }
    
        扫描旋转角度 += 0.02f;
        if (扫描旋转角度 > 2.0f * IM_PI) {
            扫描旋转角度 -= 2.0f * IM_PI;
        }
    
        float 阿念の雷达旋转角度 = IM_PI * 自身数据.准星Y / 180.0f;    
        const float 阿念の雷达大小Set = 阿念の雷达大小 + 20.0f;
        const ImVec4 阿念の雷达字体颜色 = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
        const float 阿念の雷达字体大小 = 22.0f;
        ImFont* font = ImGui::GetFont();
        font->Scale = 阿念の雷达字体大小 / font->FontSize;
        const char* 阿念の雷达方向文字[] = {"南", "东南", "东", "东北", "北", "西北", "西", "西南"};

        for (int i = 0; i < 8; i++)
        {
            float 阿念の雷达旋转角度计算 = IM_PI * 2.0f * (float)i / 8.0f - IM_PI/2.0f + 阿念の雷达旋转角度;        
            ImVec2 pos = {
                阿念の雷达坐标.x + cosf(阿念の雷达旋转角度计算) * 阿念の雷达大小Set, 
                阿念の雷达坐标.y + sinf(阿念の雷达旋转角度计算) * 阿念の雷达大小Set
            };        
            ImVec2 edge_pos = {
                阿念の雷达坐标.x + cosf(阿念の雷达旋转角度计算) * 阿念の雷达大小, 
                阿念の雷达坐标.y + sinf(阿念の雷达旋转角度计算) * 阿念の雷达大小
            };        
            ImVec2 阿念の雷达整体文字坐标 = font->CalcTextSizeA(阿念の雷达字体大小, FLT_MAX, 0.0f, 阿念の雷达方向文字[i]);
            pos.x -= 阿念の雷达整体文字坐标.x * 0.5f;
            pos.y -= 阿念の雷达整体文字坐标.y * 0.5f;
            ImGui::GetForegroundDrawList()->AddLine({pos.x + 阿念の雷达整体文字坐标.x * 0.5f, pos.y + 阿念の雷达整体文字坐标.y * 0.5f}, edge_pos, ImColor(255, 255, 255, 128), 1);        
            ImGui::GetForegroundDrawList()->AddText(font, 阿念の雷达字体大小, pos, ImColor(阿念の雷达字体颜色), 阿念の雷达方向文字[i]);
        }
        font->Scale = 1.0f;
    }
   
    int 绘制人机 = 0, 绘制真人 = 0;
    被瞄准对象数量 = 0;
    自瞄.瞄准对象数量 = 0;
    for (int a = 0; a < 世界数量; a++)
    {
        对象地址.敌人地址 = 读写.getPtr64(地址.数组地址 + a * 8);

        读写.read(读写.getPtr64(对象地址.敌人地址 + 0x268) + 0x200, &对象信息.敌人信息.坐标, sizeof(对象信息.敌人信息.坐标)); // 更新坐标
        对象信息.敌人信息.距离 = 计算.计算距离(自身数据.坐标, 对象信息.敌人信息.坐标);

        float camear_r = 自身数据.矩阵[3] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[7] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[11] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[15];
        float r_x = PX + (自身数据.矩阵[0] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[4] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[8] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[12]) / camear_r * PX;
        float r_y = PY - (自身数据.矩阵[1] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[5] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[9] * (对象信息.敌人信息.坐标.Z - 5) + 自身数据.矩阵[13]) / camear_r * PY;
        float r_z = PY - (自身数据.矩阵[1] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[5] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[9] * (对象信息.敌人信息.坐标.Z + 205) + 自身数据.矩阵[13]) / camear_r * PY;
        D4DVector t_屏幕坐标 = {r_x - (r_y - r_z) / 4, r_y, (r_y - r_z) / 2, r_y - r_z};
        OBJECTCOUNT1 = 0;
        int JL2 = camear_r * 0.01;
        float X = r_x - (r_y - r_z) / 4;
        float Y = r_y;
        float W = (r_y - r_z) / 2;
        float MIDDLE = X + W / 2;
        float BOTTOM = Y + W;
        float TOP = Y - W;
        float JL = sqrt(pow(对象信息.敌人信息.坐标.X - 自身数据.坐标.X, 2) + pow(对象信息.敌人信息.坐标.Y - 自身数据.坐标.Y, 2) + pow(对象信息.敌人信息.坐标.Z - 自身数据.坐标.Z, 2)) * 0.01;
        float ZBx1 = PX + (自身数据.矩阵[0] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[1] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[2] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[3]) / camear_r * PX;
        float ZBy1 = PY - (自身数据.矩阵[0] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[1] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[2] * 对象信息.敌人信息.坐标.Z + 自身数据.矩阵[3]) / camear_r * PY;
        float ZBww = PY - (自身数据.矩阵[0] * 对象信息.敌人信息.坐标.X + 自身数据.矩阵[1] * 对象信息.敌人信息.坐标.Y + 自身数据.矩阵[2] * (对象信息.敌人信息.坐标.Z + 190) + 自身数据.矩阵[3]) / camear_r * PY;
        
        char 计算地址[656] = "我是帅哥";
        sprintf(计算地址, "%lx", 对象地址.敌人地址);

        if (按钮.手雷预警)
        {
            int 手雷ID = 读写.getDword(对象地址.敌人地址 + 0x7E8);
            const char *投掷物信息 = Getagrenade(手雷ID);
            if (手雷ID == 602004 or 手雷ID == 9825004)
            {
                if (!计时器.hasTimer(计算地址))
                {
                    手雷类.add(计算地址, 对象信息.敌人信息.坐标.X, 对象信息.敌人信息.坐标.Y);
                }
                else
                {
                    手雷类.remove(计算地址);
                }
            }
            if (投掷物信息 != nullptr)
            {
                std::string name = 投掷物信息;
                if (t_屏幕坐标.W > 0)
                {
                    float 计算_max = 7 - (计时器.getTimerSeconds(计算地址) / 7 * (60 / ImGui::GetIO().Framerate * 0.115));
                    绘图::VecTor3 坐标 = {对象信息.敌人信息.坐标.X, 对象信息.敌人信息.坐标.Y, 对象信息.敌人信息.坐标.Z};
                    if (计算_max >= 0)
                    {
                        name += "[" + std::to_string((int)对象信息.敌人信息.距离) + "米]";
                        auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 35);
                        if (手雷ID != 602004 && 手雷ID != 9825004)
                        {
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y + 30}, ImColor(255, 0, 0, 255), name.c_str());
                        }
                        if (手雷ID == 602004 or 手雷ID == 9825004)
                        {
                            float 计时 = 计算_max / 7 * 100;
                            float aa = 计时 * 3.6;
                            ImGui::GetForegroundDrawList()->AddCircleArc({r_x, r_y}, 30, {0, 100 * 3.6}, ImColor(255, 255, 255, 100), 0, 5);
                            ImGui::GetForegroundDrawList()->AddCircleArc({r_x, r_y}, 30, {0, aa}, ImColor(0, 255, 0, 255), 0, 5);

                            string 计算 = std::to_string((int)计算_max);
                            计算 += "s";
                            textSize = ImGui::CalcTextSize(计算.c_str(), 0, 22);
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y - 22}, ImColor(255, 0, 0, 255), 计算.c_str());

                            string 距离 = std::to_string((int)对象信息.敌人信息.距离);
                            距离 += "米";
                            textSize = ImGui::CalcTextSize(距离.c_str(), 0, 22);
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y + 20}, ImColor(0, 255, 0, 255), 距离.c_str());

                            绘图.ExplosionRange(对象信息.敌人信息.坐标, ImColor(255, 0, 0), 210, 1.5f, 自身数据.矩阵);
                            绘图.ExplosionRange(对象信息.敌人信息.坐标, ImColor(255, 255, 0), 400, 1.5f, 自身数据.矩阵);
                            绘图.Parabola(坐标, 自身数据.矩阵);
                        }
                        if (手雷ID == 602001 or 手雷ID == 9825001)
                        {
                            string 距离 = std::to_string((int)对象信息.敌人信息.距离);
                            距离 += "米";
                            textSize = ImGui::CalcTextSize(距离.c_str(), 0, 22);
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y + 20}, ImColor(0, 255, 0, 255), 距离.c_str());

                            绘图.ExplosionRange(对象信息.敌人信息.坐标, ImColor(255, 255, 255), 180, 1.5f, 自身数据.矩阵);
                            绘图.Parabola(坐标, 自身数据.矩阵);
                        }
                        if (手雷ID == 602003 or 手雷ID == 9825003)
                        {
                            string 距离 = std::to_string((int)对象信息.敌人信息.距离);
                            距离 += "米";
                            textSize = ImGui::CalcTextSize(距离.c_str(), 0, 22);
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y + 20}, ImColor(0, 255, 0, 255), 距离.c_str());

                            绘图.ExplosionRange(对象信息.敌人信息.坐标, ImColor(255, 0, 255), 485, 1.5f, 自身数据.矩阵);
                            绘图.Parabola(坐标, 自身数据.矩阵);
                        }                        
                        if (手雷ID == 602075)
                        {
                            string 距离 = std::to_string((int)对象信息.敌人信息.距离);
                            距离 += "米";
                            textSize = ImGui::CalcTextSize(距离.c_str(), 0, 22);
                            ImGui::GetForegroundDrawList()->AddText(NULL, 22, {r_x - (textSize.x / 2), r_y + 20}, ImColor(0, 255, 0, 255), 距离.c_str());

                            绘图.ExplosionRange(对象信息.敌人信息.坐标, ImColor(128, 0, 128), 80, 1.5f, 自身数据.矩阵);
                            绘图.Parabola(坐标, 自身数据.矩阵);
                        }
                    }
                }
            }
        }
        char ClassName[64] = "";
        char 对象信息_max[200] = "";
        int ClassID = 读写.getPtr64(对象地址.敌人地址 + 0x18);
        long int FNameEntry;

        if (t_屏幕坐标.W > 0)
        {
            FNameEntry = 读写.getPtr64(读写.getPtr64(地址.类地址 + (ClassID / 0x4000) * 0x8) + (ClassID % 0x4000) * 0x8);
            读写.read(FNameEntry + 0xC, ClassName, 64);
            if (按钮.Debug)
            {
                if (按钮.Debug模式 == 0)
                {
                    auto textSize = ImGui::CalcTextSize(ClassName, 0, 30);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 30, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 255, 255), ClassName);
                }
                else
                {
                    auto textSize = ImGui::CalcTextSize(计算地址, 0, 30);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 30, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 255, 255), 计算地址);
                }
            }

            if (按钮.车辆 && 对象信息.敌人信息.距离 > 7)
            {
                std::string name = getMaterialName(ClassName);
                if (name != "Error")
                {
                    float distanceScale = 1.0f - (fmin(对象信息.敌人信息.距离, 100.0f) / 200.0f);
                    distanceScale = std::max(distanceScale, 0.4f);
                    std::string vehicleText = name + "   " + std::to_string((int)对象信息.敌人信息.距离) + "米";
                    ImVec2 textSize = ImGui::CalcTextSize(vehicleText.c_str());
                    textSize.x *= distanceScale;
                    textSize.y *= distanceScale;
                    const float padding = 5.0f * distanceScale;
                    ImVec2 bgSize = { textSize.x + padding * 2, textSize.y + padding * 2 };
                    ImVec2 bgMin = { r_x - (bgSize.x / 2), r_y - 45 * distanceScale - (bgSize.y / 2) };
                    ImVec2 bgMax = { bgMin.x + bgSize.x, bgMin.y + bgSize.y };
                    ImVec2 textPos = {
                        bgMin.x + (bgSize.x - textSize.x) / 2, bgMin.y + (bgSize.y - textSize.y) / 2
                    };
                    ImGui::GetForegroundDrawList()->AddRectFilled(bgMin, bgMax, ImColor(0, 0, 0, 50), 8.0f * distanceScale);
                    ImGui::GetForegroundDrawList()->AddRect(bgMin, bgMax, ImColor(255, 255, 255, 255), 8.0f * distanceScale, 0, 1.0f * distanceScale);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 25.0f * distanceScale, textPos, ImColor(255, 255, 0, 255), vehicleText.c_str());
                }
            }

            if (按钮.车辆油量 && 对象信息.敌人信息.距离 > 7) 
            {
                long long VehicleData = 读写.getPtr64(对象地址.敌人地址 + 0xB60);
                float 载具油量 = 读写.getFloat(VehicleData + 0x214) / 读写.getFloat(VehicleData + 0x210) * 100;
                float 载具血量 = 读写.getFloat(VehicleData + 0x1f0) / 读写.getFloat(VehicleData + 0x1ec) * 100;

                //===================================================================================================

                ImGuiIO &io = ImGui::GetIO();
                ImFont *smallFont = io.Fonts->Fonts[0];
                float smallFontSize = smallFont->FontSize * 1.50f;


                if ((int)载具血量 != 0 && (int)载具油量 != 0 && 载具油量 <= 100 && 载具血量 <= 100 && 载具油量 >= 0 && 载具血量 >= 0)
                {
                    std::stringstream 血量文本;
                    血量文本 << "血量: " << 载具血量 << "%";


                    ImVec2 healthTextSize = smallFont->CalcTextSizeA(smallFontSize, FLT_MAX, 0.0f, 血量文本.str().c_str());


                    ImGui::GetForegroundDrawList()->AddText(
                            smallFont,
                            smallFontSize,
                            {r_x, r_y + 10},
                            ImColor(173, 216, 230),
                            血量文本.str().c_str()
                    );
                }
                if ((int)载具油量 != 0) 
                {
                    std::stringstream 油量文本;
                    油量文本 << "油量: " << 载具油量 << "%";
                    ImVec2 fuelTextSize = smallFont->CalcTextSizeA(smallFontSize, FLT_MAX, 0.0f, 油量文本.str().c_str());
                    ImGui::GetForegroundDrawList()->AddText(
                            smallFont,
                            smallFontSize,
                            {r_x, r_y + 40},
                            ImColor(173, 216, 230),
                            油量文本.str().c_str()
                    );
                }
            }

            int MaterialID = 读写.getDword(对象地址.敌人地址 + 0x790);
            std::string name = getBoxName(MaterialID);
            if (name != "Error" && 对象信息.敌人信息.距离 > 7)
            {
                {
                    name += "[";
                    name += std::to_string((int)对象信息.敌人信息.距离);
                    name += "米]";
                    auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, 绘制::物资颜色, name.c_str());
                }
            }

            if (按钮.迫机炮 && (strstr(ClassName, "BP_Other_Mortar_Wrapper_C") != 0))
            {
                std::string name = "迫机炮[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.迫机炮 && (strstr(ClassName, "BP_Ammo_MortarAmmo_HE_Pickup_C") != 0))
            {
                std::string name = "迫机炮高爆弹[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.自救器 && (strstr(ClassName, "BP_revivalAED_Pickup_C") != 0 or strstr(ClassName, "BP_Grenade_EmergencyCall_Weapon_Wrapper_C") != 0))
            {
                std::string name = "自救器[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }

            if (按钮.空投 && (strstr(ClassName, "DaTang_TreasureBox_C") != 0 or strstr(ClassName, "_AirDropBox_C") != 0))
            {
                std::string name = "空投[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }

            if (按钮.超级物资箱 && (strstr(ClassName, "MilitarySupplyBoxBase_Baltic_Theme_C") != 0 or strstr(ClassName, "EscopeBox_SpeEffect_C") != 0))
            {
                std::string name = "超级物资箱[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }

            if (按钮.绘制信号枪 && (strstr(ClassName, "Pistol_Flaregun_Wrapper") != 0 or strstr(ClassName, "Pistol_Flaregun") != 0))
            {
                std::string name = "信号枪[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.绘制信号枪 && strstr(ClassName, "Ammo_Flare_Pickup") != 0)
            {
                std::string name = "信号枪子弹[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.召回信号枪 && (strstr(ClassName, "Pistol_RevivalFlaregun") != 0 or strstr(ClassName, "Pistol_RevivalFlaregun_Wrapper") != 0))
            {
                std::string name = "召回信号枪[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.召回信号枪 && strstr(ClassName, "Ammo_RevivalFlare_Pickup") != 0)
            {
                std::string name = "召回信号弹[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }

            if (按钮.绘制金插 && strstr(ClassName, "PeopleSkill") != 0)
            {
                std::string name = "金色插件[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {r_x - (textSize.x / 2), r_y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.金仓 && strstr(ClassName, "PeopleSkill") != NULL)
            {
                ImGui::GetBackgroundDrawList()->AddImage(手持图片[12].textureId, ImVec2(t_屏幕坐标.X + 14, t_屏幕坐标.Y - 40), ImVec2(t_屏幕坐标.X + 54, t_屏幕坐标.Y));
                std::string name = "金仓[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "米]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {t_屏幕坐标.X - (textSize.x / 2) + 50, t_屏幕坐标.Y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            if (按钮.盒子 && (strstr(ClassName, "CharacterDeadInventoryBox_C") != 0 or strstr(ClassName, "PickUpListWrapperActor") != 0 or strstr(ClassName, "RollTombBox_") != 0 or strstr(ClassName, "EscapePlayerTombBox") != 0 or strstr(ClassName, "DeadInventoryBox") != 0 or strstr(ClassName, "_TrainingBoxLi") != 0))
            {
                std::string name = "盒子[";
                name += std::to_string((int)对象信息.敌人信息.距离);
                name += "M]";
                auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 18);
                ImGui::GetForegroundDrawList()->AddText(NULL, 18, {t_屏幕坐标.X - (textSize.x / 2) + 50, t_屏幕坐标.Y}, ImColor(255, 255, 0, 255), name.c_str());
            }
            int 开启状态 = 读写.getDword(对象地址.敌人地址 + 0x270);
            if (按钮.绘制宝箱 && (strstr(ClassName, "EscapeBox_SupplyBox_") != 0 or strstr(ClassName, "EscapeBoxHight_SupplyBox_") != 0))
            {
                if (按钮.隐藏已开启 && 开启状态 == 1)
                {
                }
                else
                {
                    std::string name = "宝箱 ";
                    name += Level(ClassName);
                    if (开启状态 == 1)
                    {
                        name += " 已开启";
                    }
                    else
                    {
                        name += " 未开启";
                    }
                    name += "[" + std::to_string(static_cast<int>(对象信息.敌人信息.距离)) + "M]";
                    auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 25);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 25, {t_屏幕坐标.X - (textSize.x / 2) + 50, t_屏幕坐标.Y}, ImColor(255, 255, 0, 255), name.c_str());
                }
            }
            if (按钮.绘制药箱 && (strstr(ClassName, "EscapeBox_Medical_") != 0 or strstr(ClassName, "EscapeBoxHight_Medical_") != 0))
            {
                if (按钮.隐藏已开启 && 开启状态 == 1)
                {
                }
                else
                {
                    std::string name = "药箱 ";
                    name += Level(ClassName);
                    if (开启状态 == 1)
                    {
                        name += " 已开启";
                    }
                    else
                    {
                        name += " 未开启";
                    }
                    name += "[" + std::to_string(static_cast<int>(对象信息.敌人信息.距离)) + "M]";
                    auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 25);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 25, {t_屏幕坐标.X - (textSize.x / 2) + 50, t_屏幕坐标.Y}, ImColor(255, 255, 0, 255), name.c_str());
                }
            }
            if (按钮.绘制武器箱 && (strstr(ClassName, "EscapeBox_Weapon_") != 0 or strstr(ClassName, "EscapeBoxHight_Weapon_") != 0))
            {
                if (按钮.隐藏已开启 && 开启状态 == 1)
                {
                }
                else
                {
                    std::string name = "武器箱 ";
                    name += Level(ClassName);
                    if (开启状态 == 1)
                    {
                        name += " 已开启";
                    }
                    else
                    {
                        name += " 未开启";
                    }
                    name += "[" + std::to_string(static_cast<int>(对象信息.敌人信息.距离)) + "M]";
                    auto textSize = ImGui::CalcTextSize(name.c_str(), 0, 25);
                    ImGui::GetForegroundDrawList()->AddText(NULL, 25, {t_屏幕坐标.X - (textSize.x / 2) + 50, t_屏幕坐标.Y}, ImColor(255, 255, 0, 255), name.c_str());
                }
            }
        }
        
        if (自瞄.烟雾不描 && W > 0 && JL >= 6)
        {
            if (strstr(ClassName, "ProjSmoke"))
            {
                z_x[OBJECTCOUNT1] = r_x;
                z_y[OBJECTCOUNT1] = r_y;
                z_w[OBJECTCOUNT1] = W;
                JL1[OBJECTCOUNT1] = JL;
                OBJECTCOUNT1++;
            }
        }
        
        if (OBJECTCOUNT1 > 0)
        {
            double minDistance = DBL_MAX;
            closestIndex = -1;

            for (int i = 0; i < OBJECTCOUNT1; ++i)
            {
                double distance = sqrt(pow(z_x[i] - PX, 2) + pow(z_y[i] - PY, 2));
                if (distance < minDistance)
                {
                    minDistance = distance;
                    closestIndex = i;
                }
            }

            int AimDsx = abs(PX - z_x[closestIndex]);
            int AimDsy = abs(PY - z_y[closestIndex]);
            int AimDs1x = abs(z_x[closestIndex] - (z_x[closestIndex] + z_w[closestIndex] * 7));
            int AimDs1y = abs(z_y[closestIndex] - (z_y[closestIndex] + z_w[closestIndex] * 4));
            if (AimDsx < AimDs1x && AimDsy < AimDs1y && (JL1[closestIndex] - 5) <= Distance5 && z_y[closestIndex] > PY)
            {
                pdz = 1;
            }
            else
            {
                pdz = 0;
            }
        }

        if (strstr(ClassName, "BPPawn_Escape_Raven") != 0 or strstr(ClassName, "BPPawn_Escape_UAV_C") != 0)
        {
            continue;
        }
        if (读写.getDword(地址.自身地址) == 0 && 对象信息.敌人信息.距离 <= 5)
        {
            continue;
        }

        bool isboss = 骨骼->isBoss(*ClassName);

        if (读写.getFloat(对象地址.敌人地址 + 0x37fc) == 479.5 || strstr(ClassName, "BPPawn_Escape_") != 0 || isboss)
        {
            D4DVector 屏外预警坐标(r_x, r_y, r_y - r_z, (r_y - r_z) / 2);
            对象信息.敌人信息.队伍 = 读写.getDword(对象地址.敌人地址 + 0xb68);
            对象信息.敌人信息.isboot = (对象信息.敌人信息.队伍 == -1) ? 1 : 读写.getDword(对象地址.敌人地址 + 0xb84); // 人机
            念宝.高级人机 = (对象信息.敌人信息.队伍 == -1) ? 1 : 读写.getDword(对象地址.敌人地址 + 0xb68); // 人机
            if (按钮.忽略人机 && 对象信息.敌人信息.isboot == 1 || 念宝.高级人机 == 1)
            {
                continue;
            }
            对象信息.敌人信息.状态 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x1658));
            对象信息.敌人信息.雷达 = 计算.rotateCoord(自身数据.准星Y, (自身数据.坐标.X - 对象信息.敌人信息.坐标.X) / 200, (自身数据.坐标.Y - 对象信息.敌人信息.坐标.Y) / 200, 念宝.雷达缩放);

            读写.read(对象地址.敌人地址 + 0x110c, &对象信息.敌人信息.向量, sizeof(对象信息.敌人信息.向量)); // 更新向量

            对象信息.敌人信息.Rotator = 读写.getFloat(对象地址.敌人地址 + 0x1B8);

            对象信息.敌人信息.当前血量 = 读写.getFloat(对象地址.敌人地址 + 0xfd8); // 血量
            对象信息.敌人信息.最大血量 = 读写.getFloat(对象地址.敌人地址 + 0xfe0); // 最大血量
            对象信息.敌人信息.乘坐载具 = 读写.getDword(对象地址.敌人地址 + 0x1c8) != 0;
            对象信息.敌人信息.手持 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x1118) + 0xcf8);
            对象信息.敌人信息.子弹数量 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x1118) + 0x1e0);
            对象信息.敌人信息.子弹最大数量 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x1018) + 0x1ae4);
            对象信息.敌人信息.敌人包 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x4ad0) + 0x1C4);
            对象信息.敌人信息.敌人头 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x4ad0) + 0x1FC);
            对象信息.敌人信息.敌人甲 = 读写.getDword(读写.getPtr64(对象地址.敌人地址 + 0x4bd0) + 0x234);
            long int MeshOffset = 读写.getPtr64(对象地址.敌人地址 + 0x680);
            int Bonecount = 读写.getPtr64(MeshOffset + 0x810 + 8);
            骨骼->更新骨骼数据(MeshOffset + 0x1f0, 读写.getPtr64(MeshOffset + 0x810) + 0x30, 对象信息.敌人信息.骨骼坐标, Bonecount, 对象信息.敌人信息.队伍, ClassName);
            if (念宝.漏打方案 == 2)
            {
                int BoneVis = NLineOfSightTo(念宝.CameraCachebjolu, 念宝.CameraCache, (float *)&对象信息.敌人信息.骨骼坐标);
                for (int t = 0; t < 15; ++t)
                {
                    念宝.BoneVis[t] = (BoneVis >> t) & 1; 
                }
            }
            char temp[648];
            读写.getUTF8(temp, 读写.getPtr64(对象地址.敌人地址 + 0xae8));
            对象信息.敌人信息.名字 = temp;
            bool 是否掐雷 = false;
            if (按钮.手雷预警)
            {
                if (对象信息.敌人信息.手持 == 602004 or 对象信息.敌人信息.手持 == 9825004)
                {
                    std::string 状态字符串 = std::to_string(对象信息.敌人信息.状态);
                    if (状态字符串.length() == 5)
                    {
                        计时器.addTimer(计算地址, 0);
                        是否掐雷 = true;
                    }
                    else
                    {
                        if (计时器.hasTimer(计算地址))
                        {
                            string 手雷递送 = 手雷类.calculateKey(对象信息.敌人信息.坐标.X, 对象信息.敌人信息.坐标.Y);
                            if (手雷递送 == "")
                            {
                                Antitankgrenade[计算地址] = Antitankgrenade[计算地址] + 1;
                                if (Antitankgrenade[计算地址] == 15)
                                {
                                    计时器.removeTimer(计算地址);
                                    Antitankgrenade.erase(计算地址);
                                }
                            }
                            else
                            {
                                计时器.renameTimer(计算地址, 手雷递送);
                                手雷类.remove(手雷递送);
                            }
                        }
                    }
                }
                else
                {
                    if (计时器.hasTimer(计算地址))
                    {
                        string 手雷递送 = 手雷类.calculateKey(对象信息.敌人信息.坐标.X, 对象信息.敌人信息.坐标.Y);
                        if (手雷递送 == "")
                        {
                            Antitankgrenade[计算地址] = Antitankgrenade[计算地址] + 1;
                            if (Antitankgrenade[计算地址] == 15)
                            {
                                计时器.removeTimer(计算地址);
                                Antitankgrenade.erase(计算地址);
                            }
                        }
                        else
                        {
                            计时器.renameTimer(计算地址, 手雷递送);
                            手雷类.remove(手雷递送);
                        }
                    }
                }
            }

            if (对象信息.敌人信息.队伍 == 自身数据.自身队伍)
                continue;

            bool LineOfSightTo1[15] = {false, false, false, false, false, false, false, false, false, false, false, false, false, false, false};
            bool LineOfSightToTab[15] = {false, false, false, false, false, false, false, false, false, false, false, false, false, false, false};

            if (t_屏幕坐标.W >= 0 && 念宝.漏打方案 == 1)
            {
                FVector 相机 = {自身数据.CameraLocation.X, 自身数据.CameraLocation.Y, 自身数据.CameraLocation.Z};
                for (int j = 0; j < 15; j++)
                {
                    FVector 掩体骨骼坐标 = {对象信息.敌人信息.骨骼坐标[j].X, 对象信息.敌人信息.骨骼坐标[j].Y, 对象信息.敌人信息.骨骼坐标[j].Z};
                    LineOfSightToTab[j] = raycast(相机, 掩体骨骼坐标);
                }
            }

            if (按钮.雷达)
            {
                if (对象信息.敌人信息.距离 <= 500) 
                {
                    string 距离文本 = to_string((int)对象信息.敌人信息.距离) + "m";
                    ImVec2 敌人位置 = {按钮.雷达X + 对象信息.敌人信息.雷达.X, 按钮.雷达Y + 对象信息.敌人信息.雷达.Y};

                    if (对象信息.敌人信息.isboot == 1) 
                    {
                        ImGui::GetForegroundDrawList()->AddCircleFilled(敌人位置, 5, ImColor(255, 255, 255, 255));
                    }
                    else 
                    {
                        ImGui::GetForegroundDrawList()->AddCircleFilled(敌人位置, 5, ImColor(255, 0, 0, 255));
                    }

                    ImVec2 文字位置 = {敌人位置.x, 敌人位置.y - 15};
                    绘图.绘制字体描边(12, 文字位置.x, 文字位置.y, ImColor(255, 255, 255, 255), 距离文本.c_str());
                }
            }
            if (对象信息.敌人信息.状态 == 1048592 || 对象信息.敌人信息.状态 == 1048576)
                continue;
            if (对象信息.敌人信息.isboot == 1)
            {
                绘制人机++;
            }
            else
            {
                绘制真人++;
            }
            // 下面开始绘制
            骨骼数据 t_骨骼数据 = 计算.计算骨骼(自身数据.矩阵, 对象信息.敌人信息.骨骼坐标, PX, PY);
            绘图.初始化坐标(t_屏幕坐标, t_骨骼数据);
            std::vector<D2DVector *> 骨骼二维坐标 = t_骨骼数据.获取所有骨骼指针();
            if (t_屏幕坐标.W >= 0)
            {
                if (自瞄.倒地不瞄 && 对象信息.敌人信息.当前血量 <= 0)
                {
                }
                else if (自瞄.人机不瞄 && 对象信息.敌人信息.isboot == 1)
                {
                }
                else
                {
                    自瞄函数[自瞄.瞄准对象数量].距离 = 对象信息.敌人信息.距离;
                    自瞄函数[自瞄.瞄准对象数量].人物向量 = 对象信息.敌人信息.向量;
                    自瞄函数[自瞄.瞄准对象数量].血量 = 对象信息.敌人信息.当前血量;
                    自瞄函数[自瞄.瞄准对象数量].Bone = 读写.getPtr64(MeshOffset + 0x810) + 0x30;
                    自瞄函数[自瞄.瞄准对象数量].Human = MeshOffset + 0x1f0;
                    自瞄函数[自瞄.瞄准对象数量].名字 = 对象信息.敌人信息.名字;
                    自瞄函数[自瞄.瞄准对象数量].阵营 = 对象信息.敌人信息.队伍;
                    自瞄函数[自瞄.瞄准对象数量].头 = 对象信息.敌人信息.头;
                    自瞄函数[自瞄.瞄准对象数量].甲 = 对象信息.敌人信息.甲;
                    自瞄函数[自瞄.瞄准对象数量].头甲包地址 = 对象信息.敌人信息.头甲包地址;
                    memcpy(自瞄函数[自瞄.瞄准对象数量].骨骼坐标, 对象信息.敌人信息.骨骼坐标, sizeof(对象信息.敌人信息.骨骼坐标));

                    if (自瞄.瞄准部位 == 0)
                    {
                        if (念宝.漏打方案 == 1)
                        {
                            int BonePointer = ShelterJudgment(LineOfSightToTab);
                            自瞄函数[自瞄.瞄准对象数量].掩体部位 = BonePointer;
                            if (BonePointer == 999)
                            {
                                BonePointer = 0;
                            }
                            自瞄函数[自瞄.瞄准对象数量].瞄准坐标 = 对象信息.敌人信息.骨骼坐标[BonePointer];
                            自瞄函数[自瞄.瞄准对象数量].准心距离 = sqrt(pow(PX - 骨骼二维坐标[BonePointer]->X, 2) + pow(PY - 骨骼二维坐标[BonePointer]->Y, 2));
                            自瞄函数[自瞄.瞄准对象数量].对象骨骼 = *骨骼二维坐标[BonePointer];
                        } else if (念宝.漏打方案 == 2) {
                            for (size_t vn = 0; vn < 15; vn++)
                            {
                                if (念宝.BoneVis[vn])
                                {
                                    自瞄函数[自瞄.瞄准对象数量].瞄准坐标 = 对象信息.敌人信息.骨骼坐标[vn];
                                    自瞄函数[自瞄.瞄准对象数量].准心距离 = sqrt(pow(PX - 骨骼二维坐标[vn]->X, 2) + pow(PY - 骨骼二维坐标[vn]->Y, 2));
                                    自瞄函数[自瞄.瞄准对象数量].对象骨骼 = *骨骼二维坐标[vn];
                                    break;
                                }
                            }
                        } else {
                            自瞄函数[自瞄.瞄准对象数量].瞄准坐标 = 对象信息.敌人信息.骨骼坐标[0];
                            自瞄函数[自瞄.瞄准对象数量].准心距离 = sqrt(pow(PX - t_骨骼数据.Head.X, 2) + pow(PY - t_骨骼数据.Head.Y, 2));
                            自瞄函数[自瞄.瞄准对象数量].对象骨骼 = t_骨骼数据.Head;
                        }
                    }
                    else if (自瞄.瞄准部位 == 1)
                    {
                        自瞄函数[自瞄.瞄准对象数量].瞄准坐标 = 对象信息.敌人信息.骨骼坐标[1];
                        自瞄函数[自瞄.瞄准对象数量].准心距离 = sqrt(pow(PX - t_骨骼数据.Chest.X, 2) + pow(PY - t_骨骼数据.Chest.Y, 2));
                        自瞄函数[自瞄.瞄准对象数量].对象骨骼 = t_骨骼数据.Chest;
                    }
                    else if (自瞄.瞄准部位 == 2)
                    {
                        自瞄函数[自瞄.瞄准对象数量].瞄准坐标 = 对象信息.敌人信息.骨骼坐标[2];
                        自瞄函数[自瞄.瞄准对象数量].准心距离 = sqrt(pow(PX - t_骨骼数据.Pelvis.X, 2) + pow(PY - t_骨骼数据.Pelvis.Y, 2));
                        自瞄函数[自瞄.瞄准对象数量].对象骨骼 = t_骨骼数据.Pelvis;
                    }
                    自瞄.瞄准对象数量++;
                }
            }

            if (按钮.被瞄预警)
            {
                auto aimAngle = 计算.rotateCoord(对象信息.敌人信息.骨骼坐标[1], 自身数据.坐标);
                auto aimMZ = FRotator(0, 对象信息.敌人信息.Rotator, 0);
                aimMZ.Clamp();
                float AimX = abs(aimAngle.X - aimMZ.Yaw);

                if (AimX <= 4)
                {
                    被瞄信息[被瞄准对象数量].距离 = 对象信息.敌人信息.距离;
                    被瞄信息[被瞄准对象数量].名字 = 对象信息.敌人信息.名字;
                    被瞄信息[被瞄准对象数量].瞄准武器 = GetHolGunItem(对象信息.敌人信息.手持);
                    被瞄准对象数量++;
                }
            }

            if (按钮.背敌预警)
            {
                if (对象信息.敌人信息.isboot == 1)
                {
                    OffScreen(ImGui::GetForegroundDrawList(), 屏外预警坐标, camear_r, ImColor(0, 255, 0, 255), 自瞄.自瞄范围 + 60, 对象信息.敌人信息.距离);
                }
                else
                {
                    OffScreen(ImGui::GetForegroundDrawList(), 屏外预警坐标, camear_r, ImColor(255, 0, 0, 255), 自瞄.自瞄范围 + 60, 对象信息.敌人信息.距离);
                }
            }

            if (t_屏幕坐标.W >= 0)
            {
                if (按钮.方框)
                    绘图.绘制方框(对象信息.敌人信息.isboot);

                if (按钮.头甲包显示)
                {
                    float top = t_骨骼数据.Pelvis.Y - ((t_骨骼数据.Head.X != 0) ? (t_骨骼数据.Pelvis.Y - t_骨骼数据.Head.Y) : (t_骨骼数据.Pelvis.Y - t_骨骼数据.Chest.Y)) - t_屏幕坐标.Z / 5;
                    auto *drawList = ImGui::GetForegroundDrawList();
                    const float 血条顶部偏移 = 30.0f;
                    float 名字标签顶部 = top - 血条顶部偏移 - 2.0f - 22.0f + 5.0f;
                    std::string 穿戴 = "头:" + tou(对象信息.敌人信息.敌人头) + "  ";
                    穿戴 += "甲:" + jia(对象信息.敌人信息.敌人甲) + "  ";
                    穿戴 += "包:" + bao(对象信息.敌人信息.敌人包);
                    float 穿戴信息顶部 = 名字标签顶部 - ImGui::CalcTextSize(穿戴.c_str()).y - 2.0f;
                    float 穿戴信息水平位置 = MIDDLE - ImGui::CalcTextSize(穿戴.c_str()).x / 2;
                    drawList->AddText(nullptr, 16.0f, {穿戴信息水平位置, 穿戴信息顶部}, IM_COL32(255, 255, 255, 255), 穿戴.c_str());
                }
                if (按钮.射线)
                    绘图.绘制射线(t_骨骼数据);
                if (按钮.名字)
                {
                    float top = t_骨骼数据.Pelvis.Y - ((t_骨骼数据.Head.X != 0) ? (t_骨骼数据.Pelvis.Y - t_骨骼数据.Head.Y) : (t_骨骼数据.Pelvis.Y - t_骨骼数据.Chest.Y)) - t_屏幕坐标.Z / 5;
                    auto *drawList = ImGui::GetForegroundDrawList();
                    const float 血条顶部偏移 = 30.0f;
                    float 名字标签顶部 = top - 血条顶部偏移 - 2.0f - 22.0f + 5.0f;
                    string a = 念宝.高级人机 ? "高级RoBot 别打!" : (对象信息.敌人信息.isboot ? "RoBot" : 对象信息.敌人信息.名字);
    
                    bool isPeer = false;
                    string peerText = "";
    
                    if (念宝.同行识别开关 && !对象信息.敌人信息.isboot) {
                        念宝.喵UID呦 = 读写.getDword(对象地址.敌人地址 + 0xa68);
                        std::string currentPlayerUID = std::to_string(念宝.喵UID呦);
                
                        if (!currentPlayerUID.empty() && currentPlayerUID != "null" && currentPlayerUID != "0") {
                            auto it = peerCache.find(currentPlayerUID);
                            if (it != peerCache.end()) {
                                if (it->second != "0") {
                                    isPeer = true;
                                    peerText = " [";
                                    peerText += it->second;
                                    peerText += " / 同行]";
                                }
                            } else {
                                std::string playerUID = currentPlayerUID;
                                std::thread([playerUID, this]() {
                                    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
                                    if (sockfd >= 0) {
                                        struct sockaddr_in server_addr;
                                        struct hostent *server;                        
                                        server = gethostbyname("baidu.com");
                                        if (server != NULL) {
                                            memset(&server_addr, 0, sizeof(server_addr));
                                            server_addr.sin_family = AF_INET;
                                            server_addr.sin_port = htons(80);
                                            memcpy(&server_addr.sin_addr.s_addr, server->h_addr, server->h_length);
                            
                                            if (connect(sockfd, (struct sockaddr*)&server_addr, sizeof(server_addr)) >= 0) {
                                                char request[1024];
                                                snprintf(request, sizeof(request),
                                                    "GET /thsb/nh.php?name=%s HTTP/1.1\r\n"
                                                    "Host: baidu.com\r\n"
                                                    "User-Agent: Android/1.0\r\n"
                                                    "Connection: close\r\n"
                                                    "\r\n", playerUID.c_str());
                                    
                                                if (send(sockfd, request, strlen(request), 0) >= 0) {
                                                    char response[4096];
                                                    int bytes_received = recv(sockfd, response, sizeof(response) - 1, 0);
                                                    if (bytes_received > 0) {
                                                        response[bytes_received] = '\0';
                                                        char *body = strstr(response, "\r\n\r\n");
                                                        if (body) {
                                                            body += 4;
                                                            peerCache[playerUID] = std::string(body);
                                                        } else {
                                                            peerCache[playerUID] = "0";
                                                        }
                                                    } else {
                                                        peerCache[playerUID] = "0";
                                                    }
                                                } else {
                                                    peerCache[playerUID] = "0";
                                                }
                                            } else {
                                                peerCache[playerUID] = "0";
                                            }
                                        } else {
                                            peerCache[playerUID] = "0";
                                        }
                                        close(sockfd);
                                    } else {
                                        peerCache[playerUID] = "0";
                                    }
                                }).detach();
                            }
                        }
                    }
    
                    string TeamText = to_string(对象信息.敌人信息.队伍);
                    static ImU32 teamRectColors[100];
                    static bool colorsInitialized = false;
                    if (!colorsInitialized) {
                        for (int i = 0; i < 100; i++) {
                            teamRectColors[i] = IM_COL32(rand() % 256, rand() % 256, rand() % 256, 255);
                        }
                        colorsInitialized = true;
                    }    
                    ImU32 rectColor = teamRectColors[对象信息.敌人信息.队伍 % 100];
                    const float 最小有效距离 = 1.0f;
                    const float 最大有效距离 = 1000.0f;
                    const float 最小缩放 = 0.4f;    
                    float 原始距离 = 对象信息.敌人信息.距离;
                    float 安全距离 = std::clamp(原始距离, 最小有效距离, 最大有效距离);    
                    float 距离比例 = (安全距离 - 最小有效距离) / (最大有效距离 - 最小有效距离);
                    float 距离缩放 = 1.0f - 0.6f * std::log(1.0f + 距离比例 * 2.0f);
                    距离缩放 = std::clamp(距离缩放, 最小缩放, 1.0f);
                    const float 最小字体大小 = 30.0f;
                    float 名字基础大小 = std::max(30.2f * 距离缩放, 最小字体大小);
                    float 队伍基础大小 = std::max(30.4f * 距离缩放, 最小字体大小);    
                    ImVec2 TeamTextSize = ImGui::CalcTextSize(TeamText.c_str(), nullptr, 队伍基础大小);
                    ImVec2 NameTextSize = ImGui::CalcTextSize(a.c_str(), nullptr, 名字基础大小);
                    ImVec2 PeerTextSize = isPeer ? ImGui::CalcTextSize(peerText.c_str(), nullptr, 名字基础大小) : ImVec2(0, 0);
    
                    const float 最小矩形尺寸 = 10.0f;
                    float 矩形基础边长 = std::max(TeamTextSize.y * 1.5f, 最小矩形尺寸);
                    float rectWidth = std::max(矩形基础边长 * 距离缩放, 最小矩形尺寸);
                    float rectHeight = rectWidth;
                    const float 血条基础宽度 = 85.0f;
                    float healthBarLeft = MIDDLE - 血条基础宽度 / 2 - 15.0f; // 整体向左移动15
                    healthBarLeft = std::max(healthBarLeft, 0.0f);
                    float 红色竖条左侧 = std::max(healthBarLeft - 5.0f * 距离缩放, 0.0f);
                    float 红色竖条宽度 = std::max(2.0f * 距离缩放, 1.0f);
    
                    drawList->AddRectFilled({红色竖条左侧, 名字标签顶部}, {红色竖条左侧 + 红色竖条宽度, 名字标签顶部 + rectHeight}, IM_COL32(255, 0, 0, 255));    
                    ImVec2 rectPos = {healthBarLeft, 名字标签顶部};
                    drawList->AddRectFilled(rectPos, {rectPos.x + rectWidth, rectPos.y + rectHeight}, rectColor);

                    if (TeamTextSize.x > 0 && TeamTextSize.y > 0) {
                        ImVec2 TeamTextPos = {
                            rectPos.x + (rectWidth - TeamTextSize.x) / 2, rectPos.y + (rectHeight - TeamTextSize.y) / 2
                        };
                        drawList->AddText(nullptr, 队伍基础大小, TeamTextPos, IM_COL32(255, 255, 255, 255), TeamText.c_str());
                    }

                    if (NameTextSize.x > 0 && NameTextSize.y > 0) {
                        ImVec2 NameTextPos = {
                            rectPos.x + rectWidth + std::max(8.0f * 距离缩放, 2.0f), rectPos.y + (rectHeight - NameTextSize.y) / 2
                        };
        
                        drawList->AddText(nullptr, 名字基础大小, NameTextPos, IM_COL32(255, 255, 255, 255), a.c_str());
        
                        if (isPeer) {
                            ImVec2 PeerTextPos = {
                                NameTextPos.x + NameTextSize.x, NameTextPos.y
                            };
                            drawList->AddText(nullptr, 名字基础大小, PeerTextPos, IM_COL32(255, 0, 255, 255), peerText.c_str());
                        }
                    }
                }

                if (按钮.距离)
                    绘图.绘制距离(对象信息.敌人信息.距离);
                if (按钮.血量)
                    绘图.绘制血量(对象信息.敌人信息.最大血量, 对象信息.敌人信息.当前血量, 对象信息.敌人信息.距离);
                if (按钮.骨骼)
                {
                    if (念宝.漏打方案 == 1)
                    {
                        绘图.绘制骨骼(t_骨骼数据, t_屏幕坐标, LineOfSightToTab, 对象信息.敌人信息.距离, Bonecount);
                    } else if (念宝.漏打方案 == 2) {
                        绘图.绘制骨骼(t_骨骼数据, t_屏幕坐标, 念宝.BoneVis, 对象信息.敌人信息.距离, Bonecount);
                    } else {
                        绘图.绘制骨骼(t_骨骼数据, t_屏幕坐标, LineOfSightTo1, 对象信息.敌人信息.距离, Bonecount);
                    }
                }
                if (按钮.漏手)
                    绘图.绘制漏手(对象信息.敌人信息.isboot);
                if (按钮.手持)
                    绘图.绘制手持(对象信息.敌人信息.手持, 对象信息.敌人信息.状态);
            }
        }
    }
    if (自瞄.初始化 && 自瞄.准星射线 && 自瞄.瞄准目标 != -1 && 自瞄函数[自瞄.瞄准目标].准心距离 <= 自瞄.自瞄范围)
    {
        ImGui::GetForegroundDrawList()->AddLine(ImVec2(PX, PY), ImVec2(自瞄函数[自瞄.瞄准目标].对象骨骼.X, 自瞄函数[自瞄.瞄准目标].对象骨骼.Y), ImColor(255, 255, 255, 255), 2.1);
    }
    if (按钮.全图人数)
    {
        ImDrawList* draw_list = ImGui::GetBackgroundDrawList();
        ImVec2 text_pos(10.0f + 58.0f, 10.0f + 75.0f);
        ImU32 text_color = IM_COL32(255, 255, 255, 255);
        ImFont* font = ImGui::GetFont();
        font->Scale = 2.0f;
        float line_height = ImGui::GetTextLineHeight() * 2.0f;
        draw_list->AddText(font, font->FontSize * 2.0f, text_pos, text_color, ("剩余真人数量: " + std::to_string(地址.真实玩家)).c_str());
        text_pos.y += line_height;    
        draw_list->AddText(font, font->FontSize * 2.0f, text_pos, text_color, ("剩余队伍数量: " + std::to_string(地址.队伍数)).c_str());
        text_pos.y += line_height;    
        draw_list->AddText(font, font->FontSize * 2.0f, text_pos, text_color, ("全图剩余人数: " + std::to_string(地址.全图人数)).c_str());
        font->Scale = 1.0f;
    }
    if (按钮.被瞄预警)
        绘图.绘制瞄准信息();
    if (按钮.人数)
        绘图.绘制人数(绘制人机, 绘制真人);
    自瞄.瞄准总数量 = 自瞄.瞄准对象数量;
}

void 绘制::运行绘制()
{
    更新地址数据();
    更新对象数据();
    if (!按钮.自瞄选项 && 自瞄.初始化)
    {
        if (念宝.自瞄方案 == 0)
        {
            自瞄主线程();
        } else if (念宝.自瞄方案 == 1)
        {
            驱动自瞄主线程();
        } else {
            陀螺仪自瞄主线程();
        }
    }

    if (按钮.手雷预警)
    {
        计时器.updateTimers();
        计时器.checkAndRemoveTimers();
    }
}

const char *绘制::Level(char *name)
{
    if (strstr(name, "Lv1") != 0)
    {
        return "Lv1";
    }
    else if (strstr(name, "Lv2") != 0)
    {
        return "Lv2";
    }
    else if (strstr(name, "Lv3") != 0)
    {
        return "Lv3";
    }
    else if (strstr(name, "Lv4") != 0)
    {
        return "Lv4";
    }
    else if (strstr(name, "Lv5") != 0)
    {
        return "Lv5";
    }
    else if (strstr(name, "Lv6") != 0)
    {
        return "Lv6";
    }
    else if (strstr(name, "Lv7") != 0)
    {
        return "Lv7";
    }
    return "未知";
}

const char *绘制::getMaterialName(char *name)
{
    static char dealname[32];
    memset(dealname, '\0', sizeof(dealname));
    if (strstr(name, "VH_MotorcycleCart") != 0)
    {
        strcpy(dealname, "三轮摩托车");
        按钮.VehicleID = 43;
    }
    else if (strstr(name, "VH_Scooter") != 0)
    {
        strcpy(dealname, "小绵羊车");
        按钮.VehicleID = 45;
    }
    else if (strstr(name, "VH_Motorcycle") != 0)
    {
        strcpy(dealname, "摩托车");
        按钮.VehicleID = 44;
    }
    else if (strstr(name, "VH_Tuk") != 0)
    {
        strcpy(dealname, "三轮摩托车");
        按钮.VehicleID = 48;
    }
    else if (strstr(name, "Buggy") != 0)
    {
        strcpy(dealname, "蹦蹦");
        按钮.VehicleID = 30;
    }
    else if (strstr(name, "Mirado") != 0)
    {
        strcpy(dealname, "敞篷跑车");
        按钮.VehicleID = 35;
    }
    else if (strstr(name, "CoupeRB") != 0)
    {
        strcpy(dealname, "跑车");
        按钮.VehicleID = 39;
    }
    else if (strstr(name, "Dacia") != 0)
    {
        strcpy(dealname, "轿车");
        按钮.VehicleID = 31;
    }
    else if (strstr(name, "PickUp_02_C") != 0)
    {
        strcpy(dealname, "皮卡");
        按钮.VehicleID = 33;
    }
    else if (strstr(name, "Rony") != 0)
    {
        strcpy(dealname, "皮卡");
        按钮.VehicleID = 38;
    }
    else if (strstr(name, "_StationWagon_C") != 0)
    {
        strcpy(dealname, "旅行车");
        按钮.VehicleID = 40;
    }
    else if (strstr(name, "UAZ") != 0)
    {
        strcpy(dealname, "吉普");
        按钮.VehicleID = 32;
    }
    else if (strstr(name, "PG117") != 0)
    {
        strcpy(dealname, "快艇");
        按钮.VehicleID = 49;
    }
    else if (strstr(name, "AquaRail") != 0)
    {
        strcpy(dealname, "冲锋艇");
        按钮.VehicleID = 50;
    }
    else if (strstr(name, "MiniBus") != 0)
    {
        strcpy(dealname, "面包车");
        按钮.VehicleID = 37;
    }
    else if (strstr(name, "VH_BRDM") != 0)
    {
        strcpy(dealname, "两栖装甲车");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "LadaNiva") != 0)
    {
        strcpy(dealname, "雪地越野车");
        按钮.VehicleID = 36;
    }
    else if (strstr(name, "_4SportCar_C") != 0)
    {
        strcpy(dealname, "敞篷跑车");
        按钮.VehicleID = 41;
    }
    else if (strstr(name, "_Bigfoot_C") != 0)
    {
        strcpy(dealname, "大脚车");
        按钮.VehicleID = 53;
    }
    else if (strstr(name, "_Training_C") != 0)
    {
        strcpy(dealname, "自行车");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "ATV1_C") != 0)
    {
        strcpy(dealname, "越野摩托车");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "_Horse") != 0)
    {
        strcpy(dealname, "马");
        按钮.VehicleID = 52;
    }
    else if (strstr(name, "_02_C") != 0)
    {
        strcpy(dealname, "雪地摩托车");
        按钮.VehicleID = 46;
    }
    else if (strstr(name, "Snowmobile_C") != 0)
    {
        strcpy(dealname, "雪地摩托车");
        按钮.VehicleID = 47;
    }
    else if (strstr(name, "_Motorglider_C") != 0)
    {
        strcpy(dealname, "滑翔机");
        按钮.VehicleID = 51;
    }
    else if (strstr(name, "_DesertCar_C") != 0)
    {
        strcpy(dealname, "大脚越野车");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "_New_C") != 0)
    {
        strcpy(dealname, "赛车");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "VH_Blanc_C") != 0)
    {
        strcpy(dealname, "布朗SUV");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "VH_Picobus_C") != 0)
    {
        strcpy(dealname, "电动巴士");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "VH_DumpTrugk_C") != 0)
    {
        strcpy(dealname, "大运");
        按钮.VehicleID = 0;
    }
    else if (strstr(name, "VH_LostMobile_C") != 0)
    {
        strcpy(dealname, "霹雳车");
        按钮.VehicleID = 0;
    }
    else
    {
        strcpy(dealname, "Error");
    }
    return dealname;
}
string 绘制::getBoxName(int id)
{
    if (按钮.绘制信号枪)
    {
        if (id == 106007)
            return "[道具]信号枪";
        if (id == 106017)
            return "[道具]电竞信号枪";
        if (id == 106094)
            return "[道具]召回信号枪";
        if (id == 106098)
            return "[道具]圣诞信号枪";
        if (id == 106110)
            return "[道具]夏日信号枪";
        if (id == 106112)
            return "[道具]盔仔信号枪";
    }
    if (按钮.显示药品)
    {
        if (id == 601006)
            return "[药品]医疗箱";
        if (id == 601005)
            return "[药品]急救包";
        if (id == 601004)
            return "[药品]绷带";
        if (id == 601001)
            return "[药品]饮料";
        if (id == 601002)
            return "[药品]强力针";
        if (id == 601003)
            return "[药品]止痛药";
    }
    if (按钮.显示防具)
    {
        if (id == 503001)
            return "[防具]一级防弹衣";
        if (id == 503002)
            return "[防具]二级防弹衣";
        if (id == 503003)
            return "[防具]三级防弹衣";
        if (id == 502001)
            return "[防具]一级头盔";
        if (id == 502002)
            return "[防具]二级头盔";
        if (id == 502003)
            return "[防具]三级头盔";
    }
    if (按钮.其他物资)
    {
        if (id == 108004)
            return "[近战]平底锅";
        if (id == 108003)
            return "[近战]镰刀";
        if (id == 108002)
            return "[近战]撬棍";
        if (id == 108001)
            return "[近战]大砍刀";
        if (id == 107010)
            return "[防具]突击盾牌";
        if (id == 501001)
            return "[背包]一级包";
        if (id == 501002)
            return "[背包]二级包";
        if (id == 501003)
            return "[背包]三级包";
        if (id == 603001)
            return "[汽油]汽油";
        if (id == 403990)
            return "[衣服]吉利服";
        if (id == 403187)
            return "[衣服]吉利服";
        if (id == 106005)
            return "[武器]R45";
        if (id == 106010)
            return "[武器]沙漠之鹰";
        if (id == 106011)
            return "[武器]TMP-9";
        if (id == 106008)
            return "[武器]蝎式手枪";
        if (id == 106004)
            return "[武器]P18C";
        if (id == 106002)
            return "[武器]R1911";
        if (id == 106001)
            return "[武器]P92";
    }
    if (按钮.狙击枪械)
    {
        if (id == 107001)
            return "[武器]十字弩";
        if (id == 103003)
            return "[武器]AWM";
        if (id == 103001)
            return "[武器]Kar98K";
        if (id == 103002)
            return "[武器]M24";
        if (id == 103006)
            return "[武器]Mini14";
        if (id == 103008)
            return "[武器]Win94";
        if (id == 103009)
            return "[武器]SLR";
        if (id == 103012)
            return "[武器]AMR狙击枪";
        if (id == 103013)
            return "[武器]M417";
        if (id == 103014)
            return "[武器]MK20-H";
        if (id == 103100)
            return "[武器]MK12";
        if (id == 103010)
            return "[武器]QBU";
        if (id == 103004)
            return "[武器]SKS";
        if (id == 103007)
            return "[武器]MK14";
        if (id == 103015)
            return "[武器]M200";
        if (id == 103011)
            return "[武器]莫辛狙击枪";
        if (id == 107007)
            return "[武器]爆炸猎弓";
    }
    if (按钮.显示步枪)
    {
        if (id == 101012)
            return "[武器]蜜獾";
        if (id == 101008)
            return "[武器]M762";
        if (id == 101011)
            return "[武器]VC-VAL突击步枪";
        if (id == 101010)
            return "[武器]G36C步枪";
        if (id == 101013)
            return "[武器]Famas突击步枪";
        if (id == 105002)
            return "[武器]DP28";
        if (id == 101005)
            return "[武器]狗砸";
        if (id == 101001)
            return "[武器]AKM";
        if (id == 101007)
            return "[武器]QBZ";
        if (id == 101009)
            return "[武器]MK47";
        if (id == 101006)
            return "[武器]AUG";
        if (id == 101002)
            return "[武器]M16A4";
        if (id == 101003)
            return "[武器]SCAR";
        if (id == 101004)
            return "[武器]M416";
        if (id == 105001)
            return "[武器]M249";
        if (id == 105012)
            return "[武器]PKM";
        if (id == 105010)
            return "[武器]MG3";
    }
    if (按钮.冲锋枪械)
    {
        if (id == 102001)
            return "[武器]UZI";
        if (id == 102004)
            return "[武器]汤姆逊冲锋枪";
        if (id == 102003)
            return "[武器]维克托";
        if (id == 102002)
            return "[武器]UMP9";
        if (id == 103005)
            return "[武器]VSS射手步枪";
        if (id == 102005)
            return "[武器]野牛冲锋枪";
        if (id == 102007)
            return "[武器]MP5K";
        if (id == 102105)
            return "[武器]P90冲锋枪";
    }
    if (按钮.散弹枪械)
    {
        if (id == 106003)
            return "[武器]R1895";
        if (id == 106006)
            return "[武器]短管散弹枪";
        if (id == 104003)
            return "[武器]S12K";
        if (id == 104002)
            return "[武器]S1897";
        if (id == 104001)
            return "[武器]双管猎枪";
        if (id == 104004)
            return "[武器]DBS";
        if (id == 104100)
            return "[武器]SPAS-12";
        if (id == 104005)
            return "[武器]AA12-G";
    }
    if (按钮.显示子弹)
    {
        if (id == 306001)
            return "[子弹]马格南";
        if (id == 302001)
            return "[子弹]7.62MM";
        if (id == 303001)
            return "[子弹]5.56MM";
        if (id == 301001)
            return "[子弹]9MM";
        if (id == 304001)
            return "[子弹]12口径";
        if (id == 305001)
            return "[子弹]45口径";
        if (id == 301002)
            return "[子弹]5.7MM";
        if (id == 306002)
            return "[子弹]50口径";
        if (id == 308001)
            return "[子弹]信号枪";
        if (id == 307001)
            return "[子弹]箭矢";
    }
    if (按钮.显示倍镜)
    {
        if (id == 203001)
            return "[倍镜]红点";
        if (id == 203002)
            return "[倍镜]全息";
        if (id == 203003)
            return "[倍镜]2倍镜";
        if (id == 203014)
            return "[倍镜]3倍镜";
        if (id == 203004)
            return "[倍镜]4倍镜";
        if (id == 203015)
            return "[倍镜]6倍镜";
        if (id == 203005)
            return "[倍镜]8倍镜";
        if (id == 203018)
            return "[倍镜]侧面镜";
        if (id == 203030)
            return "[倍镜]战术瞄准镜";
    }
    if (按钮.显示配件)
    {
        if (id == 204014)
            return "[配件]子弹袋";
        if (id == 205004)
            return "[配件]箭袋";
        if (id == 204010)
            return "[配件]子弹袋";
        if (id == 202007)
            return "[配件]激光瞄准器";
        if (id == 202004)
            return "[配件]轻型握把";
        if (id == 202005)
            return "[配件]半截握把";
        if (id == 205001)
            return "[配件]UZI枪托";
        if (id == 205003)
            return "[配件]狙击枪托";
        if (id == 205002)
            return "[配件]步枪枪托";
        if (id == 201003)
            return "[配件]狙击枪补偿器";
        if (id == 201005)
            return "[配件]狙击枪消焰器";
        if (id == 201007)
            return "[配件]狙击枪消音器";
        if (id == 201011)
            return "[配件]步枪消音器";
        if (id == 201009)
            return "[配件]步枪补偿器";
        if (id == 201010)
            return "[配件]步枪消焰器";
        if (id == 201006)
            return "[配件]冲锋枪消音器";
        if (id == 201004)
            return "[配件]冲锋枪消焰器";
        if (id == 201002)
            return "[配件]冲锋枪消焰器";
        if (id == 202006)
            return "[配件]拇指握把";
        if (id == 202002)
            return "[配件]垂直握把";
        if (id == 202001)
            return "[配件]直角握把";
        if (id == 205011)
            return "[配件]撞火枪托";
        if (id == 204017)
            return "[配件]霰弹快速";
        if (id == 201012)
            return "[配件]鸭嘴枪口";
        if (id == 201001)
            return "[配件]霰弹收束";
    }
    if (按钮.显示扩容)
    {
        if (id == 204009)
            return "[配件]狙击枪快扩";
        if (id == 204007)
            return "[配件]狙击枪扩容";
        if (id == 204008)
            return "[配件]狙击枪快速";
        if (id == 204013)
            return "[配件]步枪快扩";
        if (id == 204011)
            return "[配件]步枪扩容";
        if (id == 204012)
            return "[配件]步枪快速";
        if (id == 204006)
            return "[配件]冲锋枪快扩";
        if (id == 204004)
            return "[配件]冲锋枪扩容";
        if (id == 204005)
            return "[配件]冲锋枪快速";
        if (id == 204003)
            return "[配件]手枪快扩";
        if (id == 204002)
            return "[配件]手枪快速";
        if (id == 204001)
            return "[配件]手枪扩容";
    }
    if (按钮.投掷物品)
    {
        if (id == 602003)
            return "[投掷]燃烧瓶";
        if (id == 602002)
            return "[投掷]烟雾弹";
        if (id == 602001)
            return "[投掷]震爆弹";
        if (id == 602004)
            return "[投掷]手榴弹";
    }
    return "Error";
}