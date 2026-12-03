cmake_minimum_required(VERSION 3.20)
set(CMAKE_OSX_DEPLOYMENT_TARGET "13.0" CACHE STRING "Minimum macOS deployment version")
project(kknd2_recomp LANGUAGES C CXX OBJCXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL2 REQUIRED sdl2)

add_executable(test_x86_ops
    tests/test_x86_ops.cpp
    runtime/mem.cpp
)
target_include_directories(test_x86_ops PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_options(test_x86_ops PRIVATE -O2 -Wall -Wno-unused-variable -Wno-unused-label)

file(GLOB GENERATED_C_FILES "${CMAKE_CURRENT_SOURCE_DIR}/generated/*.c")

if(GENERATED_C_FILES)
    add_executable(kknd2_recomp
        runtime/main.cpp
        runtime/mem.cpp
        runtime/win32_dispatch.cpp
        runtime/win32_kernel.cpp
        runtime/win32_user_sdl.cpp
        runtime/win32_ddraw.cpp
        runtime/win32_dsound.cpp
        runtime/win32_dplay.cpp
        runtime/win32_misc.cpp
        runtime/metal_upscaler.mm
        runtime/macos_launcher.mm
        runtime/frame_sync.cpp
        ${GENERATED_C_FILES}
    )
    set_source_files_properties(
        runtime/metal_upscaler.mm
        runtime/macos_launcher.mm
        PROPERTIES COMPILE_OPTIONS "-fobjc-arc"
    )
    target_include_directories(kknd2_recomp PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${SDL2_INCLUDE_DIRS}
    )
    target_link_directories(kknd2_recomp PRIVATE ${SDL2_LIBRARY_DIRS})
    target_link_libraries(kknd2_recomp PRIVATE ${SDL2_LIBRARIES} m "-framework Metal" "-framework QuartzCore" "-framework Foundation" "-framework AppKit")
    target_compile_options(kknd2_recomp PRIVATE
        -O2
        -fno-strict-aliasing
        -Wall
        -Wno-unused-variable
        -Wno-unused-label
        -Wno-unused-but-set-variable
        -Wno-parentheses-equality
    )
endif()
