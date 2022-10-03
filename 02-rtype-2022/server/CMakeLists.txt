cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_server)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

set(SRC
    src/main.cpp
    src/Classes/Conn/TCPConn.cpp
    src/Classes/Conn/TCPServ.cpp
    src/Classes/Conn/UDPConn.cpp
    src/Classes/Conn/UDPServ.cpp
)

FIND_PACKAGE(Boost 1.71.0 REQUIRED COMPONENTS system thread regex)

SET(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pthread -W -Wall -Wextra")

include_directories("src/Classes")
add_executable(${PROJECT_NAME} ${SRC}) 
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)
