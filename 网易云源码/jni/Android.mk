LOCAL_PATH := $(call my-dir)
MAIN_LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)
LOCAL_MODULE := shadowhook
LOCAL_SRC_FILES := Tools/shadowhook/libshadowhook.a
LOCAL_EXPORT_C_INCLUDES := $(LOCAL_PATH)/shadowhook/Tools/
include $(PREBUILT_STATIC_LIBRARY)

include $(CLEAR_VARS)
LOCAL_MODULE    := shell

LOCAL_CFLAGS := -Wno-error=format-security -fvisibility=hidden -ffunction-sections -fdata-sections -w
LOCAL_CFLAGS += -fno-rtti -fno-exceptions -fpermissive
LOCAL_CPPFLAGS := -Wno-error=format-security -fvisibility=hidden -ffunction-sections -fdata-sections -w -Werror -s -std=c++17
LOCAL_CPPFLAGS += -Wno-error=c++11-narrowing -fms-extensions -fno-rtti -fno-exceptions -fpermissive
LOCAL_LDFLAGS += -Wl,--gc-sections,--strip-all, -llog
LOCAL_ARM_MODE := arm

LOCAL_C_INCLUDES += $(MAIN_LOCAL_PATH)

LOCAL_SRC_FILES :=  Main.cpp \
        SDK/御鼎_Basic.cpp \
        SDK/御鼎_Basic_functions.cpp \
        SDK/御鼎_CoreUObject_functions.cpp \
        SDK/御鼎_Engine_functions.cpp \
        SDK/御鼎_ShadowTrackerExtra_functions.cpp \
        SDK/御鼎_Client_functions.cpp \
        Tools/KittyMemory/KittyMemory.cpp \
        Tools/KittyMemory/MemoryPatch.cpp \
        Tools/KittyMemory/MemoryBackup.cpp \
        Tools/KittyMemory/KittyUtils.cpp \
        友利奈绪/Oxorany/oxorany.cpp \
        友利奈绪/And64InlineHook.cpp \
   
LOCAL_SRC_FILES += Tools/syscall.s               
                                                                                                                              
LOCAL_CPP_FEATURES                      := exceptions
LOCAL_LDLIBS                            := -llog -landroid
LOCAL_STATIC_LIBRARIES := libshadowhook
include $(BUILD_SHARED_LIBRARY)
