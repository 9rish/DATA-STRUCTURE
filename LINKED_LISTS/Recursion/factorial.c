// A function to find the factorial
#include<stdio.h>
int fact(int num){
    int val;
    if (num == 1){
        val = 1;
    }
    else
    {
        val = num*fact(num-1);
    }
    return val;
}
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    printf("Factorial of the number:%d ", fact(num));
}