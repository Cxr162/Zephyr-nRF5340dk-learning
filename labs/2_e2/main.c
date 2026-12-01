/*
 * Copyright (c) 2016 Intel Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdio.h>
#include <zephyr/kernel.h>
#include <zephyr/drivers/gpio.h>

/* 1000 msec = 1 sec */
#define SLEEP_TIME_MS   10*60*1000

/* The devicetree node identifier for the "led0" alias. */
#define LED0_NODE DT_ALIAS(led0)

/* The devicetree node identifier for the "sw0" alias. */
#define SW0_NODE DT_ALIAS(sw0) 

static const struct gpio_dt_spec button = GPIO_DT_SPEC_GET(SW0_NODE, gpios);//初始化按钮
static const struct gpio_dt_spec led = GPIO_DT_SPEC_GET(LED0_NODE, gpios);//初始化LED

static struct gpio_callback button_cb_data;
bool led_status = false; // 记录LED状态

void button_pressed(const struct device *dev, struct gpio_callback *cb, uint32_t pins)
        {
            gpio_pin_toggle_dt(&led);
            led_status = !led_status;
            //printf("Button pressed! LED state: %s\n", led_status ? "ON" : "OFF");
        }//定义回调函数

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
	      return 0;
        }//按键配置为输入模式

        ret = gpio_pin_configure_dt(&led, GPIO_OUTPUT_ACTIVE);
	if (ret < 0) {
		return 0;
	}
        gpio_pin_set_dt(&led, 0);
        //LED配置为输出模式，且初始为熄灭

        ret = gpio_pin_interrupt_configure_dt(&button, GPIO_INT_EDGE_TO_ACTIVE);//配置引脚中断
        if(ret < 0) {
            return 0;
        }

        gpio_init_callback(&button_cb_data, button_pressed, BIT(button.pin)); 	

        gpio_add_callback(button.port, &button_cb_data);


        while(1)
	{
		k_msleep(SLEEP_TIME_MS);
	}

        return 0;
}
