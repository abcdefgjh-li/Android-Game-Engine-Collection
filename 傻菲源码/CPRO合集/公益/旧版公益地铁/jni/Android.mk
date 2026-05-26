# 获取当前模块的目录
LOCAL_PATH := $(call my-dir)

# 清除之前的配置
include $(CLEAR_VARS)

# 模块名称
LOCAL_MODULE := 地铁

# 公共编译标志
COMMON_FLAGS += -std=c++17 -Wno-error=format-security -Wno-error=c++11-narrowing -fpermissive -w -fno-rtti -fno-exceptions -fvisibility=hidden

# C 编译标志
LOCAL_CFLAGS += $(COMMON_FLAGS)

# C++ 编译标志
LOCAL_CPPFLAGS += $(COMMON_FLAGS)

# 添加本地 C/C++ 头文件目录
LOCAL_C_INCLUDES += \
	$(LOCAL_PATH)/include \
	$(LOCAL_PATH)/include/Font \
	$(LOCAL_PATH)/include/validate \
	$(LOCAL_PATH)/src/ImGuiELGS \
	$(LOCAL_PATH)/src/ImGuiTOOL \
	$(LOCAL_PATH)/include/ImGui \
	$(LOCAL_PATH)/include/Touch \
	$(LOCAL_PATH)/include/Assets \

# 获取需要编译的源文件列表
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGuiTOOL/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/src/ImGuiELGS/*.c*)
FILE_LIST += $(wildcard $(LOCAL_PATH)/include/ImGui/BackGround/*.c*)

# 添加源文件到 LOCAL_SRC_FILES
LOCAL_SRC_FILES += $(FILE_LIST:$(LOCAL_PATH)/%=%)

# 链接库和系统库
LOCAL_LDLIBS += -llog -landroid -lEGL -lGLESv1_CM -lGLESv2 -lGLESv3

# 构建可执行文件
include $(BUILD_EXECUTABLE)
