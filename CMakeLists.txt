cmake_minimum_required(VERSION 4.3)
project(CarSimulation)

set(CMAKE_CXX_STANDARD 20)

add_executable(CarSimulation src/main.cpp
        src/Application.cpp
        include/Application.h
        src/Window.cpp
        include/Window.h
        include/AppState.h
        include/HelperFunctions.h
        include/UiLayout.h)

target_include_directories(CarSimulation PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

include(FetchContent)

# download raylib
FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 6.2
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(raylib)

# make raylib header available
target_include_directories(CarSimulation PRIVATE
        ${raylib_SOURCE_DIR}/src
)

# download raygui
FetchContent_Declare(
        raygui
        GIT_REPOSITORY https://github.com/raysan5/raygui.git
        GIT_TAG 5.0
        GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(raygui)

# make raygui Header available
target_include_directories(CarSimulation PRIVATE
        ${raygui_SOURCE_DIR}/src
)

target_link_libraries(CarSimulation PRIVATE raylib)