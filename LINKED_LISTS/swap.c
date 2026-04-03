#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data; 
    struct node *next;
    struct node *prev;
}node;
struct node *head = NULL;
node * readDLL();
void printDLL();
void insert_beg();
void insert_end();
void insert_before();
void insert_after();
void delete_beg();
void delete_end();
void delete_before();
void delete_after();

node * readDLL(){
    head = (struct node*)malloc(sizeof(node));
    struct node* temp = head;
    printf("Enter the data for head: ");
    scanf("%d", &head->data);
    head->next = NULL;
    int n;
    printf("Enter the number of nodes for a DLL: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        struct node* newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data for node %d: ",i);
        scanf("%d",&(newnode->data));
        newnode->next = NULL;
        newnode->prev = temp;
        temp->next = newnode;
        temp = newnode;
    }
    return head;   
}
void printDLL(){
    struct node* temp = head;
    printf("List contents: \n");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
}
void insert_beg(){
    int item;
    printf("Enter the data of the node to be inserted at the begining: ");
    scanf("%d", &item);
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = item;
    newnode->prev = NULL;
    newnode->next = head;
    if (head != NULL)
    {
        head->prev = newnode;
    }
    
    head = newnode;   
}
void insert_end(){
    int item;
    printf("Enter the data of the node to be inserted at the end: ");
    scanf("%d", &item);
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    struct node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    newnode->data = item;
    newnode->next = NULL;
    newnode->prev = temp;
    temp->next = newnode;
}
void insert_before(){
    int item, num;
    printf("Enter the data of the node to be inserted: ");
    scanf("%d", &item);
    printf("Enter the data of the node before which the node needs to be inserted: ");
    scanf("%d", &num);
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    //struct node* temp;
    struct node* ptr = head;
    if (ptr->data == num)
    {
        insert_beg();
    }
    while (ptr != NULL && ptr->data != num)
    {
        ptr = ptr->next;
    }
    if (ptr == NULL)
    {
        printf("Not found");
        return;
    }
    newnode->data = item;
    newnode->prev = ptr->prev;
    newnode->next = ptr;
    ptr->prev->next = newnode;
    ptr->prev = newnode;
}
void insert_after(){
    int item, num;
    printf("Enter the data of the node to be inserted after: ");
    scanf("%d", &item);
    printf("Enter the data of the node after which the node needs to be inserted: ");
    scanf("%d", &num);
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    struct node* ptr = head;
    while (ptr->data != num)
    {
        ptr = ptr->next;
    }
    newnode->data = item;
    newnode->prev = ptr;
    newnode->next = ptr->next;
    ptr->next = newnode;
    ptr->next->prev = newnode;
}
void delete_beg(){
    struct node* ptr = head;
    head = head->next;
    head->prev = NULL;
    head->next->prev = head;
    free(ptr);
}
void delete_end(){
    struct node* ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->prev->next = NULL;
    free(ptr);
}
void delete_before(){
    struct node *ptr, *temp;
    ptr = head;
    int num;
    printf("Enter the data of the node before which the node needs to be deleted: ");
    scanf("%d", &num);
    while (ptr->data != num)
    {   
        ptr = ptr->next;
    }
    temp = ptr->prev;
    ptr->prev = temp->prev;
    temp->prev->next = ptr;
    free(temp);
}
void delete_after(){
    struct node *ptr, *temp;
    ptr = head;
    int num;
    printf("Enter the data of the node after which the node needs to be deleted: ");
    scanf("%d", &num);
    while (ptr->data != num)
    {   
        ptr = ptr->next;
    }
    temp = ptr->next;
    if (temp->next == NULL)
    {
        delete_end();
    }
    else{
        ptr->next = temp->next;
        temp->next->prev = ptr;
    }
    free(temp);
}

void swap(node * s1, node * s2){
    if(s1 == NULL || s2 == NULL){
        return;
    }
    node * s1prev = s1->prev;
    s1->prev->next = s1->next;
    s1->next = s2->next;
    s1->prev = s1->prev->next;
    s2->next = s1;
    s2->prev = s1prev;
}
int main(){
    node* head = (struct node*)malloc(sizeof(struct node));
    head = readDLL();
    printDLL();
    printf("\nAfter swapping\n");
    swap(head->next,head->next->next);
    printDLL();

    // int option;
    // do
    // {
    //     printf("\n 1. Create a list");
    //     printf("\n 2. Display the list");
    //     printf("\n 3. Add a node at the beginning");
    //     printf("\n 4. Add a node at the end");
    //     printf("\n 5. Add a node before a given node");
    //     printf("\n 6. Add a node after a given node");
    //     printf("\n 7. Delete the node at the beginning");
    //     printf("\n 8. Delete the at the end");
    //     printf("\n 9. Delete the node before a given node");
    //     printf("\n 10. Delete the node after a given node");
    //     printf("\n 11. swap");
    //     printf("\n 12. Exit");
    //     printf("\nEnter your Option: ");
    //     scanf("%d",&option);
    //     switch (option)
    //     {
    //     case 1: readDLL();
    //         /* code */
    //         break;
    //     case 2: printDLL();
    //         break;
    //     case 3: insert_beg();
    //         break;
    //     case 4: insert_end();
    //         break;
    //     case 5: insert_before();
    //         break;
    //     case 6: insert_after();
    //         break;
    //     case 7: delete_beg();
    //         break;  
    //     case 8: delete_end();
    //         break;
    //     case 9: delete_before();
    //         break;
    //     case 10: delete_after();
    //         break;
    //     case 11: 
    //         swap(head->next,head->next->next);
    //         break;
    //     case 12:
    //         break;
    //     default:
    //         break;
    //     }

    // } while (option != 12);
    
    return 0;
}