#pragma once

#include <MeshCore.h>
#include <Arduino.h>
#include <helpers/NRF52Board.h>

class SuperMiniBoard : public NRF52BoardDCDC {
public:
  SuperMiniBoard() : NRF52Board("SuperMini_Wio_SX1262_OTA") {}
  void begin();

  uint16_t getBattMilliVolts() override {
    return 0;  // No battery voltage divider is connected on the SuperMini.
  }

  const char* getManufacturerName() const override {
    return "nRF52840 SuperMini";
  }
};
