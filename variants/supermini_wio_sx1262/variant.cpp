#include "variant.h"

#include "nrf.h"
#include "wiring_constants.h"
#include "wiring_digital.h"

const uint32_t g_ADigitalPinMap[] = {
  2,  // D0: P0.02
  3,  // D1: P0.03
  28, // D2: P0.28
  29, // D3: P0.29
  4,  // D4: P0.04
  5,  // D5: P0.05
  11, // D6: P0.11, I2C SDA for OLED; UART TX otherwise
  44, // D7: P1.12, I2C SCL for OLED; UART RX otherwise
  45, // D8: P1.13, SPI SCK
  46, // D9: P1.14, SPI MISO
  47, // D10: P1.15, SPI MOSI
  26, // D11: P0.26, red LED
  6,  // D12: P0.06, blue LED
  30, // D13: P0.30, green LED
  14, // D14: P0.14
  40, // D15: P1.08
  27, // D16: P0.27
  7,  // D17: P0.07
  12, // D18: P0.12, unused GPIO
  42, // D19: P1.10
  32, // D20: P1.00
  16, // D21: P0.16
  13, // D22: P0.13
  17, // D23: P0.17
  21, // D24: P0.21
  25, // D25: P0.25
  20, // D26: P0.20
  24, // D27: P0.24
  22, // D28: P0.22
  23, // D29: P0.23
  9,  // D30: P0.09
  10, // D31: P0.10
  31, // D32: P0.31
};

void initVariant() {
  pinMode(LED_RED, OUTPUT);
  digitalWrite(LED_RED, HIGH);
  pinMode(LED_GREEN, OUTPUT);
  digitalWrite(LED_GREEN, HIGH);
  pinMode(LED_BLUE, OUTPUT);
  digitalWrite(LED_BLUE, HIGH);
}
