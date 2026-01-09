#include "pwm.h"
void TIM1_PWM_Start(void)	
{
		/* 设置比较值 */
		TIM1_Set_CCR1(1000);		
		TIM1_Set_CCR2(1500);
		TIM1_Set_CCR3(2000);
		TIM1_Set_CCR4(2500);
	
		/* 启动PWM */
		HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_1);		
		HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_2);
		HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_3);
		
		/* 开启互补输出 */
		HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_1); 
		HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_2);
		HAL_TIMEx_PWMN_Start(&htim1,TIM_CHANNEL_3);
		
	
		/* 启动CCR4比较（触发ADC1采样）*/
		HAL_TIM_PWM_Start(&htim1,TIM_CHANNEL_4);
		

		/* 关键：主输出使能 */
    __HAL_TIM_MOE_ENABLE(&htim1);
		
}
void TIM1_PWM_Stop(void)
{
	/* 设置比较值 */
		TIM1_Set_CCR1(0);		
		TIM1_Set_CCR2(0);
		TIM1_Set_CCR3(0);
		TIM1_Set_CCR4(0);
	
		/* 启动PWM */
		HAL_TIM_PWM_Stop(&htim1,TIM_CHANNEL_1);		
		HAL_TIM_PWM_Stop(&htim1,TIM_CHANNEL_2);
		HAL_TIM_PWM_Stop(&htim1,TIM_CHANNEL_3);
		
		/* 开启互补输出 */
		HAL_TIMEx_PWMN_Stop(&htim1,TIM_CHANNEL_1); 
		HAL_TIMEx_PWMN_Stop(&htim1,TIM_CHANNEL_2);
		HAL_TIMEx_PWMN_Stop(&htim1,TIM_CHANNEL_3);
		
		/* 启动CCR4比较（触发ADC1采样）*/
		HAL_TIM_OC_Stop(&htim1,TIM_CHANNEL_4);
		
		/* 关键：主输出使能 */
    __HAL_TIM_MOE_DISABLE(&htim1);
		

}