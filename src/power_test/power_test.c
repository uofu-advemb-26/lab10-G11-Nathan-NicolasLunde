/**
 * Copyright (c) 2022 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#pragma GCC optimize ("O0")
#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"
#include "pico/time.h"

int count = 0;
bool on = false;

#define MAIN_TASK_PRIORITY      ( tskIDLE_PRIORITY + 1UL )
#define BLINK_TASK_PRIORITY     ( tskIDLE_PRIORITY + 2UL )
#define MAIN_TASK_STACK_SIZE configMINIMAL_STACK_SIZE
#define BLINK_TASK_STACK_SIZE configMINIMAL_STACK_SIZE

void irq_callback(uint gpio, uint32_t event_mask)
{
    if (gpio != IN_PIN) return;

    for(int x = 0; x < 10; x++) {
        __asm volatile ("nop");
    }

    if (event_mask & GPIO_IRQ_EDGE_RISE) {
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, true);
    } else if (event_mask & GPIO_IRQ_EDGE_FALL) {
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, false);
    }
}

void blink() {
    while (true) {
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, on);
        if (count++ % 11) on = !on;
        sleep_ms(100);
    }
}

void blink_task(__unused void *params) {
    while (true) {
        cyw43_arch_gpio_put(CYW43_WL_GPIO_LED_PIN, on);
        if (count++ % 11) on = !on;
        vTaskDelay(500);
    }
}

void busy_loop(__unused void *params) {
    while(1) {
        uint32_t k;
        for (int i = 0; i < 30; i++) {
            uint32_t j = 0;
            j = ((~j >> i) + 1) * 27644437;
            k = j;
        }
    }
}

int main( void )
{
    stdio_init_all();
    const char *rtos_name;
    rtos_name = "FreeRTOS";
    TaskHandle_t task;

    // Blink LED with sleep_ms
    blink();

    // Blink LED with FreeRTOS
    /*xTaskCreate(blink_task, "BlinkThread",
                BLINK_TASK_STACK_SIZE, NULL, BLINK_TASK_PRIORITY, NULL);
    vTaskStartScheduler();*/

    //busy_loop();

    // Interrupts
    /*gpio_set_irq_enabled_with_callback(IN_PIN, GPIO_IRQ_EDGE_RISE | GPIO_IRQ_EDGE_FALL , true, irq_callback);
    while(1) __wfi();*/

    return 0;
}
