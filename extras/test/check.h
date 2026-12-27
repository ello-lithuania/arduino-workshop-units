#pragma once
#include <math.h>
#include <stdio.h>
#include <string.h>
static int failed = 0;
#define CHECK(x) do { if (!(x)) { printf("%d: %s\n", __LINE__, #x); failed++; } } while (0)
#define CHECK_STR(a, b) do { if (strcmp((a), (b))) { printf("%d: \"%s\" != \"%s\"\n", __LINE__, (a), (b)); failed++; } } while (0)
#define NEAR(a, b, e) do { double x_ = (a); if (!(fabs(x_ - (b)) <= (e))) { printf("%d: %s = %.9g\n", __LINE__, #a, x_); failed++; } } while (0)
#define DONE do { puts(failed ? "FAILED" : "all passed"); return failed ? 1 : 0; } while (0)
