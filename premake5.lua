workspace "MyGameProject"
architecture "x64"
configurations { "Debug", "Release" }
startproject "Game"

project "Engine"
location "Core"
kind "StaticLib"
language "C++"
cppdialect "C++20"

targetdir ("bin/%{cfg.buildcfg}/%{prj.name}")
objdir ("bin-int/%{cfg.buildcfg}/%{prj.name}")

files {
    "Core/**.h",
    "Core/**.hpp",
    "Core/**.cpp"
}

includedirs {
    "Core"
}

-- Если на Windows заголовки лежат в папке проекта, укажите путь и здесь,
-- чтобы Engine видел <SDL2/SDL.h> при компиляции
filter "system:windows"
includedirs { "Dependencies/SDL2/include" }

filter "configurations:Debug"
symbols "On"

filter "configurations:Release"
optimize "On"

project "Game"
location "Game"
kind "ConsoleApp"
language "C++"
cppdialect "C++20"

targetdir ("bin/%{cfg.buildcfg}/%{prj.name}")
objdir ("bin-int/%{cfg.buildcfg}/%{prj.name}")

files {
    "main.cpp",
    "Game/**.h",
    "Game/**.hpp",
    "Game/**.cpp"
}

includedirs {
    "Core",
    "Game"
}

links {
    "Engine"
}

-- Подключение на Linux (библиотека установлена в систему)
filter "system:linux"
links { "SDL2", "GL", "GLEW" }

-- Подключение на Windows (если используете MinGW/MSVC и локальную папку)
filter "system:windows"
includedirs { "Dependencies/SDL2/include" }
libdirs { "Dependencies/SDL2/lib/x64" }
links { "SDL2main", "SDL2", "opengl32", "glew32" }

filter "configurations:Debug"
symbols "On"

filter "configurations:Release"
optimize "On"
