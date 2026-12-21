cmake_minimum_required(VERSION 3.28)

project(HeartEngine LANGUAGES C)

set(SOURCE 
    hearteng.c 
    heartmem.c 
    heartest.c 
    heartau.c 
    heartjoy.c 
    heartouch.c 
)

set(CMAKE_C_STANDARD 23)

set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_path(MINIAUDIO_INCLUDE "miniaudio.h")

find_package(unofficial-enet CONFIG REQUIRED)

find_package(SDL3 REQUIRED CONFIG)

add_library(wgpu_native STATIC IMPORTED GLOBAL)

set_target_properties(wgpu_native PROPERTIES
    INTERFACE_INCLUDE_DIRECTORIES "${CMAKE_CURRENT_SOURCE_DIR}/../lib/extern/wgpu-native/include"
    IMPORTED_LOCATION "${CMAKE_CURRENT_SOURCE_DIR}/../lib/extern/wgpu-native/lib/libwgpu_native.a"
)

add_library(${PROJECT_NAME} SHARED ${SOURCE})

target_link_libraries(${PROJECT_NAME} PRIVATE unofficial::enet::enet)

target_link_libraries(${PROJECT_NAME} PRIVATE SDL3::SDL3)

target_link_libraries(${PROJECT_NAME} PRIVATE wgpu_native m pthread dl)

target_include_directories(${PROJECT_NAME} PRIVATE ${MINIAUDIO_INCLUDE})

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/../include")

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/../include/HeartEngine")

target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Werror -Wno-unused-parameter)