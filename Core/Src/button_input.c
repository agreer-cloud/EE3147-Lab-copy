#include "main.h"         // includes hadc1
#include "button_input.h"   // your header


extern ADC_HandleTypeDef hadc;

void ADC_ButtonInit(void) {
    HAL_ADC_Start(&hadc);
}

Button GetButton(void) {
    uint32_t sum = 0;

    ADC_ChannelConfTypeDef sConfig = {0};

    sConfig.Channel = ADC_CHANNEL_0;
    sConfig.Rank = ADC_REGULAR_RANK_1;
    sConfig.SamplingTime = ADC_SAMPLETIME_4CYCLES;
    HAL_ADC_ConfigChannel(&hadc, &sConfig);


    HAL_ADC_Start(&hadc);
    HAL_ADC_PollForConversion(&hadc, HAL_MAX_DELAY);

    // Take 10 samples
    for (int i = 0; i < 10; i++) {
        sum += HAL_ADC_GetValue(&hadc);
        HAL_Delay(2); // small delay to avoid reading the exact same sample
    }

    // Calculate average raw ADC value
    uint32_t avg = sum / 10;

    // determine button push
    if (avg < 50) return BUTTON_RIGHT;
    else if (avg < 1100) return BUTTON_UP;
    else if (avg < 1900) return BUTTON_DOWN;
    else if (avg < 2700) return BUTTON_LEFT;
    else if (avg < 3400) return BUTTON_SELECT;
    else return NONE;
}
