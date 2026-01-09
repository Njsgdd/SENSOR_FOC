#ifndef __PWM_H
#define __PWM_H
#include "tim.h"
#define TIM1_Set_CCR1(x)  (htim1.Instance->CCR1 =  (uint16_t)(x))
#define TIM1_Set_CCR2(x)  (htim1.Instance->CCR2 =  (uint16_t)(x))
#define TIM1_Set_CCR3(x)  (htim1.Instance->CCR3 =  (uint16_t)(x))
#define TIM1_Set_CCR4(x)  (htim1.Instance->CCR4 =  (uint16_t)(x))


void TIM1_PWM_Start(void);
void TIM1_PWM_Stop(void);
#endif