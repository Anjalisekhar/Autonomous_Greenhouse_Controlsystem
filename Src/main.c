#include "main.h"
#include "FreeRTOS.h"
#include "task.h"

#include "lcd.h"
#include "keypad.h"
#include "fan.h"
#include "bargraph.h"
#include "dht11.h"
#include "delay.h"

#include <stdlib.h>
#include <string.h>
#include <stdint.h>

void task1(void *parameters);
void task2(void *parameters);

int main(void) {
    // HAL / System Init
    HAL_Init();
    SystemClock_Config();

    // Peripheral Init
    LcdInit();
    fan_off();

    // Example FreeRTOS tasks
    xTaskCreate(task1, "Task1", 128, NULL, 1, NULL);
    xTaskCreate(task2, "Task2", 128, NULL, 1, NULL);

    vTaskStartScheduler();

    while (1) {
        // Should never reach here
    }
}

void task1(void *parameters) {
    while (1) {
        // TODO: Add keypad + LCD authentication logic
        vTaskDelay(1000);
    }
}

void task2(void *parameters) {
    while (1) {
        // TODO: Add DHT11, fan, and bargraph logic
        vTaskDelay(1000);
    }
}
