#ifndef MAX30102_H
#define MAX30102_H




#include <stdint.h>




void max30102_init(void);
void max30102_read(uint16_t *hr, uint16_t *spo2);




#endif