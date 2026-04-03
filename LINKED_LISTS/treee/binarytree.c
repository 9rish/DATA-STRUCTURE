#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* createNode(int data){
    struct node* root = (struct node*)malloc(sizeof(struct node));
    root->right = NULL;
    root->left = NULL;
    root->data = data;
    return root;
}

void preOrderTrav(struct node* node){
    if (node!=NULL)
    {
        printf("%d\t", node->data);
        preOrderTrav(node->left);
        preOrderTrav(node->right);
    }   
}

void postOrderTrav(struct node* node){
    if (node!=NULL)
    {
        postOrderTrav(node->left);
        postOrderTrav(node->right);
        printf("%d\t", node->data);
    }   
}

void inOrderTrav(struct node* node){
    if (node!=NULL)
    {
        inOrderTrav(node->left);
        printf("%d\t", node->data);
        inOrderTrav(node->right);
    }   
}


int main(){
/**
 *                   25
 *                 /    \
 *                15    30
 *               / \    / \
 *              10 17  29  40
 *                / \ 
 *               16  20
 *                    \
 *                    21      
*/

    struct node* root = createNode(25);
    struct node* p2 = createNode(15);
    struct node* p3 = createNode(30);
    struct node* p4 = createNode(10);
    struct node* p5 = createNode(17);
    struct node* p6 = createNode(29);
    struct node* p7 = createNode(40);
    struct node* p8 = createNode(16);
    struct node* p9 = createNode(20);
    struct node* p10 = createNode(21);
    root->left = p2;
    root->right = p3;
    p2->left = p4;
    p2->right = p5;
    p3->left = p6;
    p3->right = p7;
    p5->left = p8;
    p5->right = p9;
    p9->right = p10;

    printf("\nPre order Traversal: \n");
    preOrderTrav(root);
    printf("\nPost order Traversal: \n");
    postOrderTrav(root);
    printf("\nIn order Traversal: \n");
    inOrderTrav(root);
    return 0;
}