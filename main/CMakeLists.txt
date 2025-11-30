add_executable(mpu6050_example
    main.c
)

target_link_libraries(mpu6050_example
    PRIVATE
    mpu6050
    pico_stdlib
    hardware_i2c
)

pico_enable_stdio_usb(mpu6050_example 0)
pico_enable_stdio_uart(mpu6050_example 1)

pico_add_extra_outputs(mpu6050_example)
