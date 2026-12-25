// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0183_CountViaPtr.h"

int main(void) {
    int data[] = {3, 2, 3, 4, 3};
    // int size = sizeof(data) / sizeof(data[0]);
    int target = 3;
    int n = 0;

    ex_0183_CountViaPtr(data, 3, target, &n);

    printf("%d is in data %d times\n", target, n);
    return 0;
}
