/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : TouchGFXGPIO.cpp
  ******************************************************************************
  * This file was created by TouchGFX Generator 4.25.0. This file is only
  * generated once! Delete this file from your project and re-generate code
  * using STM32CubeMX or change this file manually to update it.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

#include <touchgfx/hal/GPIO.hpp>

/**
 * GPIO_ID Enum
 * The signals represented by this enum are used by TouchGFX framework to signal internal events.
 *
 * VSYNC_FREQ,  /// Pin is toggled at each VSYNC
 * RENDER_TIME, /// Pin is high when frame rendering begins, low when finished
 * FRAME_RATE,  /// Pin is toggled when the frame buffers are swapped.
 * MCU_ACTIVE   /// Pin is high when framework is utilizing the MCU.
 *
 * Configure GPIO's with the same name as the GPIO_IDs above, as output, in CubeMX to export
 * the signals for performance measuring. See support.touchgfx.com for further details.
 *
 */

/* USER CODE BEGIN TouchGFXGPIO.cpp */
#include <zephyr/device.h>
#include <zephyr/drivers/gpio.h>

using namespace touchgfx;

static const struct gpio_dt_spec vsync_freq_gpios = GPIO_DT_SPEC_GET(DT_PATH(zephyr_user), vsync_freq_gpios);
static const struct gpio_dt_spec render_time_gpios = GPIO_DT_SPEC_GET(DT_PATH(zephyr_user), render_time_gpios);
static const struct gpio_dt_spec frame_rate_gpios = GPIO_DT_SPEC_GET(DT_PATH(zephyr_user), frame_rate_gpios);
static const struct gpio_dt_spec mcu_active_gpios = GPIO_DT_SPEC_GET(DT_PATH(zephyr_user), mcu_active_gpios);

/*
 * Perform configuration of IO pins.
 */
void GPIO::init()
{
  gpio_pin_configure_dt(&vsync_freq_gpios, GPIO_OUTPUT);
  gpio_pin_configure_dt(&render_time_gpios, GPIO_OUTPUT);
  gpio_pin_configure_dt(&frame_rate_gpios, GPIO_OUTPUT);
  gpio_pin_configure_dt(&mcu_active_gpios, GPIO_OUTPUT);
}

/*
 * Sets a pin high.
 */
void GPIO::set(GPIO_ID id)
{
  switch (id)
  {
    case GPIO::VSYNC_FREQ:
        gpio_pin_set_dt(&vsync_freq_gpios, true);
        break;
    case GPIO::RENDER_TIME:
        gpio_pin_set_dt(&render_time_gpios, true);
        break;
    case GPIO::FRAME_RATE:
        gpio_pin_set_dt(&frame_rate_gpios, true);
        break;
    case GPIO::MCU_ACTIVE:
        gpio_pin_set_dt(&mcu_active_gpios, true);
        break;
    }
}

/*
 * Sets a pin low.
 */
void GPIO::clear(GPIO_ID id)
{
    switch (id)
    {
    case GPIO::VSYNC_FREQ:
        gpio_pin_set_dt(&vsync_freq_gpios, false);
        break;
    case GPIO::RENDER_TIME:
        gpio_pin_set_dt(&render_time_gpios, false);
        break;
    case GPIO::FRAME_RATE:
        gpio_pin_set_dt(&frame_rate_gpios, false);
        break;
    case GPIO::MCU_ACTIVE:
        gpio_pin_set_dt(&mcu_active_gpios, false);
        break;
    }
}

/*
 * Toggles a pin.
 */
void GPIO::toggle(GPIO_ID id)
{
    switch (id)
    {
    case GPIO::VSYNC_FREQ:
        gpio_pin_toggle_dt(&vsync_freq_gpios);
        break;
    case GPIO::RENDER_TIME:
        gpio_pin_toggle_dt(&render_time_gpios);
        break;
    case GPIO::FRAME_RATE:
        gpio_pin_toggle_dt(&frame_rate_gpios);
        break;
    case GPIO::MCU_ACTIVE:
        gpio_pin_toggle_dt(&mcu_active_gpios);
        break;
    }
}

/*
 * Gets the state of a pin.
 */
bool GPIO::get(GPIO_ID id)
{
    bool bitstatus = false;
    switch (id)
    {
    case GPIO::VSYNC_FREQ:
        bitstatus = gpio_pin_get_dt(&vsync_freq_gpios);
        break;
    case GPIO::RENDER_TIME:
        bitstatus = gpio_pin_get_dt(&render_time_gpios);
        break;
    case GPIO::FRAME_RATE:
        bitstatus = gpio_pin_get_dt(&frame_rate_gpios);
        break;
    case GPIO::MCU_ACTIVE:
        bitstatus = gpio_pin_get_dt(&mcu_active_gpios);
        break;
    }
    return (bitstatus == true);
}

/* USER CODE END TouchGFXGPIO.cpp */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
