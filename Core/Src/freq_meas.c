#include <freq_meas.h>
#include <stdbool.h>
#include "main.h"

extern ADC_HandleTypeDef hadc;
extern TIM_HandleTypeDef htim2;

void signal_input_init(void){

	ADC_ChannelConfTypeDef sConfig = {0};

	sConfig.Channel = ADC_CHANNEL_4;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_4CYCLES;
	HAL_ADC_ConfigChannel(&hadc, &sConfig);


	HAL_TIM_Base_Start(&htim2);

}

float measure_frequency(void){
	static uint32_t prevSample;
	static uint32_t currentSample;
	static uint32_t ticksElapsed;
	static uint32_t Midpoint = 1860;

	int edgeCount;

	__HAL_TIM_SET_COUNTER(&htim2, 0);

	float freq = 0.0f;

	for(int i=0; i< 100; i++){

		HAL_ADC_Start(&hadc);
		HAL_ADC_PollForConversion(&hadc,HAL_MAX_DELAY);

		currentSample = HAL_ADC_GetValue(&hadc);

		if (prevSample < Midpoint && currentSample >= Midpoint){

			edgeCount++;

			if (edgeCount == 1){
				__HAL_TIM_SET_COUNTER(&htim2, 0);

			}else if (edgeCount == 2){
				ticksElapsed = __HAL_TIM_GET_COUNTER(&htim2);
				break;
			}

		}

		prevSample = currentSample;
	}

	freq = (float) currentSample / (float)ticksElapsed;

  return freq;
}
