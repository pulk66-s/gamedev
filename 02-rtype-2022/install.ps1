#Execute this script only on window in Visual studio (need msbuild)

function help {
	write-host "USAGE: ./install.sh Commands"
    write-host "Installer for R-Type on Windows"
    write-host "Commands:"
    write-host "build         Try to Build part of project (client, server, GameEngine) if no argument is given all of them will be compiled (The client will compile the GameEngine)"
    write-host "clean         Clean the project"
}

function createShortCut {
    $Path = (pwd).Path
    $SourceFilePath = "$Path\client\r-type_client.exe"
    $ShortcutPath = "$Path\r-type_client.lnk"
    $WScriptObj = New-Object -ComObject ("WScript.Shell")
    $shortcut = $WscriptObj.CreateShortcut($ShortcutPath)
    $shortcut.TargetPath = $SourceFilePath
    $shortcut.Save()
}

function mvGameEngineInClient {
    cp .\GameEngine\build\_deps\sdl2-build\Debug\SDL2d.dll .\client
    cp .\GameEngine\build\_deps\sdl2_ttf-build\Debug\SDL2_ttfd.dll .\client
    cp .\GameEngine\build\_deps\sdl2_image-build\Debug\SDL2_imaged.dll .\client
    cp .\GameEngine\build\Debug\GameEngine.dll .\client
    cp .\GameEngine\build\Debug\GameEngine.lib .\client\lib
    cp .\GameEngine\Includes .\client
    Xcopy /E /I .\GameEngine\Includes\  .\client\Includes
}

function buildGameEngine {
    write-host "Building GameEngine..."
    cd .\GameEngine\build
    cmake ../
    msbuild -m r-type_game-engine.sln
    cd ../../
}

function buildClient {
    buildGameEngine
    mvGameEngineInClient
    write-host "Building Client..."
    cd .\client\build
    cmake ../
    msbuild -m r-type_client.sln
    cd ../../
    cp .\client\build\Debug\r-type_client.exe .\client
    createShortCut
    cp .\r-type_client.lnk $Home\Desktop
}

function buildServer {

}

function buildAll {
    buildGameEngine
    buildClient
    buildServer
}

if ($args[0] -match	'build') {
    if ($args[1] -match 'client' -or $args[1] -match 'c') {
        buildClient
    } elseif ($args[1] -match 'gameengine' -or $args[1] -match 'g') {
       buildGameEngine 
    }  elseif ($args[1] -match 'server' -or $args[1] -match 's') {
        buildServer
    } else {
        buildAll
    }
} elseif ($args[0] -match 'clean') {

} else {
	help
}