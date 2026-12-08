#include "program.hpp"
#include "servo.hpp"
#include "tim.h"

Servo servoLateral(&htim3, TIM_CHANNEL_1);
Servo servoFrontal(&htim3, TIM_CHANNEL_2);

void program_init(void) {
    HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
    HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_2);
}

void program_loop(void) {
    static float lateralAngle = 0.0f;
    static float frontalPercentage = 100.0f;

    servoLateral.goto_degrees(lateralAngle);
    servoFrontal.goto_percentage(frontalPercentage);

    HAL_Delay(50);
    lateralAngle = lateralAngle + 1.0f;
    if (lateralAngle > 180) lateralAngle = 0.0f;
    frontalPercentage = frontalPercentage + 0.5f;
    if (frontalPercentage > 100.0f) frontalPercentage = 0.0f;
}
