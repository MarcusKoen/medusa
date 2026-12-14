cmake_minimum_required(VERSION 3.16)

project(medusa LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Matplot++ REQUIRED)

include(FetchContent)
FetchContent_Declare(
  muparser
  GIT_REPOSITORY https://github.com/beltoforion/muparser
  GIT_TAG        v2.3.5
)
FetchContent_MakeAvailable(muparser)

add_executable(medusa
    main.cpp
    ivp.h ivp.cpp
    parser.h parser.cpp
    plot.h plot.cpp
    differentiation.h differentiation.cpp
    integration.h integration.cpp
    unit_tests.h unit_tests.cpp
    solver.h solver.cpp
    bvp.h bvp.cpp
    error.h error.cpp

)

target_link_libraries(medusa
    PUBLIC Matplot++::matplot
    PRIVATE muparser::muparser
)

include(GNUInstallDirs)
install(TARGETS medusa
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)