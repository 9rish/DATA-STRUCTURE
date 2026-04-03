/*
 * Question:
    Read a word, and find the rank of the word among its permutations arranged in alphabetical order.
    Print the rank.
 * Execution Example/s:
    Enter a word: apple
    Rank of apple is 12

    Enter a word: banana
    Rank of banana is 35
    */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "answer.h"

int main()
{
    char *word = malloc(256 * sizeof(char));
    printf("Enter a word: ");
    scanf("%s", word);
    int rank = findRank(word);
    printf("Rank of %s is %d\n", word, rank);
    return 0;
}