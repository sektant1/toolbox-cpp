cmake_minimum_required(VERSION 3.24)

project({{PROJECT_NAME}} LANGUAGES CXX)

add_executable(${PROJECT_NAME}
    src/main.cpp
)

target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)

target_include_directories(${PROJECT_NAME}
    PRIVATE
        include
)
