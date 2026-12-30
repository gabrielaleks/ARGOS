// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0189_PointerCompare.h"

int main(void) {
    int a[] = {1, 30, 40, 50};
    int b[] = {1, 2, 3, 4};
    int result = ex_0189_PointerCompare(a, b, 4);

    printf("result: %d\n", result);

    return 0;
}
