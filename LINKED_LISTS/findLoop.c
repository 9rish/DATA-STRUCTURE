#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node* head = NULL;

void readLL(){
    int num;
    head = (struct node*)malloc(sizeof(struct node));
    struct node *temp ;
    printf("Enter the data for head: ");
    scanf("%d", &head->data);
    head->next = NULL;
    printf("Enter number of elements for a LL: ");
    scanf("%d", &num);
    temp = head;
    for (int i = 1; i <= num; i++)
    {
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the elements for node %d: ",i);
        scanf("%d",&newnode->data);
        newnode->next = NULL;
        temp->next = newnode;
        temp = newnode;
    }   
}
void printLL(){
    struct node* temp = head;
    printf("List contents: ");
    while (temp!=NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}
struct node* findloop(){
    struct node *p, *q;
    p = head;
    q = head;
    int loop_found = 0;
    while (p != NULL && q != NULL && q->next != NULL)
    {
        p = p->next;
        q = q->next->next;
         if (p == q) {
            printf("Loop found");
            loop_found = 1;
        }
        printf("Loop not found");
        return NULL;
    }

    if (loop_found == 1) {
        printf("\nLoop found in the linked list\n");
    } else {
        printf("\nNo loop found in the linked list\n");
    }
}
int main(){
    readLL();
    printLL();
    findloop();
}