cmake_minimum_required(VERSION 3.20)

# ==========================================
# TODO: 新建项目时，只改下面这一行名字即可
# ==========================================
project(QtClangTemplate LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 自动包含当前目录和 src 目录
set(CMAKE_INCLUDE_CURRENT_DIR ON)

# 查找 Qt 库
find_package(Qt6 COMPONENTS Core Widgets Gui REQUIRED)

# 自动处理 Qt 的 MOC (元对象编译器), UIC (UI文件), RCC (资源文件)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# 收集 src 目录下所有的 .cpp 和 .h 文件
file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.h")

# 添加可执行文件 (WIN32 选项用于发布时隐藏控制台，调试时可去掉)
add_executable(${PROJECT_NAME} WIN32 ${SOURCES})

# 链接 Qt 模块
target_link_libraries(${PROJECT_NAME} PRIVATE Qt6::Core Qt6::Widgets Qt6::Gui)

# 针对 Clang-cl 的一些警告优化
if (CMAKE_CXX_COMPILER_ID MATCHES "Clang" AND MSVC)
    target_compile_options(${PROJECT_NAME} PRIVATE -Wno-microsoft-enum-value)
endif()