#ifndef SERVO_H
#define SERVO_H

#include "stm32f4xx_hal.h"
#include <cstdint>

class Servo {
    TIM_HandleTypeDef *htim;
    uint32_t channel;

    float degrees_min = 0.0f;
    float degrees_max = 180.0f;

    // Tiempos en microsegundos [us]
    static constexpr uint16_t pulse_min = 1000;
    static constexpr uint16_t pulse_max = 2000;
    static constexpr uint16_t range = pulse_max - pulse_min;

public:
    Servo(TIM_HandleTypeDef *__htim, uint32_t __ch) : htim(__htim), channel(__ch) {}

    void init(void);

    uint8_t goto_degrees(float __degrees, uint8_t __truncate = 1);
    uint8_t goto_percentage(float __percentage, uint8_t __truncate = 1);
};

#endif