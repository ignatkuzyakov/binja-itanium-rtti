    cmake_minimum_required(VERSION 3.15 FATAL_ERROR)

    project(binja-itanium-rtti CXX)

    set(CMAKE_CXX_STANDARD 20)

    set(HEADLESS 1)

    find_path(
        BN_API_PATH
        NAMES binaryninjaapi.h
        HINTS binaryninjaapi $ENV{BN_API_PATH}
        REQUIRED
    )
    add_subdirectory(${BN_API_PATH} api)

    add_library(binja-itanium-rtti SHARED binja-itanium-rtti.cpp)

    # Link with Binary Ninja
    target_link_libraries(binja-itanium-rtti PUBLIC binaryninjaapi)

    # Tell `cmake --install` to copy your plugin to the plugins directory
    bn_install_plugin(binja-itanium-rtti)
