// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>
#include <ctime>
#include <random>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <sys/stat.h>
#include <dirent.h>
#include <cstdio>
#include <cctype>

#include "./模块/proc/4.14.141.h"
#include "./模块/proc/4.14.180.h"
#include "./模块/proc/4.14.186-天玑.h"
#include "./模块/proc/4.14.186.h"
#include "./模块/proc/4.14.186b.h"
#include "./模块/proc/4.14.186c.h"
#include "./模块/proc/4.19.113.h"
#include "./模块/proc/4.19.157-ColorOs.h"
#include "./模块/proc/4.19.157a.h"
#include "./模块/proc/4.19.157b.h"
#include "./模块/proc/4.19.191-ColorOs.h"
#include "./模块/proc/4.19.191.h"
#include "./模块/proc/4.19.81.h"
#include "./模块/proc/4.9.186.h"
#include "./模块/proc/5.10.h"
#include "./模块/proc/5.10b.h"
#include "./模块/proc/5.10c.h"
#include "./模块/proc/5.15.h"
#include "./模块/proc/5.15b.h"
#include "./模块/proc/5.4.210-ColorOs.h"
#include "./模块/proc/5.4.233-ColorOs.h"
#include "./模块/proc/5.4.h"
#include "./模块/proc/5.4b.h"
#include "./模块/proc/6.1.h"
#include "./模块/proc/6.1b.h"
#include "./模块/proc/6.6.h"

using namespace std;

inline bool isDirectoryu(const std::string& path) {
  struct stat info;
  if (stat(path.c_str(), &info) != 0) {
    return false;
  }
  return S_ISDIR(info.st_mode);
}

inline std::string getRandomDirectoryu(const std::string& path) {
  std::vector<std::string> directories;
  DIR* dir = opendir(path.c_str());
  struct dirent* entry;
  while ((entry = readdir(dir)) != nullptr) {
    std::string fullPath = path + "/" + entry->d_name;
    if (entry->d_type == DT_DIR &&
    std::string(entry->d_name) != "." &&
    std::string(entry->d_name) != ".." &&
    isDirectoryu(fullPath)) {
      directories.push_back(fullPath);
    }
  }
  closedir(dir);
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dis(0, directories.size() - 1);
  return directories[dis(gen)];
}

inline std::string generateRandomStringu(size_t length) {
  const char charset[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
  const size_t maxIndex = sizeof(charset) - 1;
  std::default_random_engine engine(static_cast<unsigned int>(std::time(nullptr)));
  std::uniform_int_distribution<size_t> dist(0, maxIndex - 1);
  std::string randomString;
  randomString.reserve(length);
  for (size_t i = 0; i < length; ++i) {
    randomString += charset[dist(engine)];
  }
  return randomString;
}

inline void hexStringToFileu(string hexData, const string& outputFilename, bool Piracyverification) {
  ofstream outputFile(outputFilename, ios::binary);
  if (!outputFile) {
    return;
  }
  for (size_t i = 0; i < hexData.length(); i += 2) {
    string byteStr = hexData.substr(i, 2);
    char byte = static_cast<char>(stoi(byteStr, nullptr, 16));
    outputFile.put(byte);
  }
}

inline void P模块刷入() {
  printf("\n\033[0m\033[34m[􀣺] 正在检测内核版本...\n");
  char buffer[256];
  FILE *fp = popen("uname -r", "r");
  fgets(buffer, sizeof(buffer), fp);
  buffer[strcspn(buffer, "\n")] = 0;
  printf("\033[32m[􀎡] 当前内核版本: %s\n", buffer); pclose(fp);
  
  std::string randomDir = getRandomDirectoryu("/data/user/0");
  randomDir+="/";
  randomDir+=generateRandomStringu(40);
  
  std::string chmodCommand;
  
  // 5.10系列内核
  if (strncmp(buffer, "5.10", 4) == 0) {
      printf("\033[36m[􀊄] 检测到5.10内核 准备刷入PROC驱动模块\n");
      std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
      std::cout << "\033[35m[1] 􀡅 5.10通用版\n";
      std::cout << "\033[35m[2] 􀡅 5.10b版本\n";
      std::cout << "\033[35m[3] 􀡅 5.10c版本\n";
      std::cout << "\033[36m[􀅴] 请输入选择: ";
      int Module_input;
      std::cin >> Module_input;
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (Module_input == 1) {
          hexStringToFileu(proc_ioctl_510, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.10通用版\n");
      } else if (Module_input == 2) {
          hexStringToFileu(proc_ioctl_510b, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.10b版本\n");
      } else if (Module_input == 3) {
          hexStringToFileu(proc_ioctl_510c, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.10c版本\n");
      } else {
          printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
          hexStringToFileu(proc_ioctl_510, randomDir, false);
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 6.1系列内核
  else if (strncmp(buffer, "6.1", 3) == 0) {
      printf("\033[36m[􀊄] 检测到6.1内核 准备刷入PROC驱动模块\n");
      std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
      std::cout << "\033[35m[1] 􀡅 6.1通用版\n";
      std::cout << "\033[35m[2] 􀡅 6.1b版本\n";
      std::cout << "\033[36m[􀅴] 请输入选择: ";
      int Module_input;
      std::cin >> Module_input;
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (Module_input == 1) {
          hexStringToFileu(proc_ioctl_61, randomDir, false);
          printf("\033[32m[􀆅] 已选择6.1通用版\n");
      } else if (Module_input == 2) {
          hexStringToFileu(proc_ioctl_61b, randomDir, false);
          printf("\033[32m[􀆅] 已选择6.1b版本\n");
      } else {
          printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
          hexStringToFileu(proc_ioctl_61, randomDir, false);
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 6.6系列内核
  else if (strncmp(buffer, "6.6", 3) == 0) {
      printf("\033[36m[􀊄] 检测到6.6内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_66, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 5.15系列内核
  else if (strncmp(buffer, "5.15", 4) == 0) {
      printf("\033[36m[􀊄] 检测到5.15内核 准备刷入PROC驱动模块\n");
      std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
      std::cout << "\033[35m[1] 􀡅 5.15通用版\n";
      std::cout << "\033[35m[2] 􀡅 5.15b版本\n";
      std::cout << "\033[36m[􀅴] 请输入选择: ";
      int Module_input;
      std::cin >> Module_input;
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (Module_input == 1) {
          hexStringToFileu(proc_ioctl_515, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.15通用版\n");
      } else if (Module_input == 2) {
          hexStringToFileu(proc_ioctl_515b, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.15b版本\n");
      } else {
          printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
          hexStringToFileu(proc_ioctl_515, randomDir, false);
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 5.4系列内核
  else if (strncmp(buffer, "5.4.", 4) == 0) {
      printf("\033[36m[􀊄] 检测到5.4内核 准备刷入PROC驱动模块\n");
      std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
      std::cout << "\033[35m[1] 􀡅 5.4通用版\n";
      std::cout << "\033[35m[2] 􀡅 5.4b版本\n";
      std::cout << "\033[35m[3] 􀡅 5.4.210(ColorOS)\n";
      std::cout << "\033[35m[4] 􀡅 5.4.233(ColorOS)\n";
      std::cout << "\033[36m[􀅴] 请输入选择: ";
      int Module_input;
      std::cin >> Module_input;
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (Module_input == 1) {
          hexStringToFileu(proc_ioctl_54, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.4通用版\n");
      } else if (Module_input == 2) {
          hexStringToFileu(proc_ioctl_54b, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.4b版本\n");
      } else if (Module_input == 3) {
          hexStringToFileu(proc_ioctl_54210coloros, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.4.210(ColorOS)\n");
      } else if (Module_input == 4) {
          hexStringToFileu(proc_ioctl_54233coloros, randomDir, false);
          printf("\033[32m[􀆅] 已选择5.4.233(ColorOS)\n");
      } else {
          printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
          hexStringToFileu(proc_ioctl_54, randomDir, false);
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.19.157系列内核
  else if (strncmp(buffer, "4.19.157", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.19.157内核 准备刷入PROC驱动模块\n");
      bool isColorOS = false;
      ifstream propFile("/system/build.prop");
      string line;
      while (getline(propFile, line)) {
          if (line.find("ro.oplus.version.base") != string::npos || 
              line.find("ro.build.version.opporom") != string::npos) {
              isColorOS = true;
              break;
          }
      }
      propFile.close();
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (isColorOS) {
          printf("\033[35m[􀣋] 检测到ColorOS系统，使用专用模块\n");
          hexStringToFileu(proc_ioctl_419157coloros, randomDir, false);
      } else {
          std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
          std::cout << "\033[35m[1] 􀡅 4.19.157通用版\n";
          std::cout << "\033[35m[2] 􀡅 4.19.157b版本\n";
          std::cout << "\033[36m[􀅴] 请输入选择: ";
          int Module_input;
          std::cin >> Module_input;
          
          if (Module_input == 1) {
              hexStringToFileu(proc_ioctl_419157a, randomDir, false);
              printf("\033[32m[􀆅] 已选择4.19.157通用版\n");
          } else if (Module_input == 2) {
              hexStringToFileu(proc_ioctl_419157b, randomDir, false);
              printf("\033[32m[􀆅] 已选择4.19.157b版本\n");
          } else {
              printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
              hexStringToFileu(proc_ioctl_419157a, randomDir, false);
          }
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.19.191系列内核
  else if (strncmp(buffer, "4.19.191", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.19.191内核 准备刷入PROC驱动模块\n");
      bool isColorOS = false;
      ifstream propFile("/system/build.prop");
      string line;
      while (getline(propFile, line)) {
          if (line.find("ro.oplus.version.base") != string::npos || 
              line.find("ro.build.version.opporom") != string::npos) {
              isColorOS = true;
              break;
          }
      }
      propFile.close();
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (isColorOS) {
          printf("\033[35m[􀣋] 检测到ColorOS系统，使用专用模块\n");
          hexStringToFileu(proc_ioctl_419191coloros, randomDir, false);
      } else {
          hexStringToFileu(proc_ioctl_419191, randomDir, false);
          printf("\033[32m[􀆅] 已选择4.19.191通用版\n");
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.19.113内核
  else if (strncmp(buffer, "4.19.113", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.19.113内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_419113, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.19.81内核
  else if (strncmp(buffer, "4.19.81", 7) == 0) {
      printf("\033[36m[􀊄] 检测到4.19.81内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_41981, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.14.186系列内核
  else if (strncmp(buffer, "4.14.186", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.14.186内核 准备刷入PROC驱动模块\n");
      std::cout << "\033[33m[􀪜] 请选择模块版本:\n";
      std::cout << "\033[35m[1] 􀡅 4.14.186通用版\n";
      std::cout << "\033[35m[2] 􀡅 4.14.186b版本\n";
      std::cout << "\033[35m[3] 􀡅 4.14.186c版本\n";
      std::cout << "\033[35m[4] 􀡅 4.14.186天玑版\n";
      std::cout << "\033[36m[􀅴] 请输入选择: ";
      int Module_input;
      std::cin >> Module_input;
      
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      if (Module_input == 1) {
          hexStringToFileu(proc_ioctl_414186, randomDir, false);
          printf("\033[32m[􀆅] 已选择4.14.186通用版\n");
      } else if (Module_input == 2) {
          hexStringToFileu(proc_ioctl_414186b, randomDir, false);
          printf("\033[32m[􀆅] 已选择4.14.186b版本\n");
      } else if (Module_input == 3) {
          hexStringToFileu(proc_ioctl_414186c, randomDir, false);
          printf("\033[32m[􀆅] 已选择4.14.186c版本\n");
      } else if (Module_input == 4) {
          hexStringToFileu(proc_ioctl_414186天玑, randomDir, false);
          printf("\033[32m[􀆅] 已选择4.14.186天玑版\n");
      } else {
          printf("\033[31m[􀅾] 无效选择，使用默认版本\n");
          hexStringToFileu(proc_ioctl_414186, randomDir, false);
      }
      
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.14.180内核
  else if (strncmp(buffer, "4.14.180", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.14.180内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_414180, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.14.141内核
  else if (strncmp(buffer, "4.14.141", 8) == 0) {
      printf("\033[36m[􀊄] 检测到4.14.141内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_414141, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 4.9.186内核
  else if (strncmp(buffer, "4.9.186", 7) == 0) {
      printf("\033[36m[􀊄] 检测到4.9.186内核 正在刷入PROC驱动模块\n");
      printf("\033[34m[􀊱] 正在写入模块文件...\n");
      hexStringToFileu(proc_ioctl_49186, randomDir, false);
      printf("\033[34m[􀊄] 正在刷入内核模块...\n");
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
      printf("\033[32m[􀁣] 模块刷入完成\n");
  }
  // 其他内核版本
  else {
      printf("\033[31m[􀅾] 未找到适合的驱动模块！\n");
      exit(0);
  }
  
  printf("\033[32m[􀎡] PROC驱动刷入完成 请重启当前辅助！\n");
  exit(0);  
  printf("\033[0m");
}