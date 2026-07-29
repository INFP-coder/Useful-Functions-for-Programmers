cmake_minimum_required(VERSION 4.2)
project(UsefulFunctions)

set(CMAKE_CXX_STANDARD 17)

add_executable(UsefulFunctions main.cpp
        include/StringUtils.hpp
        include/FileUtils.hpp
        include/TimeUtils.hpp)
