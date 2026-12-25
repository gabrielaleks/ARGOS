// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0188_ReverseArrayPtr.h"

// Function definitions
void ex_0188_ReverseArrayPtr(int* source, int* destination, int size) {
    int i = 0;

    for (int* p = source + size - 1; p >= source; p--) {
        destination[i] = *p;
        i++;
    }
}