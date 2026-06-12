TEMPLATE = app
TARGET   = AgentePETE_Alonso

QT      += core gui widgets
CONFIG  += c++17

INCLUDEPATH += $$PWD/include

SOURCES += \
    src/main.cpp \
    src/MainWindow.cpp \
    src/ChatController.cpp \
    src/Prompt.cpp \
    src/Message.cpp \
    src/MockAIProvider.cpp \
    src/OllamaProvider.cpp

HEADERS += \
    include/MainWindow.h \
    include/ChatController.h \
    include/Prompt.h \
    include/Message.h \
    include/AIProvider.h \
    include/MockAIProvider.h \
    include/OllamaProvider.h
