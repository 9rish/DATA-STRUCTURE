#include<stdio.h>
#include<stdbool.h>

#define MAX 10

int queue[MAX];
int front = -1, rear = -1;

int isFull(){
    return rear == MAX-1;
}
int isEmpty(){
    return front == -1 ;
}
void Display(){
    if (isEmpty()){
        printf("Queue is Empty\n");
    }else{
    printf("Q elements are: ");
        for (int i = front; i <= rear; i++){
            printf("%d", queue[i]);
        }
        printf("\n");
    }
}

void enqueue(int n){
    if (isFull())
    {
        printf("Q is full\n");
    }else{
        if (front == -1){
            front = 0;
        }
        rear++;
        queue[rear] = n;
        printf("Element %d inserted\n",n);
    }
}

void Dequeue(){
    int n;
    if (isEmpty())
    {
        printf("Q is empty\n");
    }else{
        n = queue[front];
        printf("Element %d deleted", n);
        if (front == rear){
            front = -1;
            rear = -1;
        }else{
            front++;
        }
    }
}
int main(){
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
            enqueue(val);
            break;
        case 2:
            Dequeue();
            break;
        case 3: 
            Display();
            break;
        case 4: 
            printf("Exiting...");
            break;        
        default:
            break;
        }
    } while (option != 4);
    
}