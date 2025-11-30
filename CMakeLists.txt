# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.2.0)
set(toolchainVersion 14_2_Rel1)
set(picotoolVersion 2.2.0-a4)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.2.0)
set(toolchainVersion 14_2_Rel1)
set(picotoolVersion 2.2.0-a4)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()

#====================================================================================

set(PICO_BOARD pico CACHE STRING "Board type")

cmake_minimum_required(VERSION 3.13)

# faz o CMake testar o compilador gerando uma STATIC_LIBRARY,
# sem tentar linkar um executável Windows.
set(CMAKE_TRY_COMPILE_TARGET_TYPE "STATIC_LIBRARY")

# SDK da Pico
include(pico_sdk_import.cmake)

project(mpu6050_driver C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

add_subdirectory(mpu6050)
add_subdirectory(main)


# 
#[proc] Executing command: C:\Users\LKKam/.pico-sdk/cmake/v3.31.5/bin/cmake -DCMAKE_BUILD_TYPE:STRING=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS:BOOL=TRUE -DCMAKE_C_COMPILER:FILEPATH=C:\Users\LKKam\.pico-sdk\toolchain\14_2_Rel1\bin\arm-none-eabi-gcc.exe -DCMAKE_CXX_COMPILER:FILEPATH=C:\Users\LKKam\.pico-sdk\toolchain\14_2_Rel1\bin\arm-none-eabi-g++.exe -DPython3_EXECUTABLE:STRING=c:/Python312/python.exe --no-warn-unused-cli -S C:/Users/LKKam/Git/5-semestre/Expert---Firmware---Driver- -B c:/Users/LKKam/Git/5-semestre/Expert---Firmware---Driver-/build -G Ninja
#[cmake] Not searching for unused variables given on the command line.
#[cmake] PICO_SDK_PATH is C:/Users/LKKam/.pico-sdk/sdk/2.2.0
#[cmake] Target board (PICO_BOARD) is 'pico'.
#[cmake] Using board configuration from C:/Users/LKKam/.pico-sdk/sdk/2.2.0/src/boards/include/boards/pico.h
#[cmake] Defaulting platform (PICO_PLATFORM) to 'rp2040' based on PICO_BOARD setting.
##[cmake] Defaulting compiler (PICO_COMPILER) to 'pico_arm_cortex_m0plus_gcc' since not specified.
#[cmake] Configuring toolchain based on PICO_COMPILER 'pico_arm_cortex_m0plus_gcc'
#[cmake] Defaulting PICO_GCC_TRIPLE to 'arm-none-eabi'
#[cmake] -- The C compiler identification is GNU 14.2.1
#[cmake] -- The CXX compiler identification is GNU 14.2.1
#[cmake] -- Detecting C compiler ABI info
#[cmake] -- Detecting C compiler ABI info - done
#[cmake] -- Check for working C compiler: C:/Users/LKKam/.pico-sdk/toolchain/14_2_Rel1/bin/arm-none-eabi-gcc.exe - skipped
#[cmake] -- Detecting C compile features
#[cmake] -- Detecting C compile features - done
#[cmake] -- Detecting CXX compiler ABI info
#[cmake] -- Detecting CXX compiler ABI info - done
#[cmake] -- Check for working CXX compiler: C:/Users/LKKam/.pico-sdk/toolchain/14_2_Rel1/bin/arm-none-eabi-g++.exe - skipped
#[cmake] -- Detecting CXX compile features
#[cmake] -- Detecting CXX compile features - done
#[cmake] -- The ASM compiler identification is GNU
#[cmake] -- Found assembler: C:/Users/LKKam/.pico-sdk/toolchain/14_2_Rel1/bin/arm-none-eabi-gcc.exe
#[cmake] Build type is Debug
#[cmake] Using regular optimized debug build (set PICO_DEOPTIMIZED_DEBUG=1 to de-optimize)
#[cmake] -- Found Python3: c:/Python312/python.exe (found version "3.12.6") found components: Interpreter
#[cmake] TinyUSB available at C:/Users/LKKam/.pico-sdk/sdk/2.2.0/lib/tinyusb/hw/bsp/rp2040; enabling build support for USB.
#[cmake] Compiling TinyUSB with CFG_TUSB_DEBUG=1
#[cmake] BTstack available at C:/Users/LKKam/.pico-sdk/sdk/2.2.0/lib/btstack
#[cmake] cyw43-driver available at C:/Users/LKKam/.pico-sdk/sdk/2.2.0/lib/cyw43-driver
#[cmake] mbedtls available at C:/Users/LKKam/.pico-sdk/sdk/2.2.0/lib/mbedtls
#[cmake] lwIP available at C:/Users/LKKam/.pico-sdk/sdk/2.2.0/lib/lwip
#[cmake] Using picotool from C:/Users/LKKam/.pico-sdk/picotool/2.2.0-a4/picotool/picotool.exe
#[cmake] -- Configuring done (3.8s)
#[cmake] -- Generating done (1.2s)
#[cmake] -- Build files have been written to: C:/Users/LKKam/Git/5-semestre/Expert---Firmware---Driver-/build


#[driver] Build completed: 00:00:00.133
#[build] Build finished with exit code 0
