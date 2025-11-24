/*
 * global.c
 *
 *  Created on: Nov 22, 2025
 *      Author: ADMIN
 */
#include "global.h"
void LEDBlinky() {
    HAL_GPIO_TogglePin(LED_BLINKY_GPIO_Port, LED_BLINKY_Pin);
}
