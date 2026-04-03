#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "answer.h"

/**
    A function to merge two sorted arrays to a new sorted array.
    Before merging, print the first array and the second array.
    After merging, print the number of comparisons
    performed during the merge process.
    @param A starting address of the first array
        which is sorted in non-decreasing order.
    @param n number of elements in the first array
    @param B starting address of the second array
        which is sorted in non-decreasing order.
    @param m number of elements in the second array
    @return starting address of the new merged array
*/
int *merge(int *A, int n, int *B, int m)
{
    int *arr = malloc((n + m) * sizeof(int));
    int count = 0, aptr = 0, bptr = 0;
    while (aptr < n && bptr < m)
    {
        if (*(A + aptr) <= *(B + bptr))
        {
            *(arr + count) = *(A + aptr);
            aptr++;
        }
        else
        {
            *(arr + count) = *(B + bptr);
            bptr++;
        }
        count++;
    }
    while (aptr < n)
    {
        *(arr + count) = *(A + aptr);
        aptr++;
        count++;
    }
    while (bptr < m)
    {
        *(arr + count) = *(B + bptr);
        bptr++;
        count++;
    }
    for (int i = 0; i < n + m; i++)
    {
        *(A + i) = *(arr + i);
    }
}

/**
    A RECURSIVE function to sort an array of integers
        in non-decreasing order using MERGE SORT.
    @param A starting address of the array
    @param n number of elements in the array
    @note If n is odd, the left half will have one element less than the right half.
*/
void mergeSort(int *A, int n)
{
    if (n <= 1)
    {
        return;
    }
    else
    {
        mergeSort(A, n / 2);
        mergeSort(A + (n / 2), n - (n / 2));
        merge(A, n / 2, A + (n / 2), n - (n / 2));
    }
}

/**
 * A function to find the equilibrium index of an array of integers.
 * @param arr the starting address of the array
 * @param n number of elements in the array
 * @note if the equilibrium index does not exist, -1 is returned.
 */
int equicheck(int *arr, int n)
{
    int i, j, ls, rs;
    for (i = 1; i < n; ++i)
    {
        ls = 0, rs = 0;
        for (j = 0; j < i; j++)
        {
            ls += arr[j];
        }
        for (j = i + 1; j < n; j++)
        {
            rs += arr[j];
        }
        if (ls == rs)
        {
            return i;
        }
    }
    return -1;
}