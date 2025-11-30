#ifndef __MPU6050_H__
#define __MPU6050_H__

#include "hardware/i2c.h"
#include "pico/stdlib.h"

// Endereço padrão
#define MPU6050_ADDR 0x68

// Registradores principais
#define MPUREG_WHOAMI        0x75
#define MPUREG_PWR_MGMT_1    0x6B
#define MPUREG_ACCEL_XOUT_H  0x3B
#define MPUREG_GYRO_XOUT_H   0x43
#define MPUREG_TEMP_OUT_H    0x41

// Struct de configuração
typedef struct imu6050_config {
    i2c_inst_t *i2c;
    int pin_sda;
    int pin_scl;
    int acc_scale;
} imu_c;

// Protótipos
void mpu6050_set_config(imu_c *config, i2c_inst_t *i2c, int pin_sda, int pin_scl, int acc_scale);
int  mpu6050_init(imu_c config);
int  mpu6050_reset(imu_c config);
int  mpu6050_read_acc(imu_c config, int16_t accel[3]);
int  mpu6050_read_gyro(imu_c config, int16_t gyro[3]);
int  mpu6050_read_temp(imu_c config, int16_t *temp);

// (Opcional)
int  mpu_set_motion_detection_threshold(imu_c config, uint8_t threshold);
int  mpu_set_motion_detection_duration(imu_c config, uint8_t duration);
int  mpu_set_motion_detection(imu_c config, bool enable);

#endif
