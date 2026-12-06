cmake_minimum_required(VERSION 3.16)

project(medusa LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
find_package(Matplot++ REQUIRED)
add_executable(medusa main.cpp
    ivp.h ivp.cpp
    parser.h parser.cpp
    plot.h plot.cpp
    differentiation.h differentiation.cpp
    integration.h integration.cpp)

include(GNUInstallDirs)
target_link_libraries(medusa PUBLIC Matplot++::matplot)
install(TARGETS medusa
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
