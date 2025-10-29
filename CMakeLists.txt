cmake_minimum_required(VERSION 3.5)

project(tarea2 LANGUAGES C)

add_executable(tarea2 main.c)

include(GNUInstallDirs)
install(TARGETS tarea2
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
