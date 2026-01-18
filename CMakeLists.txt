# 最低CMake版本要求
cmake_minimum_required(VERSION 3.10)

# 项目名称
project(LIBRARY_MANAGEMENT_SYSTEM)

# 设置C++11标准，强制启用
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 收集源文件：仅扫描src目录下的.cpp文件，完全避开“要求”文件夹
file(GLOB_RECURSE SOURCES
    ${PROJECT_SOURCE_DIR}/src/*.cpp
    ${PROJECT_SOURCE_DIR}/src/Controller/*.cpp
    ${PROJECT_SOURCE_DIR}/src/Dao/*.cpp
    ${PROJECT_SOURCE_DIR}/src/pojo/*.cpp
    ${PROJECT_SOURCE_DIR}/src/Service/*.cpp
)

# 生成可执行文件（输出名为library_system）
add_executable(library_system ${SOURCES})

# 包含头文件目录（让编译器找到所有.h/.hpp）
target_include_directories(library_system
    PRIVATE
    ${PROJECT_SOURCE_DIR}/src
    ${PROJECT_SOURCE_DIR}/src/Controller
    ${PROJECT_SOURCE_DIR}/src/Dao
    ${PROJECT_SOURCE_DIR}/src/pojo
    ${PROJECT_SOURCE_DIR}/src/Service
)

# 可选：指定可执行文件输出到bin目录（根目录下生成bin，方便查找）
set(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/bin)