#include <Arduino.h>
#include <Wire.h>

#include "SuperMiniBoard.h"

void SuperMiniBoard::begin() {
  NRF52BoardDCDC::begin();
#if defined(ENABLE_OLED_SSD1306)
  Wire.setPins(PIN_WIRE_SDA, PIN_WIRE_SCL);
  Wire.begin();
#endif
  delay(10);
}

uint16_t SuperMiniBoard::getBattMilliVolts() {
#if SUPERMINI_VBAT_READ_ENABLED && SUPERMINI_VBAT_ADC_PIN >= 0
  pinMode(SUPERMINI_VBAT_ADC_PIN, INPUT);
  analogReadResolution(12);
  analogReference(AR_INTERNAL_3_0);
  const uint32_t raw = analogRead(SUPERMINI_VBAT_ADC_PIN);
  return (uint16_t)((raw * SUPERMINI_VBAT_ADC_REFERENCE_MV *
                     SUPERMINI_VBAT_DIVIDER_MULTIPLIER) / 4095.0f);
#else
  return 0;
#endif
}
