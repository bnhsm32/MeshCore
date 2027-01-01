#include <Arduino.h>
#include "target.h"
#include <helpers/ArduinoHelpers.h>

#ifdef DISPLAY_CLASS
#if defined(ENABLE_OLED_SSD1306)
SSD1306Display display;
#else
DISPLAY_CLASS display;
#endif
MomentaryButton user_btn(PIN_USER_BTN, 1000, true, true);
UITask ui_task(&board, &display);
#endif

#ifdef USE_CC310_HW_CRYPTO
#include <Adafruit_nRFCrypto.h>
#endif

SuperMiniBoard board;

RADIO_CLASS radio = new Module(P_LORA_NSS, P_LORA_DIO_1, P_LORA_RESET, P_LORA_BUSY, SPI);

WRAPPER_CLASS radio_driver(radio, board);

VolatileRTCClock fallback_clock;
AutoDiscoverRTCClock rtc_clock(fallback_clock);

EnvironmentSensorManager sensors;

static bool radio_initialized = false;

bool radio_init() {
#ifndef DISABLE_RTC_AUTO_DISCOVERY
  rtc_clock.begin(Wire);
#endif
  radio_initialized = radio.std_init(&SPI);
  return radio_initialized;
}

mesh::LocalIdentity radio_new_identity() {
  if (!radio_initialized) {
#ifdef USE_CC310_HW_CRYPTO
    class HardwareRNG : public mesh::RNG {
    public:
      void random(uint8_t* dest, size_t sz) override {
        nRFCrypto.Random.generate(dest, (uint16_t)sz);
      }
    };

    HardwareRNG rng;
    return mesh::LocalIdentity(&rng);
#else
    RadioNoiseListener rng(radio);
    return mesh::LocalIdentity(&rng);
#endif
  }

  RadioNoiseListener rng(radio);
  return mesh::LocalIdentity(&rng);
}
