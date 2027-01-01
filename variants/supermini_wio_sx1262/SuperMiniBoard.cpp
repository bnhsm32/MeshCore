#include <Arduino.h>

#include "SuperMiniBoard.h"

void SuperMiniBoard::begin() {
  NRF52BoardDCDC::begin();
  delay(10);
}
