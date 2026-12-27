#include "WorkshopUnits.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#include "utility/workshop_units.h"

namespace WorkshopUnits {

float convert(float value, const char *from, const char *to) {
  double result = NAN;
  if (from == nullptr || to == nullptr) return NAN;
  if (wu_convert(value, from, to, &result) != WU_OK) return NAN;
  return static_cast<float>(result);
}

bool known(const char *unit) { return unit != nullptr && wu_find(unit) != nullptr; }

InchFraction inchFraction(float millimetres, int maxDenominator) {
  InchFraction f = {0, 0, 1, NAN};
  f.errorMm = static_cast<float>(
      wu_inch_fraction(millimetres, maxDenominator, &f.whole, &f.numerator, &f.denominator));
  return f;
}

}  // namespace WorkshopUnits

bool InchFraction::print(char *out, size_t size) const {
  if (out == nullptr || size == 0) return false;
  out[0] = '\0';
  if (isnan(errorMm)) return false;
  const char *sign = (whole < 0 || numerator < 0) ? "-" : "";
  int n;
  if (numerator == 0)
    n = snprintf(out, size, "%s%ld\"", sign, labs(whole));
  else if (whole == 0)
    n = snprintf(out, size, "%s%d/%d\"", sign, abs(numerator), denominator);
  else
    n = snprintf(out, size, "%s%ld %d/%d\"", sign, labs(whole), abs(numerator), denominator);
  if (n < 0 || static_cast<size_t>(n) >= size) {
    out[0] = '\0';
    return false;
  }
  return true;
}
