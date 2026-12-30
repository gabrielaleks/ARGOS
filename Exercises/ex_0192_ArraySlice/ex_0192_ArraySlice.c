// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0192_ArraySlice.h"

// Function definitions
int ex_0192_ArraySlice(const int* source, int size, int start, int end, int* destination) {
    if (start < 0) {
        return -1;
    }

    if (end > size) {
        return -1;
    }

    if (start > end) {
        return -1;
    }

    int count = 0;
    int j = 0;
    for (int i = start; i < end; i++) {
        *(destination + j) = *(source + i);

        count++;
        j++;
    }

    return count;
}
