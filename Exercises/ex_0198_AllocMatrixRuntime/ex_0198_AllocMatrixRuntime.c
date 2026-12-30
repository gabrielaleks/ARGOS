// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
int* ex_0198_AllocMatrixRuntime(int rows, int cols) {
    if (rows <= 0 || cols <= 0) {
        return NULL;
    }

    int* matrix = malloc(rows * cols * sizeof(int));

    if (matrix == NULL) {
        matrix = NULL;
        return matrix;
    }

    int index = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[index] = (i + 1) * (j + 1);
            index++;
        }
    }

    return matrix;
}