#
# Copyright (c) .NET Foundation and Contributors
# See LICENSE file in the project root for full license information.
#
list(APPEND ESP32_Sources
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/CLR_Startup_Thread.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/Device_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/nanoCRT.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/nanoHAL.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/nanoSupport_CRC32.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/NativeFile.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/NativeIO.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetHAL.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetHAL.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/platform_heap.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetHAL_Rtos.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetHAL_Time.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetPAL_Events.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/targetPAL_Timer.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/core/Target_BlockStorage_ESP32FlashDriver.c

            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/WireProtocol/WireProtocol_HAL_Interface.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/WireProtocol/WireProtocol_ReceiverThread.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/nanoFramework.System.IO.Hashing/nf_sys_io_hashing_System_IO_Hashing_Crc32.cpp
   
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/board.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/Memory.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/platform_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/targetHAL_Power.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/targetRandom.cpp
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_common.c

            ${CMAKE_SOURCE_DIR}/targets/Experimental/ConstantExtractor.cpp


)

list(APPEND ESP32_Includes
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/Core
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/FileSystem
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/Network
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/WireProtocol
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/include
            ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}
            ${CMAKE_SOURCE_DIR}/targets/Espressif/common/nanoFramework.System.IO.Hashing

            ${CMAKE_BINARY_DIR}/config

            ${CMAKE_SOURCE_DIR}/targets/Experimental
)


list(APPEND IDF_INCLUDES
            ${ESP32_IDF_PATH}/components/bt/include
            ${ESP32_IDF_PATH}/components/bt/common/include
            ${ESP32_IDF_PATH}/components/bt/host/nimble/nimble/include
            ${ESP32_IDF_PATH}/components/bt/host/nimble/nimble/nimble/controller/include
            ${ESP32_IDF_PATH}/components/bt/host/nimble/nimble/nimble/host/include
            ${ESP32_IDF_PATH}/components/bt/host/nimble/port/include
            ${ESP32_IDF_PATH}/components/esp_additions/include
            ${ESP32_IDF_PATH}/components/esp_adc/include
            ${ESP32_IDF_PATH}/components/esp_adc/interface
            ${ESP32_IDF_PATH}/components/esp_common/include
            ${ESP32_IDF_PATH}/components/esp_driver_gpio/include
            ${ESP32_IDF_PATH}/components/esp_driver_i2c
            ${ESP32_IDF_PATH}/components/esp_driver_i2c/include
            ${ESP32_IDF_PATH}/components/esp_driver_i2s/include
            ${ESP32_IDF_PATH}/components/esp_driver_ledc/include
            ${ESP32_IDF_PATH}/components/esp_driver_spi/include
            ${ESP32_IDF_PATH}/components/esp_driver_uart/include
            ${ESP32_IDF_PATH}/components/esp_hw_support/include
            ${ESP32_IDF_PATH}/components/esp_hw_support/dma/include
            ${ESP32_IDF_PATH}/components/esp_hw_support/include/soc
            ${ESP32_IDF_PATH}/components/esp_partition/include
            ${ESP32_IDF_PATH}/components/esp_rom/include
            ${ESP32_IDF_PATH}/components/esp_system/include
            ${ESP32_IDF_PATH}/components/esp_wifi/include
            ${ESP32_IDF_PATH}/components/esp_wifi_remote/esp_wifi/include
            ${ESP32_IDF_PATH}/components/freertos/FreeRTOS-Kernel/include/freertos
            ${ESP32_IDF_PATH}/components/freertos/config/include
            ${ESP32_IDF_PATH}/components/freertos/config/riscv/include 
            ${ESP32_IDF_PATH}/components/freertos/esp_additions/include
            ${ESP32_IDF_PATH}/components/freertos/FreeRTOS-Kernel/include
            ${ESP32_IDF_PATH}/components/freertos/esp_additions/include
            ${ESP32_IDF_PATH}/components/hal/include
            ${ESP32_IDF_PATH}/components/heap/include
            ${ESP32_IDF_PATH}/components/nvs_flash/include
            ${ESP32_IDF_PATH}/components/partition_table/include
            ${ESP32_IDF_PATH}/components/soc/include
            ${ESP32_IDF_PATH}/components/soc/${TARGET_SERIES}/include
            ${ESP32_IDF_PATH}/components/fatfs/vfs


            ${ESP32_IDF_PATH}/components/hal/${TARGET_SERIES}/include
            ${ESP32_IDF_PATH}/components/soc/${TARGET_SERIES}/include
)

target_sources(nanoCLR.elf PUBLIC ${ESP32_Sources} )
target_include_directories(nanoCLR.elf PUBLIC
                           ${ESP32_Includes}
                           ${IDF_INCLUDES}
)

set(SDKCONFIG_OVERRIDES_FILE ${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/sdkconfig.defaults.esp32p4 )

# Create a list of IDF components to add to the build based on the options selected in the CMakeLists.txt file
set( ADDITIONAL_IDF_COMPONENTS
      freertos
      esp_driver_uart
      esp_timer
      esp_event
      nvs_flash
      vfs
      esp_hw_support
      esp_adc
      esp_driver_gpio
      esp_driver_i2c
      esp_driver_ledc
      esp_driver_spi
)

if(CONFIG_SUPPORT_WIFI)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                esp_wifi
                esp_netif
                lwip
    )
endif()

if( CONFIG_SUPPORT_INTERSOUND)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                esp_driver_i2s
    )
endif()

if(CONFIG_SUPPORT_BLUETOOTH)
  #  file(APPEND ${SDKCONFIG_OVERRIDES_FILE} "CONFIG_BT_ENABLED=y\n")
  #  file(APPEND ${SDKCONFIG_OVERRIDES_FILE} "CONFIG_BT_NIMBLE_ENABLED=y\n")
  #  file(APPEND ${SDKCONFIG_OVERRIDES_FILE} "CONFIG_BT_NIMBLE_SVC_GAP_DEVICE_NAME=\"nanoBLE\"\n")
  #  file(APPEND ${SDKCONFIG_OVERRIDES_FILE} "CONFIG_BT_NIMBLE_TRANSPORT_ACL_FROM_LL_COUNT=10\n")
  #  file(APPEND ${SDKCONFIG_OVERRIDES_FILE} "CONFIG_BT_NIMBLE_TRANSPORT_EVT_COUNT=20\n")
  #
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                bt
    )
endif()

if(CONFIG_SUPPORT_GRAPHICS)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                esp_lcd
                esp_driver_ppa
    )
endif()

if(CONFIG_SUPPORT_THREAD)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                openthread
    )
endif()

if(CONFIG_SUPPORT_FILESYSTEM)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                vfs
                fatfs
                wear_levelling
                sdmmc
                esp_driver_sdmmc
    )
endif()

if(CONFIG_SUPPORT_USBSTREAM)
    list(APPEND ADDITIONAL_IDF_COMPONENTS
                tinyusb
                esp_tinyusb
    )
endif()

foreach(component ${ADDITIONAL_IDF_COMPONENTS})
     list(APPEND IDF_LIBRARIES_TO_ADD
                 idf::${component}
     )
endforeach()



target_compile_definitions( nanoCLR.elf PUBLIC
                            ESP_PLATFORM   # Important used by ESP-IDF
                            PLATFORM_ESP32    # Something strange again
)


##########################################################################################
# Let the IDF build system handle the build of the IDF core and components used by nanoCLR
##########################################################################################
include(${ESP32_IDF_PATH}/tools/cmake/idf.cmake)
idf_build_process(esp32p4
                  COMPONENTS 
                     ${ADDITIONAL_IDF_COMPONENTS}
                  SDKCONFIG_DEFAULTS
                    ${SDKCONFIG_OVERRIDES_FILE}
                  PROJECT_NAME
                     "nanoCLR.elf"
                  PROJECT_VER
                       ${BUILD_VERSION}
                  PROJECT_DIR
                       ${CMAKE_SOURCE_DIR}
                  EXCLUDE_COMPONENTS
                        components/esp_system/openocd_stub_bins

)
target_link_libraries(nanoCLR.elf ${IDF_LIBRARIES_TO_ADD})
target_link_options(nanoCLR.elf PUBLIC "-Wl,--no-warn-rwx-segments")
idf_build_executable(nanoCLR.elf)



set(PARTITION_CSV ${CONFIG_PARTITION_TABLE_CUSTOM_FILENAME})

add_custom_target(generate_partition ALL
                  COMMAND
                  "python"
                  ${ESP32_IDF_PATH}/components/partition_table/gen_esp32part.py 
                  --flash-size  ${FLASH_SIZE} 
                  ${PARTITION_CSV}
                  ${CMAKE_BINARY_DIR}/partitions_${FLASH_SIZE}.bin
                  COMMENT
                  "Generate selected partition table size of  flash"
)



#   # if needed, "fix" the reported version so it doesn't show '-dirty'
#   # this is because we could be deleting some files and tweaking others in the IDF
#
#   get_property(MY_IDF_VER TARGET __idf_build_target PROPERTY IDF_VER)
#   string(FIND ${MY_IDF_VER} "-dirty" MY_IDF_VER_DIRTY)
#   if(${MY_IDF_VER_DIRTY} GREATER -1)
#
#       # found '-dirty' in the version string
#       string(REPLACE "-dirty" "" MY_IDF_VER_FIXED "${MY_IDF_VER}")
#       set_property(TARGET __idf_build_target PROPERTY IDF_VER ${MY_IDF_VER_FIXED})
#       set(IDF_VER_FIXED ${MY_IDF_VER_FIXED} CACHE INTERNAL "IDF version as CMake var")
#
#       # for COMPILE DEFINITIONS it's a bit more work
#       get_property(IDF_COMPILE_DEFINITIONS TARGET __idf_build_target PROPERTY COMPILE_DEFINITIONS )
#
#       string(REPLACE "-dirty" "" IDF_COMPILE_DEFINITIONS_FIXED "${IDF_COMPILE_DEFINITIONS}")
#       set_property(TARGET __idf_build_target PROPERTY COMPILE_DEFINITIONS ${IDF_COMPILE_DEFINITIONS_FIXED})
#       
#       message(STATUS "Fixed IDF version. Is now: ${MY_IDF_VER_FIXED}")
#   endif()

configure_file(${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_os.h.in       ${CMAKE_BINARY_DIR}/target_os.h @ONLY)
configure_file(${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_platform.h.in ${CMAKE_BINARY_DIR}/target_platform.h @ONLY)
configure_file(${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_common.h.in   ${CMAKE_BINARY_DIR}/target_common.h @ONLY)
configure_file(${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_board.h.in    ${CMAKE_BINARY_DIR}/target_board.h @ONLY)

function(generate_partition_header csv_file output_header)
    find_partition("${csv_file}" "app" "factory"   NANOCLR_PARTITION_ADDRESS     NANOCLR_PARTITION_SIZE)
    find_partition("${csv_file}" "data" "0x84"     DEPLOYMENT_PARTITION_ADDRESS  DEPLOYMENT_PARTITION_SIZE)
    find_partition("${csv_file}" "data" "littlefs" CONFIG_PARTITION_ADDRESS      CONFIG_PARTITION_SIZE)
    configure_file(${CMAKE_SOURCE_DIR}/targets/Espressif/${TARGET_SERIES}/target_partition_info.h.in ${output_header} @ONLY)
endfunction()

#
# Convert ESP-IDF partition size notation:
#   2M -> 2097152
#   8M -> 8388608
#   64K -> 65536
#
function(convert_partition_size input output)
    string(TOUPPER "${input}" value)
    if(value MATCHES "^([0-9]+)M$")
        math(EXPR result "${CMAKE_MATCH_1} * 1024 * 1024")
    elseif(value MATCHES "^([0-9]+)K$")
        math(EXPR result "${CMAKE_MATCH_1} * 1024")
    else()
        set(result "${value}")
    endif()

    set(${output} "${result}" PARENT_SCOPE)
endfunction()

function(find_partition csv_file partition_type partition_subtype address_var size_var)

    file(STRINGS "${csv_file}" partition_lines)

    foreach(line ${partition_lines})

        string(STRIP "${line}" line)

        # Skip empty lines
        if(line STREQUAL "")
            continue()
        endif()

        # Skip comments
        if(line MATCHES "^#")
            continue()
        endif()

        # Convert CSV -> CMake list
        string(REPLACE "," ";" fields "${line}")

        list(LENGTH fields field_count)

        if(field_count LESS 5)
            continue()
        endif()

        list(GET fields 1 type)
        list(GET fields 2 subtype)
        list(GET fields 3 offset)
        list(GET fields 4 size)

        string(STRIP "${type}" type)
        string(STRIP "${subtype}" subtype)
        string(STRIP "${offset}" offset)
        string(STRIP "${size}" size)

        string(TOLOWER "${type}" type)
        string(TOLOWER "${subtype}" subtype)

        string(TOLOWER "${partition_type}" wanted_type)
        string(TOLOWER "${partition_subtype}" wanted_subtype)

        if(type STREQUAL wanted_type
           AND subtype STREQUAL wanted_subtype)

            convert_partition_size("${size}" size_bytes)

            set(${address_var} "${offset}" PARENT_SCOPE)
            set(${size_var} "${size_bytes}" PARENT_SCOPE)

            return()

        endif()

    endforeach()

    message(FATAL_ERROR
        "Partition not found: type=${partition_type}, subtype=${partition_subtype}")

endfunction()

######################
# Setup nanoCLR memory
######################
set(PARTITION_HEADER "${CMAKE_BINARY_DIR}/target_partition_info.h")
generate_partition_header(${PARTITION_CSV} ${PARTITION_HEADER})
