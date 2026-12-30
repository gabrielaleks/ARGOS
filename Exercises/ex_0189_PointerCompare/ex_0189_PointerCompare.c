// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0189_PointerCompare.h"

// Function definitions
int ex_0189_PointerCompare(int* first, int* second, int size) {
    for (int i = 0; i < size; i++) {
        int itemFirst = *(first + i);
        int itemSecond = *(second + i);

        if (itemFirst > itemSecond) {
            return 1;
        }

        if (itemFirst < itemSecond) {
            return -1;
        }
    }

    return 0;
}
