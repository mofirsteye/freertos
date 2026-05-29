#include "app_key.h"
#include "bsp_key_scan.h"
#include "stdint.h"

#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"

static QueueHandle_t key_queue;

void app_key_init(void)
{
  key_queue = xQueueCreate(8, sizeof(uint8_t));
}

void app_key_task(void *argument)
{
  uint8_t key;

  (void)argument;

  while (1)
  {
    key_scan();

    key = key_get_event();
    if (key != 0)
    {
      xQueueSend(key_queue, &key, 0);
    }

    vTaskDelay(pdMS_TO_TICKS(1));
  }
}

uint8_t app_key_get(uint32_t timeout_ms)
{
  uint8_t key = 0;
  TickType_t timeout_ticks = portMAX_DELAY;

  if (key_queue == NULL)
  {
    return 0;
  }

  if (timeout_ms != portMAX_DELAY)
  {
    timeout_ticks = pdMS_TO_TICKS(timeout_ms);
  }

  if (xQueueReceive(key_queue, &key, timeout_ticks) == pdPASS)
  {
    return key;
  }

  return 0;
}
