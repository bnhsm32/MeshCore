#pragma once

#include "WVariant.h"

#define VARIANT_MCK       (64000000ul)
// #define USE_LFXO

#define PINS_COUNT              (33)
#define NUM_DIGITAL_PINS        (33)
#define NUM_ANALOG_INPUTS       (8)
#define NUM_ANALOG_OUTPUTS      (0)

#define PIN_LED                 (11)
#define LED_PWR                 (PINS_COUNT)
#define PIN_NEOPIXEL            (PINS_COUNT)
#define NEOPIXEL_NUM            (0)
#define LED_BUILTIN             (PIN_LED)

#define LED_RED                 (11)
#define LED_GREEN               (13)
#define LED_BLUE                (12)
#define PIN_STATUS_LED          (LED_BLUE)
#define LED_STATE_ON            (0)

#define PIN_BUTTON1             (0)

static const uint8_t D0  = 0;
static const uint8_t D1  = 1;
static const uint8_t D2  = 2;
static const uint8_t D3  = 3;
static const uint8_t D4  = 4;
static const uint8_t D5  = 5;
static const uint8_t D6  = 6;
static const uint8_t D7  = 7;
static const uint8_t D8  = 8;
static const uint8_t D9  = 9;
static const uint8_t D10 = 10;

#define ADC_RESOLUTION          (12)
#define PIN_SERIAL1_RX          (7)
#define PIN_SERIAL1_TX          (6)

#define SPI_INTERFACES_COUNT    (2)
#define PIN_SPI_MISO            (9)
#define PIN_SPI_MOSI            (10)
#define PIN_SPI_SCK             (8)
#define PIN_SPI1_MISO           (25)
#define PIN_SPI1_MOSI           (26)
#define PIN_SPI1_SCK            (29)

#define P_LORA_SCLK             PIN_SPI_SCK
#define P_LORA_MISO             PIN_SPI_MISO
#define P_LORA_MOSI             PIN_SPI_MOSI

#define WIRE_INTERFACES_COUNT   (1)
#define PIN_WIRE_SDA            (14)
#define PIN_WIRE_SCL            (15)
