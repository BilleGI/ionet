cmake_minimum_required(VERSION 3.21)

project(ionet)

set(SRC_PATH ./src)
set(INCLUDE_PATH ./include)

file(GLOB_RECURSE CPP_FILES ${SRC_PATH}/*.c ${SRC_PATH}/*.cpp)
file(GLOB_RECURSE HEADER_FILES ${INCLUDE_PATH}/*.h ${INCLUDE_PATH}/*.hpp)

add_library(ionet SHARED ${CPP_FILES} ${HEADER_FILES})
target_link_libraries(ionet config)
target_include_directories(ionet PUBLIC ${INCLUDE_PATH})

