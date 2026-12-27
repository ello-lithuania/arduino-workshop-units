// Converts a few workshop values and prints a length as an inch fraction.
#include <WorkshopUnits.h>

void setup() {
  Serial.begin(115200);

  Serial.print(F("100 Nm = "));
  Serial.print(WorkshopUnits::convert(100, "Nm", "ft-lb"), 1);
  Serial.println(F(" ft-lb"));

  Serial.print(F("8 bar = "));
  Serial.print(WorkshopUnits::convert(8, "bar", "psi"), 0);
  Serial.println(F(" psi"));

  char text[16];
  InchFraction length = WorkshopUnits::inchFraction(35, 16);
  if (length.print(text, sizeof(text))) {
    Serial.print(F("35 mm is close to "));
    Serial.println(text);
  }
}

void loop() {}
