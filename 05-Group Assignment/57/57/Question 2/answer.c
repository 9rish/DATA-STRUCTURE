#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "answer.h"

/**
 * Find the factorial of an integer.
 * @param n the integer whose factorial is to be found.
 * @return the factorial of the number.
 */
int factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

/**
 * Find the rank of a word.
 * @param word the string word whose rank is to be found.
 * @return the rank of the number.
 */
int findRank(char *word)
{
    int n = strlen(word);
    int rank = 1;
    int *freq = calloc(256, sizeof(int));
    int *factorialArray = calloc(256, sizeof(int));
    for (int i = 0; i < n; i++)
        (*(freq + *(word + i)))++;
    *factorialArray = 1;
    for (int i = 1; i <= n; i++)
        *(factorialArray + i) = *(factorialArray + i - 1) * i;
    for (int i = 0; i < n; i++)
    {
        int duplicateFactorial = 1;
        for (int j = 0; j < 256; j++)
        {
            if (*(freq + j) > 1)
                duplicateFactorial *= factorial(*(freq + j));
        }
        (*(freq + *(word + i)))--;
        int less = 0;
        for (int j = i + 1; j < n; j++)
        {
            if (*(word + j) < *(word + i))
            {
                less++;
            }
        }
        rank += (less * *(factorialArray + n - i - 1)) / duplicateFactorial;
    }
    return rank;
}