//removeLL duplicates from a sorted Linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node* head = NULL;

void readLL(){
    int n;
    head = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data of head: ");
    scanf("%d",&head->data);
    head->next = NULL;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    struct node *temp, *newnode; 
    temp = head;
    for (int i = 1; i <= n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data for node %d: ",i);
        scanf("%d",&(newnode->data));
        newnode->next = NULL;
        temp->next = newnode;
        temp = newnode; 
    }  
}
void printLL(){
    struct node *node = head;
    printf("List contents: \n");
    while (node != NULL)
    {
        printf("%d \n", node->data);
        node = node->next;
    }   
}
void removeLL(){
    struct node *p, *q;
    p = head;
    while (p != NULL&& p->next != NULL){
        if (p->data == p->next->data){
            q = p->next->next;
            if (q == NULL){
                p->next = NULL;
                free(q);
                break;
            }
            p->next = q;
        }
        else if (p->data != p->next->data){
             p = p->next;
        }
    }
}
int main(){
    readLL();
    printLL();
    removeLL();
    printLL();
    return 0;
}