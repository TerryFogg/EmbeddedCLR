#
# Copyright (c) .NET Foundation and Contributors
# See LICENSE file in the project root for full license information.
#

list (APPEND Hashing_Sources
    ${CMAKE_SOURCE_DIR}/src/nanoFramework.System.IO.Hashing/nf_sys_io_hashing.cpp
)

list(APPEND Hashing_Includes
            ${CMAKE_SOURCE_DIR}/src/nanoFramework.System.IO.Hashing
)
target_sources(nanoCLR.elf PUBLIC ${Hashing_Sources} )
target_include_directories(nanoCLR.elf PUBLIC  ${Hashing_Includes} )   

