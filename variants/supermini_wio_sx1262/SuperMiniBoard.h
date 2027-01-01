#pragma once

#include <MeshCore.h>
#include <Arduino.h>
#include <helpers/NRF52Board.h>

#ifndef SUPERMINI_VBAT_READ_ENABLED
#define SUPERMINI_VBAT_READ_ENABLED 0
#endif

#ifndef SUPERMINI_VBAT_ADC_PIN
#define SUPERMINI_VBAT_ADC_PIN -1
#endif

#ifndef SUPERMINI_VBAT_DIVIDER_MULTIPLIER
#define SUPERMINI_VBAT_DIVIDER_MULTIPLIER 2.0f
#endif

#ifndef SUPERMINI_VBAT_ADC_REFERENCE_MV
#define SUPERMINI_VBAT_ADC_REFERENCE_MV 3000
#endif

class SuperMiniBoard : public NRF52BoardDCDC {
public:
  SuperMiniBoard() : NRF52Board("SuperMini_Wio_SX1262_OTA") {}
  void begin();

  uint16_t getBattMilliVolts() override;

  const char* getManufacturerName() const override {
    return "nRF52840 SuperMini";
  }
};
