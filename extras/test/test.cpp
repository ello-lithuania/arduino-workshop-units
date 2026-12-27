#include "WorkshopUnits.h"
#include "check.h"
using namespace WorkshopUnits;
int main() {
  NEAR(convert(100, "Nm", "ft-lb"), 73.7562, 1e-3); NEAR(convert(8, "bar", "psi"), 116.03, 0.01);
  CHECK(isnan(convert(1, "Nm", "bar"))); CHECK(isnan(convert(1, "zzz", "bar"))); CHECK(isnan(convert(1, nullptr, "bar")));
  CHECK(known("PSI")); CHECK(!known("zzz")); CHECK(!known(nullptr));
  char b[16]; InchFraction f = inchFraction(35, 16); CHECK(f.print(b, sizeof b)); CHECK_STR(b, "1 3/8\"");
  f = inchFraction(25.4f); CHECK(f.print(b, sizeof b)); CHECK_STR(b, "1\"");
  f = inchFraction(-12.7f); CHECK(f.print(b, sizeof b)); CHECK_STR(b, "-1/2\"");
  f = inchFraction(-35, 16); CHECK(f.print(b, sizeof b)); CHECK_STR(b, "-1 3/8\"");
  f = inchFraction(0); CHECK(f.print(b, sizeof b)); CHECK_STR(b, "0\"");
  CHECK(!inchFraction(35, 16).print(b, 4)); CHECK_STR(b, ""); CHECK(!inchFraction(35, 3).print(b, sizeof b)); CHECK(!inchFraction(NAN).print(b, sizeof b));
  DONE;
}
