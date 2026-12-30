# -----------------------------------------------------------------------------
# DO NOT EDIT! Automatically generated from template file:
# xcdl-package.jsonc
#
# This file is part of the µOS++ project (https://micro-os-plus.github.io/).
# Copyright (c) 2021-2026 Liviu Ionescu. All rights reserved.
#
# Permission to use, copy, modify, and/or distribute this software for any
# purpose is hereby granted, under the terms of the MIT license.
#
# If a copy of the license was not distributed with this file, it can be
# obtained from https://opensource.org/licenses/mit.
#
# -----------------------------------------------------------------------------

# This file is intended to be used by applications via:
#
# `add_subdirectory("xpacks/@micro-os-plus/micro-os-plus-iii-architecture-cortexm")`
#
# This creates libraries that can be linked to a target with:
#
# ~~~
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-rp2350)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-rp2040)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-qemu-m0)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-qemu-m3)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-qemu-m4f)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-qemu-m7)
# target_link_libraries(your-target PUBLIC micro-os-plus::iii-architecture-cortexm-qemu-m33)
# ~~~

# -----------------------------------------------------------------------------

# https://cmake.org/cmake/help/v3.20/
cmake_minimum_required (VERSION 3.20)
project (
  micro-os-plus-micro-os-plus-iii-architecture-cortexm
  DESCRIPTION "A source code library with µOS++ Cortex-M port"
  LANGUAGES C CXX ASM
)

# To access the optional functions, include the
# `cmake/micro-os-plus-build-helper.cmake` file from the
# `@micro-os-plus/build-helper` package.

if (COMMAND xpack_get_package_name_and_version)
  xpack_get_package_name_and_version (
    "${CMAKE_CURRENT_SOURCE_DIR}/package.json"
  )
  message (VERBOSE
           "Processing xpm package ${PACKAGE_JSON_NAME}@${PACKAGE_JSON_VERSION}..."
  )
endif ()

# -----------------------------------------------------------------------------

# Interface libraries are the main targets, which consumers (like embedded
# applications) link against. It defines the public API and properties of the
# library; sources are propagated to and compiled by each consumer.

# They are aliased using namespaced syntax (Project::Target). This is the
# canonical pattern for consumption via target_link_libraries(), whether the
# dependency is added via add_subdirectory(), FetchContent, or an installed
# package via find_package(). Using "::" lets CMake detect an invalid or
# misspelled target name at configure time, rather than silently passing it
# through to the linker as a plain string or flag. Note: alias targets are
# read-only; properties must be set on the underlying target, not on the alias
# itself.



# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-interface 
  INTERFACE "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-interface
  INTERFACE "src/rtos/os-core.cpp"
            "src/semihosting-exit.cpp"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm ALIAS micro-os-plus-iii-architecture-cortexm-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm -> micro-os-plus-iii-architecture-cortexm-interface"
)

add_library (
  micro-os-plus::cortexm ALIAS micro-os-plus-iii-architecture-cortexm-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm -> micro-os-plus-iii-architecture-cortexm-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-rp2350-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-rp2350-interface 
  INTERFACE "include-rp2350"
            "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-rp2350-interface
  INTERFACE "src/rtos/os-core-rp2350.cpp"
            "src/semihosting-exit.cpp"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-rp2350-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-rp2350 ALIAS micro-os-plus-iii-architecture-cortexm-rp2350-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-rp2350 -> micro-os-plus-iii-architecture-cortexm-rp2350-interface"
)

add_library (
  micro-os-plus::cortexm-rp2350 ALIAS micro-os-plus-iii-architecture-cortexm-rp2350-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-rp2350 -> micro-os-plus-iii-architecture-cortexm-rp2350-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-rp2040-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-rp2040-interface 
  INTERFACE "include-rp2040"
            "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-rp2040-interface
  INTERFACE "src/rtos/os-core-rp2040.cpp"
            "src/semihosting-exit.cpp"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-rp2040-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-rp2040 ALIAS micro-os-plus-iii-architecture-cortexm-rp2040-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-rp2040 -> micro-os-plus-iii-architecture-cortexm-rp2040-interface"
)

add_library (
  micro-os-plus::cortexm-rp2040 ALIAS micro-os-plus-iii-architecture-cortexm-rp2040-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-rp2040 -> micro-os-plus-iii-architecture-cortexm-rp2040-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-qemu-m0-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface 
  INTERFACE "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface
  INTERFACE "src/rtos/os-core.cpp"
            "src/semihosting-exit.cpp"
            "src/libc/getentropy.c"
)

target_compile_definitions (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface 
  INTERFACE "OS_USE_TRACE_SEMIHOSTING_STDOUT"
)

target_compile_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface 
  INTERFACE "-mcpu=cortex-m0"
            "-mthumb"
            "-mfloat-abi=soft"
)

target_link_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface 
  INTERFACE "-mcpu=cortex-m0"
            "-mthumb"
            "-mfloat-abi=soft"
            "-nostartfiles"
)

target_link_libraries (
  micro-os-plus-iii-architecture-cortexm-qemu-m0-interface 
  INTERFACE "micro-os-plus::iii-rtos"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-qemu-m0-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-qemu-m0 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m0-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-qemu-m0 -> micro-os-plus-iii-architecture-cortexm-qemu-m0-interface"
)

add_library (
  micro-os-plus::cortexm-qemu-m0 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m0-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-qemu-m0 -> micro-os-plus-iii-architecture-cortexm-qemu-m0-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-qemu-m3-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface 
  INTERFACE "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface
  INTERFACE "src/rtos/os-core.cpp"
            "src/semihosting-exit.cpp"
            "src/libc/getentropy.c"
)

target_compile_definitions (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface 
  INTERFACE "OS_USE_TRACE_SEMIHOSTING_STDOUT"
)

target_compile_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface 
  INTERFACE "-mcpu=cortex-m3"
            "-mthumb"
            "-mfloat-abi=soft"
)

target_link_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface 
  INTERFACE "-mcpu=cortex-m3"
            "-mthumb"
            "-mfloat-abi=soft"
            "-nostartfiles"
)

target_link_libraries (
  micro-os-plus-iii-architecture-cortexm-qemu-m3-interface 
  INTERFACE "micro-os-plus::iii-rtos"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-qemu-m3-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-qemu-m3 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m3-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-qemu-m3 -> micro-os-plus-iii-architecture-cortexm-qemu-m3-interface"
)

add_library (
  micro-os-plus::cortexm-qemu-m3 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m3-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-qemu-m3 -> micro-os-plus-iii-architecture-cortexm-qemu-m3-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface 
  INTERFACE "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface
  INTERFACE "src/rtos/os-core.cpp"
            "src/semihosting-exit.cpp"
            "src/libc/getentropy.c"
)

target_compile_definitions (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface 
  INTERFACE "OS_USE_TRACE_SEMIHOSTING_STDOUT"
)

target_compile_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface 
  INTERFACE "-mcpu=cortex-m4"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv4-sp-d16"
)

target_link_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface 
  INTERFACE "-mcpu=cortex-m4"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv4-sp-d16"
            "-nostartfiles"
)

target_link_libraries (
  micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface 
  INTERFACE "micro-os-plus::iii-rtos"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-qemu-m4f ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-qemu-m4f -> micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface"
)

add_library (
  micro-os-plus::cortexm-qemu-m4f ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-qemu-m4f -> micro-os-plus-iii-architecture-cortexm-qemu-m4f-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-qemu-m7-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface 
  INTERFACE "include"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface
  INTERFACE "src/rtos/os-core.cpp"
            "src/semihosting-exit.cpp"
            "src/libc/getentropy.c"
)

target_compile_definitions (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface 
  INTERFACE "OS_USE_TRACE_SEMIHOSTING_STDOUT"
)

target_compile_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface 
  INTERFACE "-mcpu=cortex-m7"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv5-d16"
)

target_link_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface 
  INTERFACE "-mcpu=cortex-m7"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv5-d16"
            "-nostartfiles"
)

target_link_libraries (
  micro-os-plus-iii-architecture-cortexm-qemu-m7-interface 
  INTERFACE "micro-os-plus::iii-rtos"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-qemu-m7-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-qemu-m7 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m7-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-qemu-m7 -> micro-os-plus-iii-architecture-cortexm-qemu-m7-interface"
)

add_library (
  micro-os-plus::cortexm-qemu-m7 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m7-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-qemu-m7 -> micro-os-plus-iii-architecture-cortexm-qemu-m7-interface"
)

# -----------------------------------------------------------------------------


# https://cmake.org/cmake/help/v3.20/command/add_library.html?highlight=interface#interface-libraries
# Visibility keywords: PRIVATE applies to the target itself; INTERFACE passes
# properties up to targets that link against it; PUBLIC does both.
add_library (micro-os-plus-iii-architecture-cortexm-qemu-m33-interface INTERFACE EXCLUDE_FROM_ALL)

target_include_directories (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface 
  INTERFACE "include-m33"
)

target_sources (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface
  INTERFACE "src/rtos/os-core-m33.cpp"
            "src/semihosting-exit.cpp"
            "src/libc/getentropy.c"
)

target_compile_definitions (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface 
  INTERFACE "OS_USE_TRACE_SEMIHOSTING_STDOUT"
)

target_compile_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface 
  INTERFACE "-mcpu=cortex-m33"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv5-sp-d16"
)

target_link_options (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface 
  INTERFACE "-mcpu=cortex-m33"
            "-mthumb"
            "-mfloat-abi=hard"
            "-mfpu=fpv5-sp-d16"
            "-nostartfiles"
)

target_link_libraries (
  micro-os-plus-iii-architecture-cortexm-qemu-m33-interface 
  INTERFACE "micro-os-plus::iii-rtos"
)

if (COMMAND xpack_display_target_lists)
  xpack_display_target_lists (micro-os-plus-iii-architecture-cortexm-qemu-m33-interface)
endif ()

# -----------------------------------------------------------------------------
# Alias.

# https://cmake.org/cmake/help/v3.20/command/add_library.html#alias-libraries
add_library (
  micro-os-plus::iii-architecture-cortexm-qemu-m33 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m33-interface
)
message (
  VERBOSE
  "> micro-os-plus::iii-architecture-cortexm-qemu-m33 -> micro-os-plus-iii-architecture-cortexm-qemu-m33-interface"
)

add_library (
  micro-os-plus::cortexm-qemu-m33 ALIAS micro-os-plus-iii-architecture-cortexm-qemu-m33-interface
)
message (
  VERBOSE
  "> micro-os-plus::cortexm-qemu-m33 -> micro-os-plus-iii-architecture-cortexm-qemu-m33-interface"
)

# -----------------------------------------------------------------------------
