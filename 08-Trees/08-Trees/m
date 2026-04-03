#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct BTNode
{
    char key;
    struct BTNode * left;
    struct BTNode * right;

} BTNode;


typedef struct 
{
    BTNode * root;

}BTree;

typedef struct stackNode
{
    BTNode * value;
    struct stackNode * next;
}stackNode;


typedef struct 
{
    stackNode * top;
}stack;


stack * createStack(){
    stack * newStack = malloc(sizeof(stack));
    newStack->top = NULL;
    return newStack;
}

stackNode * createStackNode(BTNode * value){
    stackNode * node = malloc(sizeof(stackNode));
    node->value = value;
    node->next = NULL;
    return node;
}

void push(stack * list,BTNode * value){
    stackNode * newNode = createStackNode(value);
    newNode->next = list->top;
    list->top = newNode;
}

BTNode * pop(stack * list){
    if(list->top == NULL){
        return NULL;
    }
    BTNode * returnVal = list->top->value;
    list->top = list->top->next;
    return returnVal;
}


BTree * createTree(){
    BTree * newTree = malloc(sizeof(BTree));
    newTree->root = NULL;
    return newTree;
}

BTNode * createNode(char key){
    BTNode * node = malloc(sizeof(BTNode));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    return node;
}

BTNode * createExpressionTree(stack * list){
    char c = getchar();
    if(c == '\n'){
        return pop(list);
    }
    if(c == '*' || c == '+' || c == '-' || c == '/'){
        BTNode * node = createNode(c);
        node->right = pop(list);
        node->left =  pop(list);
        push(list,node);
        return createExpressionTree(list);
    }
    else{
        BTNode * node = createNode(c);
        push(list,node);
        return createExpressionTree(list);
    } 
}

void inorder(BTNode * root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    printf("%c",root->key);
    inorder(root->right);
}

int main(){
    stack * newStack = createStack();
    printf("input postfix expression to convert it into infix\n");
    BTNode * root = createExpressionTree(newStack);
    if(root == NULL){
        printf("problem");
    }
    else{
    inorder(root);
    }

    return 0;
}