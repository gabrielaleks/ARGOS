// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0114_AccumulateStats.h"

// Function definitions
void ex_0114_AccumulateStats(const int* values, int count, int* sum, double* mean) {
    int total = 0;

    for (int i = 0; i < count; i++) {
        total += values[i];
    }

    *sum = total;
    *mean = *sum / (double)count;
}