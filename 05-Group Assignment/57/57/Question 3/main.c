/*
 * Question:
    Read an integer n and find the nth prime fibonacci number. The range of the input is 1 to 9
 * Execution Example/s:
    Enter the value of n: 5
    The 5th prime Fibonacci number is: 89

    Enter the value of n: 7
    The 7th prime Fibonacci number is: 1597
    */

#include <stdio.h>
#include "answer.h"

int main()
{
    int n;
    //printf("Enter the value of n: ");
    scanf("%d", &n);
    int count = 0;
    int i = 2;
    long long int fibNum;
    while (count < n)
    {
        fibNum = fibonacci(i, 0, 1);
        if (isPrime(fibNum, 2) == 1)
        {
            count++;
        }
        i++;
    }
    printf("The %dth prime Fibonacci number is: %lld\n", n, fibNum);
    return 0;
}