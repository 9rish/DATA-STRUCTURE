//Call by value
#include <stdio.h>
void swap(int a, int b){
    int t = a;
    a = b;
    b = t;
    printf("Call by value swap: a = %d, b = %d\n",a,b);
}
int main(){
    int x = 8, y = 10;
    swap(x, y);
    printf("Outside swap function: x = %d, y = %d\n", x, y);
    return 0;
}
//Call by reference
#include <stdio.h>
void swap(int *a, int *b){
    int t = *a;
    *a = *b;
    *b = t;
    printf("Call by reference swap: a = %d, b = %d\n",*a,*b);
}
int main(){
    int x = 8, y = 10;
    swap(&x, &y);
    printf("Outside swap function: x = %d, y = %d\n", x, y);
    return 0;
}

