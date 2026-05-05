# CityHash CMakeLists.txt — COCA-managed build
# CityHash is a simple hash library from Google with no upstream CMake support.

cmake_minimum_required(VERSION 3.20)
project(cityhash VERSION 1.1.1 LANGUAGES CXX)

add_library(cityhash STATIC src/city.cc)
target_include_directories(cityhash PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/src>
    $<INSTALL_INTERFACE:include>
)
target_compile_features(cityhash PUBLIC cxx_std_11)

# Suppress warnings for third-party code.
# clang-cl (SIMULATE_ID == MSVC) understands both /w and -w; native clang/gcc
# only understand -w.  Real MSVC only understands /w.
if(CMAKE_CXX_COMPILER_ID STREQUAL "MSVC")
    target_compile_options(cityhash PRIVATE /w)
else()
    target_compile_options(cityhash PRIVATE -w)
endif()

# Export for find_package()
include(GNUInstallDirs)
install(TARGETS cityhash EXPORT cityhashTargets
    ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
install(FILES src/city.h src/citycrc.h DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(EXPORT cityhashTargets
    FILE cityhashConfig.cmake
    NAMESPACE cityhash::
    DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/cityhash
)
