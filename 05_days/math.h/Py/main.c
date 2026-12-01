#include <math.h>

__declspec(dllexport) double calc_sin(double time, double speed, double height) {
    return sin(time * speed) * height;
}
