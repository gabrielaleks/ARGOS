// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0036_FunctionsPointers.h"

// Function definitions
void ex_0036_FunctionsPointers(double* array, int size, double (*f)(double)) {
    for (int i = 0; i < size; i++) {
        array[i] = (*f)(array[i]);
    }
}