#include "drivers_Key_GetNum.h"
#include "gpio.h"
#include "stdint.h"

uint8_t key_getstate(void)
{
  if(HAL_GPIO_ReadPin(GPIOB, key1_gpio) == Bit_SET)    return key_1;
  else if(HAL_GPIO_ReadPin(GPIOB, key2_gpio) == Bit_SET)   return key_2;
  else if(HAL_GPIO_ReadPin(GPIOB, key3_gpio) == Bit_SET)   return key_3;
  else if(HAL_GPIO_ReadPin(GPIOA, key4_gpio) == Bit_SET)   return key_4; 
  else return key_none;
}
