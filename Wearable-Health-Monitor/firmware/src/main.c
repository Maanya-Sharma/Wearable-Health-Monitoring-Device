#include "nrf_delay.h"
#include "power.h"
#include "max30102.h"
#include "oled.h"


int main(void)
{
power_init();
i2c_init();
oled_init();
max30102_init();


oled_clear();
oled_print("Wearable Ready");


while (1)
{
uint16_t hr, spo2;
max30102_read(&hr, &spo2);


oled_clear();
oled_print_hr_spo2(hr, spo2);


power_sleep();
}
}