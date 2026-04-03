/**
 * Write the function/s
		createMovieNode()
		createMovieList()
		insertLast()
		printMovies()
		findMovies()
		printSearchResult()
		selectMovie()
		rateMovie()
		printRatings()
		averageRating()
		highestRatingMovie()
		splitList()
		recMerge()
 * You can add additional functions as needed.
 * Except for recMerge(), your functions can be ITERATIVE or RECURSIVE.
  		recMerge() should be recursive.
 * Give proper function specification for every function you write.
 * Some of the input reading and output printing functions are given in structure.c. 
        Use them as needed. Check the .exp file and match the printing statements.
 */
#include "structure.h"
#include "list.h"

movie* createMovieNode(int id){
	movie* newmovie = (movie*)malloc(sizeof(movie));
	readMovie(newmovie);
	newmovie->ID = id;
	newmovie->next = NULL;
	return newmovie;
}

movieList* createMovieList(){
	movieList* newList = (movieList*)malloc(sizeof(movieList));
	if (newList != NULL)
	{
		newList->head = NULL;
		newList->tail = NULL;
		newList->length = 0;
	}
	return newList;
}

void insertLast(movieList* L, movie* newnode){
	// if (L->head == NULL)
	// {
	// 	printf("List is empty\n");
	// }
	if (L->head == NULL)
	{
		L->head = newnode;
		L->tail = newnode;
		L->length = 1; 
		
	}else
	{
		newnode->next = NULL;
		L->length++;
		L->tail->next = newnode;
		L->tail = newnode;
	}
	
}
void recPrint(movie* head){
	if (head == NULL){
		return;
	}
	printMovie(head);
	recPrint(head->next);
}

void printMovies(movieList* L){
	movie* current = L->head;
	if (L->head == NULL)
	{
		printf("List is empty\n");
	}else{
	printf("-----------------------------------------------\n");
	printf("|ID	|Rating	|Release Date	|Title\n");
	printf("-----------------------------------------------\n");
	recPrint(L->head);
	printf("-----------------------------------------------\n");
	}
}

movie* recSearch(movie* head, char*title){
	if (head == NULL){
		return NULL;
	}
	if (strcmp(head->title, title)==0){
		return head;
	}
	else{
		return recSearch(head->next, title);
	}
}

searchList* findMovies(movieList* L, char* title){
	searchList* result = (searchList*)malloc(sizeof(searchList));
	result->head = NULL;
	result->length = 0;
	search* tail = NULL;
	movie* current = L->head;
	while (current != NULL)
	{
		if (strcmp(current->title, title)==0){
			search* node = (search*)malloc(sizeof(search));
			node->selected = current;
			node->next = NULL;
			if (result->head == NULL)
			{
				result->head = node;
				tail = node;
			}
			else{
				tail->next = node;
				tail = node;
			}
			result->length += 1;	
		}
		current = current->next;
	}
	// if (result->length == 0)
	// {
	// 	printf("%s not found\n", title);
	// }
	return result;
}

void printSearchResult(searchList* L){
	if (L==NULL||L->head == 0){
		printf("Movie not found\n");
		return;
	}
	search* node = L->head;
	printf("-----------------------------------------------\n");
    printf("|ID	|Rating	|Release Date	|Title\n"); 
    printf("-----------------------------------------------\n");
	while (node != NULL)
	{
		printMovie(node->selected);
		node = node->next;
	}
	printf("-----------------------------------------------\n");

}


movie* selectMovie(searchList* L, int id){
	if (L==NULL||L->head == 0)
	{
		return NULL;
	}
	search* current = L->head;
	while (current != NULL)
	{
		if (current->selected->ID == id)
		{
			return current->selected;
		}
		current = current->next;
	}
	return NULL;
}


void rateMovie(movie* node){
	if (node == NULL) {
        return; 
    }
	if (node->RL == NULL)
	{
		node->RL = (ratingList*)malloc(sizeof(ratingList));
		node->RL->head = NULL;
		node->RL->count = 0;
	}
	rating* newRating = (rating*)malloc(sizeof(rating));
	newRating->username = (char*)malloc(sizeof(char)*50);
	
	scanf("%s%*c", newRating->username );
	scanf("%f%*c", &newRating->value );

	struct ratingNode* current = node->RL->head;
	while (current != NULL)
	{
		if (strcmp(current->username, newRating->username)==0)
		{
			current->value = newRating->value;
			return;
		}
		current = current->next;
	}
	newRating->next = node->RL->head;
	node->RL->head = newRating;
	node->RL->count++;
	
}

void printRatings(movie* node){
	if (node == NULL||node->RL == NULL|| node->RL->head == NULL)
	{
		printf("No Ratings\n");
		return;
	}
	struct ratingNode* r = node->RL->head;
	printf("-------------------------\n");
    printf("|Rating	|Username	\n"); 
    printf("-------------------------\n");
	while (r != NULL)
	{
		printRating(r);
		r = r->next;
	}
	printf("-------------------------\n");
}

float averageRating(movie* node){
	if(node == NULL||node->RL == NULL||node->RL->head == NULL){
		return 0.0;
	}
	float total = 0.0;
	int count = 0;
	struct ratingNode* current = node->RL->head;
	while (current != NULL)
	{
		total += current->value;
		count++;
		current= current->next;
	}
	if (count == 0)
	{
		return  0.0;
	}
	return total/count;
}


movie* high(movie* head){
	
	if (head->next== NULL)
	{
		return head;
	}
	movie*highest = high(head->next);
	if (averageRating(head) > averageRating(highest))
	{
		return head;
	}
	else
		return highest;
}

movie* highestRatingMovie(movieList* L){
	if (L==NULL || L->head == NULL)
	{
		return NULL;
	}
	return high(L->head);
}

movie* splitList(movie* head){
	if (head== NULL|| head->next== NULL)
	{
		return NULL;
	}
	
	movie* slow = head;
    movie* fast = head->next;
	while (fast!= NULL && fast->next != NULL)
	{
		slow = slow->next;
		fast = fast->next->next;
	}
	movie* rightHalf = slow->next;
	slow->next = NULL; 
	return rightHalf;
}

movie* recMerge(movie*left, movie*right){
	 if (left == NULL) {
        return right;
    }
    if (right == NULL) {
        return left;
    }
	movie* mergedHead = NULL;

    if (strcmp(left->title , right->title)<=0) 
	{  
		mergedHead = left;
        mergedHead->next = recMerge(left->next, right);        
    } 
	else {
		mergedHead = right;
        mergedHead->next = recMerge(left, right->next);  
    }
	return mergedHead;
}


