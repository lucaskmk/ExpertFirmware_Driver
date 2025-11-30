#include "pico/stdlib.h"
#include "mpu6050.h"
#include <stdio.h>

int main() {
    stdio_init_all();

    imu_c imu;
    mpu6050_set_config(&imu, i2c0, 12, 13, 2);
    if (!mpu6050_init(imu)) {
        printf("MPU6050 init failed\n");
        while(1) tight_loop_contents();
    }

    int16_t acc[3];
    while (true) {
        if (mpu6050_read_acc(imu, acc)) {
            printf("ACC: X=%d Y=%d Z=%d\n", acc[0], acc[1], acc[2]);
        } else {
            printf("ACC read failed\n");
        }
        sleep_ms(500);
    }
}
