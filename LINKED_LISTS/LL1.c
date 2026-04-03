#include<stdio.h>
#include<stdlib.h>
struct node{
        int data;
        struct node *next;
    };
    void printList(struct node* head){
        struct node *temp = head;
        printf("List contents: ");
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
int main(){
    struct node* head = (struct node*)malloc(sizeof(struct node));
    struct node* p = (struct node*)malloc(sizeof(struct node));
    //head->data = 0;
    scanf("%d", &(head->data));
    head->next = NULL;
    p = head;
    for (int i = 1; i < 5; i++)
    {   
        printf("Enter data for node %d: ", i);
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        scanf("%d",&(newnode->data));
        newnode->next = NULL;
        p->next = newnode;
        p = newnode;
    }
    printList(head);
    return 0;
}
    