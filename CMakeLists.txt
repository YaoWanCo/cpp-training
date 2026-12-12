cmake_minimum_required(VERSION 3.16)
project(CppProjectTemplate CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 全局编译警告
add_compile_options(-Wall -Wextra -Werror)

# Sanitizers 开关 (用法: cmake -DENABLE_ASAN=ON ..)
if(ENABLE_ASAN)
    message(STATUS "ASan enabled")
    add_compile_options(-fsanitize=address -fno-omit-frame-pointer)
    add_link_options(-fsanitize=address)
endif()

# 1. 将 math_utils 编译为一个静态库目标
add_library(math_utils STATIC
    src/math_utils.cpp
)

# 2. 声明该库对外暴露的头文件目录 (PUBLIC 表示链接它的目标也能自动继承这个头文件目录)
target_include_directories(math_utils PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# 3. 编译主程序
add_executable(app src/main.cpp)

# 4. 将 math_utils 库链接到 app
target_link_libraries(app PRIVATE math_utils)