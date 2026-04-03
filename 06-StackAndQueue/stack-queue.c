/*
 ************ COMPLETE THE FOLLOWING FUNCTIONS AS INSTRUCTED *************
 *********** YOU ARE NOT ALLOWED TO ADD ANY MORE HEADER FILES ************
*/

#include "stack.h"
#include "queue.h"

/************************************************************************/

/** 
	A function to create a new empty stack.
	@param capacity the capacity of the stack
	@return the new empty stack created
*/
arrayStack* createArrayStack(int capacity) {
	//TODO
	arrayStack* emptyStack =  (arrayStack*)malloc(sizeof(arrayStack));
	emptyStack->capacity = capacity;
	emptyStack->start = (int*)malloc(capacity*sizeof(int));
	emptyStack->top = -1;
	return emptyStack; // Replace the return value here as required	
}

/** 
	A function to check if a stack is full or not.
	@param S the stack
	@return 1, if the stack is full
			0, otherwise
*/
int arrayStackFull(arrayStack* S) {
	//TODO
	if (S->top==S->capacity-1)
	{
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to check if a stack is empty or not.
	@param S the stack
	@return 1, if the stack is empty
			0, otherwise
*/
int arrayStackEmpty(arrayStack* S) {
	//TODO
	if (S->top == -1)
	{
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to push a value into a stack.
	@param S the stack
	@param value the value
	@return the value pushed, if the push was successful
			-1, otherwise
*/
int pushArrayStack(arrayStack* S, int value) {
	//TODO
	if (arrayStackFull(S))
	{
		return -1;
	}
	S->top += 1;
	S->start[S->top] = value;
	return value; // Replace the return value here as required
}

/** 
	A function to pop from a stack.
	@param S the stack
	@return the value poped, if the pop was successful
			-1, otherwise
*/
int popArrayStack(arrayStack* S) {
	//TODO
	if (arrayStackEmpty(S))
	{
		return -1;
	}
	int value = S->start[S->top];
	S->top -= 1;
	return value; // Replace the return value here as required
}

/************************************************************************/

/** 
	A function to create a new empty stack.
	@return the new empty stack created
*/
listStack* createListStack() {
	//TODO
	listStack* newStack = (listStack*)malloc(sizeof(listStack));
	newStack->top = NULL;
	return newStack; // Replace the return value here as required
}

/** 
	A function to check if a stack is empty or not.
	@param S the stack
	@return 1, if the stack is empty
			0, otherwise
*/
int listStackEmpty(listStack* S) {
	//TODO
	if (S->top == NULL)
	{
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to push a value into a stack.
	@param S the stack
	@param value the value
	@return the value pushed, if the push was successful
			-1, otherwise
*/
int pushListStack(listStack* S, int value) {
	//TODO
	struct node* newNode = (struct node*)malloc(sizeof(struct node));
	newNode->value = value;
	newNode->next = S->top;
	S->top = newNode;
	return value; // Replace the return value here as required
}

/** 
	A function to pop from a stack.
	@param S the stack
	@return the value poped, if the pop was successful
			-1, otherwise
*/
int popListStack(listStack* S) {
	//TODO
	if (listStackEmpty(S))
	{
		return -1;
	}
	struct node* newNode = S->top;
	int value = S->top->value;
	S->top = S->top->next;
	free(newNode);
	return value; // Replace the return value here as required
}

/************************************************************************/

/** 
	A function to create a new empty circular queue.
	@param capacity the capacity of the circular queue
	@return the new empty circular queue created
*/
circularQueue* createCircularQueue(int capacity) {
	//TODO
	circularQueue* cQ = (circularQueue*)malloc(sizeof(circularQueue));
	cQ->capacity = capacity+1;
	cQ->front = 0;
	cQ->rear = 0;
	cQ->start = (int*)malloc(sizeof(int));
	return cQ; // Replace the return value here as required
}

/** 
	A function to check if a circular queue is full or not.
	@param Q the circular queue
	@return 1, if the circular queue is full
			0, otherwise
*/
int circularQueueFull(circularQueue* Q) {
	//TODO
	if ((Q->rear+1)%Q->capacity==Q->front){
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to check if a circular queue is empty or not.
	@param Q the circular queue
	@return 1, if the circular queue is empty
			0, otherwise
*/
int circularQueueEmpty(circularQueue* Q) {
	//TODO
	if (Q->front == Q->rear){
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to enqueue a value into a circular queue.
	@param Q the circular queue
	@param value the value
	@return the value enqueued, if the enqueue was successful
			-1, otherwise
*/
int circularEnqueue(circularQueue* Q, int value) {
	//TODO
	if (circularQueueFull(Q)){
		return -1;
	}
	else{
		Q->rear= (Q->rear+1)%Q->capacity;
		Q->start[Q->rear]=value;
	}
	return value; // Replace the return value here as required
}

/** 
	A function to dequeue from a circular queue.
	@param Q the circular queue
	@return the value dequeued, if the dequeue was successful
			-1, otherwise
*/
int circularDequeue(circularQueue* Q) {
	//TODO
	int value = -1;
	if (circularQueueEmpty(Q)){
		return -1;
	}else{
		Q->front = (Q->front+1)%Q->capacity;
		value = Q->start[Q->front];
	}
	return value; // Replace the return value here as required
}

/************************************************************************/

/** 
	A function to create a new empty queue.
	@return the new empty queue created
*/
listQueue* createListQueue() {
	//TODO
	listQueue* newQ = (listQueue*)malloc(sizeof(listQueue));
	newQ->front = NULL;
	newQ->rear = NULL;
	return newQ; // Replace the return value here as required
}

/** 
	A function to check if a queue is empty or not.
	@param Q the queue
	@return 1, if the queue is empty
			0, otherwise
*/
int listQueueEmpty(listQueue* Q) {
	//TODO
	if (Q->front == NULL){
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to enqueue a value into a queue.
	@param Q the queue
	@param value the value
	@return the value enqueued, if the enqueue was successful
			-1, otherwise
*/
int listEnqueue(listQueue* Q, int value) {
	//TODO
	struct QNode* node = (struct QNode*)malloc(sizeof(struct QNode));
	if (node == NULL){ //node==NULL -> is full condition
		return -1;
	}
	node->next = NULL;
	node->value = value;
	if (listQueueEmpty(Q)){
		Q->front = node;
		Q->rear = node;
	}
	else{
		Q->rear->next = node;
		Q->rear = node; 
	}
	return value; // Replace the return value here as required
}

/** 
	A function to dequeue from a queue.
	@param Q the queue
	@return the value dequeued, if the dequeue was successful
			-1, otherwise
*/
int listDequeue(listQueue* Q) {
	//TODO
	int val= -1;
	struct QNode* node = Q->front;
	if (listQueueEmpty(Q)){
		return -1;
	}else{
		Q->front = Q->front->next;
		val = node->value;
		free(node);
	}
		return val;
	 // Replace the return value here as required
}

/************************************************************************/

/** 
	A function to create a new empty priority queue.
	@return the new empty priority queue created
*/
priorityQueue* createPriorityQueue() {
	//TODO
	priorityQueue* pQ = (priorityQueue*)malloc(sizeof(priorityQueue));
	pQ->front = NULL;
	pQ->rear = NULL;
	return pQ; // Replace the return value here as required
}

/** 
	A function to check if a priority queue is empty or not.
	@param Q the priority queue
	@return 1, if the priority queue is empty
			0, otherwise
*/
int priorityQueueEmpty(priorityQueue* Q) {
	//TODO
	if (Q->front == NULL){
		return 1;
	}
	return 0; // Replace the return value here as required
}

/** 
	A function to enqueue a value into a priority queue.
	@param Q the priority queue
	@param value the value
	@return the value enqueued, if the enqueue was successful
			-1, otherwise
*/
int priorityEnqueue(priorityQueue* Q, int value, int priority) {
	//TODO
	struct PQNode* node = (struct PQNode*)malloc(sizeof(struct PQNode));
	if (node == NULL){
		return -1;
	}
	node->value = value;
	node->next = NULL;
	node->priority = priority;
	if (priorityQueueEmpty(Q) || Q->front->priority> priority)
	{
		node->next = Q->front;	
		Q->front = node;
	}
	else{
		struct PQNode* temp = Q->front;
		while (temp->next != NULL && temp->next->priority <= priority)
		{
			temp = temp->next;
		}
		node->next = temp->next;
		temp->next = node;
	}
	return value; // Replace the return value here as required
}

/** 
	A function to dequeue from a priority queue.
	@param Q the priority queue
	@return the value dequeued, if the dequeue was successful
			-1, otherwise
*/
int priorityDequeue(priorityQueue* Q) {
	//TODO
	int value = -1;
	
	if (priorityQueueEmpty(Q))
	{
		return -1;
	}
	struct PQNode* ptr = Q->front;
	value = ptr->value;
	Q->front = Q->front->next;
		
	free(ptr);
	
	return value; // Replace the return value here as required
}

/************************************************************************/
