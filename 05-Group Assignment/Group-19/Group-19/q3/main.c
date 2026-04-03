/**
Question:
Given a string, recursively remove adjacent duplicate characters from the string. 
The output string should not have any adjacent duplicates.

Description:
The program consists of two files: main.c and answer.c. 
You need to complete the functions in answer.c file.

Functions to be completed in answer.c:
1. void removeDuplicates(char *str, int n, int i) - This function recursively removes adjacent duplicate characters from the string.

Execution Example:
Enter a string: azxxzy
Original string: azxxzy
String after removing adjacent duplicates: azxzy
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include "answer.h"

int main() {
    char *str = createString(); 

    printf("Original string: %s\n", str);
    removeDuplicates(str, strlen(str), 0);
    printf("String after removing adjacent duplicates: %s\n", str);

    free(str); 
    return 0;
}
