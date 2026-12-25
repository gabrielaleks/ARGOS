// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0182_StringViaPtr.h"

// Function definitions
int ex_0182_StringViaPtr(const char* text) {
    int count = 0;

    for (const char* p = text; *p != '\0'; p++) {
        count++;
    }

    return count;
}