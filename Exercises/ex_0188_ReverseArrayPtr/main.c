// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0188_ReverseArrayPtr.h"

int main(void) {
    int source[] = {1, 2, 3, 4, 5};
    int size = sizeof(source) / sizeof(source[0]);
    int destination[size];

    ex_0188_ReverseArrayPtr(source, destination, size);

    // for (int i = 0; i < size; i++) {
    //     printf("%d\n", destination[i]);
    // }

    return 0;
}
