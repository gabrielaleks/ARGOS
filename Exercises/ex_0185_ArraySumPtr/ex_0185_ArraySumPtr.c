// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0185_ArraySumPtr.h"

// Function definitions
int ex_0185_ArraySumPtr(const int* values, int size) {
    int sum = 0;

    for (const int* p = values; p < values + size; p++) {
        sum += *p;
    }

    return sum;
}