//The Fibonacci Series
#include<stdio.h>
int Fibonacci(int num){
    if (num == 0)
    {
        return 0;
    }
    else if (num == 1)
    {
        return 1;
    }
    else 
    {
        return Fibonacci(num-1)+Fibonacci(num-2);
    }
}
int main(){
    int lim;
    printf("Enter the limit upto which the Fibonacci Series should be printed: ");
    scanf("%d",&lim);
    for (int i = 0; i < lim; i++)
    {
        printf("Fibonacci Series: %d\n",Fibonacci(i));
    }
}