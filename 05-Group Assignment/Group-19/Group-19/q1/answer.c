#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "answer.h"

/************************************************************************/
/** 
	A function to read n integers from the user,
		and store them in an array A.
	@param A starting address of the array
	@param n number of elements in the array
*/
void readArray(int* A, int n) {
    for(int i = 0; i < n; i++) {
		scanf("%d%*c", (A+i));
	}
}

/** 
	A function to print the elements in an integer array.
	@param A starting address of the array
	@param n number of elements in the array
*/
void printArray(int* A, int n) {
	if(n > 0) {
		printf("[");
		for(int i = 0; i < n-1; i++) {
			printf("%d ", A[i]);
		}
		printf("%d]\n", A[n-1]);
	}
	
}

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
int* mergeAsc(int* A, int n, int* B, int m) {
    int* Arr = malloc((n+m)*sizeof(int));
    
    int i = 0, j = 0,k = 0;
    while (i < n && j < m)
    {
        if (A[i] <= B[j])
        {
            Arr[k++] = A[i++];  
        }
        else
        {
            Arr[k++] = B[j++];
        }
    }

    while (i < n)
    {
        Arr[k++] = A[i++];
    }

    while (j < m)
    {
        Arr[k++] = B[j++];
    }

    return Arr;
}

/** 
    A function to merge two sorted arrays to a new sorted array.
    Before merging, print the first array and the second array.
    After merging, print the number of comparisons
         performed during the merge process.
    @param A starting address of the first array 
        which is sorted in decreasing order.
	@param n number of elements in the first array
    @param B starting address of the second array 
        which is sorted in decreasing order.
	@param m number of elements in the second array
    @return starting address of the new merged array
*/

int* mergeDes(int* A, int n, int* B, int m) {
    int* Arr = malloc((n+m)*sizeof(int));
    
    int i = 0, j = 0,k = 0;
    while (i < n && j < m)
    {
        if (A[i] >= B[j])
        {
            Arr[k++] = A[i++];  
        }
        else
        {
            Arr[k++] = B[j++];
        }
    }

    while (i < n)
    {
        Arr[k++] = A[i++];
    }

    while (j < m)
    {
        Arr[k++] = B[j++];
    }

    return Arr;
}
/** 
    A RECURSIVE function to sort an array of integers 
        in non-decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void mergeSortAsc(int* A, int n) {
   
    if (n > 1)
    {
        mergeSortAsc(A, n/2);
        mergeSortAsc(A + n/2, n - n/2);
        int * Arr = mergeAsc(A, n/2, A + n/2, n - n/2);
        
        for (int i = 0; i < n; i++)
        {
            A[i] = Arr[i];
        }
        
    }
}

/** 
    A RECURSIVE function to sort an array of integers 
        in decreasing order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void mergeSortDes(int* A, int n) {
    
    if (n > 1)
    {
        mergeSortDes(A, n/2);
        mergeSortDes(A + n/2, n - n/2);
        int * Arr = mergeDes(A, n/2, A + n/2, n - n/2);
        
        for (int i = 0; i < n; i++)
        {
            A[i] = Arr[i];
        }
    }
}

/** 
    A function to sort first half of an array of integers in 
    ascending and the other half in descending 
    order using MERGE SORT.
    @param A starting address of the array
	@param n number of elements in the array
    
*/
void doubleSorting(int *A,int n){
    if(n%2!=0){
    mergeSortAsc(A,n/2);
    mergeSortDes(A+n/2,n/2+1);
    }
    else{
        mergeSortAsc(A,n/2);
    mergeSortDes(A+n/2,n/2);
    }
}