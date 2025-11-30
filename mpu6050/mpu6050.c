#include "mpu6050.h"
#include "hardware/gpio.h"  
#include <string.h>
#include <stdio.h>


void mpu6050_set_config(imu_c *config, i2c_inst_t *i2c, int pin_sda, int pin_scl, int acc_scale) {
    config->i2c = i2c;
    config->pin_sda = pin_sda;
    config->pin_scl = pin_scl;
    config->acc_scale = acc_scale;
}

int mpu6050_init(imu_c config) {
    // inicializa I2C e pinos
    i2c_init(config.i2c, 400 * 1000);
    gpio_set_function(config.pin_sda, GPIO_FUNC_I2C);
    gpio_set_function(config.pin_scl, GPIO_FUNC_I2C);
    gpio_pull_up(config.pin_sda);
    gpio_pull_up(config.pin_scl);

    // wake up device (clear sleep bit)
    uint8_t buf[] = {MPUREG_PWR_MGMT_1, 0x00};
    int ret = i2c_write_blocking(config.i2c, MPU6050_ADDR, buf, 2, false);
    return (ret >= 0) ? 1 : 0;
}

int mpu6050_reset(imu_c config) {
    uint8_t buf[] = {MPUREG_PWR_MGMT_1, 0x80};
    int ret = i2c_write_blocking(config.i2c, MPU6050_ADDR, buf, 2, false);
    return (ret >= 0) ? 1 : 0;
}

int mpu6050_read_acc(imu_c config, int16_t accel[3]) {
    uint8_t reg = MPUREG_ACCEL_XOUT_H;
    uint8_t data[6];
    if (i2c_write_blocking(config.i2c, MPU6050_ADDR, &reg, 1, true) < 0) return 0;
    if (i2c_read_blocking(config.i2c, MPU6050_ADDR, data, 6, false) < 0) return 0;

    accel[0] = (int16_t)((data[0] << 8) | data[1]);
    accel[1] = (int16_t)((data[2] << 8) | data[3]);
    accel[2] = (int16_t)((data[4] << 8) | data[5]);
    return 1;
}

int mpu6050_read_gyro(imu_c config, int16_t gyro[3]) {
    uint8_t reg = MPUREG_GYRO_XOUT_H;
    uint8_t data[6];
    if (i2c_write_blocking(config.i2c, MPU6050_ADDR, &reg, 1, true) < 0) return 0;
    if (i2c_read_blocking(config.i2c, MPU6050_ADDR, data, 6, false) < 0) return 0;

    gyro[0] = (int16_t)((data[0] << 8) | data[1]);
    gyro[1] = (int16_t)((data[2] << 8) | data[3]);
    gyro[2] = (int16_t)((data[4] << 8) | data[5]);
    return 1;
}

int mpu6050_read_temp(imu_c config, int16_t *temp) {
    uint8_t reg = MPUREG_TEMP_OUT_H;
    uint8_t data[2];
    if (i2c_write_blocking(config.i2c, MPU6050_ADDR, &reg, 1, true) < 0) return 0;
    if (i2c_read_blocking(config.i2c, MPU6050_ADDR, data, 2, false) < 0) return 0;

    *temp = (int16_t)((data[0] << 8) | data[1]);
    return 1;
}

// Implementações básicas para detecção de movimento (exemplo)
int mpu_set_motion_detection_threshold(imu_c config, uint8_t threshold) {
    // registrador example: ACCEL_MOT_THR (endereços reais na datasheet)
    // escreve o registro e valor via I2C
    (void) config; (void) threshold;
    return 0; // TODO: implementar conforme datasheet
}

int mpu_set_motion_detection_duration(imu_c config, uint8_t duration) {
    (void) config; (void) duration;
    return 0; // TODO
}

int mpu_set_motion_detection(imu_c config, bool enable) {
    (void) config; (void) enable;
    return 0; // TODO
}
