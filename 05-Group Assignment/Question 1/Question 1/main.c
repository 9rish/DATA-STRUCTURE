/*
 * Question:
    Read the array and return the equilibrium index, where the sum of the left hand side is equal to the sum of the right hand side. If it doesn’t exist, sort the array and repeat.
 * Execution Example/s:
    Input the size of the array: 5
    Enter array to check for equilibrium index:
    1
    2
    3
    2
    1
    Equilibrium index is 2
*/

#include <stdio.h>
#include <stdlib.h>
#include "answer.h"
#include <time.h> 

int main()
{
    int s, r;
    printf("Input the size of the array: ");
    scanf("%d", &s);
    int *arr = malloc(s * sizeof(int));
    printf("Enter array to check for equilibrium index:\n");
    for (int k = 0; k < s; k++)
    {
        scanf("%i", (arr + k));
    }
    r = equicheck(arr, s);
    if (r != -1)
    {
        printf("Equilibrium index is %d", r);
    }
    else
    {
        mergeSort(arr, s);
        r = equicheck(arr, s);
        if (r != -1)
        {
            printf("Equilibrium index is %d in sorted array", r);
        }
        else
        {   
            printf("Equilibrium index doesn't exist in unsorted and sorted array.");
        }
    }
    return 0;
}