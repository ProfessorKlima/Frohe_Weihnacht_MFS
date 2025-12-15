#include <Arduino.h>
#include "schieberegister.h"

void setup() {
  init_sr_display();
}

int i = 0;

void loop() {
  // put your main code here, to run repeatedly:
  seg1 = ~0x71;
  seg2 = ~0x50;
  seg3 = ~0x5C;
  seg4 = ~0x74;
  delay(500);
}
