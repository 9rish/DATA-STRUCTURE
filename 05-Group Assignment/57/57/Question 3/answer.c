/**
 * Function to determine whether an integer is prime or not.
 * @param num the num to be found
 * @param i the division to check divisibility of the number
 * @return 1 if prime, 0 if not prime
 */
int isPrime(long long int num, long long int i)
{
    if (num == 1)
    {
        return 0;
    }
    if (i * i > num)
    {
        return 1;
    }
    else
    {
        if (num % i == 0)
        {
            return 0;
        }
        else
        {
            return isPrime(num, i + 1);
        }
    }
}

/**
 * Function to determine the fibonacci number.
 * @param num the number of fibonacci number to be found.
 * @param a the fibonacci number of index n-1
 * @param b the fibonacci number of index n
 * @return the fibonacci number
 */
long long int fibonacci(int n, long long int a, long long int b)
{
    if (n == 0)
    {
        return a;
    }
    else
    {
        return fibonacci(n - 1, b, a + b);
    }
}