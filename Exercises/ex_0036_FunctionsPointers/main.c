// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0036_FunctionsPointers.h"

double half(double x) {
    return x / 2.0;
}

double add_one(double x) {
    return x + 1.0;
}

int main(void) {
    double array[] = {1.0, -3.0, 4.5};
    printf("%f %f %f\n", array[0], array[1], array[2]);
    ex_0036_FunctionsPointers(array, 3, half);
    printf("%f %f %f\n", array[0], array[1], array[2]);

    return 0;
}
