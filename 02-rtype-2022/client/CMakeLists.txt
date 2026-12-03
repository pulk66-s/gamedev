cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_client)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

set(SRC
    src/main.cpp
)

FIND_PACKAGE(Boost 1.71.0 REQUIRED COMPONENTS system thread regex)

SET(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pthread -W -Wall -Wextra")

#target_include_directories(${PROJECT_NAME} PUBLIC ./src)
include_directories("Includes/header" "Includes" "src/Classes")
add_executable(${PROJECT_NAME} ${SRC}) 
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

IF(WIN32)
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/GameEngineRendering.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineUtils.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineEvent.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineECS.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineScene.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineNetwork.lib
        ${CMAKE_SOURCE_DIR}/lib/GameEngineWindow.lib
    )
ELSE()
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineRendering.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineUtils.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineEvent.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineECS.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineScene.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineNetwork.so
        ${CMAKE_SOURCE_DIR}/lib/libGameEngineWindow.so
    )
ENDIF()
