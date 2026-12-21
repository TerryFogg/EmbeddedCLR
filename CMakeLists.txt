#
# Copyright (c) .NET Foundation and Contributors
# See LICENSE file in the project root for full license information.
#
cmake_minimum_required(VERSION 3.30)
string(TIMESTAMP BUILD_TIMESTAMP UTC)

# Disable module scanning globally ( It seems to take longer than compiling in most situations )
set(CMAKE_CXX_SCAN_FOR_MODULES OFF CACHE INTERNAL "C++ modules scanning")

# The project command must come later for the RP2XXX series build system
if( NOT ${TARGET_FAMILY} STREQUAL "RP2XXX")
  project(nanoFramework VERSION ${BUILD_VERSION} LANGUAGES C CXX ASM)
endif()


if(TARGET_FAMILY STREQUAL "Esp32")
    set(ENTRY_SOURCE
        ${CMAKE_SOURCE_DIR}/targets/${VENDOR}/common/core/app_main.c)
else()
    set(ENTRY_SOURCE
        ${CMAKE_SOURCE_DIR}/targets/${VENDOR}/common/core/main.c)
endif()

add_executable(nanoCLR.elf
    ${ENTRY_SOURCE}
    ${CMAKE_SOURCE_DIR}/targets/common/CLR_RT_InteropAssembliesTable.cpp
)


list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/CMake" "${CMAKE_SOURCE_DIR}/CMake/Features" "${CMAKE_SOURCE_DIR}/CMake/CoreOptions")
include(Common)

# Define feature variables first, these can be used in the following core and io features for additional options
foreach(FEATURE IN LISTS FEATURE_DEFINES ADVANCED_DEBUGGING)
    string(REPLACE "=" ";" RESULT "${FEATURE}")
    list(GET RESULT 0 name)
    list(GET RESULT 1 enabled)
    string(TOUPPER ${name} NAME_UPPER)
    set(CONFIG_SUPPORT_${NAME_UPPER} ${enabled})
    target_compile_definitions(nanoCLR.elf PRIVATE CONFIG_SUPPORT_${NAME_UPPER}=$<BOOL:${enabled}> )
endforeach()

foreach(FEATURE IN LISTS CORE_FEATURES  IO_FEATURES NETWORK_FEATURES)
    string(REPLACE "=" ";" RESULT "${FEATURE}")
    list(GET RESULT 0 name)
    list(GET RESULT 1 enabled)
    string(TOUPPER ${name} NAME_UPPER)
    set(CONFIG_SUPPORT_${NAME_UPPER} ${enabled})
    target_compile_definitions(nanoCLR.elf PRIVATE CONFIG_SUPPORT_${NAME_UPPER}=$<BOOL:${enabled}> )
    if(CONFIG_SUPPORT_${NAME_UPPER}) 
     include(${name})
    endif()
endforeach()

include(nf-Interpreter)
include(${TARGET_FAMILY})
include(CommonBuild)
