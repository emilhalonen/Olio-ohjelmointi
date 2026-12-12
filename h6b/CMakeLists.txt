cmake_minimum_required(VERSION 3.19)
project(h6b LANGUAGES CXX)
find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(h6b
    main.cpp
    exampleclass.h
    exampleclass.cpp
)

target_link_libraries(h6b
    PRIVATE
    Qt6::Core
)

include(GNUInstallDirs)

install(TARGETS h6b
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
