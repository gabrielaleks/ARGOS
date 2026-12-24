// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0033_SwapPtr.h"

int main(void) {
    int x = 3;
    int y = 8;

    printf("%d\n", x);
    printf("%d\n", y);
    ex_0033_SwapPtr(&x, &y);
    printf("%d\n", x);
    printf("%d\n", y);

    return 0;
}
