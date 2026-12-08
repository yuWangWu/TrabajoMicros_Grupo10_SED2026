#include "program.hpp"
#include "servo.hpp"
#include "tim.h"

// Declaracion de componentes
Servo servoLateral(&htim3, TIM_CHANNEL_1);
Servo servoFrontal(&htim3, TIM_CHANNEL_2);

void program_init(void) {
    // Inicializacion de componentes
    servoLateral.init();
    servoFrontal.init();
}

void program_loop(void) {

}
