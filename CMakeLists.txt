cmake_minimum_required(VERSION 3.19)
project(StudentManageSystem LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Sql Charts)
find_package(Qt6 REQUIRED COMPONENTS Core Sql Charts)

qt_standard_project_setup()

qt_add_executable(StudentManageSystem
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    res.qrc
    databasemanager.h databasemanager.cpp
    studentinfowidget.h studentinfowidget.cpp studentinfowidget.ui
    ComboBoxDelegate.h
    schedulewidget.h schedulewidget.cpp schedulewidget.ui
    financewidget.h financewidget.cpp financewidget.ui
    honorwallwidget.h honorwallwidget.cpp honorwallwidget.ui
    settings.h settings.cpp
    logindialog.h logindialog.cpp logindialog.ui
    systemsettingswidget.h systemsettingswidget.cpp systemsettingswidget.ui
)

include_directories(${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(StudentManageSystem
    PRIVATE
        Qt::Core
        Qt::Widgets
)
target_link_libraries(StudentManageSystem PRIVATE Qt6::Core Qt6::Sql Qt6::Charts)

include(GNUInstallDirs)

install(TARGETS StudentManageSystem
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET StudentManageSystem
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
