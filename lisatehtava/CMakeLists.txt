cmake_minimum_required(VERSION 3.16)
project(extra LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(extra
    main.cpp
    kulkuneuvo.h kulkuneuvo.cpp
    kohde.h kohde.cpp
    paastolaskuri.h paastolaskuri.cpp
)

include(GNUInstallDirs)
install(TARGETS extra
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)