// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
int ex_0197_AllocFreeSafe(int** array, int size) {
    free(*array);

    if (size <= 0) {
        *array = NULL;
        return 0;
    }

    int* p = malloc(size * sizeof(int));

    if (p == NULL) {
        *array = NULL;
        return -1;
    }

    for (int i = 0; i < size; i++) {
        p[i] = 0;
    }

    *array = p;

    return size;
}