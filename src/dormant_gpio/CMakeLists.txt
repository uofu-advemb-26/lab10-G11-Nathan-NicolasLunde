# This is the main binary. List your C files here.
add_executable(dormant_gpio
    dormant_gpio.c
    )

pico_set_program_name(dormant_gpio "test")
pico_set_program_version(dormant_gpio "0.1")

# Modify the below lines to enable/disable output over UART/USB.
# These are mutually exclusive, only set one.
pico_enable_stdio_uart(dormant_gpio 1)
pico_enable_stdio_usb(dormant_gpio 0)

# Add the libraries to the build
target_link_libraries(dormant_gpio PRIVATE
  pico_stdlib
  pico_multicore
  pico_async_context_freertos
  FreeRTOS-Kernel-Heap4
  hardware_sleep
)

# The CYW43 is the Wifi/Bluetooth module. If the board is set to pico_w, this
# variable will be set and the wireless libraries added.
if(PICO_CYW43_SUPPORTED)
    # For led support on pico_w
    target_link_libraries(dormant_gpio PRIVATE
        pico_cyw43_arch_none
    )
endif()

# Another pico macro which generates the uf2 file in addition to the elf
pico_add_extra_outputs(dormant_gpio)

find_program(OPENOCD openocd)
find_program(PICOTOOL picotool)

add_custom_target(flash_dormant_gpio ${PICOTOOL} load -f $<TARGET_FILE:dormant_gpio> DEPENDS dormant_gpio)
