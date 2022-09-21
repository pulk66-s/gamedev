cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_client)


set(SRC 
    src/main.cpp)

add_executable(${PROJECT_NAME} ${SRC})

target_include_directories(${PROJECT_NAME} PUBLIC ./src)

set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

include_directories("Includes")

target_link_libraries(
    ${PROJECT_NAME}
    ${CMAKE_SOURCE_DIR}/lib/libGameEngine.so
) 
