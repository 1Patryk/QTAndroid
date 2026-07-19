cmake_minimum_required(VERSION 3.16)

project(MyApp VERSION 1.0 LANGUAGES CXX)

# HOST Qt tools (MSVC)
set(QT_HOST_PATH "C:/Qt/6.5.3/msvc2019_64")

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Qml Quick QuickControls2 CONFIG)

qt_standard_project_setup()

qt_add_executable(MyApp
    main.cpp
)

qt_add_resources(MyApp "qml"
    PREFIX "/"
    FILES
        Main.qml
)

target_link_libraries(MyApp
    PRIVATE Qt6::Core
            Qt6::Gui
            Qt6::Qml
            Qt6::Quick
            Qt6::QuickControls2
)

set_target_properties(MyApp PROPERTIES
    QT_ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android"
)