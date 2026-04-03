//finding the greatest common divisor of 2 numbers using Euclids Algorithm
#include<stdio.h>
int gcd(int a, int b){
    if (a%b == 0)
    {
        return b;
    }
    else
    {
        return gcd(b, a%b);
    }
    
}
int main(){
    int p,q;
    printf("Enter num 1: ");
    scanf("%d",&p);
    printf("Enter num 2: ");
    scanf("%d",&q);
    printf("GCD of %d and %d is : %d", p, q, gcd(p,q));
    return 0;
}