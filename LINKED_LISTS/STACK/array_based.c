//Write a program to perform Push, Pop, and Peek operations on a stack
#include<stdio.h>
#define MAX_SIZE 10
int st[MAX_SIZE], top = -1;
void push(int val);
int pop();
void display();
void push(int val){
    if (top == MAX_SIZE-1)
    {
        printf("Error! Stack Overflow");
        return;
    }
    top++;
    st[top] = val;
}
int pop(){
    int val;
    if (top == -1)
    {
        printf("Stack Underflow");
        return -1;
    }
    
        val = st[top];
        top--;
        return val;
    
}
void display(){
    int i;
    printf("Stack: ");
    for (i = 0; i <= top; i++)
    {
        printf("%d\n", st[i]);
    }
}
int peek(){
    if (top == -1)
    {
        printf("Stack is empty");
        return -1;
    }
    else
    return(st[top]);
}
int main(){
    int val, option;
    printf("Enter choice: ");
    scanf("%d", &val);
    do
    {
        printf("\n *****MAIN MENU*****");
        printf("\n 1. PUSH");
        printf("\n 2. POP");
        printf("\n 3. PEEK");
        printf("\n 4. DISPLAY");
        printf("\n 5. EXIT");
        printf("\n Enter your option: ");
        scanf("%d", &option);
        switch (option)
        {
        case 1:
            printf("\n Enter the number to be pushed on stack: ");
            scanf("%d", &val);
            push(val);
            break;
        case 2:
            val = pop();
            if (val != -1)
            {
                printf("\n The value deleted from stack is: %d", val);
            }
            break;
        case 3:
            val = peek();
            if(val != -1){
            printf("\n The value stored at top of stack is: %d", val);
            }
            break;
        case 4:
            display();
            break;
            default:
                printf("\nInvalid option");
 }
        }
    while (val != 5);
    return 0;
}
