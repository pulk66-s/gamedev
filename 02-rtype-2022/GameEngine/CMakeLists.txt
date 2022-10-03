cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_game-engine)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

if (WIN32)
    set(SDL2_DIR cmake)
    set(SDL2_image_DIR cmake)
    set(SDL2_TTF_DIR cmake)

    find_package(SDL2 REQUIRED)
    find_package(SDL2_image REQUIRED)
    find_package(SDL2_TTF REQUIRED)
ELSE()
    INCLUDE(FindPkgConfig)

    PKG_SEARCH_MODULE(SDL2 REQUIRED sdl2)
    PKG_SEARCH_MODULE(SDL2_IMAGE REQUIRED SDL2_image)
    PKG_SEARCH_MODULE(SDL2_TTF REQUIRED SDL2_ttf)
ENDIF()

set(nlohmann_json_DIR cmake)
find_package(nlohmann_json REQUIRED)

if (WIN32)
    set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
    set(CMAKE_CXX_STANDARD 17)
    set(CMAKE_CXX_FLAGS "/std:c++17")
ELSE()
    set(CMAKE_CXX_FLAGS "-lstdc++fs -std=c++17")
ENDIF()

IF (WIN32)
    include_directories(${SDL2_SOURCE_DIR}/include ${SDL2_image_SOURCE_DIR} ${SDL2_ttf_SOURCE_DIR}  ${nlohmann_json_SOURCE_DIR}/include)
    link_libraries(${SDL2_BINARY_DIR}/Debug/SDL2d.lib ${SDL2_image_BINARY_DIR}/Debug/SDL2_imaged.lib ${SDL2_ttf_BINARY_DIR}/Debug/SDL2_ttfd.lib)
ELSE()
    include_directories(${SDL2_INCLUDE_DIRS} ${SDL2_IMAGE_INCLUDE_DIRS} ${SDL2_TTF_INCLUDE_DIRS} ${SDL2_MIXER_INCLUDE_DIRS} ${SDL2_NET_INCLUDE_DIRS} ${nlohmann_json_INCLUDE_DIRS} ${nlohmann_json_SOURCE_DIR}/include)
    link_libraries(${SDL2_LIBRARIES} ${SDL2_IMAGE_LIBRARIES} ${SDL2_TTF_LIBRARIES} ${nlohmann_json_LIBRARIES})
ENDIF()

include_directories("src/Classes")

add_library(GameEngineRendering SHARED
    src/Classes/Lib/SDL2/SDL2.cpp
    src/Classes/Lib/SDL2/Renderer.cpp
    src/Classes/Lib/SDL2/Window.cpp
    src/Classes/Lib/SDL2/Graphic/Image.cpp
    src/Classes/Lib/SDL2/Graphic/SpriteManager.cpp
    src/Classes/Lib/SDL2/Graphic/SpriteSheet.cpp
    src/Classes/Lib/SDL2/Graphic/Surface.cpp
    src/Classes/Lib/SDL2/Graphic/Text.cpp
    src/Classes/Lib/SDL2/Graphic/Texture.cpp
)

add_library(GameEngineEvent SHARED
    src/Classes/Lib/SDL2/Event.cpp
)

add_library(GameEngineUtils SHARED
    src/Classes/Utils/JSON.cpp
)

add_library(GameEngineECS SHARED
    src/Classes/ECS/Entity.cpp
    src/Classes/ECS/EntityManager.cpp
    src/Classes/ECS/ComponentManager.cpp
    src/Classes/ECS/SystemManager.cpp
    src/Classes/ECS/Systems/ASystem.cpp
    src/Classes/ECS/Systems/RenderSystem.cpp
    src/Classes/ECS/Systems/Position.cpp
    src/Classes/ECS/Components/AComponent.cpp
    src/Classes/ECS/Components/Position.cpp
    src/Classes/ECS/Components/Movable.cpp
    src/Classes/ECS/Components/SpriteSheet.cpp
)

add_library(GameEngineScene SHARED
    src/Classes/Scene/AScene.cpp
    src/Classes/Scene/Factory.cpp
    src/Classes/Scene/Home.cpp
    src/Classes/Scene/Manager.cpp
)

add_library(GameEngineNetwork SHARED
    src/Classes/Network/AClient.cpp
    src/Classes/Network/AServer.cpp
    src/Classes/Network/Manager.cpp
    src/Classes/Network/TCPServer.cpp
    src/Classes/Network/UDP.cpp
    src/Classes/Network/TCP.cpp
    src/Classes/Network/Queue.cpp
    src/Classes/Network/Stack.cpp
    src/Classes/Network/TCPConn.cpp
    src/Classes/Network/UDPServer.cpp
)