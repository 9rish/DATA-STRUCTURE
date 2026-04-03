#include <stdio.h>
int main(){
    int num;
    int sum = 0;
    // scanf("%d",&num);
    // printf("The number is: %d\n",num);
    // printf("HelloWorld");
    for (int i = 0; i > -10; i--)
    {
        if (i%2==0)
        {
            printf("EVen %d \n",i);
            sum += i;
            //sum = sum+i;
        }
    }
    printf("%d ", sum);
    return 0;
}