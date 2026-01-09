#include "task.h"
void bsp_init(void)
{
	adc_init();
	TIM1_PWM_Start();
}