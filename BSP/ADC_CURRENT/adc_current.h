#ifndef __ADC_CURRENT_H
#define __ADC_CURRENT_H
#include "adc.h"
#include "arm_math.h"
typedef struct
{
	uint16_t IU;
	uint16_t IV;
	uint16_t IW;
	uint16_t Vdc;
}adc_data;

void adc_init(void);
#endif