cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_game-engine)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

INCLUDE(FindPkgConfig)

PKG_SEARCH_MODULE(SDL2 REQUIRED sdl2)
PKG_SEARCH_MODULE(SDL2_IMAGE REQUIRED SDL2_image)
PKG_SEARCH_MODULE(SDL2_TTF REQUIRED SDL2_ttf)

set(nlohmann_json_DIR cmake)
find_package(nlohmann_json REQUIRED)
include_directories(${nlohmann_json_DIR_INCLUDE_DIRS})

set(SRC
    src/main.cpp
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
    src/Classes/ECS/Systems/ASystem.cpp
    src/Classes/ECS/Systems/RenderSystem.cpp
    src/Classes/ECS/Systems/Position.cpp
    src/Classes/ECS/Components/AComponent.cpp
    src/Classes/ECS/Components/Position.cpp
    src/Classes/ECS/Components/Movable.cpp
    src/Classes/ECS/Components/SpriteSheet.cpp
)

include_directories("src/Classes")

add_executable(${PROJECT_NAME} ${SRC})

target_include_directories(${PROJECT_NAME} PUBLIC ./src)

set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

target_link_libraries(
    ${PROJECT_NAME}
    PUBLIC SDL2
    PUBLIC nlohmann_json::nlohmann_json
    ${SDL2_IMAGE_LIBRARIES}
    ${SDL2_TTF_LIBRARIES}
)


# Do : cd build ; cmake ../; make ; ./indie
