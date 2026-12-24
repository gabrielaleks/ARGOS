// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0033_SwapPtr.h"

/**
 * ┌─────────────┬─────────────┐
 * │ 0x16fdff2ac │      3      │  ← a
 * ├─────────────┼─────────────┤
 * │ 0x16fdff2a0 │ 0x16fdff2ac │  ← p (int *p = &a)
 * └─────────────┴─────────────┘
 *
 * a: type int*, it's an address
 * *a: type int, it's the value stored at that address
 * *b: type int, it's the value stored at that address
 */

void ex_0033_SwapPtr(int* a, int* b) {
    int temp = *a;  // save the int that a points to x
    *a = *b;        // copy the int b points to into the int a points to (x = y)
    *b = temp;      // write the saved value into the int b points to (y = old x)
}