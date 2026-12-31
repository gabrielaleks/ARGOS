// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// Bom exercício
int ex_0200_DynamicVector(Vector* vector, int value) {
    if (vector->size == vector->capacity) {
        int newCapacity = vector->capacity == 0 ? 1 : vector->capacity * 2;
        int* newData = malloc(newCapacity * sizeof(int));

        if (newData == NULL) {
            return -1;
        }

        for (int i = 0; i < vector->capacity; i++) {
            newData[i] = vector->data[i];
        }

        free(vector->data);
        vector->data = newData;
        vector->capacity = newCapacity;
    }

    vector->data[vector->size] = value;
    vector->size++;
    return vector->size;
}