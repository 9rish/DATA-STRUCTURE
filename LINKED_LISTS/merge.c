//merge two sorted LL
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node* head1 = NULL;
struct node* head2 = NULL;
void readLL1(){
    int n;
    head1 = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data of head for LL1: ");
    scanf("%d",&head1->data);
    head1->next = NULL;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    struct node *temp, *newnode; 
    temp = head1;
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
void readLL2(){
    int n;
    head2 = (struct node*)malloc(sizeof(struct node));
    printf("Enter the data of head for LL2: ");
    scanf("%d",&head2->data);
    head2->next = NULL;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    struct node *temp, *newnode; 
    temp = head2;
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
void printLL(struct node* head){
    struct node *node = head;
    //printf("List contents: ");
    while (node != NULL)
    {
        printf("%d ", node->data);
        node = node->next;
    }
}
struct node* merge(){
    struct node *p = head1, *q = head2, *s = NULL;
    struct node *new_head = NULL;
    if (p==NULL) 
        return q;
    else if (q == NULL) 
        return p;

        if (p->data <= q->data){
            s = p;
            p = p->next;
        }
        else{
            s = q;
            q = q->next;
        }
    new_head = s;

    while (p != NULL && q != NULL)
    {
        if (p->data <= q->data)
        {
            s->next = p;
            s = p;
            p = p->next;
        }
        else
        {
            s->next = q;
            s = q;
            q = q->next;
        }
    }
    if (p == NULL)
        s->next = q;
    if (q == NULL)
        s->next = p;

    return new_head;
}

int main(){
    readLL1();
    readLL2();
    printf("\nList 1 contents: \n");
    printLL(head1);
    printf("\nList 2 contents: \n");
    printLL(head2);

    struct node* mergedList = merge();
    printf("\nMerged list contents: \n");
    printLL(mergedList);
}