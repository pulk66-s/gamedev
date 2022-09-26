cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_client)

set(SRC
    src/main.cpp
)

#target_include_directories(${PROJECT_NAME} PUBLIC ./src)
include_directories("Includes/header" "Includes")
add_executable(${PROJECT_NAME} ${SRC})
set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

IF(WIN32)
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/GameEngine.lib
    )
ELSE()
    target_link_libraries(
        ${PROJECT_NAME}
        ${CMAKE_SOURCE_DIR}/lib/libGameEngine.so
    )
ENDIF()
