#ifndef __BSP_KEY_SCAN_H__
#define __BSP_KEY_SCAN_H__

#include "stdint.h"

extern volatile uint8_t key_number;

void key_scan(void);

#endif
