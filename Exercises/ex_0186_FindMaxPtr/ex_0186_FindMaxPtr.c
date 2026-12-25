// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0186_FindMaxPtr.h"

// Function definitions
int* ex_0186_FindMaxPtr(const int* values, int size) {
    int* addrLargest = values;

    for (int* p = values; p < values + size; p++) {
        if (*p > *addrLargest) {
            addrLargest = p;
        }
    }

    return addrLargest;
}