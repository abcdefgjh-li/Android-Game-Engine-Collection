LOCAL_PATH := $(call my-dir)
include $(CLEAR_VARS)

LOCAL_CPP_EXTENSION := .cpp .cc
LOCAL_CPPFLAGS := -w -std=c++17

LOCAL_C_INCLUDES += $(LOCAL_PATH)/include
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/include
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/main
LOCAL_C_INCLUDES += $(LOCAL_PATH)/include/verify

LOCAL_MODULE := cfm_kernel

FILE_LIST := $(wildcard $(LOCAL_PATH)/src/*.cpp)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/*.c)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/main/*.cpp)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/verify/*.c)
LOCAL_SRC_FILES := $(FILE_LIST:$(LOCAL_PATH)/%=%)

LOCAL_LDLIBS := -llog -landroid -lEGL -lGLESv2 -lGLESv3 -lGLESv1_CM -lz
include $(BUILD_EXECUTABLE)
