// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0142_MatrixAdd.h"

// An array parameter already gives you access to the
// caller's memory, and the brackets do the dereferencing for you.
void ex_0142_MatrixAdd(int arr1[][NB_COLS], int arr2[][NB_COLS], int arr3[][NB_COLS], int nbRows) {
    for (int i = 0; i < nbRows; i++) {
        for (int j = 0; j < NB_COLS; j++) {
            arr3[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
}