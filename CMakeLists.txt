cmake_minimum_required(VERSION 3.12)
project(FaceEnhancer)

# Set the C++ standard to 17 to use the filesystem library
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

find_package(OpenCV REQUIRED)
find_package(dlib REQUIRED)

include_directories(${OpenCV_INCLUDE_DIRS})
include_directories(${dlib_INCLUDE_DIRS})

add_executable(FaceEnhancer main.cpp)

target_link_libraries(FaceEnhancer ${OpenCV_LIBS} ${dlib_LIBRARIES})