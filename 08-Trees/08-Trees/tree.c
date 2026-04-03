/*
 ************ COMPLETE THE FOLLOWING FUNCTIONS AS INSTRUCTED *************
 *********** YOU ARE NOT ALLOWED TO ADD ANY MORE HEADER FILES ************
*/

#include "tree.h"

/************************************************************************/
/** 
	A function to create a new tree node.
	@param key the value in the new node
	@return the new node created
*/
treeNode* newTreeNode(int key) {
	//TODO
    treeNode* newTreeNode = (treeNode*)malloc(sizeof(treeNode));
    newTreeNode->key = key;
    newTreeNode->left = NULL;
    newTreeNode->right = NULL;
    return newTreeNode;
}

/** 
	A function to create a new empty binary tree.
	@return the new empty binary tree created
*/
binaryTree* newBinaryTree() {
	//TODO
    binaryTree* newBinaryTree = (binaryTree*)malloc(sizeof(binaryTree));
    newBinaryTree->root = NULL;
    return newBinaryTree;
}   

/** 
	A RECURSIVE function to create a binary tree from given parenthesis notation.
	@return the root of the binary tree created
*/
treeNode* createBinaryTree() {
    // TODO	
    // read and discard '(' character
    getchar();
    // read next character
    int c = getchar();
    // if it is ')', return empty node
    if (c == ')'){
        return NULL;
    }
    // else extract the integer key by reading till next non-digit input character
    ungetc(c,stdin);
    int key;
    scanf("%d", &key);
    // you can use the function ungetc() in stdio.h to put the last read character '(' back to the input buffer.
    // create a new node with the key
    treeNode* newNode = (treeNode*)malloc(sizeof(treeNode));
    // create left sub-tree of the node recursively
    newNode->key = key;
    newNode->left = createBinaryTree();
    // create the right sub-tree of the node recursively
    newNode->right = createBinaryTree();
    // read and discard the ')' character
    getchar();
    // return the new node
    return newNode;
}

/** 
	A RECURSIVE function to print the in-order travesal of a binary tree.
	@param node the root node of the binary tree
*/
void inOrder(treeNode* node) {
    //TODO
    if (node!=NULL)
    {
        inOrder(node->left);
        printf("%d ",node->key);
        inOrder(node->right);
    }
}

/** 
	A RECURSIVE function to print the pre-order travesal of a binary tree.
	@param node the root node of the binary tree
*/
void preOrder(treeNode* node) {
    //TODO
    if (node!=NULL)
    {
        printf("%d ",node->key);
        preOrder(node->left);
        preOrder(node->right);
    }
}

/** 
	A RECURSIVE function to print the post-order travesal of a binary tree.
	@param node the root node of the binary tree
*/
void postOrder(treeNode* node) {
    //TODO
    if (node!=NULL)
    {
        postOrder(node->left);
        postOrder(node->right);
        printf("%d ",node->key);
    }
}

/** 
	A function to print the level-order travesal of a binary tree.
	@param node the root node of the binary tree
*/
typedef struct QueueNode{
    treeNode* data;
    struct QueueNode* next;
}QueueNode;

typedef struct Queue{
    QueueNode* front;
    QueueNode* rear;
}Queue;

struct Queue* createQ(){
    Queue* q = (Queue*)malloc(sizeof(Queue));
    q->front = NULL;
    q->rear = NULL;
    return q;
}

void EnQ(Queue* q, treeNode* node){
    QueueNode* Qnode = (QueueNode*)malloc(sizeof(QueueNode));
    Qnode->data = node;
    Qnode->next = NULL;
    if (q->rear == NULL)
    {
        q->front = Qnode;
        q->rear = Qnode;
    }
    else{
        q->rear->next = Qnode;
        q->rear = Qnode;
    } 
}

treeNode* DeQ(Queue* q){
    if (q->front == NULL)
    {
        return NULL;
    }
    QueueNode* temp = q->front;
    treeNode* node = temp->data;
    q->front = q->front->next;
    if (q->front==NULL)
    {
        q->rear = NULL;
    }
    free(temp);
    return node;
}

int isEmpty(Queue* q){
    return(q->front == NULL);
}

void levelOrder(treeNode* root) {
    //TODO
    if (root==NULL)
    {
        return;
    }
    
    Queue* q = createQ();
    EnQ(q, root);
    while (!isEmpty(q))
    {
        treeNode *current = DeQ(q);
        printf("%d ",current->key);
        
        if (current->left != NULL)
        {
            EnQ(q, current->left);
        }
        if (current->right != NULL)
        {
            EnQ(q,current->right);
        }
    }
    
}

/************************************************************************/

treeNode* findMin(treeNode* node) {
    //TODO
    if (node == NULL)
    {
        return NULL;
    }
    if (node->left ==NULL)
    {
        return node;
    }
    return findMin(node->left);
    
    //    treeNode* min = node;
    // while (min->left != NULL) {
    //     min = min->left;
    // }

    // return min;
}

treeNode* findMax(treeNode* node) {
    //TODO
    if (node == NULL)
    {
        return NULL;
    }
    if (node->right ==NULL)
    {
        return node;
    }
    return findMax(node->right);
    
    //    treeNode* max = node;
    // while (min->right != NULL) {
    //     max = max->left;
    // }

    // return max;
    
}

int findHeight(treeNode* node) {
    //TODO
    if (node==NULL)
    {
        return 0;
    }
    int leftMax = findHeight(node->left);
    int rightMax = findHeight(node->right);
    return 1+(leftMax>rightMax ? leftMax:rightMax);
}

treeNode* recSearchBST(treeNode* node, int key) {
    //TODO
    if (node==NULL)
    {
        return NULL;
    }
    if (node->key == key)
    {
        return node;
    }
    if (node->key > key)
    {
        return recSearchBST(node->left, key);
    }
    return recSearchBST(node->right, key);  
}

treeNode* recInsertBST(treeNode* node, treeNode* newNode) {
    //TODO
    if (newNode == NULL)
    {
        return node;
    }
    
    if (node == NULL)
    {
        return newNode;
    }

    if (newNode->key<node->key)
    {
        node->left = recInsertBST(node->left , newNode);
    }
    else //if(newNode->key>node->key)
    {
        node->right = recInsertBST(node->right, newNode);
    }
    return node;
}

void insertBST(binaryTree* BST, int key) {
    //TODO
    //use recInsertBST() here
    treeNode* newnode = newTreeNode(key);
    
    BST->root = recInsertBST(BST->root, newnode);
}


treeNode* recDeleteBST(treeNode* node, int key) {
    //TODO
   // Base case: if the current node is NULL, return NULL
   if (node == NULL)
   {
        return node;
   }
   if (node->key == key)
   {
        //0 child
        if (node->left == NULL&&node->right == NULL)
        {
            //free(node);
            return NULL;
        }
        
        //1 child
        //left child
        if (node->left != NULL&& node->right == NULL)
        {
            treeNode* temp = node->left;
            //free(node);
            return temp;
        }
        
        //right child
        if (node->right != NULL&& node->left == NULL)
        {
            treeNode* temp = node->right;
            //free (node);
            return temp;
        }

        //2 child
        if (node->left!= NULL&&node->right!= NULL)
        {
            int min = findMin(node->right) ->key;
            node->key = min;
            node->right = recDeleteBST(node->right, min);
            return node;
        }
        
   }
   else if (node->key>key)
   {
        //left part
        node->left = recDeleteBST(node->left,key);
        return node;
   }
   else
   {
        //right part
        node->right = recDeleteBST(node->right, key);
        return node;
   }
   
}

int deleteBST(binaryTree* BST, int key) {

    // Check if the search was successful
    if (recSearchBST(BST->root, key) == NULL) {
        return 1; // Search failed
    } else {
        BST->root = recDeleteBST(BST->root, key);//Search successful
        return 0; // Deletion successful
    }

}


/************************************************************************/

/**
 * A function to heapify a given array from a given index up to index 0.
 * @param H starting address of the array representing the heap
 * @param idx index from which the array is to be heapified up
*/
int parent(int i){
    return (i-1)/2;
}

int left(int i){
    return (2*i)+1;
}

int right(int i){
    return (2*i)+2;
}

void swap(int *H, int i1, int i2){
    int temp = H[i1];
    H[i1] = H[i2];
    H[i2] = temp;
}

int minOf3(int*A, int i1, int i2, int i3){
    int min = i1;
    if (A[i2]<A[min])
    {
        min = i2;
    }
    if (A[i3]<A[min])
    {
        min = i3;
    }
    return min;
}

int min(int*A, int i1, int i2){
    int min = i1;
    if (A[i2]<A[min])
    {
        min = i2;
    }
    return min;
}

void minHeapifyUp(int* H, int idx) {
    //TODO
    if (idx<=0)
    {
        return;
    }
    int p = parent(idx);
    if (H[p]>H[idx])
    {
        swap(H, p, idx);
        minHeapifyUp(H,p);
    }
}

/**
 * A function to heapify a given array down to the last index.
 * @param A address of the element from where the array is to be heapified down
 * @param n number of elements in the array representing the heap
*/
void minHeapifyDown(int* A, int n, int idx) {
    //TODO
    
    int minIdx;
    int l = left(idx);
    int r = right(idx);
    if (l < n && r < n){
        minIdx = minOf3(A, idx, l, r);
    }
    else if (l<n)
    {
        minIdx = min(A, idx, l);
    }
    else
    {
        return;
    }
    
    if (minIdx != idx) {
        swap(A, idx, minIdx);
        minHeapifyDown(A, n, minIdx); // Fix the recursive call
    }
}

/**
 * A function to extract and return the minimum element from a heap. 
 * The heap property should be ensured after extracting the minimum element.
 * @param H starting address of the array representing the heap
 * @param n number of elements in the array representing the heap
*/
int extractMin(int* H, int n) {
    //TODO
    if (n <= 0) {
        return -1; // Indicates an empty heap
    }
    swap(H, 0, n-1);
    
    minHeapifyDown(H,n-1,0);
    return H[n-1];

}
/************************************************************************/
