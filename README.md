# WorkshopUnits

Workshop unit conversions and inch fractions, for calipers, torque testers, compressors and scales with a display.

```cpp
#include <WorkshopUnits.h>

float torque = WorkshopUnits::convert(100, "Nm", "ft-lb");

char text[16];
WorkshopUnits::inchFraction(35, 16).print(text, sizeof(text));   // 1 3/8"
```

| Function | What it does |
|---|---|
| `convert(value, from, to)` | converts torque, pressure, air flow, power, mass or length; `NAN` when it cannot |
| `known(unit)` | tells if a unit is known |
| `inchFraction(millimetres, maxDenominator)` | nearest inch fraction with its error in mm |

Units are written in the common ways, such as `Nm`, `ft-lb`, `bar`, `psi`, `cfm`, `l/min`, `kW`, `hp`, `kg`, `lb`, `mm` and `in`. The full list is in [workshop_units.c](src/utility/workshop_units.c).

On 8-bit AVR boards `double` has the precision of `float`, about 6 to 7 digits.

Maintained by [Dirbtuvėms](https://dirbtuvems.lt/), a Lithuanian tool and workshop shop.

## Install

Copy the repository into the `libraries` folder of your sketchbook, or use *Sketch > Include Library > Add .ZIP Library* in the Arduino IDE.

## License

MIT, see [LICENSE](LICENSE).
