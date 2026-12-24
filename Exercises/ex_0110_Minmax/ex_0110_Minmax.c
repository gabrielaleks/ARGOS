// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0110_Minmax.h"

// Function definitions
void ex_0110_Minmax(int a, int b, int c, int* min, int* max) {
    *min = a;
    *max = a;

    if (b < *min) {
        *min = b;
    } else if (b > *max) {
        *max = b;
    }

    if (c < *min) {
        *min = c;
    } else if (c > *max) {
        *max = c;
    }
}