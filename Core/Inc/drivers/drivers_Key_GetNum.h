#ifndef __DRIVERS_KEY_GETNUM_H__
#define __DRIVERS_KEY_GETNUM_H__

#include "stdint.h"

#define Bit_SET 0   //按下为低电平

#define key_none 0
#define key_1 1
#define key_2 2
#define key_3 3
#define key_4 4

#define key1_gpio GPIO_PIN_0
#define key2_gpio GPIO_PIN_1
#define key3_gpio GPIO_PIN_2
#define key4_gpio GPIO_PIN_0

uint8_t key_getstate(void);

#endif
