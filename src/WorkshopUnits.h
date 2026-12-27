#ifndef WORKSHOP_UNITS_ARDUINO_H
#define WORKSHOP_UNITS_ARDUINO_H

#include <stddef.h>

// A length as whole + numerator/denominator inches.
struct InchFraction {
  long whole;
  int numerator;
  int denominator;
  float errorMm;  // difference from the real length, NAN when it was not valid

  // Writes the length as text, for example 1 3/8". Returns false when it does
  // not fit or is not valid.
  bool print(char *out, size_t size) const;
};

namespace WorkshopUnits {

// Converts a value, for example convert(100, "Nm", "ft-lb"). NAN when a unit
// is not known or the units measure different things.
float convert(float value, const char *from, const char *to);

// True when the unit is known.
bool known(const char *unit);

// Nearest inch fraction. maxDenominator is a power of two from 1 to 1024.
InchFraction inchFraction(float millimetres, int maxDenominator = 16);

}  // namespace WorkshopUnits

#endif
