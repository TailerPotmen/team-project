#include "peshnyak.h"
#include <cmath>

double pyramidVolume(double a, double h) {
    return a * a * h / 3;
}

double pyramidApothem(double a, double h) {
    return sqrt(h * h + (a / 2) * (a / 2));
}