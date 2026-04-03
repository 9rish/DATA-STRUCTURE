#include <stdio.h>

int main() {
    int i = 5;
    int *ptr = &i;
    int **ptr_to_ptr = &ptr;

    printf("%p\n", (void*)ptr_to_ptr);
    printf("%p\n", (void*)ptr);
    printf("%p\n", (void*)&i);
    return 0;
}
