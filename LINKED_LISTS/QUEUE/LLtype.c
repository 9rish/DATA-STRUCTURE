#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>


struct node{
    int data;
    struct node* next;
};
struct queue{
    struct node* front;
    struct node* rear;
};

struct queue* createQ(){
    struct queue* q = (struct queue*)malloc(sizeof(struct queue));
    q->front = NULL;+
    q->rear = NULL;
    return q;
}

bool isEmpty(struct queue* q){
    return q->front == NULL && q->rear == NULL;
}

void Display(struct queue* q){
    struct node* ptr = q->front;
    if (isEmpty(q)){
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue elements are: ");
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

void enqueue(struct queue* q, int n){
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = n;
    ptr->next = NULL;
    if (isEmpty(q)){
            q->front = ptr;
            q->rear = ptr;
            //q->front->next = q->rear->next = NULL;
        }else{
            q->rear->next = ptr;
            q->rear = ptr;
            //q->rear->next = NULL;
        }
        printf("Element %d inserted\n", n);
}

void Dequeue(struct queue* q){
    int n;
    if (isEmpty(q))
    {
        printf("Q is empty\n");
        return;
    }
    struct node* ptr = q->front;
    int deletedData = ptr->data;
        if (q->front == q->rear){
            q->front = q->rear = NULL;
        }else{
            q->front = q->front->next;
        }
    free(ptr);
    printf("Element %d deleted", ptr->data);
}
int main(){
    struct queue* q = createQ();
    int option, val;
    do
    {
        printf("\n\n ***** MAIN MENU *****");
        printf("\n 1. Insert an element");
        printf("\n 2. Delete an element");
        printf("\n 3. Display the queue");
        printf("\n 4. EXIT");
        printf("\n Enter your option : ");
        scanf("%d", &option);
        switch (option)
        {
        case 1:
            printf("Enter the value to insert: ");
            scanf("%d", &val);
            enqueue(q,val);
            break;
        case 2:
            Dequeue(q);
            break;
        case 3: 
            Display(q);
            break;
        case 4: 
            printf("Exiting...");
            break;        
        default:
            break;
        }
    } while (option != 4);
    
}