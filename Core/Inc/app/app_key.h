#ifndef __APP_KEY_H__
#define __APP_KEY_H__

#include "stdint.h"

void app_key_init(void);
void app_key_task(void *argument);
uint8_t app_key_get(uint32_t timeout_ms);

#endif
