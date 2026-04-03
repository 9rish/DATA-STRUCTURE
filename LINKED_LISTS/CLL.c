#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void read_CLL();
// void head(){
//     struct node *head = NULL;
//     head = (struct node*)malloc(sizeof(struct node));
// }
void read_CLL(){
    head = (struct node*)malloc(sizeof(struct node));
    //head(head);
    printf("Enter data for head: ");
    scanf("%d", &head->data);
    struct node* newnode, *temp;
    temp = head;
    head->next = NULL;
    int n;
    printf("Enter the number of nodes for a CLL: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data for node %d : ",i);
        scanf("%d",&(newnode->data));
        newnode->next = head->next;
        temp->next = newnode;
        temp = newnode;
    }
}
void print_CLL(){
    struct node* ptr;
    while (ptr != NULL)
    {
        printf("%d", ptr->data);
       ptr = ptr->next;
    }
}
void insert_beg(){

}
int main(){

}