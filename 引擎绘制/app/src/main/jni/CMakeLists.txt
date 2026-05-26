# For more information about using CMake with Android Studio, read the
# documentation: https://d.android.com/studio/projects/add-native-code.html

# Sets the minimum version of CMake required to build the native library.

cmake_minimum_required(VERSION 3.18.1)

# Declares and names the project.

project("k2_data")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY   ${PROJECT_SOURCE_DIR}/outputs/libs/${CMAKE_ANDROID_ARCH_ABI}/) # 重定向输出产物(动态库)
# Creates and names a library, sets it as either STATIC
# or SHARED, and provides the relative paths to its source code.
# You can define multiple libraries, and CMake builds them for you.
# Gradle automatically packages shared libraries with your APK.

add_library( # Sets the name of the library.
        k2_data

        # Sets the library as a shared library.
        SHARED

        # Provides a relative path to your source file(s).
        PUBGM.cpp
        Tools.cpp
       # ENGINE/Paint.cpp
       # ENGINE/Canvas.cpp
       # ENGINE/Rect.cpp
       # ENGINE/Typeface.cpp
       # ENGINE/Path.cpp
      #  ENC/base64/base64.cpp
        SDK/PUBGM_Basic.cpp
        SDK/PUBGM_Basic_functions.cpp
        SDK/PUBGM_CoreUObject_functions.cpp
        SDK/PUBGM_Engine_functions.cpp
        SDK/PUBGM_ShadowTrackerExtra_functions.cpp
        SDK/PUBGM_Client_functions.cpp
        Substrate/hde64.c
Substrate/SubstrateDebug.cpp
Substrate/SubstrateHook.cpp
Substrate/SubstratePosixMemory.cpp
Substrate/And64InlineHook.cpp)


# Specifies libraries CMake should link to your target library. You
# can link multiple libraries, such as libraries you define in this
# build script, prebuilt third-party libraries, or system libraries.

target_link_libraries( # Specifies the target library.
        k2_data

        # Links the target library to the log library
        # included in the NDK.
        ${log-lib}
        -llog -landroid -lEGL -lGLESv2 -lGLESv3 -lGLESv1_CM -lz)