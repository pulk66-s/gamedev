#!/bin/bash

version=$1

NO_FORMAT="\033[0m"
F_UNDERLINED="\033[4m"
F_BOLD="\033[1m"

C_WHITE="\033[38;5;15m"

help() {
    echo -e "${F_UNDERLINED}${F_BOLD}${C_WHITE}CUSAGE: ./install.sh Commands${NO_FORMAT}"
    echo -e "\n${C_WHITE}Installer for R-Type on linux${NO_FORMAT}"
    echo -e "\n${F_BOLD}${C_WHITE}Commands:${NO_FORMAT}"
    echo -e "\n\t${C_WHITE}build${NO_FORMAT}\tTry to Build part of project (client, server, GameEngine) if no argument is given all of them will be compiled (The client will compile the GameEngine)"
    echo -e "\t${C_WHITE}clean${NO_FORMAT}\t\tClean the project"
}


buildGameEngine() {
    echo -e "${F_BOLD}${C_WHITE}Building GameEngine...${NO_FORMAT}"
    cd GameEngine
    cd build
    cmake ../
    make
    cp *.so ../../client/lib/
    cp libGameEngineNetwork.so ../../server/lib
    cp -r ../Includes ../../client/
    cp -r ../Includes ../../server/
    cd ../../
}

buildclient() {
    buildGameEngine
    echo -e "${F_UNDERLINED}${F_BOLD}${C_WHITE}Building Client...${NO_FORMAT}"
    cd client
    cd build
    cmake ../
    make
    cp r-type_client ../../
    cd ../../
}

buildserver() {
    echo -e "${F_UNDERLINED}${F_BOLD}${C_WHITE}Building Server...${NO_FORMAT}"
    cd server
    cd build
    cmake ../
    make
    cp r-type_server ../../
    cd ../../
}

buildall() {
    buildGameEngine
    buildclient
    buildserver
}

if [ $1 == "build" ]; then
    read -p "Have you installed all dependencies (SDL2):[y/n]" response
    echo -e $response
    if [ $response == "n" ]; then
        echo -e "${F_UNDERLINED}${F_BOLD}${C_WHITE}Installing dependencies...${NO_FORMAT}"
        sudo apt install libsdl2-2.0-0 libsdl2-image-2.0-0 libsdl2-ttf-2.0-0
    fi
    if [ -z $2 ]; then
        buildall
    elif [ $2 == "client" ] || [ $2 == "c"] ; then
        buildclient
    elif [ $2 == "server" ] || [$2 == "s"]; then
        buildserver
    elif [ $2 == "GameEngine" ] || [$2 == "g"]; then
        buildGameEngine
    else
        echo -e "${F_UNDERLINED}${F_BOLD}${C_WHITE}Invalid argument${NO_FORMAT}"
    fi
    exit 0
else
    help
fi
