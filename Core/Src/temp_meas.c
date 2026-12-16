#include "main.h"
#include <math.h>
#include <temp_meas.h>

extern ADC_HandleTypeDef hadc;


float rtd_read_temperature_f(void)
{
    // --- Constants ---
	const float VCC =  3.3f;

    const float A =  0.0026f;
    const float B = -0.52f;
    const float C = -13.5f;     // only for T < 0 °C

    const float slope = 0.219f; //from the Prelab 4
    const float intercept = -334.0f;//from the Prelab 4

	uint32_t sum = 0;
	ADC_ChannelConfTypeDef sConfig = {0};

	sConfig.Channel = ADC_CHANNEL_1;
	sConfig.Rank = ADC_REGULAR_RANK_1;
	sConfig.SamplingTime = ADC_SAMPLETIME_4CYCLES;

	HAL_ADC_ConfigChannel(&hadc, &sConfig);

	HAL_ADC_Start(&hadc);
	HAL_ADC_PollForConversion(&hadc,HAL_MAX_DELAY);

    // Take 10 samples
    for (int i = 0; i < 10; i++){

		uint16_t raw = HAL_ADC_GetValue(&hadc);
		sum += raw;

		HAL_Delay(2); // small delay to avoid reading the exact same sample

    }


    // Calculate average raw ADC value
    float avg_raw = sum / 10.0f;

    // Convert to voltage (assuming 3.3V ref and 12-bit ADC)
    float voltage = (VCC * avg_raw) / 4095.0f;
    //float voltage = (avg_raw/VCC) * 4095.0f;

    // Calculate temperature
    float temperatureInC = (slope * avg_raw) + intercept;
    //float temperatureInC = A*pow(voltage,2) + B*voltage + C;
    float temperatureInF = (temperatureInC * 1.8f) + 32;

    return temperatureInF;
}
