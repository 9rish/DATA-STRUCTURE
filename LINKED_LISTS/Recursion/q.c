#include<stdio.h>
int func(int n){
    if (n>0)
    {
        func(n-1);
        printf("Loop %d\n",n);
        //return func(func(n-1));
        func(n-1);
    }
    
}
int main(){
    func(4);
    return 0;
}