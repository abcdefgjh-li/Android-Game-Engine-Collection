LOCAL_PATH := $(call my-dir)
include $(CLEAR_VARS)
LOCAL_MODULE := 国际.sh
LOCAL_CPPFLAGS += -w -s -Wno-error=format-security -fvisibility=hidden -Werror -std=c++17
LOCAL_CPPFLAGS += -Wno-error=c++11-narrowing -fpermissive -Wall -fexceptions
#LOCAL_CPPFLAGS += -Wno-error=format-security -fpermissive -w -Werror -s 
#LOCAL_CPPFLAGS += -fno-rtti -fno-exceptions -fms-extensions -Wno-error=c++11-narrowing -fvisibility=hidden
LOCAL_CPPFLAGS += -Ofast
 # 启用所有优化选项（包括号不严格遵循标准)
LOCAL_CPPFLAGS += -O3 -fvisibility=hidden -fvisibility-inlines-hidden
LOCAL_CPPFLAGS += -w -s -Wno-error=format-security -Werror
LOCAL_CPPFLAGS += -fpermissive -Wall -fexceptions -fstack-protector
LOCAL_CPPFLAGS += -finline-functions
 # 启用内联优化
LOCAL_CPPFLAGS += -funroll-loops
 # 启用循环展开优化
#LOCAL_CPPFLAGS += -floop-optimize
#启用循环优化。
LOCAL_CPPFLAGS += -ftree-vectorize
#启用循环向量化优化。
#LOCAL_CPPFLAGS += -floop-unroll-and-jam
#启用循环展开和循环重排优化。
#LOCAL_CPPFLAGS += -march=native
 # 启用特定平台的 SIMD 向量化优化
LOCAL_CPPFLAGS += -g0
 # 禁用调试信息
LOCAL_CPPFLAGS += -fno-exceptions
 # 禁用异常处理
LOCAL_CPPFLAGS += -fno-rtti
 # 禁用运行时类型信息
#LOCAL_CPPFLAGS += -march=core2
 # 优化针对 Intel Core 2 处理器的代码
LOCAL_CPPFLAGS += -fomit-frame-pointer
 # 省略帧指针以优化寄存器使用
LOCAL_CPPFLAGS += -ffast-math
 # 启用快速数学运算优化
#LOCAL_CPPFLAGS += -flto
 # 启用链接时优化
#LOCAL_CPPFLAGS += -march=native
# # 启用特定平台的优化
#LOCAL_CPPFLAGS += -mtune=native
 # 针对特定平台调整优化
#LOCAL_CPPFLAGS += -mfpmath=sse
 # 使用 SSE 指令集进行浮点运算
LOCAL_CPPFLAGS += -fomit-frame-pointer
#省略帧指针以节省内存。
LOCAL_CPPFLAGS += -fstrict-aliasing
#启用严格别名规则以提高内存访问效率。
LOCAL_CFLAGS += -Wno-c++11-narrowing

LOCAL_C_INCLUDES += $(LOCAL_PATH)/include
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Aim
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Android_draw
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Android_shm
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Android_touch
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Android_check
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/ImGui
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Tools
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/native_surface

FILE_LIST += $(wildcard $(LOCAL_PATH)/src/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Aim/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Android_draw/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Android_read/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Android_shm/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Android_touch/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Android_check/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGui/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/native_surface/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/Tools/*.c*)

LOCAL_SRC_FILES += $(FILE_LIST:$(LOCAL_PATH)/%=%)

LOCAL_LDFLAGS += -lEGL -lGLESv2 -lGLESv3 -landroid -llog
include $(BUILD_EXECUTABLE)