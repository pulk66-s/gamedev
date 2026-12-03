cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_server)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

set(SRC
    src/main.cpp
)

FIND_PACKAGE(Boost 1.71.0 REQUIRED COMPONENTS system thread regex)

SET(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pthread -W -Wall -Wextra")

include_directories("src/Classes" "Includes", "Includes/header")
add_executable(${PROJECT_NAME} ${SRC}) 
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

IF(WIN32)
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/GameEngineNetwork.lib
    )
ELSE()
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineNetwork.so
    )
ENDIF()
