#include "servo.hpp"

void Servo::init(void) {
    HAL_TIM_PWM_Start(htim, channel);
}

uint8_t Servo::goto_degrees(float __degrees, uint8_t __truncate) {
    if ((__degrees < degrees_min || __degrees > degrees_max) && !__truncate) return 1;
    
    float value;
    if (__degrees < degrees_min) value = degrees_min;
    else if (__degrees > degrees_max) value = degrees_max;
    else value = __degrees;

    __HAL_TIM_SET_COMPARE(htim, channel, static_cast<uint16_t> (pulse_min + value / 180.0f * range));

    return 0;
}

uint8_t Servo::goto_percentage(float __percentage, uint8_t __truncate) {
    if ((__percentage < 0.0f || __percentage > 100.0f) && !__truncate) return 1;

    float value;
    if (__percentage < 0.0f) value = 0.0f;
    else if (__percentage > 100.0f) value = 100.0f;
    else value = __percentage;

    __HAL_TIM_SetCompare(htim, channel, static_cast<uint16_t> (pulse_min + value * range / 100.0f));

    return 0;
}