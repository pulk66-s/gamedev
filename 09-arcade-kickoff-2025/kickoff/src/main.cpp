#include <iostream>
#include <dlfcn.h>
#include <vector>
#include "Game/IGameModule.hpp"
#include "Graphic/IDisplayModule.hpp"
#include "Engine.hpp"

typedef IGameModule *(*getGameFunc)();
typedef IDisplayModule *(*getDisplayFunc)();

static std::vector<std::string> get_libraries(int argc, char **argv)
{
    std::vector<std::string> libraries;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];

        if (arg == "-l" && i + 1 < argc)
            libraries.push_back(argv[++i]);
    }
    return libraries;
}

static std::vector<std::string> get_games(int argc, char **argv)
{
    std::vector<std::string> games;

    for (int i = 1; i < argc; i++) {
        std::string arg = argv[i];

        if (arg == "-g" && i + 1 < argc)
            games.push_back(argv[++i]);
    }
    return games;
}

static std::vector<IGameModule *> loadGames(const std::vector<std::string> &games)
{
    std::vector<IGameModule *> loadedGames;

    for (std::string gameLib : games) {
        void *handle = dlopen(gameLib.c_str(), RTLD_LAZY);

        if (!handle) {
            std::cerr << "Failed to load game: " << dlerror() << std::endl;
            return loadedGames;
        }

        getGameFunc entryPoint = (getGameFunc)dlsym(handle, "getGame");

        if (!entryPoint) {
            std::cerr << "Failed to find entry point: " << dlerror() << std::endl;
            dlclose(handle);
            return loadedGames;
        }

        IGameModule *game = entryPoint();
        loadedGames.push_back(game);
    }
    return loadedGames;
}

static std::vector<IDisplayModule *> loadGraphic(const std::vector<std::string> &libraries)
{
    std::vector<IDisplayModule *> loadedLibraries;

    for (std::string lib : libraries) {
        void *handle = dlopen(lib.c_str(), RTLD_LAZY);

        if (!handle) {
            std::cerr << "Failed to load library: " << dlerror() << std::endl;
            return loadedLibraries;
        }

        getDisplayFunc entryPoint = (getDisplayFunc)dlsym(handle, "getLib");

        if (!entryPoint) {
            std::cerr << "Failed to find entry point: " << dlerror() << std::endl;
            dlclose(handle);
            return loadedLibraries;
        }

        IDisplayModule *library = entryPoint();
        loadedLibraries.push_back(library);
    }
    return loadedLibraries;
}

int main(int argc, char **argv)
{
    std::vector<std::string> libraries = get_libraries(argc, argv);
    std::vector<std::string> games = get_games(argc, argv);
    
    std::vector<IDisplayModule *> loadedLibraries = loadGraphic(libraries);
    std::vector<IGameModule *> loadedGames = loadGames(games);

    runEngine(loadedLibraries, loadedGames);
    return 0;
}
