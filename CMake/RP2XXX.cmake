cmake_minimum_required(VERSION 3.20)


set(PICO_NO_CMSE true)
# Don't build pioasm use a prebuilt one
set(PIOASM_EXE "${CMAKE_SOURCE_DIR}/targets/RaspberryPi/pioasm.exe")

# Define an imported executable target so pioasm is not built.
add_executable(pioasm IMPORTED GLOBAL)
set_target_properties(pioasm PROPERTIES IMPORTED_LOCATION "${PIOASM_EXE}"
)

Set( LINKER_SCRIPT_FILE "${CMAKE_SOURCE_DIR}/targets/RaspberryPi/RP2XXX/RP2XXX.ld")
configure_file(  ${LINKER_SCRIPT_FILE} "${CMAKE_BINARY_DIR}/configured_linker_Script.ld" @ONLY)
set_target_properties(nanoCLR.elf PROPERTIES LINK_DEPENDS "${CMAKE_BINARY_DIR}/configured_linker_Script.ld")
set_target_properties(nanoCLR.elf PROPERTIES PICO_TARGET_LINKER_SCRIPT ${CMAKE_BINARY_DIR}/configured_linker_Script.ld)

include(${FREERTOS_SMP_COMMUNITY_PORT}/GCC/RP2350_ARM_NTZ/library.cmake)

include(${PICO_SDK_PATH}/external/pico_sdk_import.cmake)
project(nanoFramework VERSION ${BUILD_VERSION} LANGUAGES C CXX ASM)
pico_sdk_init()


# Add these includes for local code references
list(APPEND PICO_SDK_INCLUDES 
     ${PICO_SDK_PATH}
     ${PICO_SDK_PATH}/src/common/boot_picobin_headers/include
     ${PICO_SDK_PATH}/src/common/boot_picoboot_headers/include
     ${PICO_SDK_PATH}/src/common/hardware_claim/include
     ${PICO_SDK_PATH}/src/common/pico_base_headers/include
     ${PICO_SDK_PATH}/src/common/pico_bit_ops/include
     ${PICO_SDK_PATH}/src/common/pico_binary_info/include
     ${PICO_SDK_PATH}/src/common/pico_standard_binary_info
     ${PICO_SDK_PATH}/src/common/pico_stdlib/include
     ${PICO_SDK_PATH}/src/common/pico_stdlib_headers/include
     ${PICO_SDK_PATH}/src/common/pico_sync/include
     ${PICO_SDK_PATH}/src/common/pico_time/include
     ${PICO_SDK_PATH}/src/common/pico_util/include

     ${PICO_SDK_PATH}/src/common/pico_usb_reset_interface/include
     ${PICO_SDK_PATH}/src/common/pico_usb_reset_interface_headers/include

     ${PICO_SDK_PATH}/src/rp2_common/cmsis/include

     ${PICO_SDK_PATH}/src/rp2_common/hardware_adc/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_base/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_boot_lock/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_clocks/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_divider/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_divider
     ${PICO_SDK_PATH}/src/rp2_common/hardware_dma/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_exception/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_flash/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_gpio/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_i2c/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_interp/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_irq/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_pio/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_pll/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_pwm/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_resets/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_rtc/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_spi/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_sync_spin_lock/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_sync/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_ticks/include                    # check for rp2350 specific
     ${PICO_SDK_PATH}/src/rp2_common/hardware_timer/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_uart/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_vreg/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_watchdog/include
     ${PICO_SDK_PATH}/src/rp2_common/hardware_xosc/include

     ${PICO_SDK_PATH}/src/rp2_common/pico_async_context/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_bootrom/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_cyw43_arch/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_cyw43_driver/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_double/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_float/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_int64_ops/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_i2c_slave/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_malloc/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_multicore/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_platform_compiler/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_platform_panic/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_platform_sections/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_printf/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_runtime/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_runtime_init/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_stdio
     ${PICO_SDK_PATH}/src/rp2_common/pico_stdio/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_stdio_uart/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_time_adapter/include
     ${PICO_SDK_PATH}/src/rp2_common/pico_unique_id/include
     ${PICO_SDK_PATH}/lib/cyw43-driver
     ${PICO_SDK_PATH}/lib/cyw43-driver/src
     ${PICO_SDK_PATH}/lib/cyw43-driver/firmware
     
     ${PICO_SDK_PATH}/lib/tinyusb/src
     ${PICO_SDK_PATH}/lib/tinyusb/src/class/cdc
     ${PICO_SDK_PATH}/lib/tinyusb/src/common
     ${PICO_SDK_PATH}/lib/tinyusb/src/device
     ${PICO_SDK_PATH}/lib/tinyusb/src/portable/raspberrypi/rp2040
     
)

list(APPEND FreeRTOS_INCLUDES 
    ${FREERTOS_KERNEL_PATH}/include
    ${FREERTOS_KERNEL_PATH}/components/freertos/config/include
    ${FREERTOS_KERNEL_PATH}/components/freertos/config/riscv/include 
    ${FREERTOS_KERNEL_PATH}/components/freertos/esp_additions/include
    ${FREERTOS_KERNEL_PATH}/components/freertos/FreeRTOS-Kernel/include
    ${FREERTOS_KERNEL_PATH}/components/freertos/esp_additions/include
    ${FREERTOS_SMP_COMMUNITY_PORT}/GCC/RP2350_ARM_NTZ
    ${FREERTOS_SMP_COMMUNITY_PORT}/GCC/RP2350_ARM_NTZ/non_secure
)


if( "${TARGET_SERIES}" STREQUAL "RP2040")
     list(APPEND PICO_SDK_INCLUDES 
          ${PICO_SDK_PATH}/src/rp2040/boot_stage2/include
          ${PICO_SDK_PATH}/src/rp2040/hardware_regs/include
          ${PICO_SDK_PATH}/src/rp2040/hardware_structs/include
          ${PICO_SDK_PATH}/src/rp2040/pico_platform/include
     )
elseif( "${TARGET_SERIES}" STREQUAL "RP2350")
     list(APPEND PICO_SDK_INCLUDES 
          ${PICO_SDK_PATH}/src/rp2350/boot_stage2/include
          ${PICO_SDK_PATH}/src/rp2350/hardware_regs/include
          ${PICO_SDK_PATH}/src/rp2350/hardware_structs/include
          ${PICO_SDK_PATH}/src/rp2350/pico_platform/include
     )
endif()

list(APPEND RP2XXX_INCLUDES
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/Core
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/include
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/Core/pico
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_SERIES}
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/WireProtocol

)

list(APPEND RP2XXX_SOURCES

            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/core/NativeIO.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/common/core/NativeNetwork.cpp

            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/board.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Delays.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/DeviceIO.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Device_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/FlashDriver.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Memory.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/nanoSupport_CRC32.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Platform_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Power.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/targetHAL_Power.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/targetRandom.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Target_BlockStorage.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Target_Common.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/tinyusb_cdc_descriptor.c
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/Wifi_cyw43.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/WireProtocol_HAL_Interface.cpp
            ${CMAKE_SOURCE_DIR}/targets/RaspberryPi/${TARGET_FAMILY}/wp_Communications.c
)

target_compile_definitions( nanoCLR.elf PUBLIC
                            PLATFORM_ARM    # Something strange again
)



# Pico SDK builds INTERFACE libraries
target_link_libraries(nanoCLR.elf
            hardware_adc
            hardware_clocks
            hardware_divider
            hardware_dma
            hardware_exception
            hardware_flash
            hardware_gpio
            hardware_i2c
            hardware_interp
            hardware_irq
            hardware_pio
            hardware_pll
            hardware_pwm
            hardware_resets
            hardware_spi
            hardware_sync
            hardware_ticks
            hardware_timer
            hardware_uart
            hardware_vreg
            hardware_watchdog
            hardware_xosc
            pico_aon_timer
            pico_bit_ops
            pico_bootrom
            # pico_bootsel_via_double_reset
            pico_divider
            pico_double
            pico_fix_rp2040_usb_device_enumeration
            pico_flash
            pico_float
            pico_i2c_slave
            pico_int64_ops
            pico_malloc
            pico_mem_ops
            pico_multicore
            pico_platform
            pico_rand
            pico_stdlib
            #pico_stdio
            pico_sync
            pico_time
            pico_unique_id
            pico_util
            #tinyusb_board
)

if( "${TARGET_SERIES}" STREQUAL "RP2040")
   target_link_libraries(nanoCLR.elf
                         hardware_rtc
   )
endif()

if( "${TARGET_SERIES}" STREQUAL "RP2350")
   target_link_libraries(nanoCLR.elf
                         hardware_powman
                         pico_sha256
   )
endif()


target_sources(nanoCLR.elf PUBLIC ${RP2XXX_SOURCES} )
target_include_directories(nanoCLR.elf PUBLIC ${PICO_SDK_INCLUDES} ${FreeRTOS_INCLUDES} ${RP2XXX_INCLUDES}
)


pico_add_extra_outputs(nanoCLR.elf)
