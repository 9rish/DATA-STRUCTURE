#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "answer.h"

void copyComputer(Computer *dest, const Computer *src) {
    memcpy(dest, src, sizeof(Computer));
    dest->name = malloc(strlen(src->name) + 1);
    strcpy(dest->name, src->name);
}

Computer *merge(Computer *A, int n, Computer *B, int m) {
    Computer *arr = malloc((n + m) * sizeof(Computer));
    int count = 0, aptr = 0, bptr = 0;
    while (aptr < n && bptr < m) {
        if (A[aptr].price <= B[bptr].price) {
            copyComputer(&arr[count++], &A[aptr++]);
        } else {
            copyComputer(&arr[count++], &B[bptr++]);
        }
    }
    while (aptr < n) {
        copyComputer(&arr[count++], &A[aptr++]);
    }
    while (bptr < m) {
        copyComputer(&arr[count++], &B[bptr++]);
    }
    return arr;
}

void mergeSort(Computer *A, int n) {
    if (n <= 1) {
        return;
    }
    mergeSort(A, n / 2);
    mergeSort(A + (n / 2), n - (n / 2));
    Computer *temp = merge(A, n / 2, A + (n / 2), n - (n / 2));
    memcpy(A, temp, n * sizeof(Computer));
    free(temp);
}
