cmake_minimum_required(VERSION 3.19)
project(chat LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Network)

qt_standard_project_setup()
set(CMAKE_AUTORCC ON)

set(MACOSX_BUNDLE_ICON_FILE chat.icns)
set(app_icon_files ${CMAKE_CURRENT_SOURCE_DIR}/res/chat.icns global.h global.cpp singleton.h singleton.h singleton.h httpmgr.h httpmgr.cpp)
set_source_files_properties(${app_icon_files} PROPERTIES
    MACOSX_PACKAGE_LOCATION "Resources")

qt_add_executable(chat
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    logindialog.cpp
    logindialog.h
    logindialog.ui
    registerdialog.cpp
    registerdialog.h
    registerdialog.ui
    res/res.qrc
    ${app_icon_files}
)

target_sources(chat
    PRIVATE
        rc.qrc
)

target_link_libraries(chat
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::Network
)

install(TARGETS chat
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET chat
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
