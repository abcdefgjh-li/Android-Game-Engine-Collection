LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := luyi漏打陀螺仪版本.sh

LOCAL_CPPFLAGS += -std=c++17 -Wno-error=format-security -Wno-error=c++11-narrowing -fpermissive -w
LOCAL_CPPFLAGS += -fno-rtti -fexceptions -fvisibility=hidden -fvisibility-inlines-hidden -fno-rtti -w -s -Wno-error=format-security -fvisibility=hidden -Werror
LOCAL_CPPFLAGS += -O3 -ffunction-sections -fdata-sections -flto -fomit-frame-pointer
LOCAL_CPPFLAGS += -fstrict-aliasing -funsafe-math-optimizations -ftree-vectorize -ffast-math
LOCAL_CPPFLAGS += -fno-stack-protector -Wno-format-security -Wno-narrowing -fstack-protector-strong -Wall -Wextra

LOCAL_CPPFLAGS += -DVK_USE_PLATFORM_ANDROID_KHR
LOCAL_CPPFLAGS += -DIMGUI_IMPL_VULKAN_NO_PROTOTYPES
LOCAL_CPPFLAGS += -DIMGUI_DISABLE_DEBUG_TOOLS
LOCAL_CPPFLAGS += -D__ARM_FEATURE_TAGGED_MEMORY=0

LOCAL_C_INCLUDES += $(LOCAL_PATH)/include
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/ImGui
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/My_Utils
LOCAL_C_INCLUDES += $(LOCAL_PATH)/src
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/Android_Graphics

FILE_LIST += $(wildcard $(LOCAL_PATH)/src/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGui/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/My_Utils/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/LibrarySo/*.c*)
LOCAL_SRC_FILES += src/Android_Graphics/GraphicsManager.cpp
LOCAL_SRC_FILES += src/Android_Graphics/OpenGLGraphics.cpp
LOCAL_SRC_FILES += src/Android_Graphics/VulkanGraphics.cpp 
LOCAL_SRC_FILES += src/Android_Graphics/vulkan_wrapper.cpp

LOCAL_SRC_FILES := $(FILE_LIST:$(LOCAL_PATH)/%=%)   
LOCAL_LDLIBS := -llog -landroid -lEGL -lGLESv1_CM -lGLESv2 -lGLESv3
LOCAL_LDFLAGS += $(LOCAL_PATH)/lib/*.a

include $(BUILD_EXECUTABLE) #可执行文件