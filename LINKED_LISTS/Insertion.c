#include<stdio.h>
#include<stdlib.h>
#include<malloc.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;

void create_ll();
void display(struct node*);
void insert_beg();
void insert_end();
void insert_bef();
void insert_af();
void delete_beg();
void delete_end();
void delete_bef();
void delete_af();
int main(){
    //struct node* head = (struct node*)malloc(sizeof(struct node));
    int option;
    do
    {
        printf("\n 1. Create a list");
        printf("\n 2. Display the list");
        printf("\n 3. Add a node at the beginning");
        printf("\n 4. Add a node at the end");
        printf("\n 5. Add a node before a given node");
        printf("\n 6. Add a node after a given node");
        printf("\n 7. Delete the node at the beginning");
        printf("\n 8. Delete the at the end");
        printf("\n 9. Delete the node before a given node");
        printf("\n 10. Delete the node after a given node");
        printf("\n 11. Exit");
        printf("\nEnter your Option: ");
        scanf("%d",&option);
        switch (option)
        {
        case 1: create_ll();
            printf("Linked List created");
            break;
        case 2: display(head);
            /* Display the list */
            break;
        case 3: insert_beg();
            /* Add a node at the beginning */
            break;
        case 4: insert_end();
            /* Add a node at the end */
            break;
        case 5: insert_bef();
            /* Add a node before a given node */
            break;
        case 6: insert_af();
            /* Add a node after a given node */
            break;
        case 7: delete_beg();
            /* Add a node after a given node */
            break;
        case 8: delete_end();
            /* Add a node after a given node */
            break;
        case 9: delete_bef();
            /* Add a node after a given node */
            break;
        case 10: delete_af();
            /* Add a node after a given node */
            break;    
        case 11: 
            /* Exit */
            break;                        
        default:
            break;
        }

    } while (option != 11);
    return 0;
}
void create_ll(){
    head = (struct node*)malloc(sizeof(struct node));
    struct node* p;
    p = head;
    scanf("%d", &(head->data));
    head->next = NULL;
    for (int i = 1; i < 5; i++)
    {   
        printf("Enter data for node %d: ", i+1);
        struct node *newnode = (struct node*)malloc(sizeof(struct node));
        scanf("%d",&(newnode->data));
        newnode->next = NULL;
        p->next = newnode;
        p = newnode;
    } 
};
void display(struct node *node){
    printf("List contents: \n");
    while (node != NULL)
    {
        printf("%d \n", node->data);
        node = node->next;
    }   
}
void insert_beg(){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    int item;
    printf("Enter the data of the node to be inserted at the begining: ");
    scanf("%d", &item);
    new_node->data = item;
    new_node->next = head;
    head = new_node; 
}
void insert_end(){
    struct node *ptr;
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    int item;
    printf("Enter the data of the node to be inserted at the end: ");
    scanf("%d", &item);
    new_node->data = item;
    new_node->next = NULL;
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->next = new_node;   
}

void insert_bef(){
    struct node *ptr, *temp;
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    int item, val;
    printf("Enter the data: ");
    scanf("%d", &item);
    printf("Enter the value before which the data has to be inserted: ");
    scanf("%d", &val);
    new_node->data = item;
    ptr = head;
    while (ptr->data != val)
    {
        temp = ptr; 
        ptr = ptr->next;
    }
    temp->next = new_node;
    new_node->next = ptr;
}
void insert_af(){
    struct node *ptr, *temp;
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    int item, val;
    printf("Enter the data: ");
    scanf("%d", &item);
    printf("Enter the value after which the data has to be inserted: ");
    scanf("%d", &val);
    new_node->data = item;
    ptr = head;
    while (ptr->data != val)
    { 
        ptr = ptr->next;
    }
    temp= ptr->next;
    ptr->next = new_node;
    new_node->next = temp;
}
void delete_beg(){
    struct node* ptr;
    ptr = head;
    head = head->next;
    free(ptr);
}
void delete_end(){
    struct node *ptr, *temp;
    ptr = head;
    while (ptr->next != NULL)
    {
        temp = ptr;
        ptr = ptr->next;
    }
    temp->next = NULL;
    free(ptr);
}
void delete_bef(){
    struct node *ptr, *temp, *x;
    int val;
    ptr = head;
    printf("Enter the value before which the data has to be deleted: ");
    scanf("%d", &val);
    while (ptr->data != val)
    {
        temp = ptr;
        ptr = ptr->next;
    }
    temp->next = ptr->next;
    free(temp);
}
void delete_af(){
    struct node *ptr, *temp;
    int val;
    ptr = head;
    printf("Enter the value after which the data has to be deleted: ");
    scanf("%d", &val);
    while (ptr->data != val)
    {
        ptr = ptr->next;
    }
    temp = ptr->next;
    ptr->next = temp->next;
    free(temp);
}
