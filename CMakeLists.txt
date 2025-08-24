cmake_minimum_required(VERSION 3.31)
project(wtsapp_test)

set(CMAKE_CXX_STANDARD 20)

find_package(CURL REQUIRED)

add_executable(wtsapp_test main.cpp)

target_link_libraries(wtsapp_test PRIVATE CURL::libcurl)
