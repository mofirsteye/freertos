#include "bsp_key_scan.h"
#include "drivers_Key_GetNum.h"
#include "stdint.h"

volatile uint8_t key_number = 0;

void key_scan(void)
{
  static uint8_t count = 0;
  static uint8_t prev_key_state = 0;
  static uint8_t curr_key_state = 0;
  count++;
  if(count >= 20)   //每20ms扫描一次按键状态
  {
    count = 0;
    prev_key_state = curr_key_state;
    curr_key_state = key_getstate();
    if((prev_key_state != 0) && (curr_key_state == 0))
    {
      key_number = prev_key_state;
    }
  }
}

uint8_t key_get_event(void)
{
  uint8_t temp = key_number;
  if(temp != 0)
  {
    key_number = 0;
    return temp;
  }
  return 0;
}

