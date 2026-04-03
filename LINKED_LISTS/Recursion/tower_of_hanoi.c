//Tower of Hanoi
#include<stdio.h>
void toh(int num, char from, char to, char via ){
    if (num == 1)
    {
        printf("Move from %c to %c\n",from, to);
    }
    else{
        toh(num-1, from, via, to);
        toh(1, from, to, via);
        toh(num-1, via, to, from);
    }
}
int main(){
    int num;
    printf("Enter the number of discs: ");
    scanf("%d",&num);
    printf("Tower of hanoi: \n");
    toh(num, 'A', 'B', 'C');
    return 0;
}