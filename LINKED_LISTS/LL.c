#include<stdio.h>
#include<stdlib.h>
int main(){
    struct node
    {
        int data;
        struct node *next;
    };
    struct node* head;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 10;
    head->next = NULL;
    struct node* p = (struct node*)malloc(sizeof(struct node));
    p->data = 20; 
    p->next = NULL;
    struct node* q = (struct node*)malloc(sizeof(struct node));
    q->data = 30; 
    q->next = NULL;
    head->next = p;
    p->next = q;
    printf("Data in head node: %d\n", head->data);
    printf("Data in next node: %d\n", head->next->data);
    printf("Data in head node: %d\n", head->next->data);

}