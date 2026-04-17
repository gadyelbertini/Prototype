cmake_minimum_required(VERSION 3.16)
project(Prototipo)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Caminho para o SFML
set(SFML_DIR "C:/SFML-3.0.2/lib/cmake/SFML")

find_package(SFML 3 REQUIRED COMPONENTS Graphics Audio Window)

# Inclui os headers do SFML
include_directories("C:/SFML-3.0.2/include")
include_directories(include)

add_executable(
    Prototipo
    src/main.cpp
    src/Game.cpp
    src/Scene/Menu.cpp
    src/Scene/Playing.cpp
    src/Scene/Paused.cpp
    src/Scene/GameOver.cpp
    src/Modules/Button.cpp 
    src/Physical.cpp 
    resources.rc
)

# target_link_options(Pong PRIVATE "/SUBSYSTEM:WINDOWS" "/ENTRY:mainCRTStartup") #Sem CMD

target_link_options(Prototipo PRIVATE "/SUBSYSTEM:CONSOLE") #Com CMD

target_link_libraries(Prototipo SFML::Graphics SFML::Audio SFML::Window)

set_target_properties(Prototipo PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY_RELEASE ${CMAKE_BINARY_DIR}/Release
)

add_custom_command(TARGET Prototipo POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "C:/SFML-3.0.2/bin/sfml-graphics-3.dll"
        "C:/SFML-3.0.2/bin/sfml-window-3.dll"
        "C:/SFML-3.0.2/bin/sfml-system-3.dll"
        "C:/SFML-3.0.2/bin/sfml-audio-3.dll"
		"C:/SFML-3.0.2/bin/sfml-network-3.dll"
        $<TARGET_FILE_DIR:Prototipo>
)

add_custom_command(TARGET Prototipo POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/assets
        $<TARGET_FILE_DIR:Prototipo>/assets
)