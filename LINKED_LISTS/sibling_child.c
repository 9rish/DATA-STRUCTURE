#include <stdio.h>
#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode* childList; // pointer to the first child of this node
    struct treeNode* sibling;   // pointer to the next sibling
} treeNode;

typedef struct tree {
    treeNode* root;
} tree;

// Function to create a new tree node
treeNode* createTreeNode(int data) {
    treeNode* newNode = (treeNode*)malloc(sizeof(treeNode));
    if (newNode != NULL) {
        newNode->data = data;
        newNode->childList = NULL;
        newNode->sibling = NULL;
    }
    return newNode;
}

// Function to insert a node as a sibling
void insertSibling(treeNode* node, int data) {
    treeNode* newSibling = createTreeNode(data);
    if (node != NULL && newSibling != NULL) {
        while (node->sibling != NULL) {
            node = node->sibling;
        }
        node->sibling = newSibling; // Attach the new sibling to the last sibling's `sibling` pointer
    }
}

// Function to insert a node as a child
void insertChild(treeNode* parent, int data) {
    treeNode* newChild = createTreeNode(data);
    if (parent != NULL && newChild != NULL) {
        if (parent->childList == NULL) {
            parent->childList = newChild; // If no children, set as the first child
        } else {
            insertSibling(parent->childList, data); // Insert as a sibling to the existing children
        }
    }
}

// Function to print the tree (using recursion)
void printTree(treeNode* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        printTree(root->childList); // Print the child list
        printTree(root->sibling);   // Print the siblings
    }
}

// Function to find the height of the tree
int findHeight(treeNode* root) {
    if (root == NULL) {
        return 0; 
    }
    int max = 0;
    if (root->childList != NULL) {
        max = findHeight(root->childList);
    }
    if (root->sibling != NULL) {
        int siblingHeight = findHeight(root->sibling);
        if (siblingHeight > max) {
            max = siblingHeight;
        }
    }
    return 1 + max; 
}

int findMaxChildrenRecursive(treeNode* root, int maxChildren) {
    if (root == NULL) {
        return maxChildren;
    }

    // Count the number of children of the current node
    int childrenCount = countChildren(root->childList);
    if (childrenCount > maxChildren) {
        maxChildren = childrenCount;
    }

    int childMax = findMaxChildrenRecursive(root->childList, maxChildren);
    int siblingMax = findMaxChildrenRecursive(root->sibling, maxChildren);

    return (childMax > siblingMax) ? childMax : siblingMax;
}

int countChildren(treeNode* node) {
    if (node == NULL) {
        return 0;
    }

    return 1 + countChildren(node->sibling); 
}

int findMaxChildren(treeNode* root) {
    return findMaxChildrenRecursive(root, 0);
}


int main() {
    // Creating a sample tree
    tree myTree;
    myTree.root = createTreeNode(1); // Root node

    // Insert children of root
    insertChild(myTree.root, 2); // First child of root
    insertChild(myTree.root, 3); // Second child of root

    // Insert children of the first child (node with data 2)
    insertChild(myTree.root->childList, 4); // First child of node 2
    insertChild(myTree.root->childList, 5); // Second child of node 2

    // Insert children of the second child (node with data 3)
    insertChild(myTree.root->childList->sibling, 6); // First child of node 3

    // Printing the tree
    printf("Tree: ");
    printTree(myTree.root);
    printf("\n");

    // Finding and printing the height of the tree
    int height = findHeight(myTree.root);
    printf("Height of the tree: %d\n", height);

    return 0;
}
