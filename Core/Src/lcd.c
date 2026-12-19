#include "lcd.h"
#include "i2c.h"
#include "main.h"
#include <stdint.h>
#include <stdio.h>


uint8_t lcd_init() {

}

uint8_t scan_i2c_address() {
  HAL_StatusTypeDef result;
  uint8_t i;
  for (i = 1; i < 128; i++) {
    result = HAL_I2C_IsDeviceReady(&hi2c1, (uint16_t)(i << 1), 1, 10);
    if (result == HAL_OK) {
      printf("I2C found at address: %d\n", i);
      return i;
    }
  }
  return 0;
}
