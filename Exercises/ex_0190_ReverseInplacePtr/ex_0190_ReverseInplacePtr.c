// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

// Function definitions
void ex_0190_ReverseInplacePtr(int* array, int size) {
    int i = 0;

    for (int* p = array; p < array + size / 2; p++) {
        int* leftPointer = p;
        int* rightPointer = array + size - 1 - i;

        int tempPointer = *leftPointer;
        *leftPointer = *rightPointer;
        *rightPointer = tempPointer;

        i++;
    }
}