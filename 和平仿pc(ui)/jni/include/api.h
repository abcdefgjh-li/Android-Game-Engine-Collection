// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

//
// Created by PeiJUe on 2025/5/4.
//

#ifndef PHYXS_API_H
#define PHYXS_API_H
#include <unistd.h>
#include <thread>
struct FVector{
      float X;
      float Y;
      float Z;
};
typedef bool  (*Readbase)(pid_t pid,uint64_t address, void *buffer, size_t size);
typedef bool (*_raycast)(FVector start,FVector end);
//typedef std::thread* (*_Initialize)(Readbase Fu, pid_t pid,uintptr_t libue4add);

typedef bool (*_Initialize)(Readbase Fu, pid_t pid,uintptr_t libue4add); //0x1E3054

typedef void  ( *_SetSleep)(int Val);

extern _raycast raycast;
extern _Initialize Initialize;
extern _SetSleep SetSleep;
#endif //PHYXS_API_H
