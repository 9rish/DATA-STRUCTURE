//Write a program to convert an infix expression into its equivalent postfix notation
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
//Create a stack

typedef struct stack{
    int data;
    struct stack* next;
}stack;

stack* top = NULL;

//Create a new node with the given data
stack* newnode(char data){
    stack* ptr = (stack*)malloc(sizeof(stack));
    ptr->data = data;
    ptr->next = NULL;
    return ptr;
}

//push the input data into the stack
void push(char data){
    stack* p = (stack*)malloc(sizeof(stack));
    if (top == NULL){
        top = p;
        return;
    }
    p->next = top;
    top = p;
}

//pop the element from the stack
int pop(){
    char data;
    if (top == NULL){
        return -1;
    }
    data = top->data;
    stack* p = top;
    printf("%d", p);
    top = top->next;
    free(p);
    return data;
}

// float evaluate(char exp[]){
//     int i = 0;
//     float op1, op2, value;
//     while (exp[i] != '\0')
//     {
//         if (isdigit(exp[i]))
//         {
//             push(c)
//         }
        
//     }
    
// }
int precedence(char op){
    switch (op) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        default:
            return 0;
    }
}
int isoperator(char c){
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}
char peek() {
    if (top == NULL) {
        return -1;
    }
    return top->data;
}
void infix_to_postfix(char* infix, char* postfix){
    int i = 0; int j = 0;
    while (infix[i] != '0')
    {
        char c= infix[i];
        if (isdigit(c)|| isalpha(c))
        {
            postfix[j++] = c;
        }else if(c == '('){
            push(c);
        }
        else if (c == ')')
        {
           pop();
        }else if (isoperator(c))
        {
            while (top != NULL && precedence(peek())>=precedence(c))
            {
                postfix[j++] = pop();
            }
            push(c);
        }
        i++;
    }
    while (top != NULL) {
        postfix[j++] = pop();
    }
    postfix[j++] = '\0';
}
int main(){
    //char str = (char) malloc(100*sizeof(char));
    // char str[100];
    // int i, data = -1, op1, op2, result;
    // //input postfix exp
    // printf("Enter the postfix exp: ");
    // fgets(str, 100, stdin);
    // for (i = 0; i < strlen(str); i++)
    // {
    //     if (isdigit(str[i]))
    //     {
    //         data = (data == -1)? 0:data;
    //         data = data*10 + (str[i]-48);
    //         continue;
    //     }
    //     if (data == -1)
    //     {
    //         push(data);
    //     }
    //     if (str[i]=='+'||str[i]=='-'||str[i]=='*'||str[i]=='/')
    //     {
    //         op2 = pop();
    //         op1 = pop();
    //         if (op1 == -1||op2 == -1)
    //         {
    //             break;
    //         }
            
    //     }
    //     data = -1;
    // }
    // if (top != NULL && top->next != NULL)
    // {
    //     printf("Output = %d", top->data);
    // }else{
    //     printf("Wrong exp!!!");
    // }

    char infix[100];
    char postfix[100];
     printf("Enter an infix expression: ");
    fgets(infix, 100, stdin);
    infix[strcspn(infix, "\n")] = '\0'; 

    infix_to_postfix(infix, postfix);

    printf("Equivalent postfix expression: %s\n", postfix);
    return 0;
}