//finding exponents of a number x^y
#include<stdio.h>
int expo(int x, int y){
    int val;
    if (y == 0)
    {
        val = 1;
        return val;
    }
    else
    {
        val = x * expo(x , y-1);
        return val;
    }
    
}
int main(){
    int x,y;
    printf("Enter the value of x: ");
    scanf("%d",&x);
    printf("Enter the value of y: ");
    scanf("%d",&y);
    printf("Exponent(x^y) = %d",expo(x,y));
    return 0;
}