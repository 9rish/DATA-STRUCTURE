#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "answer.h"
// Function to create a string and initialise it
char* createString(){
    printf("Enter a string: ");
    char *str = (char *)malloc(100 * sizeof(char)); 
    fgets(str, 100, stdin);
    str[strlen(str)-1] = '\0';
    return str;
}

// Function to shift elements of array A to the left starting from index i
/**
    @param A: A character pointer that points to a null-terminated string.
    @param i: An integer representing the starting index within the string A.
    @param n: An integer representing the length of the string A (including the null terminator).
*/
void shift(char *A, int i, int n){
    if (i < n - 1){
        A[i] = A[i + 1];
        shift(A, i + 1, n);
    }
    else{
        A[i] = '\0';
    }
}
/**
    Function Description:
    void removeDuplicates(char *str, int n, int i)

    This function recursively removes adjacent duplicate characters from the string.
    Parameters:
    @param str: Pointer to the input string
    @param n: Length of the string
    @param i: Current index being processed
*/
void removeDuplicates(char *str, int n, int i){
    if (i >= n - 1){
        str[i + 1] = '\0';
        return;
    }
    if (str[i] == str[i + 1]){
        shift(str, i, n);
        removeDuplicates(str, n - 1, i);
    }
    else{
        removeDuplicates(str, n, i + 1);
    }
}
