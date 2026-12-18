#include <stddef.h>

int somme_tableaux(int *A, int *B, int *C, int n) {
    if(A == NULL || B == NULL || C == NULL) return -1;

    for(int i = 0 ; i < n ; i++) {
        C[i] = A[i] + B[i];
    }
    return n;
}