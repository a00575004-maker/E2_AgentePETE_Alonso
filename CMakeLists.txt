cmake_minimum_required(VERSION 3.16)
project(AgentePETE_Alonso LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

include_directories(include)

add_executable(AgentePETE_Alonso
    src/main.cpp
    src/MainWindow.cpp
    src/ChatController.cpp
    src/Prompt.cpp
    src/Message.cpp
    src/MockAIProvider.cpp
    src/OllamaProvider.cpp
    include/MainWindow.h
    include/ChatController.h
    include/Prompt.h
    include/Message.h
    include/AIProvider.h
    include/MockAIProvider.h
    include/OllamaProvider.h
)

target_link_libraries(AgentePETE_Alonso
    PRIVATE
        Qt6::Core
        Qt6::Gui
        Qt6::Widgets
)
