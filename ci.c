#include <math.h>
#include "ci.h"

float calculateCI(float principal, float rate, float time) {
    float amount = principal * pow((1 + rate / 100), time);
    return amount - principal;
}