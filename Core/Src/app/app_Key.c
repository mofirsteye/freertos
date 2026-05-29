#include "app_key.h"
#include "bsp_key_scan.h"
#include "stdint.h"


uint8_t key_getnum(void)
{
  uint8_t temp = key_number;
  if(temp != 0)
  {
    key_number = 0;
    return temp;
  }
  return 0;
}
