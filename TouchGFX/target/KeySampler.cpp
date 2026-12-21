#include "KeySampler.hpp"

#include <zephyr/device.h>
#include <zephyr/drivers/gpio.h>

using namespace touchgfx;

static const struct gpio_dt_spec user_button = GPIO_DT_SPEC_GET_OR(DT_NODELABEL(user_button), gpios, {0});

void KeySampler::init()
{
}

bool KeySampler::sample(uint8_t& key)
{
    bool buttonPressed = false;
    if (gpio_pin_get_dt(&user_button))
    {
        buttonPressed = true;
        key = 1; // This is the "hardware button key" reffered in the TouchGFX Designer Interactions
    }
    return buttonPressed;
}
