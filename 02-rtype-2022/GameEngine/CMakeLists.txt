cmake_minimum_required(VERSION 3.11)

# set the project name
project(r-type_game-engine)

# set(Boost_USE_STATIC_LIBS OFF)
# set(Boost_USE_MULTITHREADED ON)
# set(Boost_USE_STATIC_RUNTIME OFF)
# if (Win32)
#     set(Boost_INCLUDE_DIR "C:/Program Files/boost/boost_1_79_0")
#     set(BOOST_LIBRARYDIR "C:/Program Files/boost/boost_1_79_0/libs")
# endif (WIN32)

# find_package(Boost COMPONENTS system filesystem)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} cmake)

INCLUDE(FindPkgConfig)

PKG_SEARCH_MODULE(SDL2 REQUIRED sdl2)
PKG_SEARCH_MODULE(SDL2_IMAGE REQUIRED SDL2_image)
PKG_SEARCH_MODULE(SDL2_TTF REQUIRED SDL2_ttf)

set(SDL2_DIR cmake)
set(nlohmann_json_DIR cmake)
# set(SDL2_mixer_DIR cmake)
# set(SDL2_net_DIR cmake)
# find_package(SDL2 REQUIRED)
# find_package(SDL2_mixer REQUIRED)
# find_package(SDL2_net REQUIRED)
find_package(nlohmann_json REQUIRED)
include_directories(${SDL2_INCLUDE_DIRS})
include_directories(${nlohmann_json_DIR_INCLUDE_DIRS})
# ${SDL2_IMAGE_INCLUDE_DIRS} ${SDL2_TTF_INCLUDE_DIRS} ${SDL2_MIXER_INCLUDE_DIRS} ${SDL2_NET_INCLUDE_DIRS})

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
    src/Classes/ECS/Components/AComponent.cpp
    src/Classes/ECS/Components/Position.cpp
    src/Classes/ECS/Components/SpriteSheet.cpp
)

include_directories("src/Classes")

add_executable(${PROJECT_NAME} ${SRC})

# if (WIN32)
#     target_include_directories(${PROJECT_NAME} PUBLIC "C:/Program Files/boost/boost_1_79_0")
# endif (WIN32)

target_include_directories(${PROJECT_NAME} PUBLIC ./src)

set_target_properties(${PROJECT_NAME} PROPERTIES CXX_STANDARD 17)

target_link_libraries(
    ${PROJECT_NAME}
    PUBLIC SDL2
    PUBLIC nlohmann_json::nlohmann_json
    ${SDL2_IMAGE_LIBRARIES}
    ${SDL2_TTF_LIBRARIES}
    # ${SDL2_MIXER_LIBRARIES}
    # ${SDL2_NET_LIBRARIES}
)

# Do : cd build ; cmake ../; make ; ./indie
