#include "adc_current.h"
adc_data adc_inject={0};
void adc_init(void)
{
	/*  开启ADC校准 */
	HAL_ADCEx_Calibration_Start(&hadc1,ADC_SINGLE_ENDED);
	
	/* 清楚ADC注入中断标志位 */
	__HAL_ADC_CLEAR_FLAG(&hadc1,ADC_FLAG_JEOC);
	__HAL_ADC_CLEAR_FLAG(&hadc1,ADC_FLAG_EOC);

	/* 开启ADC注入中断 */
	HAL_ADCEx_InjectedStart_IT(&hadc1);
}
void ADC1_2_IRQHandler(void)
{
		/*    JEOC触发表示采样完成，同步采样，一个触发即代表四个都已经采样完成   */
		if(hadc1.Instance->ISR & ADC_FLAG_JEOC)
		{
			/*  清除JEOC标志 */
			__HAL_ADC_CLEAR_FLAG(&hadc1, ADC_FLAG_JEOC);
			
			/*  获取ADC采样值 */
			adc_inject.IU = hadc1.Instance->JDR1;
			adc_inject.IV = hadc1.Instance->JDR2;
			adc_inject.IW = hadc1.Instance->JDR3;
			adc_inject.Vdc = hadc1.Instance->JDR4;
		}

}