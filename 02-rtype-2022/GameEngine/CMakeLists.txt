cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_game-engine)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

set(SDL2_DIR cmake)
set(SDL2_image_DIR cmake)
set(SDL2_TTF_DIR cmake)

find_package(SDL2 REQUIRED)
find_package(SDL2_image REQUIRED)
find_package(SDL2_TTF REQUIRED)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_FLAGS "/std:c++17")
set (CMAKE_CXX_FLAGS "-lstdc++fs -std=c++17")

set(nlohmann_json_DIR cmake)
find_package(nlohmann_json REQUIRED)

include_directories(${SDL2_SOURCE_DIR}/include ${SDL2_image_SOURCE_DIR} ${SDL2_ttf_SOURCE_DIR}  ${nlohmann_json_SOURCE_DIR}/include)
include_directories("src/Classes")

link_libraries(${SDL2_BINARY_DIR}/Debug/SDL2d.lib ${SDL2_image_BINARY_DIR}/Debug/SDL2_imaged.lib ${SDL2_ttf_BINARY_DIR}/Debug/SDL2_ttfd.lib)

add_library(GameEngine SHARED
    src/Classes/Lib/SDL2/SDL2.cpp
    src/Classes/Lib/SDL2/Renderer.cpp
    src/Classes/Lib/SDL2/Window.cpp
    src/Classes/Lib/SDL2/Event.cpp
    src/Classes/Lib/SDL2/Graphic/Image.cpp
    src/Classes/Lib/SDL2/Graphic/SpriteManager.cpp
    src/Classes/Lib/SDL2/Graphic/SpriteSheet.cpp
    src/Classes/Lib/SDL2/Graphic/Surface.cpp
    src/Classes/Lib/SDL2/Graphic/Text.cpp
    src/Classes/Lib/SDL2/Graphic/Texture.cpp
    src/Classes/Utils/JSON.cpp
    src/Classes/ECS/Entity.cpp
    src/Classes/ECS/EntityManager.cpp
    src/Classes/ECS/ComponentManager.cpp
    src/Classes/ECS/Components/AComponent.cpp
    src/Classes/ECS/Components/Position.cpp
    src/Classes/ECS/Components/SpriteSheet.cpp)

# Do : cd build ; cmake ../; make ; ./indie
