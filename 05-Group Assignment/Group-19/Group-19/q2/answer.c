#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "answer.h"

// Function to create a string and initialise it
char* inputString(){
    char* str=(char*)malloc(sizeof(char)*100);
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    // Removing trailing newline if present
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    return str;
}

/** 
	A function to check if the input character is a vowel or not

    @param ch input character to perform the check
    @return 1 or 0 (True or False) as per the condition check
*/
int isVowel(char ch) {
    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            return 1;
        default:
            return 0;
    }
}

/** 
	A function to to remove vowel from a given input string, by using the help of the function 
    isVowel() to check if the given character in the string is a vowel or not. Perfoming the 
    operation on the original string and not making the shallow copy and perfoming the function it.

    @param str input string to remove the vowels from it
*/
void removeVowels(char *str) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (!isVowel(str[i])) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}
