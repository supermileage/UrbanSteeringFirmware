#include "dms.h"

#include "adc.h"

uint16_t window[WINDOW_SIZE];

uint16_t DMS_GetValue(void) {
  uint32_t sum = 0;
  for (int i = 0; i < WINDOW_SIZE; ++i) {
    sum += window[i];
  }
  return sum;
}
