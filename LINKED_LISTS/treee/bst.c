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

void inOrderTrav(struct node* node){
    if (node!=NULL)
    {
        inOrderTrav(node->left);
        printf("%d\t", node->data);
        inOrderTrav(node->right);
    }   
}


int isBST(struct node* root){
    static struct node* pre = NULL;
    if (root!=NULL)
    {
        if (isBST(root->left) == 0){
            return 0;
        }
        if (pre!=NULL && root->data <= pre->data)
        {
            return 0;
        }
        pre = root;
        return isBST(root->right);
    }
    else{
        return 1;
    }
}
int findwidth(struct node* root){
    if (root==NULL)
    {
        return 0;
    }
    if (root->left == NULL&&root->right==NULL)
    {
        return 1;
    }
    return findwidth(root->left)+findwidth(root->right);
}
int sum(struct node* root){
    if (root==NULL)
    {
        return 0;
    }
    int left = sum(root->left);
    int right = sum(root->right);
    return left+right+root->data;   
}
int findmin(struct node* root){
    if (root==NULL)
    {
        return 10000;
    }
    int left = findmin(root->left);
    int right = findmin(root->right);
    int min = root->data;
    if (left<min)
    {
        return left;
    }
    if (right<min)
    {
        return right;
    }
    return min;
}
int findheight(struct node* root){
    if (root==NULL)
    {
        return -1;
    }
    int left = findheight(root->left);
    int right = findheight(root->right);
    printf("%d %d %d\n",root->data, left, right);
    return 1 + (left > right ? left : right);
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

    printf("\nIn order Traversal: \n");
    inOrderTrav(root);
    printf("\n%d\n",isBST(root));
    printf("Number of leaf nodes: %d\n", findwidth(root));
    printf("Sum: %d\n", sum(root));
    printf("Min: %d\n", findmin(root));
    printf("height: %d\n", findheight(root));
    return 0;
}