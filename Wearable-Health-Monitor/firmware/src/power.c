#include "power.h"
#include "nrf_gpio.h"
#include "nrf_power.h"


#define CHG_STAT_PIN 26 // MCP73831 STAT


void power_init(void)
{
nrf_gpio_cfg_input(CHG_STAT_PIN, NRF_GPIO_PIN_PULLUP);
}


bool is_charging(void)
{
return (nrf_gpio_pin_read(CHG_STAT_PIN) == 0);
}


void power_sleep(void)
{
__WFE();
}