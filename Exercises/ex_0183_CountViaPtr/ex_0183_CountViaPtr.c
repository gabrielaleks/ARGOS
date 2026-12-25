// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0183_CountViaPtr.h"

// Function definitions
// const int* values = const int values[]
void ex_0183_CountViaPtr(const int* values, int size, int target, int* count) {
    *count = 0;
    int i = 0;

    for (const int* p = values; p < values + size; p++) {
        if (*(values + i) == target) {
            *count = *count + 1;
        }

        // same thing:
        // if (values[i] == target) {
        //     *count = *count + 1;
        // }

        i++;
    }
}