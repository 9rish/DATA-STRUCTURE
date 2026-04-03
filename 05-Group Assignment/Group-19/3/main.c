/**
Question
You're given a string. The task is to remove adjacent duplicate characters from the string recursively. 
This means if there are two or more consecutive (adjacent) characters that are the same, you should remove all but one of them.

Description:
There are two files: main.c and answer.c. In answer.c, you need to complete a function called removeDuplicates.

Function to complete in answer.c:

void removeDuplicates(char *str, int n, int i): This function takes three arguments:
    @param str: The string from which you need to remove adjacent duplicates.
    @param n: The length of the string.
    @param i: A variable to keep track of the current position in the string.
Execution Example:
Suppose the input string is "azxxzy".

Original string: "azxxzy"
After removing adjacent duplicates: "azxzy"
So, the goal is to modify the input string by removing adjacent duplicates and keeping only one occurrence of each character.
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include "answer.h"

int main() {
    printf("Enter a string: ");
    char *str = (char *)malloc(10000 * sizeof(char)); 
    fgets(str, 10000, stdin);
    str[strlen(str)-1] = '\0'; 

    printf("Original string: %s\n", str);
    removeDuplicates(str, strlen(str), 0);
    printf("String after removing adjacent duplicates: %s\n", str);
    
    free(str); 
    return 0;
}
