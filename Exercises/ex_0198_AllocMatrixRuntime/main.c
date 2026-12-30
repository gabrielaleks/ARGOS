// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdlib.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

int main(void) {
    int rows = 3;
    int cols = 4;

    int* matrix = ex_0198_AllocMatrixRuntime(rows, cols);

    for (int i = 0; i < rows * cols; i++) {
        printf("%d\n", matrix[i]);
    }

    return 0;
}
