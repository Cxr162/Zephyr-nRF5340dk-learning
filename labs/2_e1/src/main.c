/*
 * Copyright (c) 2016 Intel Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdio.h>
#include <zephyr/kernel.h>
#include <zephyr/drivers/gpio.h>

/* 1000 msec = 1 sec */
#define SLEEP_TIME_MS   100

/* The devicetree node identifier for the "led0" alias. */
#define LED0_NODE DT_ALIAS(led0)

/* The devicetree node identifier for the "sw0" alias. */
#define SW0_NODE DT_ALIAS(sw0) 

static const struct gpio_dt_spec button = GPIO_DT_SPEC_GET(SW0_NODE, gpios);//初始化按钮
static const struct gpio_dt_spec led = GPIO_DT_SPEC_GET(LED0_NODE, gpios);//初始化LED


int main(void)
{
        int ret;

	if (!gpio_is_ready_dt(&button)) {
		return 0;
	}
        if (!gpio_is_ready_dt(&led)) {
		return 0;
	}

        ret = gpio_pin_configure_dt(&button, GPIO_INPUT);
        if (ret < 0) {
	      return -1;
        }

        ret = gpio_pin_configure_dt(&led, GPIO_OUTPUT_ACTIVE);
	if (ret < 0) {
		return 0;
	}

        while(1)
	{
		bool val = gpio_pin_get_dt(&button);
		gpio_pin_set_dt(&led,val);
		printf("Button state: %s\n", val ? "PRESSED" : "RELEASED");
                printf("LED state: %s\n", led_state ? "ON" : "OFF");
		k_msleep(SLEEP_TIME_MS);
	}

        return 0;
}
