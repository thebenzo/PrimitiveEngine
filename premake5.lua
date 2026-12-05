workspace "PrimitiveEngine"
    architecture "x64"
    configurations
    {
        "Debug",
        "Release"
    }

outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"

project "PrimitiveEngine"
    location "PrimitiveEngine"
    kind "ConsoleApp"
    language "C++"
    cppdialect "C++17"

    targetdir ("bin/" .. outputdir .. "/%{prj.name}")
    objdir ("bin-int/" .. outputdir .. "/%{prj.name}")

    files
    {
        "%{prj.name}/src/**.h", 
        "%{prj.name}/src/**.cpp" 
    }

    includedirs
    {
        "vendor/sdl2/include",
        "vendor/sdl2-image/include",
        "vendor/sdl2-ttf/include",
        "vendor/sdl2-mixer/include",
        "vendor/glm/include",
        "vendor/lua54/include",
        "vendor/sol2/include"
    }

    libdirs
    {
        "vendor/sdl2/lib/x64",
        "vendor/sdl2-image/lib/x64",
        "vendor/sdl2-ttf/lib/x64",
        "vendor/sdl2-mixer/lib/x64",
        "vendor/lua54"
    }

    links
    {
        "SDL2",
        "SDL2main",
        "SDL2_image",
        "SDL2_ttf",
        "SDL2_mixer",
        "lua54"
    }

    filter "system:windows"
        systemversion "latest"

        postbuildcommands
        {
            ("{COPYFILE} ../vendor/sdl2/lib/x64/SDL2.dll ../bin/" .. outputdir .. "/%{prj.name}"),
            ("{COPYFILE} ../vendor/sdl2-image/lib/x64/SDL2_image.dll ../bin/" .. outputdir .. "/%{prj.name}"),
            ("{COPYFILE} ../vendor/sdl2-ttf/lib/x64/SDL2_ttf.dll ../bin/" .. outputdir .. "/%{prj.name}"),
            ("{COPYFILE} ../vendor/sdl2-mixer/lib/x64/SDL2_mixer.dll ../bin/" .. outputdir .. "/%{prj.name}"),
            ("{COPYFILE} ../vendor/lua54/lua54.dll ../bin/" .. outputdir .. "/%{prj.name}")
        }

    filter "configurations:Debug"
        symbols "On"

    filter "configurations:Release"
        optimize "On"