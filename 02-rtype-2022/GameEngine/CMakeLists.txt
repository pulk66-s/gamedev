cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_game-engine)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

INCLUDE(FindPkgConfig)

PKG_SEARCH_MODULE(SDL2 REQUIRED sdl2)
PKG_SEARCH_MODULE(SDL2_IMAGE REQUIRED SDL2_image)
PKG_SEARCH_MODULE(SDL2_TTF REQUIRED SDL2_ttf)
PKG_SEARCH_MODULE(SDL2_MIXER REQUIRED SDL2_mixer)
PKG_SEARCH_MODULE(SDL2_NET REQUIRED SDL2_net)

set (CMAKE_CXX_FLAGS "-lstdc++fs -std=c++17")

set(nlohmann_json_DIR cmake)
find_package(nlohmann_json REQUIRED)

include_directories(${SDL2_INCLUDE_DIRS} ${SDL2_IMAGE_INCLUDE_DIRS} ${SDL2_TTF_INCLUDE_DIRS} ${SDL2_MIXER_INCLUDE_DIRS} ${SDL2_NET_INCLUDE_DIRS} ${nlohmann_json_INCLUDE_DIRS} ${nlohmann_json_SOURCE_DIR}/include)
include_directories("src/Classes")

link_libraries(${SDL2_LIBRARIES} ${SDL2_IMAGE_LIBRARIES} ${SDL2_TTF_LIBRARIES} ${SDL2_MIXER_LIBRARIES} ${SDL2_NET_LIBRARIES} ${nlohmann_json_LIBRARIES})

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
    src/Classes/ECS/SystemManager.cpp
    src/Classes/ECS/Systems/RenderSystem.cpp
    src/Classes/ECS/Components/AComponent.cpp
    src/Classes/ECS/Components/Movable.cpp
    src/Classes/ECS/Components/Position.cpp
    src/Classes/ECS/Components/SpriteSheet.cpp)


# Do : cd build ; cmake ../; make ; ./indie
