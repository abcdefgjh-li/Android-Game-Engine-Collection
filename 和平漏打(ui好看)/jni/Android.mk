LOCAL_PATH := $(call my-dir)
include $(CLEAR_VARS)

LOCAL_MODULE := 漏打版本-落痕.sh
COMMON_FLAGS += -std=c++17 -Wno-error=format-security -Wno-error=c++11-narrowing -fpermissive -w -fno-rtti -fno-exceptions -fvisibility=hidden
COMMON_FLAGS += -Wno-format-security -Wno-narrowing -fvisibility=hidden -fvisibility-inlines-hidden -w -O3 -s
COMMON_FLAGS += -O3 -ffunction-sections -fdata-sections -flto
LOCAL_LDFLAGS += -Wl,--gc-sections -flto -Wl,--icf=all -Wl,--as-needed
LOCAL_CFLAGS += -fno-stack-protector
LOCAL_LDFLAGS += -Wl,--build-id=none
LOCAL_ARM_MODE := arm
LOCAL_ARM_NEON := true
COMMON_FLAGS += -fomit-frame-pointer -fstrict-aliasing -funsafe-math-optimizations
COMMON_FLAGS += -ftree-vectorize -ffast-math -fno-stack-protector
LOCAL_CFLAGS += $(COMMON_FLAGS)
LOCAL_CPPFLAGS += -fexceptions $(COMMON_FLAGS)
LOCAL_C_INCLUDES += \
$(LOCAL_PATH)/include \
$(LOCAL_PATH)/include/Font \
$(LOCAL_PATH)/src/ImGuiELGS \
$(LOCAL_PATH)/src/ImGuiTOOL \
$(LOCAL_PATH)/include/ImGui/My_Font \
$(LOCAL_PATH)/include/ImGui/My_Custom \
$(LOCAL_PATH)/include/ImGui \
$(LOCAL_PATH)/include/Touch \
$(LOCAL_PATH)/include/Assets \
$(LOCAL_PATH)/src \

FILE_LIST += $(wildcard $(LOCAL_PATH)/src/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGuiTOOL/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGuiELGS/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/include/ImGui/BackGround/*.c*)

LOCAL_SRC_FILES += $(FILE_LIST:$(LOCAL_PATH)/%=%)
LOCAL_LDLIBS += -lOpenSLES -llog -landroid -lEGL -lGLESv1_CM -lGLESv2 -lGLESv3 -lz
LOCAL_LDFLAGS += $(LOCAL_PATH)/lib/*.a
include $(BUILD_EXECUTABLE)