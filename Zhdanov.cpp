#include "zhdanov.h"
#include <cmath>

// Объём куба со стороной a
double cubeVolume(double a) {
    return a * a * a;
}

// Площадь поверхности куба со стороной a
double cubeSurface(double a) {
    return 6 * a * a;
}

// Диагональ куба со стороной a
double cubeDiagonal(double a) {
    return a * sqrt(3.0);
}
