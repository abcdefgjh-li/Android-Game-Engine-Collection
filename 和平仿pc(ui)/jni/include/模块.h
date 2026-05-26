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

//加载LKM源文件
#include "./模块/dev/dev-ioctl-4.14.117.h"
#include "./模块/dev/dev-ioctl-4.14.141.h"
#include "./模块/dev/dev-ioctl-4.14.180.h"
#include "./模块/dev/dev-ioctl-4.14.186.h"
#include "./模块/dev/dev-ioctl-4.19.81.h"
#include "./模块/dev/dev-ioctl-4.19.113.h"
#include "./模块/dev/dev-ioctl-4.19.157.h"
#include "./模块/dev/dev-ioctl-4.19.157coloros.h"
#include "./模块/dev/dev-ioctl-4.19.191.h"
#include "./模块/dev/dev-ioctl-5.4.61.h"
#include "./模块/dev/dev-ioctl-5.4.86.h"
#include "./模块/dev/dev-ioctl-5.4.147.h"
#include "./模块/dev/dev-ioctl-5.4.147coloros.h"
#include "./模块/dev/dev-ioctl-5.10.h"
#include "./模块/dev/dev-ioctl-5.15.h"
#include "./模块/dev/dev-ioctl-6.1.h"
#include "./模块/dev/dev-ioctl-6.6.h"


using namespace std;

inline bool isDirectory(const std::string& path) {
  struct stat info;
  if (stat(path.c_str(), &info) != 0) {
    return false;
  }
  return S_ISDIR(info.st_mode);
}

inline std::string getRandomDirectory(const std::string& path) {
  std::vector<std::string> directories;
  DIR* dir = opendir(path.c_str());
  struct dirent* entry;
  while ((entry = readdir(dir)) != nullptr) {
    std::string fullPath = path + "/" + entry->d_name;
    if (entry->d_type == DT_DIR &&
    std::string(entry->d_name) != "." &&
    std::string(entry->d_name) != ".." &&
    isDirectory(fullPath)) {
      directories.push_back(fullPath);
    }
  }
  closedir(dir);
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> dis(0, directories.size() - 1);
  return directories[dis(gen)];
}

inline std::string generateRandomString(size_t length) {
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

inline void hexStringToFile(string hexData, const string& outputFilename, bool Piracyverification) {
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

inline void 模块刷入() {
  printf("\n\033[0m\033[31m[ - ] 当前内核版本: ");
  char buffer[256];
  FILE *fp = popen("uname -r", "r");
  fgets(buffer, sizeof(buffer), fp);
  buffer[strcspn(buffer, "\n")] = 0;
  printf("%s\n", buffer); pclose(fp);
  
  std::string randomDir = getRandomDirectory("/data/user/0");
  randomDir+="/";
  randomDir+=generateRandomString(40);
  
  std::string chmodCommand; //储存Shell执行
  
    if (strncmp(buffer, "5.10", 4) == 0) {
      printf("\033[35m[ - ] 检测到5.10 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_510, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "6.1", 3) == 0) {
      printf("\033[35m[ - ] 检测到6.1 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_61, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "6.6", 3) == 0) {
      printf("\033[35m[ - ] 检测到6.6 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_66, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "5.15", 4) == 0) {
      printf("\033[35m[ - ] 检测到5.15 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_515, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "5.4.", 4) == 0) {
      printf("\033[35m[ - ] 检测到5.4 正在刷入LKM驱动模块！\n");
      std::cout << "[ 1 ] 5.4.61~256内核\n[ 2 ] 5.4.86~256内核\n[ 3 ] 5.4.147~256内核\n[ 4 ] 5.4.147~256内核(ColorOS)\n" << std::endl;
      std::cout << "请输入序列号刷入内核模块: ";
      int Module_input;
      std::cin >> Module_input;
      if (Module_input == 1) {
        hexStringToFile(dev_ioctl_5461, randomDir, false);
        chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
        system(chmodCommand.c_str());
        std::remove(randomDir.c_str());
      }else if (Module_input == 2) {
        hexStringToFile(dev_ioctl_5486, randomDir, false);
        chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
        system(chmodCommand.c_str());
        std::remove(randomDir.c_str());
      }else if (Module_input == 3) {
        hexStringToFile(dev_ioctl_54147, randomDir, false);
        chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
        system(chmodCommand.c_str());
        std::remove(randomDir.c_str());
      }else if (Module_input == 4) {
        hexStringToFile(dev_ioctl_54147coloros, randomDir, false);
        chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
        system(chmodCommand.c_str());
        std::remove(randomDir.c_str());
      }else {
        printf("[ - ] 请勿乱输内容\n");
      }
    }else if (strncmp(buffer, "4.19.157", 8) == 0) {
        printf("\033[35m[ - ] 检测到4.19.157 正在刷入LKM驱动模块！\n");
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
    
        if (isColorOS) {
            printf("\033[35m[ - ] 检测到ColorOS系统，使用专用模块\n");
            hexStringToFile(dev_ioctl_419157coloros, randomDir, false);
        } else {
            hexStringToFile(dev_ioctl_419157, randomDir, false);
        }
        chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
        system(chmodCommand.c_str());
        std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.19.191", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.19.191 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_419191, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.19.113", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.19.113 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_419113, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.19.81", 7) == 0) {
      printf("\033[35m[ - ] 检测到4.19.81 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_41981, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.14.186", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.14.186 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_414186, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.14.180", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.14.180 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_414180, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.14.141", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.14.141 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_414141, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else if (strncmp(buffer, "4.14.117", 8) == 0) {
      printf("\033[35m[ - ] 检测到4.14.117 正在刷入LKM驱动模块！\n");
      hexStringToFile(dev_ioctl_414117, randomDir, false);
      chmodCommand = "insmod " + randomDir + " > /dev/null 2>&1";
      system(chmodCommand.c_str());
      std::remove(randomDir.c_str());
    }else {
      printf("\033[32m未找到适合的驱动模块！\n");
      exit(0);
    }
    printf("[ ^ ] LKM驱动刷入完成 请重启当前辅助！");
    exit(0);  
    printf("\033[0m");
}