#include "freertos_demo.h"
#include "app_key.h"
#include "stdio.h"
#include "stdint.h"

#include "FreeRTOS.h"
#include "task.h"

static void pc_task(void *argument);

void freertos_demo_start(void)
{
  app_key_init();

  xTaskCreate(app_key_task, "key", 128, NULL, 2, NULL);
  xTaskCreate(pc_task, "pc", 128, NULL, 1, NULL);

  vTaskStartScheduler();
}

static void pc_task(void *argument)
{
  uint8_t key;

  (void)argument;

  while (1)
  {
    key = app_key_get(portMAX_DELAY);
    if (key != 0)
    {
      printf("key_num = %d\r\n", key);
    }
  }
}
