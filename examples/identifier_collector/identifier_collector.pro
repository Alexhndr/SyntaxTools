TARGET = identifier_collector
TEMPLATE = app

CONFIG += console c++17 object_parallel_to_source
CONFIG -= app_bundle

QT += core
QT -= gui


INCLUDEPATH += $$PWD/../../src/core

HEADERS += \
    identifier_collector.h \
    identifier_collector_visitor.h \
    identifier_data.h \
    identifier_printer.h

SOURCES += \
    identifier_collector.cpp \
    identifier_collector_visitor.cpp \
    identifier_printer.cpp \
    main.cpp


# For Windows
win32: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../../build/core/release/bin -lcore
    }
}

# For Linux
unix:!macx: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../../build/core/release/bin -lcore
    }
}

# For MacOS
macx: {
    CONFIG(debug, debug|release) {
        LIBS += -L$$PWD/../../build/core/debug/bin -lcore
    }
    
    CONFIG(release, debug|release) {
        LIBS += -L$$PWD/../../build/core/release/bin -lcore
    }
}


CONFIG(debug, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../../build/identifier_collector/debug/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../../build/identifier_collector/debug/bin
}

CONFIG(release, debug|release) {
    # The temporary build directory for MinGW
    BUILD_DIR = $$PWD/../../build/identifier_collector/release/tmp
    
    # The final output directory for *.a- / *.dll-files
    DESTDIR = $$PWD/../../build/identifier_collector/release/bin
}

OBJECTS_DIR = $$BUILD_DIR/obj
MOC_DIR     = $$BUILD_DIR/moc
RCC_DIR     = $$BUILD_DIR/rcc
UI_DIR      = $$BUILD_DIR/ui


# The compiler flags
QMAKE_CXXFLAGS += -Wa,-mbig-obj
