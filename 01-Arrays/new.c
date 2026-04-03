#include<stdio.h>
int initArray(){
    int n;
    int *A = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++){
        A[i] = -1;
    }
    return A;
}
void readArray(){
    int *A, n;
    for (int i = 0; i < n; i++){
        scanf("%d",&A[i]);
    }
}
void printArray(){
    int *A, n;
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}
void swap(){
    int temp;
    int *a = temp;
    temp = int *b;
    

}